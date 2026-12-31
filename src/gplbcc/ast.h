// The nodes of the script's trees, the two lexers and the two parsers (their rules: AT lines with the places of what has no source yet).
#ifndef GPLBCC_AST_H
#define GPLBCC_AST_H
#include "gplbcc/antlr.h"

extern int g_v901_004b9130;          // the line of the lexer

class AST : public ASTBase {
public:
    AST(ANTLRTokenPtr tok)
    {
        m_18 = tok->getType();
        m_0c = tok->getText();
        m_1c = g_v901_004b9130;
    }
    AST(int type, const CYString &text, int line);
    AST(const AST &t)
    {
        m_0c = t.m_0c;
        m_18 = t.m_18;
        m_1c = t.m_1c;
    }
    virtual ~AST() {}
    virtual int type() { return m_18; }
    virtual void preorder_action() { printf(" %s", m_0c.data()); }
    virtual void setType(int t) { m_18 = t; }
    virtual PCCTS_AST *shallowCopy() { return new AST(*this); }
    virtual int line() { return m_1c; }
    virtual void setLine(int n) { m_1c = n; }
    virtual void lisp_action(void *file);
    virtual void lisp(void *file);
    virtual void v901_60(PCCTS_AST *t);
    virtual void v901_68(int);

    CYString Text() { return m_0c; }

    CYString m_0c;                  // the token's text
    int m_18;                       // the token's type
    int m_1c;                       // the line
};

// What the parser generator writes at the start of a rule and for a token.
#define zzRULE \
    SetWordType *zzMissSet = 0; ANTLRTokenType zzMissTok = 0; _ANTLRTokenPtr zzBadTok; ANTLRChar *zzBadText = ""; \
    int zzErrk = 1; ANTLRChar *zzMissText = "";
#define zzmatch(t) if (!_match(t, &zzMissText, &zzMissTok, (_ANTLRTokenPtr *)&zzBadTok, &zzMissSet)) goto fail
#endif
