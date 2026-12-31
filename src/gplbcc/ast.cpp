// A tree written to a file, in brackets.
// CL_FLAGS 1.5.2.28: /EHsc /Ob1
#include "common/version.h"
#if PROGRAM_OF_9 == 1
#include "gplbcc/first.h"
#include <windows.h>
#define CYSTRING_DATA_FIRST
#include "cglib/CYString.h"
#include "gplbcc/ast.h"

// A class with several characters that nothing here uses (FITTED: the file holds the program's copy of the helper that constructs an array).
class Characters_v901_00401d40 {
public:
    Characters_v901_00401d40() {}
    CYChar m_00[4];
};

// FUNCTION v901 0x00401d80
void AST::lisp(void *f)
{
    DWORD n;
    if (type() == 5 || type() == 4)
        WriteFile(f, "\n\n", 2, &n, 0);
    if (type() == 10 || type() == 11 || type() == 14 || type() == 15 || type() == 6 || type() == 7 || type() == 8)
        WriteFile(f, "\n\t", 2, &n, 0);
    if (down() != 0)
        WriteFile(f, "(", 2, &n, 0);
    lisp_action(f);
    if (down() != 0) {
        down()->lisp(f);
        WriteFile(f, " )", 2, &n, 0);
    }
    if (right() != 0)
        right()->lisp(f);
}

// FUNCTION v901 0x00401eb0
void AST::lisp_action(void *f)
{
    DWORD n;
    CYString s = CYString(" ") + m_0c + CYString(" ");
    WriteFile(f, s.data(), s.length(), &n, 0);
}

// FUNCTION v901 0x00401f90
void AST::v901_60(PCCTS_AST *p)
{
    AST *t = dynamic_cast<AST *>(p);
    setType(t->type());
    setRight(t->right());
    setDown(t->down());
    m_0c = t->m_0c;
}

// FUNCTION v901 0x00402000
void AST::v901_68(int)
{
}

// AT v901 0x00401cc0 ?data@CYString@@QBEPBDXZ
// AT v901 0x00401cd0 ??4CYString@@QAEAAV0@ABV0@@Z
// AT v901 0x00401ce0 ?length@CYString@@QBEHXZ
// AT v901 0x00401cf0 ?wideness@CYString@@QBEHXZ
// AT v901 0x00401d00 ??H@YA?AVCYString@@ABV0@0@Z
// (The values of <ios> stand in the first object that includes it, in their order.)
// AT v901 0x0049662f ?_Value@?$_Is_swap_move@U_Swap_move_tag@std@@@std@@2_NB
// AT v901 0x00496630 ?collate@?$_Locbase@H@std@@2HB
// AT v901 0x00496634 ?ctype@?$_Locbase@H@std@@2HB
// AT v901 0x00496638 ?monetary@?$_Locbase@H@std@@2HB
// AT v901 0x0049663c ?numeric@?$_Locbase@H@std@@2HB
// AT v901 0x00496640 ?time@?$_Locbase@H@std@@2HB
// AT v901 0x00496644 ?messages@?$_Locbase@H@std@@2HB
// AT v901 0x00496648 ?all@?$_Locbase@H@std@@2HB
// AT v901 0x0049664c ?none@?$_Locbase@H@std@@2HB
// AT v901 0x00496650 ?skipws@?$_Iosb@H@std@@2W4_Fmtflags@12@B
// AT v901 0x00496654 ?unitbuf@?$_Iosb@H@std@@2W4_Fmtflags@12@B
// AT v901 0x00496658 ?uppercase@?$_Iosb@H@std@@2W4_Fmtflags@12@B
// AT v901 0x0049665c ?showbase@?$_Iosb@H@std@@2W4_Fmtflags@12@B
// AT v901 0x00496660 ?showpoint@?$_Iosb@H@std@@2W4_Fmtflags@12@B
// AT v901 0x00496664 ?showpos@?$_Iosb@H@std@@2W4_Fmtflags@12@B
// AT v901 0x00496668 ?left@?$_Iosb@H@std@@2W4_Fmtflags@12@B
// AT v901 0x0049666c ?right@?$_Iosb@H@std@@2W4_Fmtflags@12@B
// AT v901 0x00496670 ?internal@?$_Iosb@H@std@@2W4_Fmtflags@12@B
// AT v901 0x00496674 ?dec@?$_Iosb@H@std@@2W4_Fmtflags@12@B
// AT v901 0x00496678 ?oct@?$_Iosb@H@std@@2W4_Fmtflags@12@B
// AT v901 0x0049667c ?hex@?$_Iosb@H@std@@2W4_Fmtflags@12@B
// AT v901 0x00496680 ?scientific@?$_Iosb@H@std@@2W4_Fmtflags@12@B
// AT v901 0x00496684 ?fixed@?$_Iosb@H@std@@2W4_Fmtflags@12@B
// AT v901 0x00496688 ?hexfloat@?$_Iosb@H@std@@2W4_Fmtflags@12@B
// AT v901 0x0049668c ?boolalpha@?$_Iosb@H@std@@2W4_Fmtflags@12@B
// AT v901 0x00496690 ?_Stdio@?$_Iosb@H@std@@2W4_Fmtflags@12@B
// AT v901 0x00496694 ?adjustfield@?$_Iosb@H@std@@2W4_Fmtflags@12@B
// AT v901 0x00496698 ?basefield@?$_Iosb@H@std@@2W4_Fmtflags@12@B
// AT v901 0x0049669c ?floatfield@?$_Iosb@H@std@@2W4_Fmtflags@12@B
// AT v901 0x004966a0 ?goodbit@?$_Iosb@H@std@@2W4_Iostate@12@B
// AT v901 0x004966a4 ?eofbit@?$_Iosb@H@std@@2W4_Iostate@12@B
// AT v901 0x004966a8 ?failbit@?$_Iosb@H@std@@2W4_Iostate@12@B
// AT v901 0x004966ac ?badbit@?$_Iosb@H@std@@2W4_Iostate@12@B
// AT v901 0x004966b0 ?_Hardfail@?$_Iosb@H@std@@2W4_Iostate@12@B
// AT v901 0x004966b4 ?in@?$_Iosb@H@std@@2W4_Openmode@12@B
// AT v901 0x004966b8 ?out@?$_Iosb@H@std@@2W4_Openmode@12@B
// AT v901 0x004966bc ?ate@?$_Iosb@H@std@@2W4_Openmode@12@B
// AT v901 0x004966c0 ?app@?$_Iosb@H@std@@2W4_Openmode@12@B
// AT v901 0x004966c4 ?trunc@?$_Iosb@H@std@@2W4_Openmode@12@B
// AT v901 0x004966c8 ?_Nocreate@?$_Iosb@H@std@@2W4_Openmode@12@B
// AT v901 0x004966cc ?_Noreplace@?$_Iosb@H@std@@2W4_Openmode@12@B
// AT v901 0x004966d0 ?binary@?$_Iosb@H@std@@2W4_Openmode@12@B
// AT v901 0x004966d4 ?beg@?$_Iosb@H@std@@2W4_Seekdir@12@B
// AT v901 0x004966d8 ?cur@?$_Iosb@H@std@@2W4_Seekdir@12@B
// AT v901 0x004966dc ?end@?$_Iosb@H@std@@2W4_Seekdir@12@B
// AT v901 0x004966e4 _kRadiansPerDegree
// AT v901 0x004966e0 ?value@?$integral_constant@_N$0A@@tr1@std@@2_NB
// AT v901 0x004966e1 ?value@?$integral_constant@_N$00@tr1@std@@2_NB
// AT v901 0x004ac028 __bad_alloc_Message
#endif
