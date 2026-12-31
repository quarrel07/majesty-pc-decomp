// The parser of the list of files and of the data files: the rules as the parser generator writes them from a grammar (the rules' names are INFERRED).
// CL_FLAGS 1.5.2.28: /EHsc /Ob1
#include "common/version.h"
#if PROGRAM_OF_9 == 1
#include "gplbcc/first.h"
#include "cglib/CYString.h"
#include "rw/tvordvec.h"
#include "gplbcc/datafileparsers.h"
#include "gplbcc/defaultexception.h"

// FUNCTION v901 0x004031b0
CYString DataFileParsers::Name_v901_004031b0(ASTBase **_root)
{
    CYString s;
    zzRULE;
    ASTBase *_sibling = 0, *_tail = 0;
    ANTLRTokenPtr _t11 = 0, _t12 = 0, _t13 = 0, n = 0;
    zzmatch(13);
    _t11 = (ANTLRTokenPtr)LT(1);
    (new AST(_t11))->subchild(_root, &_sibling, &_tail);
    consume();
    zzmatch(38);
    _t12 = (ANTLRTokenPtr)LT(1);
    (new AST(_t12))->subchild(_root, &_sibling, &_tail);
    n = _t12;
    s = CYString(n->getText());
    consume();
    zzmatch(14);
    _t13 = (ANTLRTokenPtr)LT(1);
    (new AST(_t13))->subchild(_root, &_sibling, &_tail);
    consume();
    return s;
fail:
    syn(zzBadTok, "", zzMissSet, zzMissTok, zzErrk);
    resynch(setwd1, 0x4);
    return s;
}

// FUNCTION v901 0x00403540
void DataFileParsers::Pair_v901_00403540(ASTBase **_root)
{
    zzRULE;
    ASTBase *_sibling = 0, *_tail = 0;
    ANTLRTokenPtr _t11 = 0, _t12 = 0, _t13 = 0;
    zzmatch(13);
    _t11 = (ANTLRTokenPtr)LT(1);
    (new AST(_t11))->subchild(_root, &_sibling, &_tail);
    consume();
    zzmatch(23);
    _t12 = (ANTLRTokenPtr)LT(1);
    (new AST(_t12))->subchild(_root, &_sibling, &_tail);
    consume();
    zzmatch(14);
    _t13 = (ANTLRTokenPtr)LT(1);
    (new AST(_t13))->subchild(_root, &_sibling, &_tail);
    consume();
    return;
fail:
    syn(zzBadTok, "", zzMissSet, zzMissTok, zzErrk);
    resynch(setwd1, 0x8);
}

// FUNCTION v901 0x00403810
void DataFileParsers::Bool_v901_00403810(ASTBase **_root, GplDataInitializationTable &to, const CYString &set, const CYString &name)
{
    zzRULE;
    ASTBase *_sibling = 0, *_tail = 0;
    {
        ANTLRTokenPtr _t11 = 0;
        if (LA(1) == 19) {
            zzmatch(19);
            _t11 = (ANTLRTokenPtr)LT(1);
            (new AST(_t11))->subchild(_root, &_sibling, &_tail);
            to.FUN_v901_004242d0(set).FUN_v901_00425130(name, CYString("true"));
            consume();
        } else {
            if (LA(1) == 20) {
                    zzmatch(20);
                _t11 = (ANTLRTokenPtr)LT(1);
                (new AST(_t11))->subchild(_root, &_sibling, &_tail);
                to.FUN_v901_004242d0(set).FUN_v901_00425130(name, CYString("false"));
                consume();
            } else {
                FAIL(1, err1, &zzMissSet, &zzMissText, &zzBadTok, &zzBadText, &zzErrk);
                goto fail;
            }
        }
    }
    return;
fail:
    syn(zzBadTok, "", zzMissSet, zzMissTok, zzErrk);
    resynch(setwd2, 0x1);
}
// FUNCTION v901 0x00403af0
void DataFileParsers::Paths_v901_00403af0(ASTBase **_root, GplPathTable &to)
{
    zzRULE;
    ASTBase *_sibling = 0, *_tail = 0;
    ANTLRTokenPtr output = 0, data = 0, script = 0;
    {
        ANTLRTokenPtr _t21 = 0, _t22 = 0, _t23 = 0;
        while (1) {
            if (!(setwd2[LA(1)] & 0x2))
                break;
            if (LA(1) == 45) {
                zzmatch(45);
                _t21 = (ANTLRTokenPtr)LT(1);
                (new AST(_t21))->subchild(_root, &_sibling, &_tail);
                consume();
                zzmatch(12);
                _t22 = (ANTLRTokenPtr)LT(1);
                (new AST(_t22))->subchild(_root, &_sibling, &_tail);
                consume();
                zzmatch(30);
                _t23 = (ANTLRTokenPtr)LT(1);
                (new AST(_t23))->subchild(_root, &_sibling, &_tail);
                output = _t23;
                CYString s(output->getText());
                s.remove(0);
                s.remove(s.length() - 1);
                to.SetOutput(s);
                consume();
            } else if (LA(1) == 46) {
                zzmatch(46);
                _t21 = (ANTLRTokenPtr)LT(1);
                (new AST(_t21))->subchild(_root, &_sibling, &_tail);
                consume();
                zzmatch(12);
                _t22 = (ANTLRTokenPtr)LT(1);
                (new AST(_t22))->subchild(_root, &_sibling, &_tail);
                consume();
                zzmatch(30);
                _t23 = (ANTLRTokenPtr)LT(1);
                (new AST(_t23))->subchild(_root, &_sibling, &_tail);
                data = _t23;
                CYString s(data->getText());
                s.remove(0);
                s.remove(s.length() - 1);
                to.AddDataFile(s);
                consume();
            } else if (LA(1) == 47) {
                zzmatch(47);
                _t21 = (ANTLRTokenPtr)LT(1);
                (new AST(_t21))->subchild(_root, &_sibling, &_tail);
                consume();
                zzmatch(12);
                _t22 = (ANTLRTokenPtr)LT(1);
                (new AST(_t22))->subchild(_root, &_sibling, &_tail);
                consume();
                zzmatch(30);
                _t23 = (ANTLRTokenPtr)LT(1);
                (new AST(_t23))->subchild(_root, &_sibling, &_tail);
                script = _t23;
                CYString s(script->getText());
                s.remove(0);
                s.remove(s.length() - 1);
                to.AddScript(s);
                consume();
            }
        }
    }
    return;
fail:
    syn(zzBadTok, "", zzMissSet, zzMissTok, zzErrk);
    resynch(setwd2, 0x4);
}

// FUNCTION v901 0x004043f0
void DataFileParsers::Value_v901_004043f0(ASTBase **_root, GplDataInitializationTable &to, const CYString &set, const CYString &name)
{
    zzRULE;
    ASTBase *_ast = 0, *_sibling = 0, *_tail = 0;
    ANTLRTokenPtr _t11 = 0, word = 0, text = 0, number = 0, real = 0;
    if (LA(1) == 38) {
        zzmatch(38);
        _t11 = (ANTLRTokenPtr)LT(1);
        (new AST(_t11))->subchild(_root, &_sibling, &_tail);
        word = _t11;
        to.FUN_v901_004242d0(set).FUN_v901_00425130(name, CYString(word->getText()));
        consume();
    } else if (LA(1) == 30) {
        zzmatch(30);
        _t11 = (ANTLRTokenPtr)LT(1);
        (new AST(_t11))->subchild(_root, &_sibling, &_tail);
        text = _t11;
        to.FUN_v901_004242d0(set).FUN_v901_00425130(name, CYString(text->getText()));
        consume();
    } else if (LA(1) == 22) {
        zzmatch(22);
        _t11 = (ANTLRTokenPtr)LT(1);
        (new AST(_t11))->subchild(_root, &_sibling, &_tail);
        number = _t11;
        to.FUN_v901_004242d0(set).FUN_v901_00425130(name, CYString(number->getText()));
        consume();
    } else if (LA(1) == 21) {
        zzmatch(21);
        _t11 = (ANTLRTokenPtr)LT(1);
        (new AST(_t11))->subchild(_root, &_sibling, &_tail);
        real = _t11;
        to.FUN_v901_004242d0(set).FUN_v901_00425130(name, CYString(real->getText()));
        consume();
    } else if (setwd1[LA(1)] & 0x40) {
        _ast = 0;
        Bool_v901_00403810(&_ast, to, set, name);
        if (_tail == 0)
            _sibling = _ast;
        else
            _tail->setRight(_ast);
        ASTBase::link(_root, &_sibling, &_tail);
    } else {
        FAIL(1, err2, &zzMissSet, &zzMissText, &zzBadTok, &zzBadText, &zzErrk);
        goto fail;
    }
    return;
fail:
    syn(zzBadTok, "", zzMissSet, zzMissTok, zzErrk);
    resynch(setwd1, 0x80);
}

// FUNCTION v901 0x004049e0
void DataFileParsers::Field_v901_004049e0(ASTBase **_root, GplDataInitializationTable &to, const CYString &set)
{
    zzRULE;
    ASTBase *_ast = 0, *_sibling = 0, *_tail = 0;
    ANTLRTokenPtr _t11 = 0, _t12 = 0, _t14 = 0, n = 0;
    zzmatch(17);
    _t11 = (ANTLRTokenPtr)LT(1);
    (new AST(_t11))->subchild(_root, &_sibling, &_tail);
    consume();
    zzmatch(38);
    _t12 = (ANTLRTokenPtr)LT(1);
    (new AST(_t12))->subchild(_root, &_sibling, &_tail);
    n = _t12;
    consume();
    _ast = 0;
    Value_v901_004043f0(&_ast, to, set, CYString(n->getText()));
    if (_tail == 0)
        _sibling = _ast;
    else
        _tail->setRight(_ast);
    ASTBase::link(_root, &_sibling, &_tail);
    zzmatch(18);
    _t14 = (ANTLRTokenPtr)LT(1);
    (new AST(_t14))->subchild(_root, &_sibling, &_tail);
    consume();
    return;
fail:
    syn(zzBadTok, "", zzMissSet, zzMissTok, zzErrk);
    resynch(setwd1, 0x20);
}

// FUNCTION v901 0x00404d60
void DataFileParsers::Fields_v901_00404d60(ASTBase **_root, GplDataInitializationTable &to, const CYString &set)
{
    zzRULE;
    ASTBase *_ast = 0, *_sibling = 0, *_tail = 0;
    ANTLRTokenPtr _t11 = 0, _t12 = 0, _t14 = 0, n = 0;
    zzmatch(15);
    _t11 = (ANTLRTokenPtr)LT(1);
    (new AST(_t11))->subchild(_root, &_sibling, &_tail);
    consume();
    zzmatch(38);
    _t12 = (ANTLRTokenPtr)LT(1);
    (new AST(_t12))->subchild(_root, &_sibling, &_tail);
    n = _t12;
    to.FUN_v901_004242d0(set).FUN_v901_00421e40(CYString(n->getText()));
    consume();
    while (LA(1) == 17) {
        _ast = 0;
        Field_v901_004049e0(&_ast, to, set);
        if (_tail == 0)
            _sibling = _ast;
        else
            _tail->setRight(_ast);
        ASTBase::link(_root, &_sibling, &_tail);
    }
    zzmatch(16);
    _t14 = (ANTLRTokenPtr)LT(1);
    (new AST(_t14))->subchild(_root, &_sibling, &_tail);
    consume();
    return;
fail:
    syn(zzBadTok, "", zzMissSet, zzMissTok, zzErrk);
    resynch(setwd1, 0x10);
}

// FUNCTION v901 0x00405110
void DataFileParsers::Set_v901_00405110(ASTBase **_root, GplDataInitializationTable &to)
{
    ASTBase *_ast = 0, *_sibling = 0, *_tail = 0;
    CYString name;
    _ast = 0;
    name = Name_v901_004031b0(&_ast);
    if (_tail == 0)
        _sibling = _ast;
    else
        _tail->setRight(_ast);
    ASTBase::link(_root, &_sibling, &_tail);
    if (!to.FUN_v901_00427490(name))
        throw DefaultException("Tried to add multiple copies of %s", name.data());
    _ast = 0;
    Fields_v901_00404d60(&_ast, to, name);
    if (_tail == 0)
        _sibling = _ast;
    else
        _tail->setRight(_ast);
    ASTBase::link(_root, &_sibling, &_tail);
    _ast = 0;
    Pair_v901_00403540(&_ast);
    if (_tail == 0)
        _sibling = _ast;
    else
        _tail->setRight(_ast);
    ASTBase::link(_root, &_sibling, &_tail);
}

// FUNCTION v901 0x004052e0
void DataFileParsers::Data_v901_004052e0(ASTBase **_root, GplDataInitializationTable &to)
{
    ASTBase *_sibling = 0, *_tail = 0;
    do {
        ASTBase *_ast;
        _ast = 0;
        Set_v901_00405110(&_ast, to);
        if (_tail == 0)
            _sibling = _ast;
        else
            _tail->setRight(_ast);
        ASTBase::link(_root, &_sibling, &_tail);
    } while (LA(1) == 13);
}

// AT v901 0x004ace18 ?err2@DataFileParsers@@2PAEA
// AT v901 0x00420c50 ??0DefaultException@@QAA@PBDZZ
// AT v901 0x00420c90 ??1DefaultException@@UAE@XZ
// AT v901 0x0041daf0 ?AddDataFile@GplPathTable@@QAEXABVCYString@@@Z
// AT v901 0x0041dbb0 ?AddScript@GplPathTable@@QAEXABVCYString@@@Z
// AT v901 0x0041c700 ?SetOutput@GplPathTable@@QAEXABVCYString@@@Z
// AT v901 0x004012d0 ?_match@ANTLRParser@@QAEHHPAPADPAHPAPAVANTLRAbstractToken@@PAPAE@Z
// AT v901 0x004ace20 ?err1@DataFileParsers@@2PAEA
// AT v901 0x004ace28 ?setwd1@DataFileParsers@@2PAEA
// AT v901 0x004ace58 ?setwd2@DataFileParsers@@2PAEA
// AT v901 0x00402cc0 ??0DataFileParsers@@QAE@PAVANTLRTokenBuffer@@@Z
// AT v901 0x00402d30 ??4CYString@@QAEAAV0@PBD@Z
// AT v901 0x00402d40 ??0PCCTS_AST@@QAE@XZ
// AT v901 0x00402d50 ??1PCCTS_AST@@UAE@XZ
// AT v901 0x00402d60 ?type@PCCTS_AST@@UAEHXZ
// AT v901 0x00402d70 ?setType@PCCTS_AST@@UAEXH@Z
// AT v901 0x00402d80 ?shallowCopy@PCCTS_AST@@UAEPAV1@XZ
// AT v901 0x00402d90 ?line@PCCTS_AST@@UAEHXZ
// AT v901 0x00402da0 ?setLine@PCCTS_AST@@UAEXH@Z
// AT v901 0x00402db0 ?lisp_action@PCCTS_AST@@UAEXPAX@Z
// AT v901 0x00402dc0 ?v901_60@PCCTS_AST@@UAEXPAV1@@Z
// AT v901 0x00402dd0 ?panic@PCCTS_AST@@UAEXPAD@Z
// AT v901 0x00402e00 ??_GPCCTS_AST@@UAEPAXI@Z
// AT v901 0x00402e20 ??0ASTBase@@QAE@XZ
// AT v901 0x00402e40 ?right@ASTBase@@UAEPAVPCCTS_AST@@XZ
// AT v901 0x00402e50 ?down@ASTBase@@UAEPAVPCCTS_AST@@XZ
// AT v901 0x00402e60 ?setRight@ASTBase@@UAEXPAVPCCTS_AST@@@Z
// AT v901 0x00402e70 ?setDown@ASTBase@@UAEXPAVPCCTS_AST@@@Z
// AT v901 0x00402e80 ??1ASTBase@@UAE@XZ
// AT v901 0x00402e90 ?preorder_action@ASTBase@@UAEXXZ
// AT v901 0x00402ea0 ?preorder_before_action@ASTBase@@UAEXXZ
// AT v901 0x00402eb0 ?preorder_after_action@ASTBase@@UAEXXZ
// AT v901 0x00402ec0 ?v901_60@ASTBase@@UAEXPAVPCCTS_AST@@@Z
// AT v901 0x00402ed0 ??_GASTBase@@UAEPAXI@Z
// AT v901 0x00402ef0 ??0ANTLRTokenPtr@@QAE@PAVANTLRAbstractToken@@@Z
// AT v901 0x00402f10 ??0ANTLRTokenPtr@@QAE@ABV0@@Z
// AT v901 0x00402f30 ??CANTLRTokenPtr@@QBEPAVANTLRAbstractToken@@XZ
// AT v901 0x00402f40 ??0AST@@QAE@VANTLRTokenPtr@@@Z
// AT v901 0x00402fe0 ??0AST@@QAE@ABV0@@Z
// AT v901 0x00403060 ??1AST@@UAE@XZ
// AT v901 0x004030c0 ?type@AST@@UAEHXZ
// AT v901 0x004030d0 ?preorder_action@AST@@UAEXXZ
// AT v901 0x004030f0 ?setType@AST@@UAEXH@Z
// AT v901 0x00403100 ?shallowCopy@AST@@UAEPAVPCCTS_AST@@XZ
// AT v901 0x00403170 ?line@AST@@UAEHXZ
// AT v901 0x00403180 ?setLine@AST@@UAEXH@Z
// AT v901 0x00403190 ??_GAST@@UAEPAXI@Z
// AT v901 0x00402000 ?v901_68@AST@@UAEXH@Z
// AT v901 0x004052a0 ??0DefaultException@@QAE@ABV0@@Z
// AT v901 0x004052c0 ??_GDefaultException@@UAEPAXI@Z
// AT v901 0x004b9130 ?g_v901_004b9130@@3HA
// AT v901 0x00496a08 _kRadiansPerDegree
// AT v901 0x004acea8 __bad_alloc_Message
#endif
