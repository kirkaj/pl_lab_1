// Generated from /home/cyril/Документы/pl_lab1/grammars/practicumGrammar.g4 by ANTLR 4.13.1
import org.antlr.v4.runtime.tree.ParseTreeListener;

/**
 * This interface defines a complete listener for a parse tree produced by
 * {@link practicumGrammarParser}.
 */
public interface practicumGrammarListener extends ParseTreeListener {
	/**
	 * Enter a parse tree produced by {@link practicumGrammarParser#source}.
	 * @param ctx the parse tree
	 */
	void enterSource(practicumGrammarParser.SourceContext ctx);
	/**
	 * Exit a parse tree produced by {@link practicumGrammarParser#source}.
	 * @param ctx the parse tree
	 */
	void exitSource(practicumGrammarParser.SourceContext ctx);
	/**
	 * Enter a parse tree produced by {@link practicumGrammarParser#typeRef}.
	 * @param ctx the parse tree
	 */
	void enterTypeRef(practicumGrammarParser.TypeRefContext ctx);
	/**
	 * Exit a parse tree produced by {@link practicumGrammarParser#typeRef}.
	 * @param ctx the parse tree
	 */
	void exitTypeRef(practicumGrammarParser.TypeRefContext ctx);
	/**
	 * Enter a parse tree produced by {@link practicumGrammarParser#baseType}.
	 * @param ctx the parse tree
	 */
	void enterBaseType(practicumGrammarParser.BaseTypeContext ctx);
	/**
	 * Exit a parse tree produced by {@link practicumGrammarParser#baseType}.
	 * @param ctx the parse tree
	 */
	void exitBaseType(practicumGrammarParser.BaseTypeContext ctx);
	/**
	 * Enter a parse tree produced by {@link practicumGrammarParser#builtin}.
	 * @param ctx the parse tree
	 */
	void enterBuiltin(practicumGrammarParser.BuiltinContext ctx);
	/**
	 * Exit a parse tree produced by {@link practicumGrammarParser#builtin}.
	 * @param ctx the parse tree
	 */
	void exitBuiltin(practicumGrammarParser.BuiltinContext ctx);
	/**
	 * Enter a parse tree produced by {@link practicumGrammarParser#custom}.
	 * @param ctx the parse tree
	 */
	void enterCustom(practicumGrammarParser.CustomContext ctx);
	/**
	 * Exit a parse tree produced by {@link practicumGrammarParser#custom}.
	 * @param ctx the parse tree
	 */
	void exitCustom(practicumGrammarParser.CustomContext ctx);
	/**
	 * Enter a parse tree produced by {@link practicumGrammarParser#funcSignature}.
	 * @param ctx the parse tree
	 */
	void enterFuncSignature(practicumGrammarParser.FuncSignatureContext ctx);
	/**
	 * Exit a parse tree produced by {@link practicumGrammarParser#funcSignature}.
	 * @param ctx the parse tree
	 */
	void exitFuncSignature(practicumGrammarParser.FuncSignatureContext ctx);
	/**
	 * Enter a parse tree produced by {@link practicumGrammarParser#argDefList}.
	 * @param ctx the parse tree
	 */
	void enterArgDefList(practicumGrammarParser.ArgDefListContext ctx);
	/**
	 * Exit a parse tree produced by {@link practicumGrammarParser#argDefList}.
	 * @param ctx the parse tree
	 */
	void exitArgDefList(practicumGrammarParser.ArgDefListContext ctx);
	/**
	 * Enter a parse tree produced by {@link practicumGrammarParser#argDef}.
	 * @param ctx the parse tree
	 */
	void enterArgDef(practicumGrammarParser.ArgDefContext ctx);
	/**
	 * Exit a parse tree produced by {@link practicumGrammarParser#argDef}.
	 * @param ctx the parse tree
	 */
	void exitArgDef(practicumGrammarParser.ArgDefContext ctx);
	/**
	 * Enter a parse tree produced by {@link practicumGrammarParser#sourceItem}.
	 * @param ctx the parse tree
	 */
	void enterSourceItem(practicumGrammarParser.SourceItemContext ctx);
	/**
	 * Exit a parse tree produced by {@link practicumGrammarParser#sourceItem}.
	 * @param ctx the parse tree
	 */
	void exitSourceItem(practicumGrammarParser.SourceItemContext ctx);
	/**
	 * Enter a parse tree produced by {@link practicumGrammarParser#funcDef}.
	 * @param ctx the parse tree
	 */
	void enterFuncDef(practicumGrammarParser.FuncDefContext ctx);
	/**
	 * Exit a parse tree produced by {@link practicumGrammarParser#funcDef}.
	 * @param ctx the parse tree
	 */
	void exitFuncDef(practicumGrammarParser.FuncDefContext ctx);
	/**
	 * Enter a parse tree produced by {@link practicumGrammarParser#statement}.
	 * @param ctx the parse tree
	 */
	void enterStatement(practicumGrammarParser.StatementContext ctx);
	/**
	 * Exit a parse tree produced by {@link practicumGrammarParser#statement}.
	 * @param ctx the parse tree
	 */
	void exitStatement(practicumGrammarParser.StatementContext ctx);
	/**
	 * Enter a parse tree produced by {@link practicumGrammarParser#var}.
	 * @param ctx the parse tree
	 */
	void enterVar(practicumGrammarParser.VarContext ctx);
	/**
	 * Exit a parse tree produced by {@link practicumGrammarParser#var}.
	 * @param ctx the parse tree
	 */
	void exitVar(practicumGrammarParser.VarContext ctx);
	/**
	 * Enter a parse tree produced by {@link practicumGrammarParser#identifierList}.
	 * @param ctx the parse tree
	 */
	void enterIdentifierList(practicumGrammarParser.IdentifierListContext ctx);
	/**
	 * Exit a parse tree produced by {@link practicumGrammarParser#identifierList}.
	 * @param ctx the parse tree
	 */
	void exitIdentifierList(practicumGrammarParser.IdentifierListContext ctx);
	/**
	 * Enter a parse tree produced by {@link practicumGrammarParser#if_}.
	 * @param ctx the parse tree
	 */
	void enterIf_(practicumGrammarParser.If_Context ctx);
	/**
	 * Exit a parse tree produced by {@link practicumGrammarParser#if_}.
	 * @param ctx the parse tree
	 */
	void exitIf_(practicumGrammarParser.If_Context ctx);
	/**
	 * Enter a parse tree produced by {@link practicumGrammarParser#while_}.
	 * @param ctx the parse tree
	 */
	void enterWhile_(practicumGrammarParser.While_Context ctx);
	/**
	 * Exit a parse tree produced by {@link practicumGrammarParser#while_}.
	 * @param ctx the parse tree
	 */
	void exitWhile_(practicumGrammarParser.While_Context ctx);
	/**
	 * Enter a parse tree produced by {@link practicumGrammarParser#do_}.
	 * @param ctx the parse tree
	 */
	void enterDo_(practicumGrammarParser.Do_Context ctx);
	/**
	 * Exit a parse tree produced by {@link practicumGrammarParser#do_}.
	 * @param ctx the parse tree
	 */
	void exitDo_(practicumGrammarParser.Do_Context ctx);
	/**
	 * Enter a parse tree produced by {@link practicumGrammarParser#break_}.
	 * @param ctx the parse tree
	 */
	void enterBreak_(practicumGrammarParser.Break_Context ctx);
	/**
	 * Exit a parse tree produced by {@link practicumGrammarParser#break_}.
	 * @param ctx the parse tree
	 */
	void exitBreak_(practicumGrammarParser.Break_Context ctx);
	/**
	 * Enter a parse tree produced by {@link practicumGrammarParser#expression}.
	 * @param ctx the parse tree
	 */
	void enterExpression(practicumGrammarParser.ExpressionContext ctx);
	/**
	 * Exit a parse tree produced by {@link practicumGrammarParser#expression}.
	 * @param ctx the parse tree
	 */
	void exitExpression(practicumGrammarParser.ExpressionContext ctx);
	/**
	 * Enter a parse tree produced by {@link practicumGrammarParser#expr}.
	 * @param ctx the parse tree
	 */
	void enterExpr(practicumGrammarParser.ExprContext ctx);
	/**
	 * Exit a parse tree produced by {@link practicumGrammarParser#expr}.
	 * @param ctx the parse tree
	 */
	void exitExpr(practicumGrammarParser.ExprContext ctx);
	/**
	 * Enter a parse tree produced by {@link practicumGrammarParser#logicalOr}.
	 * @param ctx the parse tree
	 */
	void enterLogicalOr(practicumGrammarParser.LogicalOrContext ctx);
	/**
	 * Exit a parse tree produced by {@link practicumGrammarParser#logicalOr}.
	 * @param ctx the parse tree
	 */
	void exitLogicalOr(practicumGrammarParser.LogicalOrContext ctx);
	/**
	 * Enter a parse tree produced by {@link practicumGrammarParser#logicalAnd}.
	 * @param ctx the parse tree
	 */
	void enterLogicalAnd(practicumGrammarParser.LogicalAndContext ctx);
	/**
	 * Exit a parse tree produced by {@link practicumGrammarParser#logicalAnd}.
	 * @param ctx the parse tree
	 */
	void exitLogicalAnd(practicumGrammarParser.LogicalAndContext ctx);
	/**
	 * Enter a parse tree produced by {@link practicumGrammarParser#equality}.
	 * @param ctx the parse tree
	 */
	void enterEquality(practicumGrammarParser.EqualityContext ctx);
	/**
	 * Exit a parse tree produced by {@link practicumGrammarParser#equality}.
	 * @param ctx the parse tree
	 */
	void exitEquality(practicumGrammarParser.EqualityContext ctx);
	/**
	 * Enter a parse tree produced by {@link practicumGrammarParser#comparison}.
	 * @param ctx the parse tree
	 */
	void enterComparison(practicumGrammarParser.ComparisonContext ctx);
	/**
	 * Exit a parse tree produced by {@link practicumGrammarParser#comparison}.
	 * @param ctx the parse tree
	 */
	void exitComparison(practicumGrammarParser.ComparisonContext ctx);
	/**
	 * Enter a parse tree produced by {@link practicumGrammarParser#term}.
	 * @param ctx the parse tree
	 */
	void enterTerm(practicumGrammarParser.TermContext ctx);
	/**
	 * Exit a parse tree produced by {@link practicumGrammarParser#term}.
	 * @param ctx the parse tree
	 */
	void exitTerm(practicumGrammarParser.TermContext ctx);
	/**
	 * Enter a parse tree produced by {@link practicumGrammarParser#factor}.
	 * @param ctx the parse tree
	 */
	void enterFactor(practicumGrammarParser.FactorContext ctx);
	/**
	 * Exit a parse tree produced by {@link practicumGrammarParser#factor}.
	 * @param ctx the parse tree
	 */
	void exitFactor(practicumGrammarParser.FactorContext ctx);
	/**
	 * Enter a parse tree produced by {@link practicumGrammarParser#unary}.
	 * @param ctx the parse tree
	 */
	void enterUnary(practicumGrammarParser.UnaryContext ctx);
	/**
	 * Exit a parse tree produced by {@link practicumGrammarParser#unary}.
	 * @param ctx the parse tree
	 */
	void exitUnary(practicumGrammarParser.UnaryContext ctx);
	/**
	 * Enter a parse tree produced by {@link practicumGrammarParser#primary}.
	 * @param ctx the parse tree
	 */
	void enterPrimary(practicumGrammarParser.PrimaryContext ctx);
	/**
	 * Exit a parse tree produced by {@link practicumGrammarParser#primary}.
	 * @param ctx the parse tree
	 */
	void exitPrimary(practicumGrammarParser.PrimaryContext ctx);
	/**
	 * Enter a parse tree produced by {@link practicumGrammarParser#braces}.
	 * @param ctx the parse tree
	 */
	void enterBraces(practicumGrammarParser.BracesContext ctx);
	/**
	 * Exit a parse tree produced by {@link practicumGrammarParser#braces}.
	 * @param ctx the parse tree
	 */
	void exitBraces(practicumGrammarParser.BracesContext ctx);
	/**
	 * Enter a parse tree produced by {@link practicumGrammarParser#callOrIndexer}.
	 * @param ctx the parse tree
	 */
	void enterCallOrIndexer(practicumGrammarParser.CallOrIndexerContext ctx);
	/**
	 * Exit a parse tree produced by {@link practicumGrammarParser#callOrIndexer}.
	 * @param ctx the parse tree
	 */
	void exitCallOrIndexer(practicumGrammarParser.CallOrIndexerContext ctx);
	/**
	 * Enter a parse tree produced by {@link practicumGrammarParser#exprList}.
	 * @param ctx the parse tree
	 */
	void enterExprList(practicumGrammarParser.ExprListContext ctx);
	/**
	 * Exit a parse tree produced by {@link practicumGrammarParser#exprList}.
	 * @param ctx the parse tree
	 */
	void exitExprList(practicumGrammarParser.ExprListContext ctx);
	/**
	 * Enter a parse tree produced by {@link practicumGrammarParser#place}.
	 * @param ctx the parse tree
	 */
	void enterPlace(practicumGrammarParser.PlaceContext ctx);
	/**
	 * Exit a parse tree produced by {@link practicumGrammarParser#place}.
	 * @param ctx the parse tree
	 */
	void exitPlace(practicumGrammarParser.PlaceContext ctx);
	/**
	 * Enter a parse tree produced by {@link practicumGrammarParser#literal}.
	 * @param ctx the parse tree
	 */
	void enterLiteral(practicumGrammarParser.LiteralContext ctx);
	/**
	 * Exit a parse tree produced by {@link practicumGrammarParser#literal}.
	 * @param ctx the parse tree
	 */
	void exitLiteral(practicumGrammarParser.LiteralContext ctx);
}