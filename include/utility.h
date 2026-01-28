#include <iostream>
#include <fstream>
#include <sstream>
#include <vector>
#include <string>
#include <filesystem> // Required for directory creation

namespace fs = std::filesystem;

namespace utility
{
    std::string readFile(const std::string& filename, std::vector<std::string>& errors) {
        // Use 'std::ios::in' explicitly for clarity
        std::ifstream file(filename);
        if (!file.is_open()) {
            errors.push_back("Error: Could not open input file '" + filename + "'");
            return "";
        }
        std::stringstream buffer;
        buffer << file.rdbuf();
        return buffer.str();
    }

    void writeFile(const std::string& filename, const std::string& content) {
        try {
            // 1. Extract the directory path and create it if it doesn't exist
            fs::path filePath(filename);
            if (filePath.has_parent_path()) {
                fs::create_directories(filePath.parent_path());
            }

            // 2. Open the file (std::ofstream creates the file if it doesn't exist)
            std::ofstream file(filename);
            
            if (!file.is_open()) {
                std::cerr << "Error: Could not open or create output file '" << filename << "'" << std::endl;
                return;
            }

            file << content;
        } catch (const fs::filesystem_error& e) {
            std::cerr << "Filesystem Error: " << e.what() << std::endl;
        }
    }
}