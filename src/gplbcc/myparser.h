// What the script's parser takes down while it reads: atoms on a stack, and the parser with its own virtual functions.
#ifndef GPLBCC_MYPARSER_H
#define GPLBCC_MYPARSER_H
#include <list>
#include <vector>
#include "gplbcc/gplparser.h"
#include "gplbcc/jobcontroller.h"

// (The types' numbers, after the parser: 11 where none is set.)
class GplScriptAtom {
public:
    GplScriptAtom() {}
    virtual ~GplScriptAtom() {}
    virtual int Kind() = 0;
    virtual void SetName(const CYString &s) = 0;
    virtual void SetType(int t) = 0;
    virtual void SetNode(PCCTS_AST *t) = 0;
    virtual CYString Name() = 0;
    virtual int Type() = 0;
    virtual PCCTS_AST *Node() = 0;
};

class GplScriptAtom_script : public GplScriptAtom {
public:
    GplScriptAtom_script()
    {
    }
    virtual ~GplScriptAtom_script()
    {
    }
    virtual void SetName(const CYString &s) { m_name = s; }
    virtual CYString Name() { return m_name; }
    virtual int Kind() { return 6; }
    virtual void SetNode(PCCTS_AST *) {}
    virtual PCCTS_AST *Node() { return 0; }
    virtual void SetType(int) {}
    virtual int Type() { return 11; }
    CYString m_name;
};

class GplScriptAtom_function : public GplScriptAtom {
public:
    GplScriptAtom_function()
    {
        m_type = 11;
        m_node = 0;
    }
    virtual ~GplScriptAtom_function()
    {
        if (m_node != 0)
            m_node->tfree();
    }
    virtual int Kind() { return 1; }
    virtual void SetName(const CYString &s) { m_name = s; }
    virtual void SetType(int t) { m_type = t; }
    virtual void SetNode(PCCTS_AST *t) { m_node = t->deepCopy(); }
    virtual CYString Name() { return m_name; }
    virtual int Type() { return m_type; }
    virtual PCCTS_AST *Node() { return m_node; }
    CYString m_name;
    int m_type;
    PCCTS_AST *m_node;
};

class GplScriptAtom_declaration : public GplScriptAtom {
public:
    GplScriptAtom_declaration()
    {
        m_type = 11;
    }
    virtual ~GplScriptAtom_declaration()
    {
    }
    virtual CYString Name() { return m_name; }
    virtual int Kind() { return 4; }
    virtual void SetName(const CYString &s) { m_name = s; }
    virtual void SetType(int t) { m_type = t; }
    virtual int Type() { return m_type; }
    virtual void SetNode(PCCTS_AST *) {}
    virtual PCCTS_AST *Node() { return 0; }
    CYString m_name;
    int m_type;
};

class GplScriptAtom_declaration_identifier : public GplScriptAtom {
public:
    GplScriptAtom_declaration_identifier()
    {
        m_type = 11;
    }
    virtual ~GplScriptAtom_declaration_identifier()
    {
    }
    virtual CYString Name() { return m_name; }
    virtual int Kind() { return 5; }
    virtual void SetName(const CYString &s) { m_name = s; }
    virtual void SetType(int t) { m_type = t; }
    virtual int Type() { return m_type; }
    virtual void SetNode(PCCTS_AST *) {}
    virtual PCCTS_AST *Node() { return 0; }
    CYString m_name;
    int m_type;
};

class GplScriptAtom_compound_declaration : public GplScriptAtom {
public:
    GplScriptAtom_compound_declaration()
    {
        m_type = 11;
    }
    virtual ~GplScriptAtom_compound_declaration()
    {
    }
    virtual int Kind() { return 7; }
    virtual void SetType(int t) { m_type = t; }
    virtual int Type() { return m_type; }
    virtual void SetName(const CYString &) {}
    virtual CYString Name() { return CYString(""); }
    virtual void SetNode(PCCTS_AST *) {}
    virtual PCCTS_AST *Node() { return 0; }
    int m_type;
};

class GplScriptAtom_prototype : public GplScriptAtom {
public:
    GplScriptAtom_prototype()
    {
        m_type = 11;
        m_node = 0;
    }
    virtual ~GplScriptAtom_prototype()
    {
        if (m_node != 0)
            m_node->tfree();
    }
    virtual int Kind() { return 0; }
    virtual void SetName(const CYString &s) { m_name = s; }
    virtual void SetType(int t) { m_type = t; }
    virtual void SetNode(PCCTS_AST *t) { m_node = t->deepCopy(); }
    virtual CYString Name() { return m_name; }
    virtual int Type() { return m_type; }
    virtual PCCTS_AST *Node() { return m_node; }
    CYString m_name;
    int m_type;
    PCCTS_AST *m_node;
};

class GplScriptAtom_expression : public GplScriptAtom {
public:
    GplScriptAtom_expression()
    {
        m_node = 0;
    }
    virtual ~GplScriptAtom_expression()
    {
        if (m_node != 0)
            m_node->tfree();
    }
    virtual int Kind() { return 2; }
    virtual void SetName(const CYString &s) { m_name = s; }
    virtual void SetNode(PCCTS_AST *t) { m_node = t->deepCopy(); }
    virtual CYString Name() { return m_name; }
    virtual PCCTS_AST *Node() { return m_node; }
    virtual void SetType(int) {}
    virtual int Type() { return 11; }
    CYString m_name;
    PCCTS_AST *m_node;
};

class __Declaration {
public:
    __Declaration(const CYString &name, int n);
    __Declaration(const __Declaration &o);
    virtual ~__Declaration();
    int m_04;
    CYString m_08;
};

class SymbolEntry {
public:
    SymbolEntry(const CYString &name, int a, int b);
    virtual ~SymbolEntry();
    void FUN_005d9d70(const __Declaration &e);
    void FUN_005da110(const __Declaration &e);
    int m_pad[0x11];
};

class Class_005daa20 {
public:
    Class_005daa20();
    ~Class_005daa20();
    std::list<__Declaration>::iterator FUN_005da9b0();
    std::list<__Declaration>::iterator FUN_005da9c0();
    void FUN_005da9d0(const __Declaration &e);
    std::list<__Declaration> m_00;
};

class MyParser : public GplParser {
public:
    MyParser(ANTLRTokenBuffer *input) : GplParser(input) {}
    virtual ~MyParser();
    virtual void syn(_ANTLRTokenPtr tok, ANTLRChar *egroup, SetWordType *eset, ANTLRTokenType etok, int k);
    virtual void enterScript(const CYString &name);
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
    virtual void SetName_v901_9c(const CYString &s) { Top()->SetName(s); }
    virtual void SetType_v901_a0(int t) { Top()->SetType(t); }
    virtual void AddSymbol(GplScriptAtom *a);
    virtual void v901_a8();

    GplScriptAtom *Top();
    void Push(GplScriptAtom *a);
    void Pop();

    RWTStack<GplScriptAtom *, RWTValOrderedVector<GplScriptAtom *> > m_90;
    Class_005daa20 *m_a8;           // where declarations go: the parameters or the block
    Class_005daa20 m_ac;
    Class_005daa20 m_c8;
};
#endif
