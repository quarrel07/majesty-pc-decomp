// What the tree walker says about a tree that does not fit, and its destructor.
// CL_FLAGS 1.5.2.28: /EHsc /Ob1
#include "common/version.h"
#if PROGRAM_OF_9 == 1
#include "gplbcc/first.h"
#include "cglib/CYString.h"
#include "rw/tvordvec.h"
#include "rw/tvdlist.h"
#include "rw/tvmap.h"
#include "gplbcc/bytecodecompiler.h"
#include "gplbcc/jobcontroller.h"

// FUNCTION v901 0x004123c0
void GplByteCodeCompiler::Worst(int n)
{
    if (n > m_54)
        m_54 = n;
}

// FUNCTION v901 0x004123d0
void GplByteCodeCompiler::mismatched_range(int looking_for, int upper_token, PCCTS_AST *found)
{
    if (found != 0) {
        FUN_v901_0041e580(2, "\nparse error: expected token range %d..%d found token %d\n", looking_for, upper_token, found->type());
        FUN_v901_0041e580(2, "%s, Line: %d\n", m_58.data(), m_64);
        Worst(2);
    } else {
        FUN_v901_0041e580(2, "\nparse error: expected token range %d..%d found NULL tree\n", looking_for, upper_token);
        FUN_v901_0041e580(2, "%s, Line: %d\n", m_58.data(), m_64);
        Worst(2);
    }
}

// FUNCTION v901 0x00412460
void GplByteCodeCompiler::missing_wildcard()
{
    FUN_v901_0041e580(2, "\nparse error: expected any token/tree found found NULL tree\n");
    FUN_v901_0041e580(2, "%s, Line: %d\n", m_58.data(), m_64);
    Worst(2);
}

// FUNCTION v901 0x004124a0
void GplByteCodeCompiler::mismatched_token(int looking_for, PCCTS_AST *found)
{
    if (found != 0) {
        FUN_v901_0041e580(2, "\nparse error: expected token %d found token %d\n", looking_for, found->type());
        FUN_v901_0041e580(2, "%s, Line: %d\n", m_58.data(), m_64);
        Worst(2);
    } else {
        FUN_v901_0041e580(2, "\nparse error: expected token %d found NULL tree\n", looking_for);
        FUN_v901_0041e580(2, "%s, Line: %d\n", m_58.data(), m_64);
        Worst(2);
    }
}

// FUNCTION v901 0x00412520
void GplByteCodeCompiler::no_viable_alt(char *rulename, PCCTS_AST *root)
{
    if (root == 0) {
        FUN_v901_0041e580(2, "\nparse error: in rule %s, no viable alternative for NULL tree\n", rulename);
        FUN_v901_0041e580(2, "%s, Line: %d\n", m_58.data(), m_64);
        Worst(2);
    } else {
        FUN_v901_0041e580(2, "\nparse error: in rule %s, no viable alternative for tree\n", rulename);
        FUN_v901_0041e580(2, "%s, Line: %d\n", m_58.data(), m_64);
        Worst(2);
    }
}

// FUNCTION v901 0x00412570
void GplByteCodeCompiler::panic(char *err)
{
    FUN_v901_0041e580(2, "\npanic: %s\n", err);
    FUN_v901_0041e580(2, "%s, Line: %d\n", m_58.data(), m_64);
    Worst(2);
}

// FUNCTION v901 0x004125b0
GplByteCodeCompiler::~GplByteCodeCompiler()
{
}

// AT v901 0x004972fc _kRadiansPerDegree
// AT v901 0x004ad01c __bad_alloc_Message
#endif
