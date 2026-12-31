// The parser of the script language: its class (the virtual functions around the rules only trace here; MyParser has its own).
#ifndef GPLBCC_GPLPARSER_H
#define GPLBCC_GPLPARSER_H
#include "gplbcc/ast.h"

class GplSymbols;
class GplScriptAtom;

class GplParser : public ANTLRParser {
public:
    GplParser(ANTLRTokenBuffer *input);
    virtual ~GplParser();
    virtual void init()
    {
        ANTLRParser::init();
        m_88 = 0;
        m_8c = 0;
    }
    virtual void tracein(char *r);
    virtual void traceout(char *r);
    virtual void panic(char *msg);
    virtual void enterScript(const CYString &);
    virtual void exitScript();
    virtual void enterExpressionDefinition();
    virtual void exitExpressionDefinition();
    virtual void enterFunction();
    virtual void exitFunction();
    virtual void enterPrototype();
    virtual void exitPrototype();
    virtual void enterTypeSpecifier();
    virtual void exitTypeSpecifier();
    virtual void enterDeclarationBlock();
    virtual void exitDeclarationBlock();
    virtual void enterDeclaration();
    virtual void exitDeclaration();
    virtual void enterDeclarationIdentifier();
    virtual void exitDeclarationIdentifier();
    virtual void enterCompoundDeclaration();
    virtual void exitCompoundDeclaration();
    virtual void enterParameterList();
    virtual void exitParameterList();
    virtual void enterStatement();
    virtual void exitStatement();
    virtual void enterAgentAttribute();
    virtual void exitAgentAttribute();
    virtual void enterAttributeFunctionCall();
    virtual void exitAttributeFunctionCall();
    virtual void enterFunctionCall();
    virtual void exitFunctionCall();
    virtual void enterCompoundStatement();
    virtual void exitCompoundStatement();
    virtual void SetName_v901_9c(const CYString &);
    virtual void SetType_v901_a0(int);
    virtual void AddSymbol(GplScriptAtom *);
    virtual void v901_a8();
    virtual void Error_v901_ac(const CYString &msg);

    void compound_v901_00412630(ASTBase **_root);
    void jump_v901_00412810(ASTBase **_root);
    void truth_v901_00412bd0(ASTBase **_root);
    void number_v901_00412ee0(ASTBase **_root);
    void declarationIdentifier_v901_00413260(ASTBase **_root);
    void functionBody_v901_00413450(ASTBase **_root);
    void typeSpecifier_v901_00413550(ASTBase **_root);
    void primary_v901_00413f50(ASTBase **_root);
    void declaration_v901_00414630(ASTBase **_root);
    void compoundDeclaration_v901_00414780(ASTBase **_root);
    void declarationBlock_v901_004149f0(ASTBase **_root);
    void parameterList_v901_00414c70(ASTBase **_root);
    void attribute_v901_00414fa0(ASTBase **_root);
    void prototype_v901_004151f0(ASTBase **_root);
    void function_v901_00415510(ASTBase **_root);
    void call_v901_00415b90(ASTBase **_root);
    void unary_v901_00416080(ASTBase **_root);
    void multiply_v901_004163a0(ASTBase **_root);
    void add_v901_00416840(ASTBase **_root);
    void compare_v901_00416bf0(ASTBase **_root);
    void equal_v901_004171a0(ASTBase **_root);
    void and_v901_00417550(ASTBase **_root);
    void or_v901_004177a0(ASTBase **_root);
    void assign_v901_00417a00(ASTBase **_root);
    void typedExpression_v901_00418230(ASTBase **_root);
    void expressionList_v901_00418430(ASTBase **_root);
    void expression_v901_00418330(ASTBase **_root);
    void expressionDefinition_v901_00418650(ASTBase **_root);
    void if_v901_00418930(ASTBase **_root);
    void from_v901_00418cf0(ASTBase **_root);
    void to_v901_00418d50(ASTBase **_root);
    void return_v901_00418db0(ASTBase **_root);
    void script_v901_00419030(ASTBase **_root, GplSymbols &symbols);
    void statement_v901_00419320(ASTBase **_root);
    void loop_v901_00419660(ASTBase **_root);

    static ANTLRChar *_token_tbl[];
    static SetWordType err_v901_004ad02c[20];
    static SetWordType err_v901_004ad2fc[20];
    static SetWordType err_v901_004ad39c[20];
    static SetWordType err_v901_004ad3b0[20];
    static SetWordType err_v901_004ad3c4[20];
    static SetWordType err_v901_004ad464[20];
    static SetWordType err_v901_004ad504[20];
    static SetWordType err_v901_004ad518[20];
    static SetWordType err_v901_004ad52c[20];
    static SetWordType err_v901_004ad540[20];
    static SetWordType err_v901_004ad554[20];
    static SetWordType err_v901_004ad5f4[20];
    static SetWordType err_v901_004ad694[20];
    static SetWordType err_v901_004ad6a8[20];
    static SetWordType set_v901_004ad270[140];
    static SetWordType set_v901_004ad310[140];
    static SetWordType set_v901_004ad3d8[140];
    static SetWordType set_v901_004ad478[140];
    static SetWordType set_v901_004ad568[140];
    static SetWordType set_v901_004ad608[140];
    static SetWordType set_v901_004ad6c0[140];
    GplSymbols *m_84;
    int m_88;                       // how deep the tracing is
    int m_8c;                       // traces
};
#endif
