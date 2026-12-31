// The compiler that walks the script's tree and writes the byte code, one frame after the other.
#ifndef GPLBCC_BYTECODECOMPILER_H
#define GPLBCC_BYTECODECOMPILER_H
#include "gplbcc/ast.h"
#include "gplbcc/gts.h"
#include "common/nameless.h"
#include "rw/tvdlist.h"
#include "rw/tvmap.h"

class GplTapeStoreContainer;

class GplByteCodeCompiler : public STreeParser {
public:
    virtual void mismatched_range(int looking_for, int upper_token, PCCTS_AST *found);
    virtual void missing_wildcard();
    virtual void mismatched_token(int looking_for, PCCTS_AST *found);
    virtual void no_viable_alt(char *rulename, PCCTS_AST *root);
    virtual void panic(char *err);
    void Worst(int n);
    GplByteCodeCompiler();
    ~GplByteCodeCompiler();
    int postfix_expression(PCCTS_AST **_root, int n);
    int prefix_expression(PCCTS_AST **_root, int n);
    int multiplicative_expression(PCCTS_AST **_root, int n);
    int additive_expression(PCCTS_AST **_root, int n);
    int relational_expression(PCCTS_AST **_root, int n);
    int equality_expression(PCCTS_AST **_root, int n);
    int logical_and_expression(PCCTS_AST **_root, int n);
    int logical_or_expression(PCCTS_AST **_root, int n);
    int assignment_expression(PCCTS_AST **_root, int n);
    int typed_expression(PCCTS_AST **_root, int n);
    void declaration_identifier(PCCTS_AST **_root);
    void type_specifier(PCCTS_AST **_root);
    void boolean_t(PCCTS_AST **_root, int n);
    void constant(PCCTS_AST **_root, int n);
    int expression(PCCTS_AST **_root);
    void argument_expression_list(PCCTS_AST **_root);
    void script(PCCTS_AST **_root, GplTapeStoreContainer &to);
    void declaration_block(PCCTS_AST **_root);
    void parameters(PCCTS_AST **_root);
    int accessor_expression(PCCTS_AST **_root, int n);
    void jump_statement(PCCTS_AST **_root);
    void statement(PCCTS_AST **_root);
    void compound_statement(PCCTS_AST **_root);
    void function_body(PCCTS_AST **_root);
    int iterator(PCCTS_AST **_root);
    int range_specifier(PCCTS_AST **_root);
    void declaration(PCCTS_AST **_root, int n);
    void compound_declaration(PCCTS_AST **_root);
    void prototype(PCCTS_AST **_root);
    void expression_definition(PCCTS_AST **_root);
    void function(PCCTS_AST **_root);
    void return_statement(PCCTS_AST **_root);
    void iteration_statement(PCCTS_AST **_root);
    void selection_statement(PCCTS_AST **_root);
    int primary_expression(PCCTS_AST **_root, int n);

    void Emit(int op);
    void EmitTyped(int op);
    void SetResult(int result, int i);
    void CheckTypes();
    int Pop();
    void SetName(const CYString &s) { m_58 = s; }
    int Result() const { return m_54; }
    void Clear() { m_54 = 0; }

    int m_54;                       // how bad the worst message was
    CYString m_58;                  // the file's name
    int m_64;                       // the line
    GplTapeStore *m_68;             // the frames being put together
    GplTapeStore *m_6c;             // the finished ones
    RWTValDlist<int> m_70;          // the loops that stand open
    GplTapeStoreContainer *m_8c;
    RWTValMap<CYString, int, string_less_ci> m_90; // the declared names and their frames
};
#endif
