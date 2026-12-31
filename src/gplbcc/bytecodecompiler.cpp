// The rules of the tree walker as the generator writes them, with their actions (the rules' names from their messages; the helpers' names INFERRED).
// CL_FLAGS 1.5.2.28: /EHsc /Ob1
#include "common/version.h"
#if PROGRAM_OF_9 == 1
#include "gplbcc/first.h"
#include "gplbcc/fixed.h"
// CYString's inline functions in the order of the object: the operator and the pointer to the wide text, the comparison, the part of another string. (The names INFERRED.)
#define CYSTRING_BODIES_BELOW
#define CYSTRING_COMPARE_IN_FILE
#define CYSTRING_IN_FRONT_OF_AT const unsigned short *wide() const; CYString &append(const CYString &s, int from, int to);
#define CYSTRING_PRINT_FIRST
#define CYSTRING_OPERATOR_BELOW
#include "cglib/CYString.h"
class Bytes_v1512 : public CYString {
public:
    CYString &appendPart_v1512_004e4a00(const char *s, int from, int to);
    CYString &appendPart_v1512_004e4cc0(const unsigned short *s, int from, int to);
};
inline CYString::operator const char *() const { return (const char *)m_00; }
inline const unsigned short *CYString::wide() const { return wide_; }
inline int CYString::compareTo(const CYString &s, caseCompare cmp) const
{
    if (s.isWide())
        return compareTo(s.wide(), cmp);
    return compareTo((const char *)s, cmp);
}
inline CYString &CYString::append(const CYString &s, int from, int to)
{
    if (s.isWide())
        return ((Bytes_v1512 *)this)->appendPart_v1512_004e4cc0(s.wide(), from, to);
    return ((Bytes_v1512 *)this)->appendPart_v1512_004e4a00((const char *)s, from, to);
}
#include "common/nameless.h"
#include <memory>
const int SizeA_v901 = sizeof(std::allocator<std::_Aux_cont>);       // FITTED: this allocator is made in front of the lists' ones
#include "rw/tvordvec.h"
#include "rw/tvdlist.h"
#include "rw/tvmap.h"
#include "gplbcc/bytecodecompiler.h"

#include "gplbcc/jobcontroller.h"

#define _GUESS_FAIL longjmp(guess_start.setjmpBuf, 1)

// FUNCTION v901 0x00406f20
void GplByteCodeCompiler::function_body(PCCTS_AST **_root)
{
    PCCTS_AST *_t = *_root;
    PCCTS_AST *op;
    if (_t != 0 && _t->type() == 14) {
        PCCTS_AST *_tt = _t;
        MATCH(_t, 14);
        op = _t;
        _t = _t->down();
        m_64 = op->line();
        compound_statement(&_t);
        _t = _tt;
        _t = _t->right();
    } else {
        if (guessing)
            _GUESS_FAIL;
        no_viable_alt("function_body", _t);
    }
    *_root = _t;
}

// FUNCTION v901 0x00405e70
void GplByteCodeCompiler::compound_statement(PCCTS_AST **_root)
{
    PCCTS_AST *_t = *_root;
    PCCTS_AST *op;
    if (_t == 0 || _t->type() == 11) {
        {
            int _done = 0;
            while (!_done) {
                if (_t != 0 && _t->type() == 11) {
                    statement(&_t);
                } else {
                    if (_t == 0)
                        _done = 1;
                    else {
                        if (guessing)
                            _GUESS_FAIL;
                        no_viable_alt("compound_statement", _t);
                    }
                }
            }
        }
    } else {
        if (guessing)
            _GUESS_FAIL;
        no_viable_alt("compound_statement", _t);
    }
    *_root = _t;
}

// FUNCTION v901 0x00409ca0
void GplByteCodeCompiler::CheckTypes()
{
    int op = m_68->Last().FUN_005dd730()->FUN_005dcd90();
    int a = m_68->Last().FUN_005dd500(0)->FUN_005dc5d0();
    int b = m_68->Last().FUN_005dd500(1)->FUN_005dc5d0();
    m_68->Last().FUN_005dd530(2, GTS_OperandNode(ExpressionTypeDecoder::FUN_005de550(op, a, b)));
}

// FUNCTION v901 0x00409d70
void GplByteCodeCompiler::SetResult(int result, int i)
{
    if (result > -1)
        m_68->Last().FUN_005dd530(i, GTS_OperandNode(10, 2, result));
}

// FUNCTION v901 0x00409e00
void GplByteCodeCompiler::declaration_identifier(PCCTS_AST **_root)
{
    PCCTS_AST *_t = *_root;
    PCCTS_AST *op;
    if (_t != 0 && _t->type() == 9) {
        MATCH(_t, 9);
        op = _t;
        _t = _t->right();
        m_64 = op->line();
        Class_005dc6c0 *head = m_68->Last().FUN_005dd730();
        head->FUN_005dce10(((AST *)op)->Text());
    } else {
        if (guessing)
            _GUESS_FAIL;
        no_viable_alt("declaration_identifier", _t);
    }
    *_root = _t;
}

// FUNCTION v901 0x00409ee0
void GplByteCodeCompiler::type_specifier(PCCTS_AST **_root)
{
    PCCTS_AST *_t = *_root;
    PCCTS_AST *op;
    if (_t != 0 && _t->type() == 13) {
        MATCH(_t, 13);
        _t = _t->right();
        m_68->Last().FUN_005dd530(0, GTS_OperandNode(0));
    } else if (_t != 0 && _t->type() == 12) {
        PCCTS_AST *_tt = _t;
        MATCH(_t, 12);
        _t = _t->down();
        if (_t != 0 && _t->type() == 94) {
            MATCH(_t, 94);
            op = _t;
            _t = _t->right();
            m_68->Last().FUN_005dd530(0, GTS_OperandNode(1));
            m_64 = op->line();
        } else if (_t != 0 && _t->type() == 95) {
            MATCH(_t, 95);
            op = _t;
            _t = _t->right();
            m_68->Last().FUN_005dd530(0, GTS_OperandNode(2));
            m_64 = op->line();
        } else if (_t != 0 && _t->type() == 96) {
            MATCH(_t, 96);
            op = _t;
            _t = _t->right();
            m_68->Last().FUN_005dd530(0, GTS_OperandNode(6));
            m_64 = op->line();
        } else if (_t != 0 && _t->type() == 97) {
            MATCH(_t, 97);
            op = _t;
            _t = _t->right();
            m_68->Last().FUN_005dd530(0, GTS_OperandNode(7));
            m_64 = op->line();
        } else if (_t != 0 && _t->type() == 98) {
            MATCH(_t, 98);
            op = _t;
            _t = _t->right();
            m_68->Last().FUN_005dd530(0, GTS_OperandNode(3));
            m_64 = op->line();
        } else if (_t != 0 && _t->type() == 93) {
            MATCH(_t, 93);
            op = _t;
            _t = _t->right();
            m_68->Last().FUN_005dd530(0, GTS_OperandNode(4));
            m_64 = op->line();
        } else if (_t != 0 && _t->type() == 92) {
            MATCH(_t, 92);
            op = _t;
            _t = _t->right();
            m_68->Last().FUN_005dd530(0, GTS_OperandNode(5));
            m_64 = op->line();
        } else if (_t != 0 && _t->type() == 52) {
            MATCH(_t, 52);
            op = _t;
            _t = _t->right();
            m_68->Last().FUN_005dd530(0, GTS_OperandNode(8));
            m_64 = op->line();
        } else {
            if (guessing)
                _GUESS_FAIL;
            no_viable_alt("type_specifier", _t);
        }
        _t = _tt;
        _t = _t->right();
    } else {
        if (guessing)
            _GUESS_FAIL;
        no_viable_alt("type_specifier", _t);
    }
    *_root = _t;
}

// FUNCTION v901 0x0040a240
void GplByteCodeCompiler::boolean_t(PCCTS_AST **_root, int n)
{
    PCCTS_AST *_t = *_root;
    PCCTS_AST *op;
    if (_t != 0 && _t->type() == 79) {
        MATCH(_t, 79);
        op = _t;
        _t = _t->right();
        m_64 = op->line();
        m_68->Last().FUN_005dd530(n, GTS_OperandNode(6, 1));
    } else if (_t != 0 && _t->type() == 49) {
        MATCH(_t, 49);
        op = _t;
        _t = _t->right();
        m_64 = op->line();
        m_68->Last().FUN_005dd530(n, GTS_OperandNode(6, 0));
    } else {
        if (guessing)
            _GUESS_FAIL;
        no_viable_alt("boolean_t", _t);
    }
    *_root = _t;
}

// FUNCTION v901 0x0040a3a0
void GplByteCodeCompiler::constant(PCCTS_AST **_root, int n)
{
    PCCTS_AST *_t = *_root;
    PCCTS_AST *op;
    if (_t != 0 && _t->type() == 56) {
        MATCH(_t, 56);
        op = _t;
        _t = _t->right();
        m_64 = op->line();
        m_68->Last().FUN_005dd530(n, GTS_OperandNode(1, atoi(((AST *)op)->Text().data())));
    } else if (_t != 0 && _t->type() == 50) {
        MATCH(_t, 50);
        op = _t;
        _t = _t->right();
        m_64 = op->line();
        GTS_OperandNode node(2, Fix(((AST *)op)->Text()));
        m_68->Last().FUN_005dd530(n, node);
    } else {
        if (guessing)
            _GUESS_FAIL;
        no_viable_alt("constant", _t);
    }
    *_root = _t;
}

// FUNCTION v901 0x0040b180
int GplByteCodeCompiler::primary_expression(PCCTS_AST **_root, int n)
{
    PCCTS_AST *_t = *_root;
    int result;
    PCCTS_AST *op;
    if (_t != 0 && _t->type() == 101) {
        MATCH(_t, 101);
        op = _t;
        _t = _t->right();
        m_64 = op->line();
        CYString s;
        s.append(((AST *)op)->Text(), 1, ((AST *)op)->Text().length() - 1);
        m_68->Last().FUN_005dd530(n, GTS_OperandNode(3, s));
        result = -1;
    } else if (_t != 0 && (_t->type() == 56 || _t->type() == 50)) {
        constant(&_t, n);
        result = -1;
    } else if (_t != 0 && (_t->type() == 79 || _t->type() == 49)) {
        boolean_t(&_t, n);
        result = -1;
    } else if (_t != 0 && _t->type() == 17) {
        result = expression(&_t);
    } else if (_t != 0 && _t->type() == 16) {
        MATCH(_t, 16);
        op = _t;
        _t = _t->right();
        m_64 = op->line();
        if (!m_90.contains(((AST *)op)->Text())) {
            FUN_v901_0041e580(2, "\nError: identifier %s not declared\n", ((AST *)op)->Text().data());
            FUN_v901_0041e580(2, "%s, Line: %d\n", m_58.data(), m_64);
            Worst(2);
        }
        m_68->Last().FUN_005dd530(n, GTS_OperandNode(10, 2, m_90[((AST *)op)->Text()]));
        result = -1;
    } else if (_t != 0 && _t->type() == 27) {
        MATCH(_t, 27);
        op = _t;
        _t = _t->right();
        m_64 = op->line();
        CYString s;
        s.append(((AST *)op)->Text(), 1, ((AST *)op)->Text().length());
        m_68->Last().FUN_005dd530(n, GTS_OperandNode(8, s));
        result = -1;
    } else if (_t != 0 && _t->type() == 28) {
        MATCH(_t, 28);
        op = _t;
        _t = _t->right();
        m_64 = op->line();
        m_68->Last().FUN_005dd530(n, GTS_OperandNode(9, ((AST *)op)->Text()));
        result = -1;
    } else {
        if (guessing)
            _GUESS_FAIL;
        no_viable_alt("primary_expression", _t);
    }
    *_root = _t;
    return result;
}

// FUNCTION v901 0x0040b7f0
void GplByteCodeCompiler::Emit(int op)
{
    m_68->m_04.append(GTS_Frame(Class_005dc6c0(op, 0), GTS_OperandNode(10, 0, -1), GTS_OperandNode(11), GTS_OperandNode(11)));
    m_68->Last().FUN_005dd730()->FUN_005dcde0(m_64);
}

// FUNCTION v901 0x0040b980
void GplByteCodeCompiler::EmitTyped(int op)
{
    m_68->Append(GTS_Frame(Class_005dc6c0(op, 0), GTS_OperandNode(11), GTS_OperandNode(11), GTS_OperandNode(11)));
    m_68->Last().FUN_005dd730()->FUN_005dcde0(m_64);
}

// FUNCTION v901 0x0040bb10
int GplByteCodeCompiler::Pop()
{
    m_6c->m_04.append(m_68->Last());
    m_68->m_04.removeLast();
    m_6c->Last().FUN_005dd730()->FUN_005dcde0(m_64);
    return m_6c->Length() - 1;
}

// FUNCTION v901 0x0040bbb0
void GplByteCodeCompiler::declaration(PCCTS_AST **_root, int n)
{
    PCCTS_AST *_t = *_root;
    PCCTS_AST *op;
    if (_t != 0 && _t->type() == 6) {
        PCCTS_AST *_tt = _t;
        MATCH(_t, 6);
        op = _t;
        _t = _t->down();
        m_64 = op->line();
        m_68->Append(GTS_Frame(Class_005dc6c0(25, CYString(""), n), GTS_OperandNode(10, 0, -1), GTS_OperandNode(11), GTS_OperandNode(11)));
        type_specifier(&_t);
        declaration_identifier(&_t);
        m_6c->Append(m_68->Last());
        m_68->RemoveLast();
        if (m_90.contains(m_6c->Last().FUN_005dd730()->FUN_005dcdf0())) {
            FUN_v901_0041e580(2, "\nError: identifier %s already declared\n", m_6c->Last().FUN_005dd730()->FUN_005dcdf0());
            FUN_v901_0041e580(2, "%s, Line: %d\n", m_58.data(), m_64);
            Worst(2);
        }
        m_90.insert(m_6c->Last().FUN_005dd730()->FUN_005dcdf0(), m_6c->Length() - 1);
        m_6c->Last().FUN_005dd730()->FUN_005dcde0(m_64);
        _t = _tt;
        _t = _t->right();
    } else {
        if (guessing)
            _GUESS_FAIL;
        no_viable_alt("declaration", _t);
    }
    *_root = _t;
}

// FUNCTION v901 0x0040bf30
void GplByteCodeCompiler::compound_declaration(PCCTS_AST **_root)
{
    PCCTS_AST *_t = *_root;
    PCCTS_AST *op;
    if (_t != 0 && _t->type() == 7) {
        PCCTS_AST *_tt = _t;
        MATCH(_t, 7);
        op = _t;
        _t = _t->down();
        m_64 = op->line();
        m_68->Append(GTS_Frame(Class_005dc6c0(24, 0), GTS_OperandNode(11), GTS_OperandNode(11), GTS_OperandNode(11)));
        int at = m_68->Length() - 1;
        type_specifier(&_t);
        m_68->Append(GTS_Frame(Class_005dc6c0(27, 0), GTS_OperandNode(10, 0, -1), *m_68->At(at).FUN_005dd500(0), GTS_OperandNode(11)));
        declaration_identifier(&_t);
        m_6c->Append(m_68->Last());
        m_68->RemoveLast();
        if (m_90.contains(m_6c->Last().FUN_005dd730()->FUN_005dcdf0())) {
            FUN_v901_0041e580(2, "\nError: identifier %s already declared\n", m_6c->Last().FUN_005dd730()->FUN_005dcdf0());
            FUN_v901_0041e580(2, "%s, Line: %d\n", m_58.data(), m_64);
            Worst(2);
        }
        m_90.insert(m_6c->Last().FUN_005dd730()->FUN_005dcdf0(), m_6c->Length() - 1);
        m_6c->Last().FUN_005dd730()->FUN_005dcde0(m_64);
        {
            int _done = 0;
            while (!_done) {
                if (_t != 0 && _t->type() == 9) {
                    m_68->Append(GTS_Frame(Class_005dc6c0(27, 0), GTS_OperandNode(10, 0, -1), *m_68->At(at).FUN_005dd500(0), GTS_OperandNode(11)));
                    declaration_identifier(&_t);
                    m_6c->Append(m_68->Last());
                    m_68->RemoveLast();
                    CYString name(m_6c->Last().FUN_005dd730()->FUN_005dcdf0());
                    int k = m_6c->Length() - 1;
                    if (m_90.contains(name)) {
                        FUN_v901_0041e580(2, "\nError: identifier %s already declared\n", name);
                        FUN_v901_0041e580(2, "%s, Line: %d\n", m_58.data(), m_64);
                        Worst(2);
                    }
                    m_90.insert(name, k);
                    m_6c->Last().FUN_005dd730()->FUN_005dcde0(m_64);
                } else {
                    if (_t == 0)
                        _done = 1;
                    else {
                        if (guessing)
                            _GUESS_FAIL;
                        no_viable_alt("compound_declaration", _t);
                    }
                }
            }
        }
        m_68->RemoveLast();
        _t = _tt;
        _t = _t->right();
    } else {
        if (guessing)
            _GUESS_FAIL;
        no_viable_alt("compound_declaration", _t);
    }
    *_root = _t;
}

// FUNCTION v901 0x0040c650
void GplByteCodeCompiler::declaration_block(PCCTS_AST **_root)
{
    PCCTS_AST *_t = *_root;
    PCCTS_AST *op;
    if (_t != 0 && _t->type() == 8) {
        PCCTS_AST *_tt = _t;
        MATCH(_t, 8);
        op = _t;
        _t = _t->down();
        m_64 = op->line();
        if (_t != 0 && _t->type() == 7) {
            {
                int _done = 0;
                while (!_done) {
                    if (_t != 0 && _t->type() == 7) {
                        compound_declaration(&_t);
                    } else {
                        if (_t == 0)
                            _done = 1;
                        else {
                            if (guessing)
                                _GUESS_FAIL;
                            no_viable_alt("declaration_block", _t);
                        }
                    }
                }
            }
        } else if (_t != 0) {
            if (guessing)
                _GUESS_FAIL;
            no_viable_alt("declaration_block", _t);
        }
        _t = _tt;
        _t = _t->right();
    } else {
        if (guessing)
            _GUESS_FAIL;
        no_viable_alt("declaration_block", _t);
    }
    *_root = _t;
}

// FUNCTION v901 0x0040c760
void GplByteCodeCompiler::parameters(PCCTS_AST **_root)
{
    PCCTS_AST *_t = *_root;
    PCCTS_AST *op;
    if (_t != 0 && _t->type() == 10) {
        PCCTS_AST *_tt = _t;
        MATCH(_t, 10);
        op = _t;
        _t = _t->down();
        m_64 = op->line();
        if (_t != 0 && _t->type() == 6) {
            declaration(&_t, 1);
            int n = 2;
            {
                int _done = 0;
                while (!_done) {
                    if (_t != 0 && _t->type() == 6) {
                        declaration(&_t, n++);
                    } else {
                        if (_t == 0)
                            _done = 1;
                        else {
                            if (guessing)
                                _GUESS_FAIL;
                            no_viable_alt("parameters", _t);
                        }
                    }
                }
            }
        } else if (_t != 0) {
            if (guessing)
                _GUESS_FAIL;
            no_viable_alt("parameters", _t);
        }
        _t = _tt;
        _t = _t->right();
    } else {
        if (guessing)
            _GUESS_FAIL;
        no_viable_alt("parameters", _t);
    }
    *_root = _t;
}

// FUNCTION v901 0x0040c880
void GplByteCodeCompiler::jump_statement(PCCTS_AST **_root)
{
    PCCTS_AST *_t = *_root;
    PCCTS_AST *op;
    if (_t != 0 && _t->type() == 37) {
        MATCH(_t, 37);
        op = _t;
        _t = _t->right();
        if (m_70.entries() == 0) {
            FUN_v901_0041e580(2, "\nError: continue statement used outside of foreach loop\n");
            FUN_v901_0041e580(2, "%s, Line: %d\n", m_58.data(), m_64);
            Worst(2);
        } else {
            int at = m_70.last();
            m_64 = op->line();
            m_6c->Append(GTS_Frame(Class_005dc6c0(34, at), GTS_OperandNode(11), GTS_OperandNode(11), GTS_OperandNode(11)));
        }
    } else if (_t != 0 && _t->type() == 35) {
        MATCH(_t, 35);
        op = _t;
        _t = _t->right();
        if (m_70.entries() == 0) {
            FUN_v901_0041e580(2, "\nError: break statement used outside of foreach loop\n");
            FUN_v901_0041e580(2, "%s, Line: %d\n", m_58.data(), m_64);
            Worst(2);
        } else {
            m_64 = op->line();
            int at = m_70.last();
            m_6c->Append(GTS_Frame(Class_005dc6c0(35, at), GTS_OperandNode(11), GTS_OperandNode(11), GTS_OperandNode(11)));
        }
    } else {
        if (guessing)
            _GUESS_FAIL;
        no_viable_alt("jump_statement", _t);
    }
    *_root = _t;
}

// FUNCTION v901 0x0040cbd0
int GplByteCodeCompiler::accessor_expression(PCCTS_AST **_root, int n)
{
    PCCTS_AST *_t = *_root;
    int result;
    int a, b;
    PCCTS_AST *op;
    if (_t != 0 && (_t->type() == 28 || _t->type() == 17 || _t->type() == 101 || _t->type() == 16 || _t->type() == 27 || _t->type() == 79 || _t->type() == 49 || _t->type() == 56 || _t->type() == 50)) {
        result = primary_expression(&_t, n);
    } else if (_t != 0 && _t->type() == 33) {
        PCCTS_AST *_tt = _t;
        MATCH(_t, 33);
        op = _t;
        _t = _t->down();
        m_64 = op->line();
        EmitTyped(20);
        a = accessor_expression(&_t, 0);
        SetResult(a, 0);
        b = primary_expression(&_t, 1);
        SetResult(b, 1);
        CheckTypes();
        result = Pop();
        _t = _tt;
        _t = _t->right();
    } else {
        if (guessing)
            _GUESS_FAIL;
        no_viable_alt("accessor_expression", _t);
    }
    *_root = _t;
    return result;
}

// FUNCTION v901 0x0040cd80
void GplByteCodeCompiler::prototype(PCCTS_AST **_root)
{
    PCCTS_AST *_t = *_root;
    PCCTS_AST *op;
    if (_t != 0 && _t->type() == 5) {
        PCCTS_AST *_tt = _t;
        MATCH(_t, 5);
        op = _t;
        _t = _t->down();
        m_6c = new GplTapeStore;
        m_64 = op->line();
        m_6c->Append(GTS_Frame(Class_005dc6c0(24, m_58, 0), GTS_OperandNode(11), GTS_OperandNode(11), GTS_OperandNode(11)));
        m_6c->Last().FUN_005dd730()->FUN_005dcde0(m_64);
        m_6c->Append(GTS_Frame(Class_005dc6c0(24, ((AST *)op)->Text(), 0), GTS_OperandNode(11), GTS_OperandNode(11), GTS_OperandNode(11)));
        m_6c->Last().FUN_005dd730()->FUN_005dcde0(m_64);
        parameters(&_t);
        declaration_block(&_t);
        function_body(&_t);
        ((Tapes *)m_8c)->m_04.insert(((AST *)op)->Text(), m_6c);
        m_90.clear();
        _t = _tt;
        _t = _t->right();
    } else {
        if (guessing)
            _GUESS_FAIL;
        no_viable_alt("prototype_definition", _t);
    }
    *_root = _t;
}

// FUNCTION v901 0x0040d220
void GplByteCodeCompiler::function(PCCTS_AST **_root)
{
    PCCTS_AST *_t = *_root;
    PCCTS_AST *op;
    if (_t != 0 && _t->type() == 4) {
        PCCTS_AST *_tt = _t;
        MATCH(_t, 4);
        op = _t;
        _t = _t->down();
        m_64 = op->line();
        m_6c = new GplTapeStore;
        m_6c->Append(GTS_Frame(Class_005dc6c0(28, m_58, 4), GTS_OperandNode(11), GTS_OperandNode(11), GTS_OperandNode(11)));
        m_6c->Last().FUN_005dd730()->FUN_005dcde0(m_64);
        m_6c->Append(GTS_Frame(Class_005dc6c0(24, ((AST *)op)->Text(), 0), GTS_OperandNode(11), GTS_OperandNode(11), GTS_OperandNode(11)));
        m_6c->Last().FUN_005dd730()->FUN_005dcde0(m_64);
        m_6c->Append(GTS_Frame(Class_005dc6c0(30, 0), GTS_OperandNode(11), GTS_OperandNode(11), GTS_OperandNode(11)));
        m_6c->Last().FUN_005dd730()->FUN_005dcde0(m_64);
        m_6c->Append(GTS_Frame(Class_005dc6c0(28, 0), GTS_OperandNode(11), GTS_OperandNode(11), GTS_OperandNode(11)));
        m_6c->Last().FUN_005dd730()->FUN_005dcde0(m_64);
        {
            PCCTS_AST *_tt = _t;
            PCCTS_AST *type;
            MATCH(_t, 15);
            type = _t;
            _t = _t->down();
            m_64 = type->line();
            m_68->Append(GTS_Frame(Class_005dc6c0(26, CYString("__Return_value__"), 0), GTS_OperandNode(11), GTS_OperandNode(11), GTS_OperandNode(11)));
            type_specifier(&_t);
            _t = _tt;
            _t = _t->right();
        }
        m_6c->Append(m_68->Last());
        m_68->RemoveLast();
        m_90.insert(m_6c->Last().FUN_005dd730()->FUN_005dcdf0(), m_6c->Length() - 1);
        m_6c->Last().FUN_005dd730()->FUN_005dcde0(m_64);
        parameters(&_t);
        declaration_block(&_t);
        m_6c->Append(GTS_Frame(Class_005dc6c0(39, 0), GTS_OperandNode(11), GTS_OperandNode(11), GTS_OperandNode(11)));
        m_6c->Last().FUN_005dd730()->FUN_005dcde0(m_64);
        function_body(&_t);
        m_6c->At(3).FUN_005dd740(Class_005dc6c0(28, m_6c->Length()));
        ((Tapes *)m_8c)->m_04.insert(((AST *)op)->Text(), m_6c);
        m_90.clear();
        _t = _tt;
        _t = _t->right();
    } else {
        if (guessing)
            _GUESS_FAIL;
        no_viable_alt("function_definition", _t);
    }
    *_root = _t;
}

// FUNCTION v901 0x0040dd20
int GplByteCodeCompiler::postfix_expression(PCCTS_AST **_root, int n)
{
    PCCTS_AST *_t = *_root;
    int result;
    int a;
    PCCTS_AST *op;
    if (_t != 0 && (_t->type() == 28 || _t->type() == 17 || _t->type() == 33 || _t->type() == 101 || _t->type() == 16 || _t->type() == 27 || _t->type() == 79 || _t->type() == 49 || _t->type() == 56 || _t->type() == 50)) {
        result = accessor_expression(&_t, n);
    } else if (_t != 0 && _t->type() == 60) {
        {
            PCCTS_AST *_tt = _t;
            MATCH(_t, 60);
            op = _t;
            _t = _t->down();
            m_64 = op->line();
            EmitTyped(38);
            RWTValOrderedVector<int> args;
            args.append(-1);                    // (the frame the call belongs to, set below)
            a = accessor_expression(&_t, 0);
            SetResult(a, 0);
            {
                if (_t != 0 && _t->type() == 18) {
                {
                        PCCTS_AST *_tt = _t;
                        PCCTS_AST *op;
                        MATCH(_t, 18);
                        op = _t;
                        _t = _t->down();
                        int arg = expression(&_t);
                        m_64 = op->line();
                        args.append(arg);
                        {
                            int _done = 0;
                            while (!_done) {
                                if (_t != 0 && _t->type() == 17) {
                                    int arg = expression(&_t);
                                    args.append(arg);
                                } else {
                                    if (_t == 0)
                                        _done = 1;
                                    else {
                                        if (guessing)
                                            _GUESS_FAIL;
                                        no_viable_alt("postfix_expression", _t);
                                    }
                                }
                            }
                        }
                        _t = _tt;
                }
                _t = _t->right();
                } else {
                    if (_t == 0)
                        ;
                    else {
                        if (guessing)
                            _GUESS_FAIL;
                        no_viable_alt("postfix_expression", _t);
                    }
                }
            }
            args[0] = m_6c->Length();
            m_68->Last().FUN_005dd740(Class_005dc6c0(38, args));
            result = Pop();
            _t = _tt;
        }
        _t = _t->right();
    } else if (_t != 0 && _t->type() == 82) {
        {
            PCCTS_AST *_tt = _t;
            MATCH(_t, 82);
            op = _t;
            _t = _t->down();
            m_64 = op->line();
            Emit(21);
            a = accessor_expression(&_t, 0);
            SetResult(a, 0);
            result = Pop();
            _t = _tt;
        }
        _t = _t->right();
    } else if (_t != 0 && _t->type() == 84) {
        {
            PCCTS_AST *_tt = _t;
            MATCH(_t, 84);
            op = _t;
            _t = _t->down();
            m_64 = op->line();
            Emit(22);
            a = accessor_expression(&_t, 0);
            SetResult(a, 0);
            result = Pop();
            _t = _tt;
        }
        _t = _t->right();
    } else {
        if (guessing)
            _GUESS_FAIL;
        no_viable_alt("postfix_expression", _t);
    }
    *_root = _t;
    return result;
}

// FUNCTION v901 0x0040e170
int GplByteCodeCompiler::prefix_expression(PCCTS_AST **_root, int n)
{
    PCCTS_AST *_t = *_root;
    int result;
    int a, b;
    PCCTS_AST *op;
    if (_t != 0 && (_t->type() == 28 || _t->type() == 17 || _t->type() == 60 || _t->type() == 82 || _t->type() == 84 || _t->type() == 33 || _t->type() == 101 || _t->type() == 16 || _t->type() == 27 || _t->type() == 79 || _t->type() == 49 || _t->type() == 56 || _t->type() == 50)) {
        result = postfix_expression(&_t, n);
    } else if (_t != 0 && _t->type() == 26) {
        PCCTS_AST *_tt = _t;
        MATCH(_t, 26);
        op = _t;
        _t = _t->down();
        m_64 = op->line();
        EmitTyped(24);
        a = postfix_expression(&_t, 0);
        SetResult(a, 0);
        CheckTypes();
        result = Pop();
        _t = _tt;
        _t = _t->right();
    } else if (_t != 0 && _t->type() == 25) {
        PCCTS_AST *_tt = _t;
        MATCH(_t, 25);
        op = _t;
        _t = _t->down();
        m_64 = op->line();
        EmitTyped(23);
        a = postfix_expression(&_t, 0);
        SetResult(a, 0);
        CheckTypes();
        result = Pop();
        _t = _tt;
        _t = _t->right();
    } else {
        if (guessing)
            _GUESS_FAIL;
        no_viable_alt("prefix_expression", _t);
    }
    *_root = _t;
    return result;
}

// FUNCTION v901 0x0040e3a0
int GplByteCodeCompiler::multiplicative_expression(PCCTS_AST **_root, int n)
{
    PCCTS_AST *_t = *_root;
    int result;
    int a, b;
    PCCTS_AST *op;
    if (_t != 0 && (_t->type() == 28 || _t->type() == 17 || _t->type() == 26 || _t->type() == 25 || _t->type() == 60 || _t->type() == 82 || _t->type() == 84 || _t->type() == 33 || _t->type() == 101 || _t->type() == 16 || _t->type() == 27 || _t->type() == 79 || _t->type() == 49 || _t->type() == 56 || _t->type() == 50)) {
        result = prefix_expression(&_t, n);
    } else if (_t != 0 && _t->type() == 86) {
        PCCTS_AST *_tt = _t;
        MATCH(_t, 86);
        op = _t;
        _t = _t->down();
        m_64 = op->line();
        EmitTyped(17);
        a = multiplicative_expression(&_t, 0);
        SetResult(a, 0);
        b = prefix_expression(&_t, 1);
        SetResult(b, 1);
        CheckTypes();
        result = Pop();
        _t = _tt;
        _t = _t->right();
    } else if (_t != 0 && _t->type() == 87) {
        PCCTS_AST *_tt = _t;
        MATCH(_t, 87);
        op = _t;
        _t = _t->down();
        m_64 = op->line();
        EmitTyped(18);
        a = multiplicative_expression(&_t, 0);
        SetResult(a, 0);
        b = prefix_expression(&_t, 1);
        SetResult(b, 1);
        CheckTypes();
        result = Pop();
        _t = _tt;
        _t = _t->right();
    } else if (_t != 0 && _t->type() == 88) {
        PCCTS_AST *_tt = _t;
        MATCH(_t, 88);
        op = _t;
        _t = _t->down();
        m_64 = op->line();
        EmitTyped(19);
        a = multiplicative_expression(&_t, 0);
        SetResult(a, 0);
        b = prefix_expression(&_t, 1);
        SetResult(b, 1);
        CheckTypes();
        result = Pop();
        _t = _tt;
        _t = _t->right();
    } else {
        if (guessing)
            _GUESS_FAIL;
        no_viable_alt("multiplicative_expression", _t);
    }
    *_root = _t;
    return result;
}

// FUNCTION v901 0x0040e720
int GplByteCodeCompiler::additive_expression(PCCTS_AST **_root, int n)
{
    PCCTS_AST *_t = *_root;
    int result;
    int a, b;
    PCCTS_AST *op;
    if (_t != 0 && _t->type() == 83) {
        PCCTS_AST *_tt = _t;
        MATCH(_t, 83);
        op = _t;
        _t = _t->down();
        m_64 = op->line();
        EmitTyped(15);
        a = additive_expression(&_t, 0);
        SetResult(a, 0);
        b = multiplicative_expression(&_t, 1);
        SetResult(b, 1);
        CheckTypes();
        result = Pop();
        _t = _tt;
        _t = _t->right();
    } else if (_t != 0 && _t->type() == 85) {
        PCCTS_AST *_tt = _t;
        MATCH(_t, 85);
        op = _t;
        _t = _t->down();
        m_64 = op->line();
        EmitTyped(16);
        a = additive_expression(&_t, 0);
        SetResult(a, 0);
        b = multiplicative_expression(&_t, 1);
        SetResult(b, 1);
        CheckTypes();
        result = Pop();
        _t = _tt;
        _t = _t->right();
    } else if (_t != 0 && (_t->type() == 28 || _t->type() == 17 || _t->type() == 86 || _t->type() == 87 || _t->type() == 88 || _t->type() == 26 || _t->type() == 25 || _t->type() == 60 || _t->type() == 82 || _t->type() == 84 || _t->type() == 33 || _t->type() == 101 || _t->type() == 16 || _t->type() == 27 || _t->type() == 79 || _t->type() == 49 || _t->type() == 56 || _t->type() == 50)) {
        result = multiplicative_expression(&_t, n);
    } else {
        if (guessing)
            _GUESS_FAIL;
        no_viable_alt("additive_expression", _t);
    }
    *_root = _t;
    return result;
}

// FUNCTION v901 0x0040ea30
int GplByteCodeCompiler::relational_expression(PCCTS_AST **_root, int n)
{
    PCCTS_AST *_t = *_root;
    int result;
    int a, b;
    PCCTS_AST *op;
    if (_t != 0 && (_t->type() == 28 || _t->type() == 17 || _t->type() == 83 || _t->type() == 85 || _t->type() == 86 || _t->type() == 87 || _t->type() == 88 || _t->type() == 26 || _t->type() == 25 || _t->type() == 60 || _t->type() == 82 || _t->type() == 84 || _t->type() == 33 || _t->type() == 101 || _t->type() == 16 || _t->type() == 27 || _t->type() == 79 || _t->type() == 49 || _t->type() == 56 || _t->type() == 50)) {
        result = additive_expression(&_t, n);
    } else if (_t != 0 && _t->type() == 91) {
        PCCTS_AST *_tt = _t;
        MATCH(_t, 91);
        op = _t;
        _t = _t->down();
        m_64 = op->line();
        EmitTyped(11);
        a = relational_expression(&_t, 0);
        SetResult(a, 0);
        b = additive_expression(&_t, 1);
        SetResult(b, 1);
        CheckTypes();
        result = Pop();
        _t = _tt;
        _t = _t->right();
    } else if (_t != 0 && _t->type() == 90) {
        PCCTS_AST *_tt = _t;
        MATCH(_t, 90);
        op = _t;
        _t = _t->down();
        m_64 = op->line();
        EmitTyped(12);
        a = relational_expression(&_t, 0);
        SetResult(a, 0);
        b = additive_expression(&_t, 1);
        SetResult(b, 1);
        CheckTypes();
        result = Pop();
        _t = _tt;
        _t = _t->right();
    } else if (_t != 0 && _t->type() == 59) {
        PCCTS_AST *_tt = _t;
        MATCH(_t, 59);
        op = _t;
        _t = _t->down();
        m_64 = op->line();
        EmitTyped(13);
        a = relational_expression(&_t, 0);
        SetResult(a, 0);
        b = additive_expression(&_t, 1);
        SetResult(b, 1);
        CheckTypes();
        result = Pop();
        _t = _tt;
        _t = _t->right();
    } else if (_t != 0 && _t->type() == 53) {
        PCCTS_AST *_tt = _t;
        MATCH(_t, 53);
        op = _t;
        _t = _t->down();
        m_64 = op->line();
        EmitTyped(14);
        a = relational_expression(&_t, 0);
        SetResult(a, 0);
        b = additive_expression(&_t, 1);
        SetResult(b, 1);
        CheckTypes();
        result = Pop();
        _t = _tt;
        _t = _t->right();
    } else {
        if (guessing)
            _GUESS_FAIL;
        no_viable_alt("relational_expression", _t);
    }
    *_root = _t;
    return result;
}

// FUNCTION v901 0x0040eec0
int GplByteCodeCompiler::equality_expression(PCCTS_AST **_root, int n)
{
    PCCTS_AST *_t = *_root;
    int result;
    int a, b;
    PCCTS_AST *op;
    if (_t != 0 && (_t->type() == 28 || _t->type() == 17 || _t->type() == 91 || _t->type() == 90 || _t->type() == 59 || _t->type() == 53 || _t->type() == 83 || _t->type() == 85 || _t->type() == 86 || _t->type() == 87 || _t->type() == 88 || _t->type() == 26 || _t->type() == 25 || _t->type() == 60 || _t->type() == 82 || _t->type() == 84 || _t->type() == 33 || _t->type() == 101 || _t->type() == 16 || _t->type() == 27 || _t->type() == 79 || _t->type() == 49 || _t->type() == 56 || _t->type() == 50)) {
        result = relational_expression(&_t, n);
    } else if (_t != 0 && _t->type() == 47) {
        PCCTS_AST *_tt = _t;
        MATCH(_t, 47);
        op = _t;
        _t = _t->down();
        m_64 = op->line();
        EmitTyped(9);
        a = equality_expression(&_t, 0);
        SetResult(a, 0);
        b = relational_expression(&_t, 1);
        SetResult(b, 1);
        CheckTypes();
        result = Pop();
        _t = _tt;
        _t = _t->right();
    } else if (_t != 0 && _t->type() == 64) {
        PCCTS_AST *_tt = _t;
        MATCH(_t, 64);
        op = _t;
        _t = _t->down();
        m_64 = op->line();
        EmitTyped(10);
        a = equality_expression(&_t, 0);
        SetResult(a, 0);
        b = relational_expression(&_t, 1);
        SetResult(b, 1);
        CheckTypes();
        result = Pop();
        _t = _tt;
        _t = _t->right();
    } else {
        if (guessing)
            _GUESS_FAIL;
        no_viable_alt("equality_expression", _t);
    }
    *_root = _t;
    return result;
}

// FUNCTION v901 0x0040f250
int GplByteCodeCompiler::logical_and_expression(PCCTS_AST **_root, int n)
{
    PCCTS_AST *_t = *_root;
    int result;
    int a, b;
    PCCTS_AST *op;
    if (_t != 0 && (_t->type() == 28 || _t->type() == 17 || _t->type() == 47 || _t->type() == 64 || _t->type() == 91 || _t->type() == 90 || _t->type() == 59 || _t->type() == 53 || _t->type() == 83 || _t->type() == 85 || _t->type() == 86 || _t->type() == 87 || _t->type() == 88 || _t->type() == 26 || _t->type() == 25 || _t->type() == 60 || _t->type() == 82 || _t->type() == 84 || _t->type() == 33 || _t->type() == 101 || _t->type() == 16 || _t->type() == 27 || _t->type() == 79 || _t->type() == 49 || _t->type() == 56 || _t->type() == 50)) {
        result = equality_expression(&_t, n);
    } else if (_t != 0 && _t->type() == 32) {
        PCCTS_AST *_tt = _t;
        MATCH(_t, 32);
        op = _t;
        _t = _t->down();
        m_64 = op->line();
        EmitTyped(8);
        a = logical_and_expression(&_t, 0);
        SetResult(a, 0);
        b = equality_expression(&_t, 1);
        SetResult(b, 1);
        CheckTypes();
        result = Pop();
        _t = _tt;
        _t = _t->right();
    } else {
        if (guessing)
            _GUESS_FAIL;
        no_viable_alt("logical_and_expression", _t);
    }
    *_root = _t;
    return result;
}

// FUNCTION v901 0x0040f560
int GplByteCodeCompiler::logical_or_expression(PCCTS_AST **_root, int n)
{
    PCCTS_AST *_t = *_root;
    int result;
    int a, b;
    PCCTS_AST *op;
    if (_t != 0 && (_t->type() == 28 || _t->type() == 17 || _t->type() == 32 || _t->type() == 47 || _t->type() == 64 || _t->type() == 91 || _t->type() == 90 || _t->type() == 59 || _t->type() == 53 || _t->type() == 83 || _t->type() == 85 || _t->type() == 86 || _t->type() == 87 || _t->type() == 88 || _t->type() == 26 || _t->type() == 25 || _t->type() == 60 || _t->type() == 82 || _t->type() == 84 || _t->type() == 33 || _t->type() == 101 || _t->type() == 16 || _t->type() == 27 || _t->type() == 79 || _t->type() == 49 || _t->type() == 56 || _t->type() == 50)) {
        result = logical_and_expression(&_t, n);
    } else if (_t != 0 && _t->type() == 66) {
        PCCTS_AST *_tt = _t;
        MATCH(_t, 66);
        op = _t;
        _t = _t->down();
        m_64 = op->line();
        EmitTyped(7);
        a = logical_or_expression(&_t, 0);
        SetResult(a, 0);
        b = logical_and_expression(&_t, 1);
        SetResult(b, 1);
        CheckTypes();
        result = Pop();
        _t = _tt;
        _t = _t->right();
    } else {
        if (guessing)
            _GUESS_FAIL;
        no_viable_alt("logical_or_expression", _t);
    }
    *_root = _t;
    return result;
}

// FUNCTION v901 0x0040f880
int GplByteCodeCompiler::assignment_expression(PCCTS_AST **_root, int n)
{
    PCCTS_AST *_t = *_root;
    int result;
    int a, b;
    PCCTS_AST *op;
    if (_t != 0 && (_t->type() == 28 || _t->type() == 17 || _t->type() == 66 || _t->type() == 32 || _t->type() == 47 || _t->type() == 64 || _t->type() == 91 || _t->type() == 90 || _t->type() == 59 || _t->type() == 53 || _t->type() == 83 || _t->type() == 85 || _t->type() == 86 || _t->type() == 87 || _t->type() == 88 || _t->type() == 26 || _t->type() == 25 || _t->type() == 60 || _t->type() == 82 || _t->type() == 84 || _t->type() == 33 || _t->type() == 101 || _t->type() == 16 || _t->type() == 27 || _t->type() == 79 || _t->type() == 49 || _t->type() == 56 || _t->type() == 50)) {
        result = logical_or_expression(&_t, n);
    } else if (_t != 0 && _t->type() == 81) {
        PCCTS_AST *_tt = _t;
        MATCH(_t, 81);
        op = _t;
        _t = _t->down();
        m_64 = op->line();
        Emit(0);
        a = logical_or_expression(&_t, 0);
        SetResult(a, 0);
        b = assignment_expression(&_t, 1);
        SetResult(b, 1);
        result = Pop();
        _t = _tt;
        _t = _t->right();
    } else if (_t != 0 && _t->type() == 78) {
        PCCTS_AST *_tt = _t;
        MATCH(_t, 78);
        op = _t;
        _t = _t->down();
        m_64 = op->line();
        Emit(1);
        a = logical_or_expression(&_t, 0);
        SetResult(a, 0);
        b = assignment_expression(&_t, 1);
        SetResult(b, 1);
        result = Pop();
        _t = _tt;
        _t = _t->right();
    } else if (_t != 0 && _t->type() == 40) {
        PCCTS_AST *_tt = _t;
        MATCH(_t, 40);
        op = _t;
        _t = _t->down();
        m_64 = op->line();
        Emit(2);
        a = logical_or_expression(&_t, 0);
        SetResult(a, 0);
        b = assignment_expression(&_t, 1);
        SetResult(b, 1);
        result = Pop();
        _t = _tt;
        _t = _t->right();
    } else if (_t != 0 && _t->type() == 63) {
        PCCTS_AST *_tt = _t;
        MATCH(_t, 63);
        op = _t;
        _t = _t->down();
        m_64 = op->line();
        Emit(3);
        a = logical_or_expression(&_t, 0);
        SetResult(a, 0);
        b = assignment_expression(&_t, 1);
        SetResult(b, 1);
        result = Pop();
        _t = _tt;
        _t = _t->right();
    } else if (_t != 0 && _t->type() == 67) {
        PCCTS_AST *_tt = _t;
        MATCH(_t, 67);
        op = _t;
        _t = _t->down();
        m_64 = op->line();
        Emit(4);
        a = logical_or_expression(&_t, 0);
        SetResult(a, 0);
        b = assignment_expression(&_t, 1);
        SetResult(b, 1);
        result = Pop();
        _t = _tt;
        _t = _t->right();
    } else if (_t != 0 && _t->type() == 62) {
        PCCTS_AST *_tt = _t;
        MATCH(_t, 62);
        op = _t;
        _t = _t->down();
        m_64 = op->line();
        Emit(5);
        a = logical_or_expression(&_t, 0);
        SetResult(a, 0);
        b = assignment_expression(&_t, 1);
        SetResult(b, 1);
        result = Pop();
        _t = _tt;
        _t = _t->right();
    } else if (_t != 0 && _t->type() == 89) {
        PCCTS_AST *_tt = _t;
        MATCH(_t, 89);
        op = _t;
        _t = _t->down();
        m_64 = op->line();
        Emit(6);
        a = logical_or_expression(&_t, 0);
        SetResult(a, 0);
        b = assignment_expression(&_t, 1);
        SetResult(b, 1);
        result = Pop();
        _t = _tt;
        _t = _t->right();
    } else {
        if (guessing)
            _GUESS_FAIL;
        no_viable_alt("assignment_expression", _t);
    }
    *_root = _t;
    return result;
}

// FUNCTION v901 0x0040ff80
int GplByteCodeCompiler::typed_expression(PCCTS_AST **_root, int n)
{
    PCCTS_AST *_t = *_root;
    int result;
    int a, b;
    PCCTS_AST *op;
    if (_t != 0 && _t->type() == 19) {
        PCCTS_AST *_tt = _t;
        MATCH(_t, 19);
        op = _t;
        _t = _t->down();
        m_64 = op->line();
        result = assignment_expression(&_t, 0);
        _t = _tt;
        _t = _t->right();
    } else {
        if (guessing)
            _GUESS_FAIL;
        no_viable_alt("typed_expression", _t);
    }
    *_root = _t;
    return result;
}

// FUNCTION v901 0x00410020
int GplByteCodeCompiler::expression(PCCTS_AST **_root)
{
    PCCTS_AST *_t = *_root;
    int result;
    PCCTS_AST *op;
    if (_t != 0 && _t->type() == 17) {
        PCCTS_AST *_tt = _t;
        MATCH(_t, 17);
        op = _t;
        _t = _t->down();
        m_64 = op->line();
        Emit(24);
        result = typed_expression(&_t, 0);
        if (m_68->Last().FUN_005dd500(0)->FUN_005dc5d0() == 11 && m_68->Last().FUN_005dd500(1)->FUN_005dc5d0() == 11)
            m_68->RemoveLast();
        else
            result = Pop();
        _t = _tt;
        _t = _t->right();
    } else {
        if (guessing)
            _GUESS_FAIL;
        no_viable_alt("expression", _t);
    }
    *_root = _t;
    return result;
}

// FUNCTION v901 0x00410150
void GplByteCodeCompiler::argument_expression_list(PCCTS_AST **_root)
{
    PCCTS_AST *_t = *_root;
    PCCTS_AST *op;
    if (_t != 0 && _t->type() == 18) {
        PCCTS_AST *_tt = _t;
        MATCH(_t, 18);
        op = _t;
        _t = _t->down();
        m_64 = op->line();
        expression(&_t);
        {
            int _done = 0;
            while (!_done) {
                if (_t != 0 && _t->type() == 17) {
                    expression(&_t);
                } else {
                    if (_t == 0)
                        _done = 1;
                    else {
                        if (guessing)
                            _GUESS_FAIL;
                        no_viable_alt("argument_expression_list", _t);
                    }
                }
            }
        }
        _t = _tt;
        _t = _t->right();
    } else {
        if (guessing)
            _GUESS_FAIL;
        no_viable_alt("argument_expression_list", _t);
    }
    *_root = _t;
}

// FUNCTION v901 0x00410220
void GplByteCodeCompiler::expression_definition(PCCTS_AST **_root)
{
    PCCTS_AST *_t = *_root;
    PCCTS_AST *op;
    if (_t != 0 && _t->type() == 48) {
        PCCTS_AST *_tt = _t;
        MATCH(_t, 48);
        _t = _t->down();
        MATCH(_t, 28);
        op = _t;
        _t = _t->right();
        m_6c = new GplTapeStore;
        m_64 = op->line();
        m_6c->Append(GTS_Frame(Class_005dc6c0(24, m_58, 0), GTS_OperandNode(11), GTS_OperandNode(11), GTS_OperandNode(11)));
        m_6c->Last().FUN_005dd730()->FUN_005dcde0(m_64);
        m_6c->Append(GTS_Frame(Class_005dc6c0(24, ((AST *)op)->Text(), 0), GTS_OperandNode(11), GTS_OperandNode(11), GTS_OperandNode(11)));
        m_6c->Last().FUN_005dd730()->FUN_005dcde0(m_64);
        expression(&_t);
        ((Tapes *)m_8c)->m_04.insert(((AST *)op)->Text(), m_6c);
        _t = _tt;
        _t = _t->right();
    } else {
        if (guessing)
            _GUESS_FAIL;
        no_viable_alt("expression_definition", _t);
    }
    *_root = _t;
}

// FUNCTION v901 0x00410690
void GplByteCodeCompiler::selection_statement(PCCTS_AST **_root)
{
    PCCTS_AST *_t = *_root;
    PCCTS_AST *op;
    if (_t != 0 && _t->type() == 54) {
        PCCTS_AST *_tt = _t;
        MATCH(_t, 54);
        op = _t;
        _t = _t->down();
        int line = op->line();
        m_64 = line;
        int e = expression(&_t);
        m_6c->Append(GTS_Frame(Class_005dc6c0(31, 0), GTS_OperandNode(11), GTS_OperandNode(10, 2, e), GTS_OperandNode(11)));
        m_6c->Last().FUN_005dd730()->FUN_005dcde0(line);
        int at = m_6c->Length() - 1;
        statement(&_t);
        int target = m_6c->Length();
        if (_t != 0 && _t->type() == 11) {
            m_6c->Append(GTS_Frame(Class_005dc6c0(28, 0), GTS_OperandNode(11), GTS_OperandNode(11), GTS_OperandNode(11)));
            m_6c->Last().FUN_005dd730()->FUN_005dcde0(m_64);
            target = m_6c->Length();
            statement(&_t);
            m_6c->At(target - 1).FUN_005dd740(Class_005dc6c0(28, m_6c->Length()));
            m_6c->At(target - 1).FUN_005dd730()->FUN_005dcde0(m_64);
        } else if (_t != 0) {
            if (guessing)
                _GUESS_FAIL;
            no_viable_alt("selection_statement", _t);
        }
        m_6c->At(at).FUN_005dd740(Class_005dc6c0(31, target));
        m_6c->At(at).FUN_005dd730()->FUN_005dcde0(line);
        _t = _tt;
        _t = _t->right();
    } else {
        if (guessing)
            _GUESS_FAIL;
        no_viable_alt("selection_statement", _t);
    }
    *_root = _t;
}

// FUNCTION v901 0x00410b30
int GplByteCodeCompiler::iterator(PCCTS_AST **_root)
{
    PCCTS_AST *_t = *_root;
    int result;
    PCCTS_AST *op;
    if (_t != 0 && _t->type() == 17) {
        result = expression(&_t);
    } else {
        if (guessing)
            _GUESS_FAIL;
        no_viable_alt("iterator", _t);
    }
    *_root = _t;
    return result;
}

// FUNCTION v901 0x00410ba0
int GplByteCodeCompiler::range_specifier(PCCTS_AST **_root)
{
    PCCTS_AST *_t = *_root;
    int result;
    PCCTS_AST *op;
    if (_t != 0 && _t->type() == 17) {
        result = expression(&_t);
    } else {
        if (guessing)
            _GUESS_FAIL;
        no_viable_alt("range_specifier", _t);
    }
    *_root = _t;
    return result;
}

// FUNCTION v901 0x00410c10
void GplByteCodeCompiler::return_statement(PCCTS_AST **_root)
{
    PCCTS_AST *_t = *_root;
    PCCTS_AST *op;
    if (_t != 0 && _t->type() == 70) {
        PCCTS_AST *_tt = _t;
        MATCH(_t, 70);
        op = _t;
        _t = _t->down();
        if (m_70.entries() > 0) {
            int at = m_70.last();
            m_6c->Append(GTS_Frame(Class_005dc6c0(35, at), GTS_OperandNode(11), GTS_OperandNode(11), GTS_OperandNode(11)));
        }
        m_68->Append(GTS_Frame(Class_005dc6c0(36, 0), GTS_OperandNode(11), GTS_OperandNode(10, m_90[CYString("__Return_value__")]), GTS_OperandNode(11)));
        int line = op->line();
        m_64 = line;
        if (_t != 0 && _t->type() == 17) {
            m_68->Last().FUN_005dd740(Class_005dc6c0(37, 0));
            m_68->Last().FUN_005dd530(1, GTS_OperandNode(10, 2, expression(&_t)));
        } else if (_t != 0) {
            if (guessing)
                _GUESS_FAIL;
            no_viable_alt("return_statement", _t);
        }
        if (m_70.entries() == 0) {
            m_6c->Append(m_68->Last());
            m_68->RemoveLast();
            m_6c->Last().FUN_005dd730()->FUN_005dcde0(line);
        }
        _t = _tt;
        _t = _t->right();
    } else {
        if (guessing)
            _GUESS_FAIL;
        no_viable_alt("return_statement", _t);
    }
    *_root = _t;
}

// FUNCTION v901 0x00411020
void GplByteCodeCompiler::script(PCCTS_AST **_root, GplTapeStoreContainer &to)
{
    PCCTS_AST *_t = *_root;
    PCCTS_AST *op;
    if (_t != 0 && _t->type() == 2) {
        PCCTS_AST *_tt = _t;
        MATCH(_t, 2);
        _t = _t->down();
        m_8c = &to;
        m_68 = new GplTapeStore;
        {
            int _done = 0;
            while (!_done) {
                if (_t != 0 && _t->type() == 4) {
                    function(&_t);
                } else if (_t != 0 && _t->type() == 5) {
                    prototype(&_t);
                } else if (_t != 0 && _t->type() == 48) {
                    expression_definition(&_t);
                } else {
                    if (_t != 0 && _t->type() == 1)
                        _done = 1;
                    else {
                        if (guessing)
                            _GUESS_FAIL;
                        no_viable_alt("script", _t);
                    }
                }
            }
        }
        MATCH(_t, 1);
        _t = _tt;
        _t = _t->right();
    } else {
        if (guessing)
            _GUESS_FAIL;
        no_viable_alt("script", _t);
    }
    *_root = _t;
}

// FUNCTION v901 0x004111a0
void GplByteCodeCompiler::statement(PCCTS_AST **_root)
{
    PCCTS_AST *_t = *_root;
    PCCTS_AST *op;
    if (_t != 0 && _t->type() == 11) {
        PCCTS_AST *_tt = _t;
        MATCH(_t, 11);
        op = _t;
        _t = _t->down();
        m_64 = op->line();
        if (_t != 0 && _t->type() == 17)
            expression(&_t);
        else if (_t == 0 || _t->type() == 11)
            compound_statement(&_t);
        else if (_t != 0 && _t->type() == 54)
            selection_statement(&_t);
        else if (_t != 0 && (_t->type() == 80 || _t->type() == 51))
            iteration_statement(&_t);
        else if (_t != 0 && (_t->type() == 37 || _t->type() == 35))
            jump_statement(&_t);
        else if (_t != 0 && _t->type() == 70)
            return_statement(&_t);
        else {
            if (guessing)
                _GUESS_FAIL;
            no_viable_alt("statement", _t);
        }
        _t = _tt;
        _t = _t->right();
    } else {
        if (guessing)
            _GUESS_FAIL;
        no_viable_alt("statement", _t);
    }
    *_root = _t;
}

// FUNCTION v901 0x004113e0
void GplByteCodeCompiler::iteration_statement(PCCTS_AST **_root)
{
    PCCTS_AST *_t = *_root;
    PCCTS_AST *op;
    if (_t != 0 && _t->type() == 80) {
        PCCTS_AST *_tt = _t;
        MATCH(_t, 80);
        op = _t;
        _t = _t->down();
        int start = m_6c->Length();
        int line = op->line();
        m_64 = line;
        int e = expression(&_t);
        m_6c->Append(GTS_Frame(Class_005dc6c0(33, 0), GTS_OperandNode(11), GTS_OperandNode(10, 2, e), GTS_OperandNode(11)));
        m_6c->Last().FUN_005dd730()->FUN_005dcde0(line);
        int at = m_6c->Length() - 1;
        statement(&_t);
        m_6c->Append(GTS_Frame(Class_005dc6c0(29, start), GTS_OperandNode(11), GTS_OperandNode(11), GTS_OperandNode(11)));
        m_6c->Last().FUN_005dd730()->FUN_005dcde0(m_64);
        m_6c->At(at).FUN_005dd740(Class_005dc6c0(33, m_6c->Length()));
        m_6c->At(at).FUN_005dd730()->FUN_005dcde0(line);
        _t = _tt;
        _t = _t->right();
    } else if (_t != 0 && _t->type() == 51) {
        PCCTS_AST *_tt = _t;
        MATCH(_t, 51);
        op = _t;
        _t = _t->down();
        int line = op->line();
        m_64 = line;
        int it = iterator(&_t);
        int range = range_specifier(&_t);
        m_6c->Append(GTS_Frame(Class_005dc6c0(32, 0), GTS_OperandNode(11), GTS_OperandNode(10, 2, it), GTS_OperandNode(10, 2, range)));
        m_6c->Last().FUN_005dd730()->FUN_005dcde0(line);
        int at = m_6c->Length() - 1;
        m_70.append(at);
        m_6c->Append(GTS_Frame(Class_005dc6c0(28, 0), GTS_OperandNode(11), GTS_OperandNode(11), GTS_OperandNode(11)));
        m_6c->Last().FUN_005dd730()->FUN_005dcde0(m_64);
        int jump = m_6c->Length() - 1;
        statement(&_t);
        m_6c->Append(GTS_Frame(Class_005dc6c0(29, at), GTS_OperandNode(11), GTS_OperandNode(11), GTS_OperandNode(11)));
        m_6c->Last().FUN_005dd730()->FUN_005dcde0(m_64);
        m_6c->At(jump).FUN_005dd740(Class_005dc6c0(28, m_6c->Length()));
        m_6c->At(jump).FUN_005dd730()->FUN_005dcde0(line);
        m_70.removeLast();
        if (m_68->Length() > 0 && (m_68->Last().FUN_005dd730()->FUN_005dcd90() == 36 || m_68->Last().FUN_005dd730()->FUN_005dcd90() == 37)) {
            m_6c->Append(m_68->Last());
            m_68->RemoveLast();
            m_6c->Last().FUN_005dd730()->FUN_005dcde0(line);
        }
        _t = _tt;
        _t = _t->right();
    } else {
        if (guessing)
            _GUESS_FAIL;
        no_viable_alt("iteration_statement", _t);
    }
    *_root = _t;
}

// AT v901 0x00405e40 ?Text@AST@@QAE?AVCYString@@XZ
// AT v901 0x004396b0 ?appendPart_v1512_004e4cc0@Bytes_v1512@@QAEAAVCYString@@PBGHH@Z
// AT v901 0x00437560 ?appendPart_v1512_004e4a00@Bytes_v1512@@QAEAAVCYString@@PBDHH@Z
// AT v901 0x0040af80 ?RemoveLast@GplTapeStore@@QAEXXZ
// AT v901 0x00428360 ??0GTS_OperandNode@@QAE@HVFix@@@Z
// AT v901 0x0043a960 ?FUN_004e3d30@@YA?AUFixed_004e3cf9@@ABVCYString@@@Z
// AT v901 0x0041cc30 ??4?$RWTValOrderedVector@H@@QAEAAV0@ABV0@@Z
// AT v901 0x00496ec4 _kRadiansPerDegree
// AT v901 0x004acf3c __bad_alloc_Message
#endif
