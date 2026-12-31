// The parser of the script language with what it does beside the tree: names, types and declarations go to the table of symbols.
// CL_FLAGS 1.5.2.28: /EHsc /Ob1
#include "common/version.h"
#if PROGRAM_OF_9 == 1
#include "gplbcc/first.h"
#include "cglib/CYString.h"
#include "rw/tvordvec.h"
#include "rw/tstack.h"
#include "gplbcc/myparser.h"

// FUNCTION v901 0x0041a9a0
void MyParser::enterTypeSpecifier()
{
}

// FUNCTION v901 0x0041a9b0
void MyParser::exitTypeSpecifier()
{
}

// FUNCTION v901 0x0041a9c0
void MyParser::enterDeclarationBlock()
{
    m_a8 = &m_c8;
}

// FUNCTION v901 0x0041a9d0
void MyParser::exitDeclarationBlock()
{
}

// FUNCTION v901 0x0041a9e0
void MyParser::enterParameterList()
{
    m_a8 = &m_ac;
}

// FUNCTION v901 0x0041a9f0
void MyParser::exitParameterList()
{
}

// FUNCTION v901 0x0041aa00
void MyParser::enterStatement()
{
}

// FUNCTION v901 0x0041aa10
void MyParser::exitStatement()
{
}

// FUNCTION v901 0x0041aa20
void MyParser::enterAgentAttribute()
{
}

// FUNCTION v901 0x0041aa30
void MyParser::exitAgentAttribute()
{
}

// FUNCTION v901 0x0041aa40
void MyParser::enterAttributeFunctionCall()
{
}

// FUNCTION v901 0x0041aa50
void MyParser::exitAttributeFunctionCall()
{
}

// FUNCTION v901 0x0041aa60
void MyParser::enterFunctionCall()
{
}

// FUNCTION v901 0x0041aa70
void MyParser::exitFunctionCall()
{
}

// FUNCTION v901 0x0041aa80
void MyParser::enterCompoundStatement()
{
}

// FUNCTION v901 0x0041aa90
void MyParser::exitCompoundStatement()
{
}

// FUNCTION v901 0x0041aaa0
void MyParser::v901_a8()
{
}

// FUNCTION v901 0x0041aab0
void MyParser::syn(_ANTLRTokenPtr tok, ANTLRChar *egroup, SetWordType *eset, ANTLRTokenType etok, int k)
{
    int line;
    line = LT(1)->getLine();
    FUN_v901_0041e580(3, "line %d: syntax error at \"%s\"", line, LT(1)->getText());
    if (!etok && !eset) {
        FUN_v901_0041e540("\n");
        return;
    }
    if (k == 1)
        FUN_v901_0041e540(" missing");
    else {
        FUN_v901_0041e540("; \"%s\" not", LT(1)->getText());
        if (set_deg(eset) > 1)
            FUN_v901_0041e540(" in");
    }
    if (set_deg(eset) > 0)
        edecode(eset);
    else
        FUN_v901_0041e540(" %s", token_tbl[etok]);
    if (strlen(egroup) > 0)
        FUN_v901_0041e540(" in %s", egroup);
    FUN_v901_0041e540("\n");
}

// FUNCTION v901 0x0041b660
void MyParser::AddSymbol(GplScriptAtom *a)
{
    if (!m_84->FUN_005d9780(a->Name())) {
        m_84->FUN_005d9490(a->Kind(), SymbolEntry(a->Name(), a->Kind(), a->Type()), a->Name());
        SymbolEntry *e = m_84->FUN_005d96c0(a->Name());
        std::list<__Declaration>::iterator i;
        for (i = m_ac.FUN_005da9b0(); i != m_ac.FUN_005da9c0(); i++)
            e->FUN_005da110(*i);
        for (i = m_c8.FUN_005da9b0(); i != m_c8.FUN_005da9c0(); i++)
            e->FUN_005d9d70(*i);
    } else
        Error_v901_ac(CYString("tried to add a symbol to the dictionary twice: ") + a->Name());
}

// FUNCTION v901 0x0041be30
GplScriptAtom *MyParser::Top()
{
    return m_90.top();
}

// FUNCTION v901 0x0041c360
void MyParser::Push(GplScriptAtom *a)
{
    m_90.push(a);
}

// FUNCTION v901 0x0041bf30
MyParser::~MyParser()
{
    while (!m_90.isEmpty()) {
        delete m_90.top();
        m_90.pop();
    }
}

// FUNCTION v901 0x0041c1e0
void MyParser::exitScript()
{
    Pop();
}

// FUNCTION v901 0x0041c1f0
void MyParser::exitFunction()
{
    AddSymbol(Top());
    Pop();
}

// FUNCTION v901 0x0041c210
void MyParser::exitExpressionDefinition()
{
    AddSymbol(Top());
    Pop();
}

// FUNCTION v901 0x0041c230
void MyParser::exitPrototype()
{
    AddSymbol(Top());
    Pop();
}

// FUNCTION v901 0x0041c250
void MyParser::exitDeclaration()
{
    Pop();
}

// FUNCTION v901 0x0041c260
void MyParser::exitDeclarationIdentifier()
{
    m_a8->FUN_005da9d0(__Declaration(Top()->Name(), Top()->Type()));
    Pop();
}

// FUNCTION v901 0x0041c310
void MyParser::exitCompoundDeclaration()
{
    Pop();
}

// FUNCTION v901 0x0041c140
void MyParser::Pop()
{
    GplScriptAtom *a = m_90.top();
    m_90.pop();
    delete a;
}

// FUNCTION v901 0x0041c3a0
void MyParser::enterScript(const CYString &name)
{
    GplScriptAtom *a = new GplScriptAtom_script;
    a->SetName(name);
    Push(a);
}

// FUNCTION v901 0x0041c420
void MyParser::enterFunction()
{
    Push(new GplScriptAtom_function);
}

// FUNCTION v901 0x0041c490
void MyParser::enterExpressionDefinition()
{
    Push(new GplScriptAtom_expression);
}

// FUNCTION v901 0x0041c500
void MyParser::enterPrototype()
{
    Push(new GplScriptAtom_prototype);
}

// FUNCTION v901 0x0041c570
void MyParser::enterDeclaration()
{
    Push(new GplScriptAtom_declaration);
}

// FUNCTION v901 0x0041c5e0
void MyParser::enterDeclarationIdentifier()
{
    GplScriptAtom *a = new GplScriptAtom_declaration_identifier;
    a->SetType(Top()->Type());
    Push(a);
}

// FUNCTION v901 0x0041c670
void MyParser::enterCompoundDeclaration()
{
    Push(new GplScriptAtom_compound_declaration);
}

// AT v901 0x00419ff0 ??0GplScriptAtom@@QAE@XZ
// AT v901 0x0041a000 ??1GplScriptAtom@@UAE@XZ
// AT v901 0x0041a010 ??_GGplScriptAtom@@UAEPAXI@Z
// AT v901 0x0041a030 ??0GplScriptAtom_script@@QAE@XZ
// AT v901 0x0041a090 ??1GplScriptAtom_script@@UAE@XZ
// AT v901 0x0041a0f0 ?SetName@GplScriptAtom_script@@UAEXABVCYString@@@Z
// AT v901 0x0041a100 ?Name@GplScriptAtom_script@@UAE?AVCYString@@XZ
// AT v901 0x0041a120 ?Kind@GplScriptAtom_script@@UAEHXZ
// AT v901 0x0041a130 ?SetNode@GplScriptAtom_script@@UAEXPAVPCCTS_AST@@@Z
// AT v901 0x0041a140 ?Node@GplScriptAtom_script@@UAEPAVPCCTS_AST@@XZ
// AT v901 0x0041a150 ?SetType@GplScriptAtom_script@@UAEXH@Z
// AT v901 0x0041a160 ?Type@GplScriptAtom_script@@UAEHXZ
// AT v901 0x0041a170 ??_GGplScriptAtom_script@@UAEPAXI@Z
// AT v901 0x0041a190 ??0GplScriptAtom_function@@QAE@XZ
// AT v901 0x0041a1f0 ??1GplScriptAtom_function@@UAE@XZ
// AT v901 0x0041a260 ?Kind@GplScriptAtom_function@@UAEHXZ
// AT v901 0x0041a270 ?SetName@GplScriptAtom_function@@UAEXABVCYString@@@Z
// AT v901 0x0041a280 ?SetType@GplScriptAtom_function@@UAEXH@Z
// AT v901 0x0041a290 ?SetNode@GplScriptAtom_function@@UAEXPAVPCCTS_AST@@@Z
// AT v901 0x0041a2b0 ?Name@GplScriptAtom_function@@UAE?AVCYString@@XZ
// AT v901 0x0041a2d0 ?Type@GplScriptAtom_function@@UAEHXZ
// AT v901 0x0041a2e0 ?Node@GplScriptAtom_function@@UAEPAVPCCTS_AST@@XZ
// AT v901 0x0041a2f0 ??_GGplScriptAtom_function@@UAEPAXI@Z
// AT v901 0x0041a310 ??0GplScriptAtom_declaration@@QAE@XZ
// AT v901 0x0041a370 ??1GplScriptAtom_declaration@@UAE@XZ
// AT v901 0x0041a3d0 ?Name@GplScriptAtom_declaration@@UAE?AVCYString@@XZ
// AT v901 0x0041a3f0 ?Kind@GplScriptAtom_declaration@@UAEHXZ
// AT v901 0x0041a400 ?SetName@GplScriptAtom_declaration@@UAEXABVCYString@@@Z
// AT v901 0x0041a410 ?SetType@GplScriptAtom_declaration@@UAEXH@Z
// AT v901 0x0041a420 ?Type@GplScriptAtom_declaration@@UAEHXZ
// AT v901 0x0041a430 ?SetNode@GplScriptAtom_declaration@@UAEXPAVPCCTS_AST@@@Z
// AT v901 0x0041a440 ?Node@GplScriptAtom_declaration@@UAEPAVPCCTS_AST@@XZ
// AT v901 0x0041a450 ??_GGplScriptAtom_declaration@@UAEPAXI@Z
// AT v901 0x0041a470 ??0GplScriptAtom_declaration_identifier@@QAE@XZ
// AT v901 0x0041a4d0 ??1GplScriptAtom_declaration_identifier@@UAE@XZ
// AT v901 0x0041a530 ?Name@GplScriptAtom_declaration_identifier@@UAE?AVCYString@@XZ
// AT v901 0x0041a550 ?Kind@GplScriptAtom_declaration_identifier@@UAEHXZ
// AT v901 0x0041a560 ?SetName@GplScriptAtom_declaration_identifier@@UAEXABVCYString@@@Z
// AT v901 0x0041a570 ?SetType@GplScriptAtom_declaration_identifier@@UAEXH@Z
// AT v901 0x0041a580 ?Type@GplScriptAtom_declaration_identifier@@UAEHXZ
// AT v901 0x0041a590 ?SetNode@GplScriptAtom_declaration_identifier@@UAEXPAVPCCTS_AST@@@Z
// AT v901 0x0041a5a0 ?Node@GplScriptAtom_declaration_identifier@@UAEPAVPCCTS_AST@@XZ
// AT v901 0x0041a5b0 ??_GGplScriptAtom_declaration_identifier@@UAEPAXI@Z
// AT v901 0x0041a5d0 ??0GplScriptAtom_compound_declaration@@QAE@XZ
// AT v901 0x0041a5e0 ??1GplScriptAtom_compound_declaration@@UAE@XZ
// AT v901 0x0041a5f0 ?Kind@GplScriptAtom_compound_declaration@@UAEHXZ
// AT v901 0x0041a600 ?SetType@GplScriptAtom_compound_declaration@@UAEXH@Z
// AT v901 0x0041a610 ?Type@GplScriptAtom_compound_declaration@@UAEHXZ
// AT v901 0x0041a620 ?SetName@GplScriptAtom_compound_declaration@@UAEXABVCYString@@@Z
// AT v901 0x0041a630 ?Name@GplScriptAtom_compound_declaration@@UAE?AVCYString@@XZ
// AT v901 0x0041a660 ?SetNode@GplScriptAtom_compound_declaration@@UAEXPAVPCCTS_AST@@@Z
// AT v901 0x0041a670 ?Node@GplScriptAtom_compound_declaration@@UAEPAVPCCTS_AST@@XZ
// AT v901 0x0041a680 ??_GGplScriptAtom_compound_declaration@@UAEPAXI@Z
// AT v901 0x0041a6a0 ??0GplScriptAtom_prototype@@QAE@XZ
// AT v901 0x0041a700 ??1GplScriptAtom_prototype@@UAE@XZ
// AT v901 0x0041a770 ?Kind@GplScriptAtom_prototype@@UAEHXZ
// AT v901 0x0041a780 ?SetName@GplScriptAtom_prototype@@UAEXABVCYString@@@Z
// AT v901 0x0041a790 ?SetType@GplScriptAtom_prototype@@UAEXH@Z
// AT v901 0x0041a7a0 ?SetNode@GplScriptAtom_prototype@@UAEXPAVPCCTS_AST@@@Z
// AT v901 0x0041a7c0 ?Name@GplScriptAtom_prototype@@UAE?AVCYString@@XZ
// AT v901 0x0041a7e0 ?Type@GplScriptAtom_prototype@@UAEHXZ
// AT v901 0x0041a7f0 ?Node@GplScriptAtom_prototype@@UAEPAVPCCTS_AST@@XZ
// AT v901 0x0041a800 ??_GGplScriptAtom_prototype@@UAEPAXI@Z
// AT v901 0x0041a820 ??0GplScriptAtom_expression@@QAE@XZ
// AT v901 0x0041a880 ??1GplScriptAtom_expression@@UAE@XZ
// AT v901 0x0041a8f0 ?Kind@GplScriptAtom_expression@@UAEHXZ
// AT v901 0x0041a900 ?SetName@GplScriptAtom_expression@@UAEXABVCYString@@@Z
// AT v901 0x0041a910 ?SetNode@GplScriptAtom_expression@@UAEXPAVPCCTS_AST@@@Z
// AT v901 0x0041a930 ?Name@GplScriptAtom_expression@@UAE?AVCYString@@XZ
// AT v901 0x0041a950 ?Node@GplScriptAtom_expression@@UAEPAVPCCTS_AST@@XZ
// AT v901 0x0041a960 ?SetType@GplScriptAtom_expression@@UAEXH@Z
// AT v901 0x0041a970 ?Type@GplScriptAtom_expression@@UAEHXZ
// AT v901 0x0041a980 ??_GGplScriptAtom_expression@@UAEPAXI@Z
// AT v901 0x0041a9a0 ?enterTypeSpecifier@MyParser@@UAEXXZ
// AT v901 0x0041a9b0 ?exitTypeSpecifier@MyParser@@UAEXXZ
// AT v901 0x0041a9c0 ?enterDeclarationBlock@MyParser@@UAEXXZ
// AT v901 0x0041a9d0 ?exitDeclarationBlock@MyParser@@UAEXXZ
// AT v901 0x0041a9e0 ?enterParameterList@MyParser@@UAEXXZ
// AT v901 0x0041a9f0 ?exitParameterList@MyParser@@UAEXXZ
// AT v901 0x0041aa00 ?enterStatement@MyParser@@UAEXXZ
// AT v901 0x0041aa10 ?exitStatement@MyParser@@UAEXXZ
// AT v901 0x0041aa20 ?enterAgentAttribute@MyParser@@UAEXXZ
// AT v901 0x0041aa30 ?exitAgentAttribute@MyParser@@UAEXXZ
// AT v901 0x0041aa40 ?enterAttributeFunctionCall@MyParser@@UAEXXZ
// AT v901 0x0041aa50 ?exitAttributeFunctionCall@MyParser@@UAEXXZ
// AT v901 0x0041aa60 ?enterFunctionCall@MyParser@@UAEXXZ
// AT v901 0x0041aa70 ?exitFunctionCall@MyParser@@UAEXXZ
// AT v901 0x0041aa80 ?enterCompoundStatement@MyParser@@UAEXXZ
// AT v901 0x0041aa90 ?exitCompoundStatement@MyParser@@UAEXXZ
// AT v901 0x0041aaa0 ?v901_a8@MyParser@@UAEXXZ
// AT v901 0x0041c120 ?SetName_v901_9c@MyParser@@UAEXABVCYString@@@Z
// AT v901 0x0041c130 ?SetType_v901_a0@MyParser@@UAEXH@Z
// AT v901 0x0041c1c0 ??_GMyParser@@UAEPAXI@Z
// AT v901 0x0041abc0 ??8?$_Const_iterator@$00@?$list@V__Declaration@@V?$allocator@V__Declaration@@@std@@@std@@QBE_NABV012@@Z
// AT v901 0x0041ac00 ?_Myval@?$list@V__Declaration@@V?$allocator@V__Declaration@@@std@@@std@@KAAAV__Declaration@@PAU_Node@?$_List_nod@V__Declaration@@V?$allocator@V__Declaration@@@std@@@2@@Z
// AT v901 0x0041ac40 ?size@?$vector@PAVGplScriptAtom@@V?$allocator@PAVGplScriptAtom@@@std@@@std@@QBEIXZ
// AT v901 0x0041ac60 ?_Nextnode@?$list@V__Declaration@@V?$allocator@V__Declaration@@@std@@@std@@KAAAPAU_Node@?$_List_nod@V__Declaration@@V?$allocator@V__Declaration@@@std@@@2@PAU342@@Z
// AT v901 0x0041ac70 ?_Xlen@?$vector@PAVGplScriptAtom@@V?$allocator@PAVGplScriptAtom@@@std@@@std@@KAXXZ
// AT v901 0x0041acd0 ??D?$_Vector_const_iterator@PAVGplScriptAtom@@V?$allocator@PAVGplScriptAtom@@@std@@@std@@QBEABQAVGplScriptAtom@@XZ
// AT v901 0x0041ad10 ??G?$_Vector_const_iterator@PAVGplScriptAtom@@V?$allocator@PAVGplScriptAtom@@@std@@@std@@QBEHABV01@@Z
// AT v901 0x0041ad40 ?capacity@?$vector@PAVGplScriptAtom@@V?$allocator@PAVGplScriptAtom@@@std@@@std@@QBEIXZ
// AT v901 0x0041ad60 ?max_size@?$allocator@PAVGplScriptAtom@@@std@@QBEIXZ
// AT v901 0x0041ad70 ??D?$_Vector_iterator@PAVGplScriptAtom@@V?$allocator@PAVGplScriptAtom@@@std@@@std@@QBEAAPAVGplScriptAtom@@XZ
// AT v901 0x0041adc0 ??Y?$_Vector_const_iterator@PAVGplScriptAtom@@V?$allocator@PAVGplScriptAtom@@@std@@@std@@QAEAAV01@H@Z
// AT v901 0x0041ae10 ??$_Allocate@PAVGplScriptAtom@@@std@@YAPAPAVGplScriptAtom@@IPAPAV1@@Z
// AT v901 0x0041ae70 ??$_Ptr_cat@PAPAVGplScriptAtom@@PAPAV1@@std@@YA?AU_Scalar_ptr_iterator_tag@0@AAPAPAVGplScriptAtom@@0@Z
// AT v901 0x0041ae90 ??$_Fill@PAPAVGplScriptAtom@@PAV1@@std@@YAXPAPAVGplScriptAtom@@0ABQAV1@@Z
// AT v901 0x0041aeb0 ??$_Iter_random@PAPAVGplScriptAtom@@PAPAV1@@std@@YA?AUrandom_access_iterator_tag@0@ABQAPAVGplScriptAtom@@0@Z
// AT v901 0x0041aec0 ??$_Move_cat@PAPAVGplScriptAtom@@@std@@YA?AU_Undefined_move_tag@0@ABQAPAVGplScriptAtom@@@Z
// AT v901 0x0041aed0 ??$_Checked_base@PAPAVGplScriptAtom@@@std@@YAPAPAVGplScriptAtom@@AAPAPAV1@U_Unchanged_checked_iterator_base_type_tag@0@@Z
// AT v901 0x0041aee0 ??$_Copy_backward_opt@PAPAVGplScriptAtom@@PAPAV1@Urandom_access_iterator_tag@std@@@std@@YAPAPAVGplScriptAtom@@PAPAV1@00Urandom_access_iterator_tag@0@U_Scalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// AT v901 0x0041af20 ??$_Uninit_copy@PAPAVGplScriptAtom@@PAPAV1@V?$allocator@PAVGplScriptAtom@@@std@@@std@@YAPAPAVGplScriptAtom@@PAPAV1@00AAV?$allocator@PAVGplScriptAtom@@@0@U_Scalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// AT v901 0x0041af60 ??$_Fill_n@PAPAVGplScriptAtom@@IPAV1@@std@@YAXPAPAVGplScriptAtom@@IABQAV1@U_Range_checked_iterator_tag@0@@Z
// AT v901 0x0041af80 ??9?$_Const_iterator@$00@?$list@V__Declaration@@V?$allocator@V__Declaration@@@std@@@std@@QBE_NABV012@@Z
// AT v901 0x0041afb0 ?empty@?$vector@PAVGplScriptAtom@@V?$allocator@PAVGplScriptAtom@@@std@@@std@@QBE_NXZ
// AT v901 0x0041afc0 ??1?$_Container_base_aux_alloc_real@V?$allocator@PAVGplScriptAtom@@@std@@@std@@IAE@XZ
// AT v901 0x0041afd0 ??D?$_Const_iterator@$00@?$list@V__Declaration@@V?$allocator@V__Declaration@@@std@@@std@@QBEABV__Declaration@@XZ
// AT v901 0x0041b020 ??E?$_Const_iterator@$00@?$list@V__Declaration@@V?$allocator@V__Declaration@@@std@@@std@@QAEAAV012@XZ
// AT v901 0x0041b060 ?max_size@?$vector@PAVGplScriptAtom@@V?$allocator@PAVGplScriptAtom@@@std@@@std@@QBEIXZ
// AT v901 0x0041b070 ?allocate@?$allocator@PAVGplScriptAtom@@@std@@QAEPAPAVGplScriptAtom@@I@Z
// AT v901 0x0041b090 ??Y?$_Vector_iterator@PAVGplScriptAtom@@V?$allocator@PAVGplScriptAtom@@@std@@@std@@QAEAAV01@H@Z
// AT v901 0x0041b0e0 ??Z?$_Vector_const_iterator@PAVGplScriptAtom@@V?$allocator@PAVGplScriptAtom@@@std@@@std@@QAEAAV01@H@Z
// AT v901 0x0041b140 ??Z?$_Vector_iterator@PAVGplScriptAtom@@V?$allocator@PAVGplScriptAtom@@@std@@@std@@QAEAAV01@H@Z
// AT v901 0x0041b1a0 ??$_Checked_base@PAPAVGplScriptAtom@@@std@@YAPAPAVGplScriptAtom@@AAPAPAV1@@Z
// AT v901 0x0041b1b0 ??$_Move_backward_opt@PAPAVGplScriptAtom@@PAPAV1@Urandom_access_iterator_tag@std@@U_Undefined_move_tag@3@@std@@YAPAPAVGplScriptAtom@@PAPAV1@00Urandom_access_iterator_tag@0@U_Undefined_move_tag@0@U_Range_checked_iterator_tag@0@@Z
// AT v901 0x0041b1e0 ??$unchecked_uninitialized_copy@PAPAVGplScriptAtom@@PAPAV1@V?$allocator@PAVGplScriptAtom@@@std@@@stdext@@YAPAPAVGplScriptAtom@@PAPAV1@00AAV?$allocator@PAVGplScriptAtom@@@std@@@Z
// AT v901 0x0041b220 ??$_Fill_n@PAPAVGplScriptAtom@@IPAV1@@std@@YAXPAPAVGplScriptAtom@@IABQAV1@Urandom_access_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// AT v901 0x0041b240 ?isEmpty@?$RW_VBase@V?$vector@PAVGplScriptAtom@@V?$allocator@PAVGplScriptAtom@@@std@@@std@@V?$RWTValOrderedVector@PAVGplScriptAtom@@@@@@QBE_NXZ
// AT v901 0x0041b250 ??D?$_Iterator@$00@?$list@V__Declaration@@V?$allocator@V__Declaration@@@std@@@std@@QBEAAV__Declaration@@XZ
// AT v901 0x0041b290 ??1?$_Vector_val@PAVGplScriptAtom@@V?$allocator@PAVGplScriptAtom@@@std@@@std@@QAE@XZ
// AT v901 0x0041b2a0 ??E?$_Iterator@$00@?$list@V__Declaration@@V?$allocator@V__Declaration@@@std@@@std@@QAEAAV012@XZ
// AT v901 0x0041b2e0 ??0?$_Const_iterator@$00@?$list@V__Declaration@@V?$allocator@V__Declaration@@@std@@@std@@QAE@XZ
// AT v901 0x0041b2f0 ?_Destroy@?$vector@PAVGplScriptAtom@@V?$allocator@PAVGplScriptAtom@@@std@@@std@@IAEXPAPAVGplScriptAtom@@0@Z
// AT v901 0x0041b300 ??H?$_Vector_iterator@PAVGplScriptAtom@@V?$allocator@PAVGplScriptAtom@@@std@@@std@@QBE?AV01@H@Z
// AT v901 0x0041b350 ??G?$_Vector_const_iterator@PAVGplScriptAtom@@V?$allocator@PAVGplScriptAtom@@@std@@@std@@QBE?AV01@H@Z
// AT v901 0x0041b3a0 ??G?$_Vector_iterator@PAVGplScriptAtom@@V?$allocator@PAVGplScriptAtom@@@std@@@std@@QBE?AV01@H@Z
// AT v901 0x0041b3f0 ??0?$_Vector_const_iterator@PAVGplScriptAtom@@V?$allocator@PAVGplScriptAtom@@@std@@@std@@QAE@PAPAVGplScriptAtom@@PBV_Container_base_aux@1@@Z
// AT v901 0x0041b430 ??$fill@PAPAVGplScriptAtom@@PAV1@@std@@YAXPAPAVGplScriptAtom@@0ABQAV1@@Z
// AT v901 0x0041b450 ??$_Unchecked_move_backward@PAPAVGplScriptAtom@@PAPAV1@@stdext@@YAPAPAVGplScriptAtom@@PAPAV1@00@Z
// AT v901 0x0041b480 ??$_Uninit_move@PAPAVGplScriptAtom@@PAPAV1@V?$allocator@PAVGplScriptAtom@@@std@@U_Undefined_move_tag@3@@std@@YAPAPAVGplScriptAtom@@PAPAV1@00AAV?$allocator@PAVGplScriptAtom@@@0@U_Undefined_move_tag@0@U_Range_checked_iterator_tag@0@@Z
// AT v901 0x0041b4c0 ??$unchecked_fill_n@PAPAVGplScriptAtom@@IPAV1@@stdext@@YAXPAPAVGplScriptAtom@@IABQAV1@@Z
// AT v901 0x0041b4e0 ??0?$_Iterator@$00@?$list@V__Declaration@@V?$allocator@V__Declaration@@@std@@@std@@QAE@XZ
// AT v901 0x0041b540 ?_Tidy@?$vector@PAVGplScriptAtom@@V?$allocator@PAVGplScriptAtom@@@std@@@std@@IAEXXZ
// AT v901 0x0041b570 ?pop_back@?$vector@PAVGplScriptAtom@@V?$allocator@PAVGplScriptAtom@@@std@@@std@@QAEXXZ
// AT v901 0x0041b590 ?end@?$vector@PAVGplScriptAtom@@V?$allocator@PAVGplScriptAtom@@@std@@@std@@QBE?AV?$_Vector_const_iterator@PAVGplScriptAtom@@V?$allocator@PAVGplScriptAtom@@@std@@@2@XZ
// AT v901 0x0041b5c0 ??0?$_Vector_iterator@PAVGplScriptAtom@@V?$allocator@PAVGplScriptAtom@@@std@@@std@@QAE@PAPAVGplScriptAtom@@PBV_Container_base_aux@1@@Z
// AT v901 0x0041b600 ??$_Unchecked_uninitialized_move@PAPAVGplScriptAtom@@PAPAV1@V?$allocator@PAVGplScriptAtom@@@std@@@stdext@@YAPAPAVGplScriptAtom@@PAPAV1@00AAV?$allocator@PAVGplScriptAtom@@@std@@@Z
// AT v901 0x0041b640 ??$_Uninit_fill_n@PAPAVGplScriptAtom@@IPAV1@V?$allocator@PAVGplScriptAtom@@@std@@@std@@YAXPAPAVGplScriptAtom@@IABQAV1@AAV?$allocator@PAVGplScriptAtom@@@0@U_Scalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// AT v901 0x0041b960 ??1?$vector@PAVGplScriptAtom@@V?$allocator@PAVGplScriptAtom@@@std@@@std@@QAE@XZ
// AT v901 0x0041b9a0 ?back@?$vector@PAVGplScriptAtom@@V?$allocator@PAVGplScriptAtom@@@std@@@std@@QBEABQAVGplScriptAtom@@XZ
// AT v901 0x0041ba10 ?begin@?$vector@PAVGplScriptAtom@@V?$allocator@PAVGplScriptAtom@@@std@@@std@@QAE?AV?$_Vector_iterator@PAVGplScriptAtom@@V?$allocator@PAVGplScriptAtom@@@std@@@2@XZ
// AT v901 0x0041ba40 ?end@?$vector@PAVGplScriptAtom@@V?$allocator@PAVGplScriptAtom@@@std@@@std@@QAE?AV?$_Vector_iterator@PAVGplScriptAtom@@V?$allocator@PAVGplScriptAtom@@@std@@@2@XZ
// AT v901 0x0041ba70 ?back@?$vector@PAVGplScriptAtom@@V?$allocator@PAVGplScriptAtom@@@std@@@std@@QAEAAPAVGplScriptAtom@@XZ
// AT v901 0x0041bae0 ??$_Umove@PAPAVGplScriptAtom@@@?$vector@PAVGplScriptAtom@@V?$allocator@PAVGplScriptAtom@@@std@@@std@@IAEPAPAVGplScriptAtom@@PAPAV2@00@Z
// AT v901 0x0041bb20 ??$unchecked_uninitialized_fill_n@PAPAVGplScriptAtom@@IPAV1@V?$allocator@PAVGplScriptAtom@@@std@@@stdext@@YAXPAPAVGplScriptAtom@@IABQAV1@AAV?$allocator@PAVGplScriptAtom@@@std@@@Z
// AT v901 0x0041bb40 ??1?$RWTValOrderedVector@PAVGplScriptAtom@@@@QAE@XZ
// AT v901 0x0041bba0 ?end@?$RW_VBase@V?$vector@PAVGplScriptAtom@@V?$allocator@PAVGplScriptAtom@@@std@@@std@@V?$RWTValOrderedVector@PAVGplScriptAtom@@@@@@QAE?AV?$_Vector_iterator@PAVGplScriptAtom@@V?$allocator@PAVGplScriptAtom@@@std@@@std@@XZ
// AT v901 0x0041bbd0 ?_Ufill@?$vector@PAVGplScriptAtom@@V?$allocator@PAVGplScriptAtom@@@std@@@std@@IAEPAPAVGplScriptAtom@@PAPAV3@IABQAV3@@Z
// AT v901 0x0041bc00 ??1?$RWTStack@PAVGplScriptAtom@@V?$RWTValOrderedVector@PAVGplScriptAtom@@@@@@QAE@XZ
// AT v901 0x0041bc40 ?top@?$RWTStack@PAVGplScriptAtom@@V?$RWTValOrderedVector@PAVGplScriptAtom@@@@@@QBEPAVGplScriptAtom@@XZ
// AT v901 0x0041bc50 ?removeLast@?$RWTValOrderedVector@PAVGplScriptAtom@@@@QAEPAVGplScriptAtom@@XZ
// AT v901 0x0041bc80 ?_Insert_n@?$vector@PAVGplScriptAtom@@V?$allocator@PAVGplScriptAtom@@@std@@@std@@IAEXV?$_Vector_const_iterator@PAVGplScriptAtom@@V?$allocator@PAVGplScriptAtom@@@std@@@2@IABQAVGplScriptAtom@@@Z
// AT v901 0x0041be40 ?pop@?$RWTStack@PAVGplScriptAtom@@V?$RWTValOrderedVector@PAVGplScriptAtom@@@@@@QAEPAVGplScriptAtom@@XZ
// AT v901 0x0041be70 ?insert@?$vector@PAVGplScriptAtom@@V?$allocator@PAVGplScriptAtom@@@std@@@std@@QAE?AV?$_Vector_iterator@PAVGplScriptAtom@@V?$allocator@PAVGplScriptAtom@@@std@@@2@V?$_Vector_const_iterator@PAVGplScriptAtom@@V?$allocator@PAVGplScriptAtom@@@std@@@2@ABQAVGplScriptAtom@@@Z
// AT v901 0x0041c180 ?append@?$RW_VSeq@V?$vector@PAVGplScriptAtom@@V?$allocator@PAVGplScriptAtom@@@std@@@std@@V?$RWTValOrderedVector@PAVGplScriptAtom@@@@@@QAEXABQAVGplScriptAtom@@@Z
// AT v901 0x0041c320 ?push@?$RWTStack@PAVGplScriptAtom@@V?$RWTValOrderedVector@PAVGplScriptAtom@@@@@@QAEXPAVGplScriptAtom@@@Z
// AT v901 0x00497b94 _kRadiansPerDegree
// AT v901 0x004ad74c __bad_alloc_Message
#endif
