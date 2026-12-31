// The parser of the script language: the rules as the parser generator writes them, the actions as read (the rules' names after their messages, or INFERRED).
// CL_FLAGS 1.5.2.28: /EHsc /Ob1
#include "common/version.h"
#if PROGRAM_OF_9 == 1
#include "gplbcc/first.h"
#include "cglib/CYString.h"
#include "gplbcc/gplparser.h"

// FUNCTION v901 0x00412630
void GplParser::compound_v901_00412630(ASTBase **_root)
{
    zzRULE;
    ASTBase *_ast = 0, *_sibling = 0, *_tail = 0;
    ANTLRTokenPtr _t11 = 0, _t13 = 0;
    zzmatch(34);
    _t11 = (ANTLRTokenPtr)LT(1);
    enterCompoundStatement();
    consume();
    while (set_v901_004ad3d8[LA(1)] & 0x4) {
        _ast = 0;
        statement_v901_00419320(&_ast);
        if (_tail == 0)
            _sibling = _ast;
        else
            _tail->setRight(_ast);
        ASTBase::link(_root, &_sibling, &_tail);
    }
    exitCompoundStatement();
    zzmatch(46);
    _t13 = (ANTLRTokenPtr)LT(1);
    consume();
    return;
fail:
    syn(zzBadTok, "", zzMissSet, zzMissTok, zzErrk);
    resynch(set_v901_004ad3d8, 0x8);
}

// FUNCTION v901 0x00412810
void GplParser::jump_v901_00412810(ASTBase **_root)
{
    zzRULE;
    ASTBase *_ast = 0, *_sibling = 0, *_tail = 0;
    ANTLRTokenPtr _t11 = 0, _t12 = 0, a = 0, b = 0;
    if (LA(1) == 37) {
        zzmatch(37);
        _t11 = (ANTLRTokenPtr)LT(1);
        (new AST(_t11))->subroot(_root, &_sibling, &_tail);
        a = _t11;
        consume();
        zzmatch(75);
        _t12 = (ANTLRTokenPtr)LT(1);
        a->setLine(g_v901_004b9130);
        consume();
    } else if (LA(1) == 35) {
        zzmatch(35);
        _t11 = (ANTLRTokenPtr)LT(1);
        (new AST(_t11))->subroot(_root, &_sibling, &_tail);
        b = _t11;
        consume();
        zzmatch(75);
        _t12 = (ANTLRTokenPtr)LT(1);
        b->setLine(g_v901_004b9130);
        consume();
    } else {
        FAIL(1, err_v901_004ad3c4, &zzMissSet, &zzMissText, &zzBadTok, &zzBadText, &zzErrk);
        goto fail;
    }
    return;
fail:
    syn(zzBadTok, "", zzMissSet, zzMissTok, zzErrk);
    resynch(set_v901_004ad478, 0x1);
}

// FUNCTION v901 0x00412bd0
void GplParser::truth_v901_00412bd0(ASTBase **_root)
{
    zzRULE;
    ASTBase *_ast = 0, *_sibling = 0, *_tail = 0;
    ANTLRTokenPtr a = 0, b = 0;
    {
        ANTLRTokenPtr _t21 = 0;
        if (LA(1) == 79) {
            zzmatch(79);
            _t21 = (ANTLRTokenPtr)LT(1);
            (new AST(_t21))->subchild(_root, &_sibling, &_tail);
            a = _t21;
            a->setLine(g_v901_004b9130);
            consume();
        } else if (LA(1) == 49) {
            zzmatch(49);
            _t21 = (ANTLRTokenPtr)LT(1);
            (new AST(_t21))->subchild(_root, &_sibling, &_tail);
            b = _t21;
            b->setLine(g_v901_004b9130);
            consume();
        } else {
            FAIL(1, err_v901_004ad694, &zzMissSet, &zzMissText, &zzBadTok, &zzBadText, &zzErrk);
            goto fail;
        }
    }
    return;
fail:
    syn(zzBadTok, "", zzMissSet, zzMissTok, zzErrk);
    resynch(set_v901_004ad6c0, 0x2);
}

// FUNCTION v901 0x00412ee0
void GplParser::number_v901_00412ee0(ASTBase **_root)
{
    zzRULE;
    ASTBase *_ast = 0, *_sibling = 0, *_tail = 0;
    ANTLRTokenPtr _t11 = 0, a = 0, b = 0;
    if (LA(1) == 56) {
        zzmatch(56);
        _t11 = (ANTLRTokenPtr)LT(1);
        (new AST(_t11))->subchild(_root, &_sibling, &_tail);
        a = _t11;
        a->setLine(g_v901_004b9130);
        consume();
    } else if (LA(1) == 50) {
        zzmatch(50);
        _t11 = (ANTLRTokenPtr)LT(1);
        (new AST(_t11))->subchild(_root, &_sibling, &_tail);
        b = _t11;
        b->setLine(g_v901_004b9130);
        consume();
    } else {
        FAIL(1, err_v901_004ad6a8, &zzMissSet, &zzMissText, &zzBadTok, &zzBadText, &zzErrk);
        goto fail;
    }
    return;
fail:
    syn(zzBadTok, "", zzMissSet, zzMissTok, zzErrk);
    resynch(set_v901_004ad6c0, 0x4);
}

// (FITTED: that it stands between the rules; the program has it here.)
// FUNCTION v901 0x004131e0
AST::AST(int type, const CYString &text, int line)
{
    m_18 = type;
    m_0c = text;
    m_1c = line;
}

// FUNCTION v901 0x00413260
void GplParser::declarationIdentifier_v901_00413260(ASTBase **_root)
{
    zzRULE;
    ASTBase *_ast = 0, *_sibling = 0, *_tail = 0;
    ANTLRTokenPtr _t11 = 0, id = 0;
    enterDeclarationIdentifier();
    zzmatch(107);
    _t11 = (ANTLRTokenPtr)LT(1);
    id = _t11;
    (*_root) = new AST(9, CYString(id->getText()), g_v901_004b9130);
    {
        CYString name(id->getText());
        SetName_v901_9c(name);
    }
    consume();
    exitDeclarationIdentifier();
    return;
fail:
    syn(zzBadTok, "", zzMissSet, zzMissTok, zzErrk);
    resynch(set_v901_004ad270, 0x20);
}

// FUNCTION v901 0x00413450
void GplParser::functionBody_v901_00413450(ASTBase **_root)
{
    zzRULE;
    ASTBase *_ast = 0, *_sibling = 0, *_tail = 0;
    (*_root) = new AST(14, CYString("FunctionBody"), g_v901_004b9130);
    _ast = 0;
    compound_v901_00412630(&_ast);
    if (_tail == 0)
        _sibling = _ast;
    else
        _tail->setRight(_ast);
    ASTBase::link(_root, &_sibling, &_tail);
}

// FUNCTION v901 0x00413550
void GplParser::typeSpecifier_v901_00413550(ASTBase **_root)
{
    zzRULE;
    ASTBase *_ast = 0, *_sibling = 0, *_tail = 0;
    ANTLRTokenPtr a = 0, b = 0, c = 0, d = 0, e = 0, f = 0, g = 0, h = 0;
    enterTypeSpecifier();
    {
        ANTLRTokenPtr _t21 = 0;
        if (LA(1) == 94) {
            zzmatch(94);
            _t21 = (ANTLRTokenPtr)LT(1);
            (new AST(_t21))->subchild(_root, &_sibling, &_tail);
            a = _t21;
            SetType_v901_a0(1);
            a->setLine(g_v901_004b9130);
            consume();
        } else if (LA(1) == 95) {
            zzmatch(95);
            _t21 = (ANTLRTokenPtr)LT(1);
            (new AST(_t21))->subchild(_root, &_sibling, &_tail);
            b = _t21;
            SetType_v901_a0(2);
            b->setLine(g_v901_004b9130);
            consume();
        } else if (LA(1) == 96) {
            zzmatch(96);
            _t21 = (ANTLRTokenPtr)LT(1);
            (new AST(_t21))->subchild(_root, &_sibling, &_tail);
            c = _t21;
            SetType_v901_a0(6);
            c->setLine(g_v901_004b9130);
            consume();
        } else if (LA(1) == 97) {
            zzmatch(97);
            _t21 = (ANTLRTokenPtr)LT(1);
            (new AST(_t21))->subchild(_root, &_sibling, &_tail);
            d = _t21;
            SetType_v901_a0(7);
            d->setLine(g_v901_004b9130);
            consume();
        } else if (LA(1) == 98) {
            zzmatch(98);
            _t21 = (ANTLRTokenPtr)LT(1);
            (new AST(_t21))->subchild(_root, &_sibling, &_tail);
            e = _t21;
            SetType_v901_a0(3);
            e->setLine(g_v901_004b9130);
            consume();
        } else if (LA(1) == 93) {
            zzmatch(93);
            _t21 = (ANTLRTokenPtr)LT(1);
            (new AST(_t21))->subchild(_root, &_sibling, &_tail);
            f = _t21;
            SetType_v901_a0(4);
            f->setLine(g_v901_004b9130);
            consume();
        } else if (LA(1) == 92) {
            zzmatch(92);
            _t21 = (ANTLRTokenPtr)LT(1);
            (new AST(_t21))->subchild(_root, &_sibling, &_tail);
            g = _t21;
            SetType_v901_a0(5);
            g->setLine(g_v901_004b9130);
            consume();
        } else if (LA(1) == 52) {
            zzmatch(52);
            _t21 = (ANTLRTokenPtr)LT(1);
            (new AST(_t21))->subchild(_root, &_sibling, &_tail);
            h = _t21;
            SetType_v901_a0(8);
            h->setLine(g_v901_004b9130);
            consume();
        } else {
            FAIL(1, err_v901_004ad2fc, &zzMissSet, &zzMissText, &zzBadTok, &zzBadText, &zzErrk);
            goto fail;
        }
    }
    (*_root) = ASTBase::tmake(new AST(12, CYString("TypeSpecifier"), g_v901_004b9130), (*_root), 0);
    exitTypeSpecifier();
    return;
fail:
    syn(zzBadTok, "", zzMissSet, zzMissTok, zzErrk);
    resynch(set_v901_004ad310, 0x20);
}

// FUNCTION v901 0x00413f50
void GplParser::primary_v901_00413f50(ASTBase **_root)
{
    zzRULE;
    ASTBase *_ast = 0, *_sibling = 0, *_tail = 0;
    ANTLRTokenPtr _t11 = 0, _t12 = 0, a = 0, b = 0, c = 0, d = 0;
    if (LA(1) == 101) {
        zzmatch(101);
        _t11 = (ANTLRTokenPtr)LT(1);
        (new AST(_t11))->subchild(_root, &_sibling, &_tail);
        a = _t11;
        a->setLine(g_v901_004b9130);
        consume();
    } else if (set_v901_004ad608[LA(1)] & 0x40) {
        _ast = 0;
        number_v901_00412ee0(&_ast);
        if (_tail == 0)
            _sibling = _ast;
        else
            _tail->setRight(_ast);
        ASTBase::link(_root, &_sibling, &_tail);
    } else if (set_v901_004ad608[LA(1)] & 0x80) {
        _ast = 0;
        truth_v901_00412bd0(&_ast);
        if (_tail == 0)
            _sibling = _ast;
        else
            _tail->setRight(_ast);
        ASTBase::link(_root, &_sibling, &_tail);
    } else if (LA(1) == 60) {
        zzmatch(60);
        _t11 = (ANTLRTokenPtr)LT(1);
        consume();
        _ast = 0;
        expression_v901_00418330(&_ast);
        if (_tail == 0)
            _sibling = _ast;
        else
            _tail->setRight(_ast);
        ASTBase::link(_root, &_sibling, &_tail);
        zzmatch(72);
        _t12 = (ANTLRTokenPtr)LT(1);
        consume();
    } else if (LA(1) == 107) {
        zzmatch(107);
        _t11 = (ANTLRTokenPtr)LT(1);
        (new AST(_t11))->subchild(_root, &_sibling, &_tail);
        b = _t11;
        (*_root) = new AST(16, CYString(b->getText()), g_v901_004b9130);
        consume();
    } else if (LA(1) == 27) {
        zzmatch(27);
        _t11 = (ANTLRTokenPtr)LT(1);
        (new AST(_t11))->subchild(_root, &_sibling, &_tail);
        c = _t11;
        c->setLine(g_v901_004b9130);
        consume();
    } else if (LA(1) == 28) {
        zzmatch(28);
        _t11 = (ANTLRTokenPtr)LT(1);
        (new AST(_t11))->subchild(_root, &_sibling, &_tail);
        d = _t11;
        d->setLine(g_v901_004b9130);
        consume();
    } else {
        FAIL(1, err_v901_004ad5f4, &zzMissSet, &zzMissText, &zzBadTok, &zzBadText, &zzErrk);
        goto fail;
    }
    return;
fail:
    syn(zzBadTok, "", zzMissSet, zzMissTok, zzErrk);
    resynch(set_v901_004ad6c0, 0x1);
}

// FUNCTION v901 0x00414630
void GplParser::declaration_v901_00414630(ASTBase **_root)
{
    zzRULE;
    ASTBase *_ast = 0, *_sibling = 0, *_tail = 0;
    enterDeclaration();
    (*_root) = new AST(6, CYString("Declaration"), g_v901_004b9130);
    _ast = 0;
    typeSpecifier_v901_00413550(&_ast);
    if (_tail == 0)
        _sibling = _ast;
    else
        _tail->setRight(_ast);
    ASTBase::link(_root, &_sibling, &_tail);
    _ast = 0;
    declarationIdentifier_v901_00413260(&_ast);
    if (_tail == 0)
        _sibling = _ast;
    else
        _tail->setRight(_ast);
    ASTBase::link(_root, &_sibling, &_tail);
    exitDeclaration();
}

// FUNCTION v901 0x00414780
void GplParser::compoundDeclaration_v901_00414780(ASTBase **_root)
{
    zzRULE;
    ASTBase *_ast = 0, *_sibling = 0, *_tail = 0;
    enterCompoundDeclaration();
    (*_root) = new AST(7, CYString("CompoundDeclaration"), g_v901_004b9130);
    _ast = 0;
    typeSpecifier_v901_00413550(&_ast);
    if (_tail == 0)
        _sibling = _ast;
    else
        _tail->setRight(_ast);
    ASTBase::link(_root, &_sibling, &_tail);
    _ast = 0;
    declarationIdentifier_v901_00413260(&_ast);
    if (_tail == 0)
        _sibling = _ast;
    else
        _tail->setRight(_ast);
    ASTBase::link(_root, &_sibling, &_tail);
    {
        ANTLRTokenPtr _t21 = 0;
        while (LA(1) == 36) {
            zzmatch(36);
            _t21 = (ANTLRTokenPtr)LT(1);
            consume();
            _ast = 0;
            declarationIdentifier_v901_00413260(&_ast);
            if (_tail == 0)
                _sibling = _ast;
            else
                _tail->setRight(_ast);
            ASTBase::link(_root, &_sibling, &_tail);
        }
    }
    exitCompoundDeclaration();
    return;
fail:
    syn(zzBadTok, "", zzMissSet, zzMissTok, zzErrk);
    resynch(set_v901_004ad270, 0x40);
}

// FUNCTION v901 0x004149f0
void GplParser::declarationBlock_v901_004149f0(ASTBase **_root)
{
    zzRULE;
    ASTBase *_ast = 0, *_sibling = 0, *_tail = 0;
    ANTLRTokenPtr _t11 = 0;
    enterDeclarationBlock();
    zzmatch(38);
    _t11 = (ANTLRTokenPtr)LT(1);
    (*_root) = new AST(8, CYString("DeclarationBlock"), g_v901_004b9130);
    consume();
    if (set_v901_004ad270[LA(1)] & 0x80) {
        {
            ANTLRTokenPtr _t31 = 0;
            do {
                _ast = 0;
                compoundDeclaration_v901_00414780(&_ast);
                if (_tail == 0)
                    _sibling = _ast;
                else
                    _tail->setRight(_ast);
                ASTBase::link(_root, &_sibling, &_tail);
                zzmatch(75);
                _t31 = (ANTLRTokenPtr)LT(1);
                consume();
            } while (set_v901_004ad310[LA(1)] & 0x1);
        }
    }
    exitDeclarationBlock();
    return;
fail:
    syn(zzBadTok, "", zzMissSet, zzMissTok, zzErrk);
    resynch(set_v901_004ad310, 0x2);
}

// FUNCTION v901 0x00414c70
void GplParser::parameterList_v901_00414c70(ASTBase **_root)
{
    zzRULE;
    ASTBase *_ast = 0, *_sibling = 0, *_tail = 0;
    ANTLRTokenPtr _t11 = 0, _t13 = 0;
    enterParameterList();
    (*_root) = new AST(10, CYString("Parameters"), g_v901_004b9130);
    zzmatch(60);
    _t11 = (ANTLRTokenPtr)LT(1);
    consume();
    if (set_v901_004ad310[LA(1)] & 0x8) {
        _ast = 0;
        declaration_v901_00414630(&_ast);
        if (_tail == 0)
            _sibling = _ast;
        else
            _tail->setRight(_ast);
        ASTBase::link(_root, &_sibling, &_tail);
        {
            ANTLRTokenPtr _t31 = 0;
            while (LA(1) == 36) {
                zzmatch(36);
                _t31 = (ANTLRTokenPtr)LT(1);
                consume();
                _ast = 0;
                declaration_v901_00414630(&_ast);
                if (_tail == 0)
                    _sibling = _ast;
                else
                    _tail->setRight(_ast);
                ASTBase::link(_root, &_sibling, &_tail);
            }
        }
    }
    zzmatch(72);
    _t13 = (ANTLRTokenPtr)LT(1);
    exitParameterList();
    consume();
    return;
fail:
    syn(zzBadTok, "", zzMissSet, zzMissTok, zzErrk);
    resynch(set_v901_004ad310, 0x10);
}

// FUNCTION v901 0x00414fa0
void GplParser::attribute_v901_00414fa0(ASTBase **_root)
{
    zzRULE;
    ASTBase *_ast = 0, *_sibling = 0, *_tail = 0;
    ANTLRTokenPtr a = 0;
    _ast = 0;
    primary_v901_00413f50(&_ast);
    if (_tail == 0)
        _sibling = _ast;
    else
        _tail->setRight(_ast);
    ASTBase::link(_root, &_sibling, &_tail);
    {
        ANTLRTokenPtr _t21 = 0;
        while (LA(1) == 33) {
            zzmatch(33);
            _t21 = (ANTLRTokenPtr)LT(1);
            (new AST(_t21))->subroot(_root, &_sibling, &_tail);
            a = _t21;
            a->setLine(g_v901_004b9130);
            consume();
            _ast = 0;
            primary_v901_00413f50(&_ast);
            if (_tail == 0)
                _sibling = _ast;
            else
                _tail->setRight(_ast);
            ASTBase::link(_root, &_sibling, &_tail);
        }
    }
    return;
fail:
    syn(zzBadTok, "", zzMissSet, zzMissTok, zzErrk);
    resynch(set_v901_004ad608, 0x20);
}

// FUNCTION v901 0x004151f0
void GplParser::prototype_v901_004151f0(ASTBase **_root)
{
    zzRULE;
    ASTBase *_ast = 0, *_sibling = 0, *_tail = 0;
    ANTLRTokenPtr _t11 = 0, _t12 = 0, id = 0, p = 0, d = 0, b = 0;
    AST *p_ast = 0, *d_ast = 0, *b_ast = 0;
    enterPrototype();
    zzmatch(68);
    _t11 = (ANTLRTokenPtr)LT(1);
    consume();
    zzmatch(107);
    _t12 = (ANTLRTokenPtr)LT(1);
    id = _t12;
    {
        CYString name(id->getText());
        SetName_v901_9c(name);
    }
    consume();
    _ast = 0;
    parameterList_v901_00414c70(&_ast);
    p_ast = (AST *)_ast;
    _ast = 0;
    declarationBlock_v901_004149f0(&_ast);
    d_ast = (AST *)_ast;
    _ast = 0;
    functionBody_v901_00413450(&_ast);
    b_ast = (AST *)_ast;
    (*_root) = ASTBase::tmake(new AST(5, CYString(id->getText()), g_v901_004b9130), p_ast, d_ast, b_ast, 0);
    exitPrototype();
    return;
fail:
    syn(zzBadTok, "", zzMissSet, zzMissTok, zzErrk);
    resynch(set_v901_004ad270, 0x4);
}

// FUNCTION v901 0x00415510
void GplParser::function_v901_00415510(ASTBase **_root)
{
    zzRULE;
    ASTBase *_ast = 0, *_sibling = 0, *_tail = 0;
    ANTLRTokenPtr _t11 = 0, _t12 = 0, id = 0, p = 0, r = 0, d = 0, b = 0;
    AST *p_ast = 0, *r_ast = 0, *d_ast = 0, *b_ast = 0;
    int line;
    enterFunction();
    zzmatch(52);
    _t11 = (ANTLRTokenPtr)LT(1);
    line = g_v901_004b9130;
    consume();
    zzmatch(107);
    _t12 = (ANTLRTokenPtr)LT(1);
    id = _t12;
    {
        CYString name(id->getText());
        SetName_v901_9c(name);
    }
    SetType_v901_a0(0);
    consume();
    _ast = 0;
    parameterList_v901_00414c70(&_ast);
    p_ast = (AST *)_ast;
    {
        ANTLRTokenPtr _t21 = 0;
        if (LA(1) == 57) {
            zzmatch(57);
            _t21 = (ANTLRTokenPtr)LT(1);
            consume();
            _ast = 0;
            typeSpecifier_v901_00413550(&_ast);
            r_ast = (AST *)_ast;
        }
    }
    _ast = 0;
    declarationBlock_v901_004149f0(&_ast);
    d_ast = (AST *)_ast;
    _ast = 0;
    functionBody_v901_00413450(&_ast);
    b_ast = (AST *)_ast;
    (*_root) = r_ast != 0
        ? ASTBase::tmake(new AST(4, CYString(id->getText()), line), ASTBase::tmake(new AST(15, CYString("ReturnType"), line), r_ast, 0), p_ast, d_ast, b_ast, 0)
        : ASTBase::tmake(new AST(4, CYString(id->getText()), line), ASTBase::tmake(new AST(15, CYString("ReturnType"), line), new AST(13, CYString("NullTypeSpec"), line), 0), p_ast, d_ast, b_ast, 0);
    exitFunction();
    return;
fail:
    syn(zzBadTok, "", zzMissSet, zzMissTok, zzErrk);
    resynch(set_v901_004ad270, 0x8);
}

// FUNCTION v901 0x00415b90
void GplParser::call_v901_00415b90(ASTBase **_root)
{
    zzRULE;
    ASTBase *_ast = 0, *_sibling = 0, *_tail = 0;
    ANTLRTokenPtr a = 0, b = 0, c = 0;
    _ast = 0;
    attribute_v901_00414fa0(&_ast);
    if (_tail == 0)
        _sibling = _ast;
    else
        _tail->setRight(_ast);
    ASTBase::link(_root, &_sibling, &_tail);
    {
        ANTLRTokenPtr _t21 = 0, _t22 = 0;
        if (LA(1) == 60) {
            zzmatch(60);
            _t21 = (ANTLRTokenPtr)LT(1);
            (new AST(_t21))->subroot(_root, &_sibling, &_tail);
            a = _t21;
            a->setLine(g_v901_004b9130);
            consume();
            if (set_v901_004ad608[LA(1)] & 0x8) {
                _ast = 0;
                expressionList_v901_00418430(&_ast);
                if (_tail == 0)
                    _sibling = _ast;
                else
                    _tail->setRight(_ast);
                ASTBase::link(_root, &_sibling, &_tail);
            }
            zzmatch(72);
            _t22 = (ANTLRTokenPtr)LT(1);
            consume();
        } else if (LA(1) == 82) {
            zzmatch(82);
            _t21 = (ANTLRTokenPtr)LT(1);
            (new AST(_t21))->subroot(_root, &_sibling, &_tail);
            b = _t21;
            b->setLine(g_v901_004b9130);
            consume();
        } else if (LA(1) == 84) {
            zzmatch(84);
            _t21 = (ANTLRTokenPtr)LT(1);
            (new AST(_t21))->subroot(_root, &_sibling, &_tail);
            c = _t21;
            c->setLine(g_v901_004b9130);
            consume();
        }
    }
    return;
fail:
    syn(zzBadTok, "", zzMissSet, zzMissTok, zzErrk);
    resynch(set_v901_004ad608, 0x10);
}

// FUNCTION v901 0x00416080
void GplParser::unary_v901_00416080(ASTBase **_root)
{
    zzRULE;
    ASTBase *_ast = 0, *_sibling = 0, *_tail = 0;
    if (set_v901_004ad608[LA(1)] & 0x2) {
        {
            ANTLRTokenPtr _t31 = 0;
            if (LA(1) == 85) {
                zzmatch(85);
                _t31 = (ANTLRTokenPtr)LT(1);
                (*_root) = ASTBase::tmake(new AST(25, CYString("-"), g_v901_004b9130), (*_root), 0);
                consume();
            } else if (LA(1) == 83) {
                zzmatch(83);
                _t31 = (ANTLRTokenPtr)LT(1);
                (*_root) = ASTBase::tmake(new AST(26, CYString("-"), g_v901_004b9130), (*_root), 0);
                consume();
            } else {
                FAIL(1, err_v901_004ad554, &zzMissSet, &zzMissText, &zzBadTok, &zzBadText, &zzErrk);
                goto fail;
            }
        }
    }
    _ast = 0;
    call_v901_00415b90(&_ast);
    if (_tail == 0)
        _sibling = _ast;
    else
        _tail->setRight(_ast);
    ASTBase::link(_root, &_sibling, &_tail);
    return;
fail:
    syn(zzBadTok, "", zzMissSet, zzMissTok, zzErrk);
    resynch(set_v901_004ad608, 0x4);
}

// FUNCTION v901 0x004163a0
void GplParser::multiply_v901_004163a0(ASTBase **_root)
{
    zzRULE;
    ASTBase *_ast = 0, *_sibling = 0, *_tail = 0;
    ANTLRTokenPtr a = 0, b = 0, c = 0;
    _ast = 0;
    unary_v901_00416080(&_ast);
    if (_tail == 0)
        _sibling = _ast;
    else
        _tail->setRight(_ast);
    ASTBase::link(_root, &_sibling, &_tail);
    while (set_v901_004ad568[LA(1)] & 0x80) {
        {
            ANTLRTokenPtr _t31 = 0;
            if (LA(1) == 86) {
                zzmatch(86);
                _t31 = (ANTLRTokenPtr)LT(1);
                (new AST(_t31))->subroot(_root, &_sibling, &_tail);
                a = _t31;
                a->setLine(g_v901_004b9130);
                consume();
            } else if (LA(1) == 87) {
                zzmatch(87);
                _t31 = (ANTLRTokenPtr)LT(1);
                (new AST(_t31))->subroot(_root, &_sibling, &_tail);
                b = _t31;
                b->setLine(g_v901_004b9130);
                consume();
            } else if (LA(1) == 88) {
                zzmatch(88);
                _t31 = (ANTLRTokenPtr)LT(1);
                (new AST(_t31))->subroot(_root, &_sibling, &_tail);
                c = _t31;
                c->setLine(g_v901_004b9130);
                consume();
            } else {
                FAIL(1, err_v901_004ad540, &zzMissSet, &zzMissText, &zzBadTok, &zzBadText, &zzErrk);
                goto fail;
            }
        }
        _ast = 0;
        unary_v901_00416080(&_ast);
        if (_tail == 0)
            _sibling = _ast;
        else
            _tail->setRight(_ast);
        ASTBase::link(_root, &_sibling, &_tail);
    }
    return;
fail:
    syn(zzBadTok, "", zzMissSet, zzMissTok, zzErrk);
    resynch(set_v901_004ad608, 0x1);
}

// FUNCTION v901 0x00416840
void GplParser::add_v901_00416840(ASTBase **_root)
{
    zzRULE;
    ASTBase *_ast = 0, *_sibling = 0, *_tail = 0;
    ANTLRTokenPtr a = 0, b = 0;
    _ast = 0;
    multiply_v901_004163a0(&_ast);
    if (_tail == 0)
        _sibling = _ast;
    else
        _tail->setRight(_ast);
    ASTBase::link(_root, &_sibling, &_tail);
    while (set_v901_004ad568[LA(1)] & 0x20) {
        {
            ANTLRTokenPtr _t31 = 0;
            if (LA(1) == 83) {
                zzmatch(83);
                _t31 = (ANTLRTokenPtr)LT(1);
                (new AST(_t31))->subroot(_root, &_sibling, &_tail);
                a = _t31;
                a->setLine(g_v901_004b9130);
                consume();
            } else if (LA(1) == 85) {
                zzmatch(85);
                _t31 = (ANTLRTokenPtr)LT(1);
                (new AST(_t31))->subroot(_root, &_sibling, &_tail);
                b = _t31;
                b->setLine(g_v901_004b9130);
                consume();
            } else {
                FAIL(1, err_v901_004ad52c, &zzMissSet, &zzMissText, &zzBadTok, &zzBadText, &zzErrk);
                goto fail;
            }
        }
        _ast = 0;
        multiply_v901_004163a0(&_ast);
        if (_tail == 0)
            _sibling = _ast;
        else
            _tail->setRight(_ast);
        ASTBase::link(_root, &_sibling, &_tail);
    }
    return;
fail:
    syn(zzBadTok, "", zzMissSet, zzMissTok, zzErrk);
    resynch(set_v901_004ad568, 0x40);
}

// FUNCTION v901 0x00416bf0
void GplParser::compare_v901_00416bf0(ASTBase **_root)
{
    zzRULE;
    ASTBase *_ast = 0, *_sibling = 0, *_tail = 0;
    ANTLRTokenPtr a = 0, b = 0, c = 0, d = 0;
    _ast = 0;
    add_v901_00416840(&_ast);
    if (_tail == 0)
        _sibling = _ast;
    else
        _tail->setRight(_ast);
    ASTBase::link(_root, &_sibling, &_tail);
    while (set_v901_004ad568[LA(1)] & 0x8) {
        {
            ANTLRTokenPtr _t31 = 0;
            if (LA(1) == 59) {
                zzmatch(59);
                _t31 = (ANTLRTokenPtr)LT(1);
                (new AST(_t31))->subroot(_root, &_sibling, &_tail);
                a = _t31;
                a->setLine(g_v901_004b9130);
                consume();
            } else if (LA(1) == 53) {
                zzmatch(53);
                _t31 = (ANTLRTokenPtr)LT(1);
                (new AST(_t31))->subroot(_root, &_sibling, &_tail);
                b = _t31;
                b->setLine(g_v901_004b9130);
                consume();
            } else if (LA(1) == 91) {
                zzmatch(91);
                _t31 = (ANTLRTokenPtr)LT(1);
                (new AST(_t31))->subroot(_root, &_sibling, &_tail);
                c = _t31;
                c->setLine(g_v901_004b9130);
                consume();
            } else if (LA(1) == 90) {
                zzmatch(90);
                _t31 = (ANTLRTokenPtr)LT(1);
                (new AST(_t31))->subroot(_root, &_sibling, &_tail);
                d = _t31;
                d->setLine(g_v901_004b9130);
                consume();
            } else {
                FAIL(1, err_v901_004ad518, &zzMissSet, &zzMissText, &zzBadTok, &zzBadText, &zzErrk);
                goto fail;
            }
        }
        _ast = 0;
        add_v901_00416840(&_ast);
        if (_tail == 0)
            _sibling = _ast;
        else
            _tail->setRight(_ast);
        ASTBase::link(_root, &_sibling, &_tail);
    }
    return;
fail:
    syn(zzBadTok, "", zzMissSet, zzMissTok, zzErrk);
    resynch(set_v901_004ad568, 0x10);
}

// FUNCTION v901 0x004171a0
void GplParser::equal_v901_004171a0(ASTBase **_root)
{
    zzRULE;
    ASTBase *_ast = 0, *_sibling = 0, *_tail = 0;
    ANTLRTokenPtr a = 0, b = 0;
    _ast = 0;
    compare_v901_00416bf0(&_ast);
    if (_tail == 0)
        _sibling = _ast;
    else
        _tail->setRight(_ast);
    ASTBase::link(_root, &_sibling, &_tail);
    while (set_v901_004ad568[LA(1)] & 0x2) {
        {
            ANTLRTokenPtr _t31 = 0;
            if (LA(1) == 64) {
                zzmatch(64);
                _t31 = (ANTLRTokenPtr)LT(1);
                (new AST(_t31))->subroot(_root, &_sibling, &_tail);
                a = _t31;
                a->setLine(g_v901_004b9130);
                consume();
            } else if (LA(1) == 47) {
                zzmatch(47);
                _t31 = (ANTLRTokenPtr)LT(1);
                (new AST(_t31))->subroot(_root, &_sibling, &_tail);
                b = _t31;
                b->setLine(g_v901_004b9130);
                consume();
            } else {
                FAIL(1, err_v901_004ad504, &zzMissSet, &zzMissText, &zzBadTok, &zzBadText, &zzErrk);
                goto fail;
            }
        }
        _ast = 0;
        compare_v901_00416bf0(&_ast);
        if (_tail == 0)
            _sibling = _ast;
        else
            _tail->setRight(_ast);
        ASTBase::link(_root, &_sibling, &_tail);
    }
    return;
fail:
    syn(zzBadTok, "", zzMissSet, zzMissTok, zzErrk);
    resynch(set_v901_004ad568, 0x4);
}

// FUNCTION v901 0x00417550
void GplParser::and_v901_00417550(ASTBase **_root)
{
    zzRULE;
    ASTBase *_ast = 0, *_sibling = 0, *_tail = 0;
    ANTLRTokenPtr a = 0;
    _ast = 0;
    equal_v901_004171a0(&_ast);
    if (_tail == 0)
        _sibling = _ast;
    else
        _tail->setRight(_ast);
    ASTBase::link(_root, &_sibling, &_tail);
    {
        ANTLRTokenPtr _t21 = 0;
        while (LA(1) == 32) {
            zzmatch(32);
            _t21 = (ANTLRTokenPtr)LT(1);
            (new AST(_t21))->subroot(_root, &_sibling, &_tail);
            a = _t21;
            a->setLine(g_v901_004b9130);
            consume();
            _ast = 0;
            equal_v901_004171a0(&_ast);
            if (_tail == 0)
                _sibling = _ast;
            else
                _tail->setRight(_ast);
            ASTBase::link(_root, &_sibling, &_tail);
        }
    }
    return;
fail:
    syn(zzBadTok, "", zzMissSet, zzMissTok, zzErrk);
    resynch(set_v901_004ad568, 0x1);
}

// FUNCTION v901 0x004177a0
void GplParser::or_v901_004177a0(ASTBase **_root)
{
    zzRULE;
    ASTBase *_ast = 0, *_sibling = 0, *_tail = 0;
    ANTLRTokenPtr a = 0;
    _ast = 0;
    and_v901_00417550(&_ast);
    if (_tail == 0)
        _sibling = _ast;
    else
        _tail->setRight(_ast);
    ASTBase::link(_root, &_sibling, &_tail);
    {
        ANTLRTokenPtr _t21 = 0;
        while (LA(1) == 66) {
            zzmatch(66);
            _t21 = (ANTLRTokenPtr)LT(1);
            (new AST(_t21))->subroot(_root, &_sibling, &_tail);
            a = _t21;
            consume();
            _ast = 0;
            and_v901_00417550(&_ast);
            if (_tail == 0)
                _sibling = _ast;
            else
                _tail->setRight(_ast);
            ASTBase::link(_root, &_sibling, &_tail);
            a->setLine(g_v901_004b9130);
        }
    }
    return;
fail:
    syn(zzBadTok, "", zzMissSet, zzMissTok, zzErrk);
    resynch(set_v901_004ad478, 0x80);
}

// FUNCTION v901 0x00417a00
void GplParser::assign_v901_00417a00(ASTBase **_root)
{
    zzRULE;
    ASTBase *_ast = 0, *_sibling = 0, *_tail = 0;
    ANTLRTokenPtr a = 0, b = 0, c = 0, d = 0, e = 0, f = 0, g = 0;
    _ast = 0;
    or_v901_004177a0(&_ast);
    if (_tail == 0)
        _sibling = _ast;
    else
        _tail->setRight(_ast);
    ASTBase::link(_root, &_sibling, &_tail);
    if (set_v901_004ad478[LA(1)] & 0x20) {
        {
            ANTLRTokenPtr _t31 = 0;
            if (LA(1) == 62) {
                zzmatch(62);
                _t31 = (ANTLRTokenPtr)LT(1);
                (new AST(_t31))->subroot(_root, &_sibling, &_tail);
                a = _t31;
                a->setLine(g_v901_004b9130);
                consume();
            } else if (LA(1) == 78) {
                zzmatch(78);
                _t31 = (ANTLRTokenPtr)LT(1);
                (new AST(_t31))->subroot(_root, &_sibling, &_tail);
                b = _t31;
                b->setLine(g_v901_004b9130);
                consume();
            } else if (LA(1) == 40) {
                zzmatch(40);
                _t31 = (ANTLRTokenPtr)LT(1);
                (new AST(_t31))->subroot(_root, &_sibling, &_tail);
                c = _t31;
                c->setLine(g_v901_004b9130);
                consume();
            } else if (LA(1) == 63) {
                zzmatch(63);
                _t31 = (ANTLRTokenPtr)LT(1);
                (new AST(_t31))->subroot(_root, &_sibling, &_tail);
                d = _t31;
                d->setLine(g_v901_004b9130);
                consume();
            } else if (LA(1) == 67) {
                zzmatch(67);
                _t31 = (ANTLRTokenPtr)LT(1);
                (new AST(_t31))->subroot(_root, &_sibling, &_tail);
                e = _t31;
                e->setLine(g_v901_004b9130);
                consume();
            } else if (LA(1) == 81) {
                zzmatch(81);
                _t31 = (ANTLRTokenPtr)LT(1);
                (new AST(_t31))->subroot(_root, &_sibling, &_tail);
                f = _t31;
                f->setLine(g_v901_004b9130);
                consume();
            } else if (LA(1) == 89) {
                zzmatch(89);
                _t31 = (ANTLRTokenPtr)LT(1);
                (new AST(_t31))->subroot(_root, &_sibling, &_tail);
                g = _t31;
                g->setLine(g_v901_004b9130);
                consume();
            } else {
                FAIL(1, err_v901_004ad464, &zzMissSet, &zzMissText, &zzBadTok, &zzBadText, &zzErrk);
                goto fail;
            }
        }
        _ast = 0;
        assign_v901_00417a00(&_ast);
        if (_tail == 0)
            _sibling = _ast;
        else
            _tail->setRight(_ast);
        ASTBase::link(_root, &_sibling, &_tail);
    }
    return;
fail:
    syn(zzBadTok, "", zzMissSet, zzMissTok, zzErrk);
    resynch(set_v901_004ad478, 0x40);
}

// FUNCTION v901 0x00418230
void GplParser::typedExpression_v901_00418230(ASTBase **_root)
{
    zzRULE;
    ASTBase *_ast = 0, *_sibling = 0, *_tail = 0;
    (*_root) = new AST(19, CYString("Typed Expression"), g_v901_004b9130);
    _ast = 0;
    assign_v901_00417a00(&_ast);
    if (_tail == 0)
        _sibling = _ast;
    else
        _tail->setRight(_ast);
    ASTBase::link(_root, &_sibling, &_tail);
}

// FUNCTION v901 0x00418330
void GplParser::expression_v901_00418330(ASTBase **_root)
{
    zzRULE;
    ASTBase *_ast = 0, *_sibling = 0, *_tail = 0;
    (*_root) = new AST(17, CYString("Expression"), g_v901_004b9130);
    _ast = 0;
    typedExpression_v901_00418230(&_ast);
    if (_tail == 0)
        _sibling = _ast;
    else
        _tail->setRight(_ast);
    ASTBase::link(_root, &_sibling, &_tail);
}

// FUNCTION v901 0x00418430
void GplParser::expressionList_v901_00418430(ASTBase **_root)
{
    zzRULE;
    ASTBase *_ast = 0, *_sibling = 0, *_tail = 0;
    (*_root) = new AST(18, CYString("ExpressionList"), g_v901_004b9130);
    _ast = 0;
    expression_v901_00418330(&_ast);
    if (_tail == 0)
        _sibling = _ast;
    else
        _tail->setRight(_ast);
    ASTBase::link(_root, &_sibling, &_tail);
    {
        ANTLRTokenPtr _t21 = 0;
        while (LA(1) == 36) {
            zzmatch(36);
            _t21 = (ANTLRTokenPtr)LT(1);
            consume();
            _ast = 0;
            expression_v901_00418330(&_ast);
            if (_tail == 0)
                _sibling = _ast;
            else
                _tail->setRight(_ast);
            ASTBase::link(_root, &_sibling, &_tail);
        }
    }
    return;
fail:
    syn(zzBadTok, "", zzMissSet, zzMissTok, zzErrk);
    resynch(set_v901_004ad6c0, 0x8);
}

// FUNCTION v901 0x00418650
void GplParser::expressionDefinition_v901_00418650(ASTBase **_root)
{
    zzRULE;
    ASTBase *_ast = 0, *_sibling = 0, *_tail = 0;
    ANTLRTokenPtr _t11 = 0, _t12 = 0, id = 0;
    enterExpressionDefinition();
    zzmatch(48);
    _t11 = (ANTLRTokenPtr)LT(1);
    (new AST(_t11))->subroot(_root, &_sibling, &_tail);
    consume();
    zzmatch(28);
    _t12 = (ANTLRTokenPtr)LT(1);
    (new AST(_t12))->subchild(_root, &_sibling, &_tail);
    id = _t12;
    {
        CYString name(id->getText());
        SetName_v901_9c(name);
    }
    consume();
    _ast = 0;
    expression_v901_00418330(&_ast);
    if (_tail == 0)
        _sibling = _ast;
    else
        _tail->setRight(_ast);
    ASTBase::link(_root, &_sibling, &_tail);
    exitExpressionDefinition();
    return;
fail:
    syn(zzBadTok, "", zzMissSet, zzMissTok, zzErrk);
    resynch(set_v901_004ad270, 0x2);
}

// FUNCTION v901 0x00418930
void GplParser::if_v901_00418930(ASTBase **_root)
{
    zzRULE;
    ASTBase *_ast = 0, *_sibling = 0, *_tail = 0;
    ANTLRTokenPtr _t11 = 0, _t12 = 0, _t14 = 0, i = 0;
    zzmatch(54);
    _t11 = (ANTLRTokenPtr)LT(1);
    (new AST(_t11))->subroot(_root, &_sibling, &_tail);
    i = _t11;
    i->setLine(g_v901_004b9130);
    consume();
    zzmatch(60);
    _t12 = (ANTLRTokenPtr)LT(1);
    consume();
    _ast = 0;
    expression_v901_00418330(&_ast);
    if (_tail == 0)
        _sibling = _ast;
    else
        _tail->setRight(_ast);
    ASTBase::link(_root, &_sibling, &_tail);
    zzmatch(72);
    _t14 = (ANTLRTokenPtr)LT(1);
    consume();
    _ast = 0;
    statement_v901_00419320(&_ast);
    if (_tail == 0)
        _sibling = _ast;
    else
        _tail->setRight(_ast);
    ASTBase::link(_root, &_sibling, &_tail);
    {
        ANTLRTokenPtr _t21 = 0;
        if (LA(1) == 45) {
            zzmatch(45);
            _t21 = (ANTLRTokenPtr)LT(1);
            consume();
            _ast = 0;
            statement_v901_00419320(&_ast);
            if (_tail == 0)
                _sibling = _ast;
            else
                _tail->setRight(_ast);
            ASTBase::link(_root, &_sibling, &_tail);
        }
    }
    return;
fail:
    syn(zzBadTok, "", zzMissSet, zzMissTok, zzErrk);
    resynch(set_v901_004ad3d8, 0x10);
}

// FUNCTION v901 0x00418cf0
void GplParser::from_v901_00418cf0(ASTBase **_root)
{
    zzRULE;
    ASTBase *_ast = 0, *_sibling = 0, *_tail = 0;
    _ast = 0;
    expression_v901_00418330(&_ast);
    if (_tail == 0)
        _sibling = _ast;
    else
        _tail->setRight(_ast);
    ASTBase::link(_root, &_sibling, &_tail);
}

// FUNCTION v901 0x00418d50
void GplParser::to_v901_00418d50(ASTBase **_root)
{
    zzRULE;
    ASTBase *_ast = 0, *_sibling = 0, *_tail = 0;
    _ast = 0;
    expression_v901_00418330(&_ast);
    if (_tail == 0)
        _sibling = _ast;
    else
        _tail->setRight(_ast);
    ASTBase::link(_root, &_sibling, &_tail);
}

// FUNCTION v901 0x00418db0
void GplParser::return_v901_00418db0(ASTBase **_root)
{
    zzRULE;
    ASTBase *_ast = 0, *_sibling = 0, *_tail = 0;
    ANTLRTokenPtr _t11 = 0, _t13 = 0, r = 0;
    zzmatch(70);
    _t11 = (ANTLRTokenPtr)LT(1);
    (new AST(_t11))->subroot(_root, &_sibling, &_tail);
    r = _t11;
    r->setLine(g_v901_004b9130);
    consume();
    if (set_v901_004ad478[LA(1)] & 0x2) {
        _ast = 0;
        expression_v901_00418330(&_ast);
        if (_tail == 0)
            _sibling = _ast;
        else
            _tail->setRight(_ast);
        ASTBase::link(_root, &_sibling, &_tail);
    }
    zzmatch(75);
    _t13 = (ANTLRTokenPtr)LT(1);
    consume();
    return;
fail:
    syn(zzBadTok, "", zzMissSet, zzMissTok, zzErrk);
    resynch(set_v901_004ad478, 0x4);
}

// FUNCTION v901 0x00419030
void GplParser::script_v901_00419030(ASTBase **_root, GplSymbols &symbols)
{
    zzRULE;
    ASTBase *_ast = 0, *_sibling = 0, *_tail = 0;
    ANTLRTokenPtr _t13 = 0;
    enterScript(CYString("aDummyScriptName"));
    m_84 = &symbols;
    {
        int zzcnt = 1;
        do {
            if (LA(1) == 52) {
                _ast = 0;
                function_v901_00415510(&_ast);
                if (_tail == 0)
                    _sibling = _ast;
                else
                    _tail->setRight(_ast);
                ASTBase::link(_root, &_sibling, &_tail);
            } else if (LA(1) == 68) {
                _ast = 0;
                prototype_v901_004151f0(&_ast);
                if (_tail == 0)
                    _sibling = _ast;
                else
                    _tail->setRight(_ast);
                ASTBase::link(_root, &_sibling, &_tail);
            } else if (LA(1) == 48) {
                _ast = 0;
                expressionDefinition_v901_00418650(&_ast);
                if (_tail == 0)
                    _sibling = _ast;
                else
                    _tail->setRight(_ast);
                ASTBase::link(_root, &_sibling, &_tail);
            } else {
                if (zzcnt > 1)
                    break;
                else {
                    FAIL(1, err_v901_004ad02c, &zzMissSet, &zzMissText, &zzBadTok, &zzBadText, &zzErrk);
                    goto fail;
                }
            }
            zzcnt++;
        } while (1);
    }
    (*_root) = ASTBase::tmake(new AST(2, CYString("Script"), 0), (*_root), 0);
    zzmatch(1);
    _t13 = (ANTLRTokenPtr)LT(1);
    (new AST(_t13))->subchild(_root, &_sibling, &_tail);
    exitScript();
    consume();
    return;
fail:
    syn(zzBadTok, "", zzMissSet, zzMissTok, zzErrk);
    resynch(set_v901_004ad270, 0x1);
}

// FUNCTION v901 0x00419320
void GplParser::statement_v901_00419320(ASTBase **_root)
{
    zzRULE;
    ASTBase *_ast = 0, *_sibling = 0, *_tail = 0;
    enterStatement();
    (*_root) = new AST(11, CYString("Statement"), g_v901_004b9130);
    {
        ANTLRTokenPtr _t21 = 0;
        if (set_v901_004ad310[LA(1)] & 0x40) {
            _ast = 0;
            expression_v901_00418330(&_ast);
            if (_tail == 0)
                _sibling = _ast;
            else
                _tail->setRight(_ast);
            ASTBase::link(_root, &_sibling, &_tail);
            zzmatch(75);
            _t21 = (ANTLRTokenPtr)LT(1);
            consume();
        } else if (LA(1) == 34) {
            _ast = 0;
            compound_v901_00412630(&_ast);
            if (_tail == 0)
                _sibling = _ast;
            else
                _tail->setRight(_ast);
            ASTBase::link(_root, &_sibling, &_tail);
        } else if (LA(1) == 54) {
            _ast = 0;
            if_v901_00418930(&_ast);
            if (_tail == 0)
                _sibling = _ast;
            else
                _tail->setRight(_ast);
            ASTBase::link(_root, &_sibling, &_tail);
        } else if (set_v901_004ad310[LA(1)] & 0x80) {
            _ast = 0;
            loop_v901_00419660(&_ast);
            if (_tail == 0)
                _sibling = _ast;
            else
                _tail->setRight(_ast);
            ASTBase::link(_root, &_sibling, &_tail);
        } else if (set_v901_004ad3d8[LA(1)] & 0x1) {
            _ast = 0;
            jump_v901_00412810(&_ast);
            if (_tail == 0)
                _sibling = _ast;
            else
                _tail->setRight(_ast);
            ASTBase::link(_root, &_sibling, &_tail);
        } else if (LA(1) == 70) {
            _ast = 0;
            return_v901_00418db0(&_ast);
            if (_tail == 0)
                _sibling = _ast;
            else
                _tail->setRight(_ast);
            ASTBase::link(_root, &_sibling, &_tail);
        } else {
            FAIL(1, err_v901_004ad39c, &zzMissSet, &zzMissText, &zzBadTok, &zzBadText, &zzErrk);
            goto fail;
        }
    }
    exitStatement();
    return;
fail:
    syn(zzBadTok, "", zzMissSet, zzMissTok, zzErrk);
    resynch(set_v901_004ad3d8, 0x2);
}

// FUNCTION v901 0x00419660
void GplParser::loop_v901_00419660(ASTBase **_root)
{
    zzRULE;
    if (0) expressionList_v901_00418430(_root);         // FITTED: no code; without it, or with the rule declared behind expression, the rule stands in front of call
    ASTBase *_ast = 0, *_sibling = 0, *_tail = 0;
    ANTLRTokenPtr _t11 = 0, _t12 = 0, _t13 = 0, _t14 = 0, _t15 = 0, _t16 = 0, _t17 = 0, w = 0, d = 0, f = 0;
    if (LA(1) == 80) {
        zzmatch(80);
        _t11 = (ANTLRTokenPtr)LT(1);
        (new AST(_t11))->subroot(_root, &_sibling, &_tail);
        w = _t11;
        w->setLine(g_v901_004b9130);
        consume();
        zzmatch(60);
        _t12 = (ANTLRTokenPtr)LT(1);
        consume();
        _ast = 0;
        expression_v901_00418330(&_ast);
        if (_tail == 0)
            _sibling = _ast;
        else
            _tail->setRight(_ast);
        ASTBase::link(_root, &_sibling, &_tail);
        zzmatch(72);
        _t14 = (ANTLRTokenPtr)LT(1);
        consume();
        zzmatch(41);
        _t15 = (ANTLRTokenPtr)LT(1);
        consume();
        _ast = 0;
        statement_v901_00419320(&_ast);
        if (_tail == 0)
            _sibling = _ast;
        else
            _tail->setRight(_ast);
        ASTBase::link(_root, &_sibling, &_tail);
    } else if (LA(1) == 41) {
        zzmatch(41);
        _t11 = (ANTLRTokenPtr)LT(1);
        (new AST(_t11))->subroot(_root, &_sibling, &_tail);
        d = _t11;
        d->setLine(g_v901_004b9130);
        consume();
        _ast = 0;
        statement_v901_00419320(&_ast);
        if (_tail == 0)
            _sibling = _ast;
        else
            _tail->setRight(_ast);
        ASTBase::link(_root, &_sibling, &_tail);
        zzmatch(80);
        _t13 = (ANTLRTokenPtr)LT(1);
        consume();
        zzmatch(60);
        _t14 = (ANTLRTokenPtr)LT(1);
        consume();
        _ast = 0;
        expression_v901_00418330(&_ast);
        if (_tail == 0)
            _sibling = _ast;
        else
            _tail->setRight(_ast);
        ASTBase::link(_root, &_sibling, &_tail);
        zzmatch(72);
        _t16 = (ANTLRTokenPtr)LT(1);
        consume();
        zzmatch(75);
        _t17 = (ANTLRTokenPtr)LT(1);
        consume();
    } else if (LA(1) == 51) {
        zzmatch(51);
        _t11 = (ANTLRTokenPtr)LT(1);
        (new AST(_t11))->subroot(_root, &_sibling, &_tail);
        f = _t11;
        f->setLine(g_v901_004b9130);
        consume();
        _ast = 0;
        from_v901_00418cf0(&_ast);
        if (_tail == 0)
            _sibling = _ast;
        else
            _tail->setRight(_ast);
        ASTBase::link(_root, &_sibling, &_tail);
        zzmatch(55);
        _t13 = (ANTLRTokenPtr)LT(1);
        consume();
        _ast = 0;
        to_v901_00418d50(&_ast);
        if (_tail == 0)
            _sibling = _ast;
        else
            _tail->setRight(_ast);
        ASTBase::link(_root, &_sibling, &_tail);
        zzmatch(41);
        _t15 = (ANTLRTokenPtr)LT(1);
        consume();
        _ast = 0;
        statement_v901_00419320(&_ast);
        if (_tail == 0)
            _sibling = _ast;
        else
            _tail->setRight(_ast);
        ASTBase::link(_root, &_sibling, &_tail);
    } else {
        FAIL(1, err_v901_004ad3b0, &zzMissSet, &zzMissText, &zzBadTok, &zzBadText, &zzErrk);
        goto fail;
    }
    return;
fail:
    syn(zzBadTok, "", zzMissSet, zzMissTok, zzErrk);
    resynch(set_v901_004ad3d8, 0x20);
}


// AT v901 0x004974b0 _kRadiansPerDegree
// AT v901 0x004ad020 __bad_alloc_Message
#endif
