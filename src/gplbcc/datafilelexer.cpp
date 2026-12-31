// The lexer of the list of files and of the data files, as the lexer generator (DLG) writes it: one function for each expression, then the tables of the automaton.
// CL_FLAGS 1.5.2.28: /EHsc /Ob1
#include "common/version.h"
#if PROGRAM_OF_9 == 1
#include "gplbcc/first.h"
#include "cglib/CYString.h"
#include "gplbcc/lexers.h"

// FUNCTION v901 0x004027c0
ANTLRTokenType DataFileLexer::act1()
{
    return 1;
}

// FUNCTION v901 0x00402c80
ANTLRTokenType DataFileLexer::act2()
{
    mode(1);
    more();
    return 11;
}

// FUNCTION v901 0x004027d0
ANTLRTokenType DataFileLexer::act3()
{
    return 12;
}

// FUNCTION v901 0x004027e0
ANTLRTokenType DataFileLexer::act4()
{
    return 13;
}

// FUNCTION v901 0x004027f0
ANTLRTokenType DataFileLexer::act5()
{
    return 14;
}

// FUNCTION v901 0x00402800
ANTLRTokenType DataFileLexer::act6()
{
    return 15;
}

// FUNCTION v901 0x00402810
ANTLRTokenType DataFileLexer::act7()
{
    return 16;
}

// FUNCTION v901 0x00402820
ANTLRTokenType DataFileLexer::act8()
{
    return 17;
}

// FUNCTION v901 0x00402830
ANTLRTokenType DataFileLexer::act9()
{
    return 18;
}

// FUNCTION v901 0x00402840
ANTLRTokenType DataFileLexer::act10()
{
    return 19;
}

// FUNCTION v901 0x00402850
ANTLRTokenType DataFileLexer::act11()
{
    return 20;
}

// FUNCTION v901 0x00402860
ANTLRTokenType DataFileLexer::act12()
{
    return 21;
}

// FUNCTION v901 0x00402870
ANTLRTokenType DataFileLexer::act13()
{
    return 22;
}

// FUNCTION v901 0x00402880
ANTLRTokenType DataFileLexer::act14()
{
    return 23;
}

// FUNCTION v901 0x00402890
ANTLRTokenType DataFileLexer::act15()
{
    return 24;
}

// FUNCTION v901 0x004028a0
ANTLRTokenType DataFileLexer::act16()
{
    return 25;
}

// FUNCTION v901 0x004028b0
ANTLRTokenType DataFileLexer::act17()
{
    return 26;
}

// FUNCTION v901 0x004028c0
ANTLRTokenType DataFileLexer::act18()
{
    skip();
    return 27;
}

// FUNCTION v901 0x004028d0
ANTLRTokenType DataFileLexer::act19()
{
    skip();
    return 28;
}

// FUNCTION v901 0x004028e0
ANTLRTokenType DataFileLexer::act20()
{
    newline();
    skip();
    return 29;
}

// FUNCTION v901 0x00402900
ANTLRTokenType DataFileLexer::act21()
{
    return 45;
}

// FUNCTION v901 0x00402910
ANTLRTokenType DataFileLexer::act22()
{
    return 46;
}

// FUNCTION v901 0x00402920
ANTLRTokenType DataFileLexer::act23()
{
    return 47;
}

// FUNCTION v901 0x00402930
ANTLRTokenType DataFileLexer::act24()
{
    return 38;
}

// FUNCTION v901 0x00402940
ANTLRTokenType DataFileLexer::act25()
{
    return 1;
}

// FUNCTION v901 0x00402ca0
ANTLRTokenType DataFileLexer::act26()
{
    mode(0);
    return 30;
}

// FUNCTION v901 0x00402950
ANTLRTokenType DataFileLexer::act27()
{
    more();
    return 31;
}

// FUNCTION v901 0x00402960
ANTLRTokenType DataFileLexer::act28()
{
    more();
    return 32;
}

// FUNCTION v901 0x00402970
ANTLRTokenType DataFileLexer::act29()
{
    return 1;
}

// FUNCTION v901 0x00402cb0
ANTLRTokenType DataFileLexer::act30()
{
    mode(0);
    return 33;
}

// FUNCTION v901 0x00402980
ANTLRTokenType DataFileLexer::act31()
{
    more();
    return 34;
}

unsigned char DataFileLexer::shift0[257] = {
#include "v901_004ac0a8.h"
};
unsigned char DataFileLexer::shift1[257] = {
#include "v901_004ac1b0.h"
};
unsigned char DataFileLexer::shift2[257] = {
#include "v901_004ac2b8.h"
};
unsigned char DataFileLexer::st0[35] = {
#include "v901_004ac084.h"
};
unsigned char DataFileLexer::st1[35] = {
#include "v901_004ac3bc.h"
};
unsigned char DataFileLexer::st2[35] = {
#include "v901_004ac3e0.h"
};
unsigned char DataFileLexer::st3[35] = {
#include "v901_004ac404.h"
};
unsigned char DataFileLexer::st4[35] = {
#include "v901_004ac428.h"
};
unsigned char DataFileLexer::st5[35] = {
#include "v901_004ac44c.h"
};
unsigned char DataFileLexer::st6[35] = {
#include "v901_004ac470.h"
};
unsigned char DataFileLexer::st7[35] = {
#include "v901_004ac494.h"
};
unsigned char DataFileLexer::st8[35] = {
#include "v901_004ac4b8.h"
};
unsigned char DataFileLexer::st9[35] = {
#include "v901_004ac4dc.h"
};
unsigned char DataFileLexer::st10[35] = {
#include "v901_004ac500.h"
};
unsigned char DataFileLexer::st11[35] = {
#include "v901_004ac524.h"
};
unsigned char DataFileLexer::st12[35] = {
#include "v901_004ac548.h"
};
unsigned char DataFileLexer::st13[35] = {
#include "v901_004ac56c.h"
};
unsigned char DataFileLexer::st14[35] = {
#include "v901_004ac590.h"
};
unsigned char DataFileLexer::st15[35] = {
#include "v901_004ac5b4.h"
};
unsigned char DataFileLexer::st16[35] = {
#include "v901_004ac5d8.h"
};
unsigned char DataFileLexer::st17[35] = {
#include "v901_004ac5fc.h"
};
unsigned char DataFileLexer::st18[35] = {
#include "v901_004ac620.h"
};
unsigned char DataFileLexer::st19[35] = {
#include "v901_004ac644.h"
};
unsigned char DataFileLexer::st20[35] = {
#include "v901_004ac668.h"
};
unsigned char DataFileLexer::st21[35] = {
#include "v901_004ac68c.h"
};
unsigned char DataFileLexer::st22[35] = {
#include "v901_004ac6b0.h"
};
unsigned char DataFileLexer::st23[35] = {
#include "v901_004ac6d4.h"
};
unsigned char DataFileLexer::st24[35] = {
#include "v901_004ac6f8.h"
};
unsigned char DataFileLexer::st25[35] = {
#include "v901_004ac71c.h"
};
unsigned char DataFileLexer::st26[35] = {
#include "v901_004ac740.h"
};
unsigned char DataFileLexer::st27[35] = {
#include "v901_004ac764.h"
};
unsigned char DataFileLexer::st28[35] = {
#include "v901_004ac788.h"
};
unsigned char DataFileLexer::st29[35] = {
#include "v901_004ac7ac.h"
};
unsigned char DataFileLexer::st30[35] = {
#include "v901_004ac7d0.h"
};
unsigned char DataFileLexer::st31[35] = {
#include "v901_004ac7f4.h"
};
unsigned char DataFileLexer::st32[35] = {
#include "v901_004ac818.h"
};
unsigned char DataFileLexer::st33[35] = {
#include "v901_004ac83c.h"
};
unsigned char DataFileLexer::st34[35] = {
#include "v901_004ac860.h"
};
unsigned char DataFileLexer::st35[35] = {
#include "v901_004ac884.h"
};
unsigned char DataFileLexer::st36[35] = {
#include "v901_004ac8a8.h"
};
unsigned char DataFileLexer::st37[35] = {
#include "v901_004ac8cc.h"
};
unsigned char DataFileLexer::st38[35] = {
#include "v901_004ac8f0.h"
};
unsigned char DataFileLexer::st39[35] = {
#include "v901_004ac914.h"
};
unsigned char DataFileLexer::st40[35] = {
#include "v901_004ac938.h"
};
unsigned char DataFileLexer::st41[35] = {
#include "v901_004ac95c.h"
};
unsigned char DataFileLexer::st42[35] = {
#include "v901_004ac980.h"
};
unsigned char DataFileLexer::st43[35] = {
#include "v901_004ac9a4.h"
};
unsigned char DataFileLexer::st44[35] = {
#include "v901_004ac9c8.h"
};
unsigned char DataFileLexer::st45[35] = {
#include "v901_004ac9ec.h"
};
unsigned char DataFileLexer::st46[35] = {
#include "v901_004aca10.h"
};
unsigned char DataFileLexer::st47[35] = {
#include "v901_004aca34.h"
};
unsigned char DataFileLexer::st48[35] = {
#include "v901_004aca58.h"
};
unsigned char DataFileLexer::st49[35] = {
#include "v901_004aca7c.h"
};
unsigned char DataFileLexer::st50[35] = {
#include "v901_004acaa0.h"
};
unsigned char DataFileLexer::st51[35] = {
#include "v901_004acac4.h"
};
unsigned char DataFileLexer::st52[35] = {
#include "v901_004acae8.h"
};
unsigned char DataFileLexer::st53[5] = {
#include "v901_004acb0c.h"
};
unsigned char DataFileLexer::st54[5] = {
#include "v901_004acb14.h"
};
unsigned char DataFileLexer::st55[5] = {
#include "v901_004acb1c.h"
};
unsigned char DataFileLexer::st56[5] = {
#include "v901_004acb24.h"
};
unsigned char DataFileLexer::st57[5] = {
#include "v901_004acb2c.h"
};
unsigned char DataFileLexer::st58[4] = {
#include "v901_004acb34.h"
};
unsigned char DataFileLexer::st59[4] = {
#include "v901_004acb38.h"
};
unsigned char DataFileLexer::st60[4] = {
#include "v901_004acb3c.h"
};
unsigned char DataFileLexer::st61[4] = {
#include "v901_004acb40.h"
};

unsigned char *DataFileLexer::dfa[62] = {
    st0, st1, st2, st3, st4, st5, st6, st7, st8, st9,
    st10, st11, st12, st13, st14, st15, st16, st17, st18, st19,
    st20, st21, st22, st23, st24, st25, st26, st27, st28, st29,
    st30, st31, st32, st33, st34, st35, st36, st37, st38, st39,
    st40, st41, st42, st43, st44, st45, st46, st47, st48, st49,
    st50, st51, st52, st53, st54, st55, st56, st57, st58, st59,
    st60, st61
};

unsigned char DataFileLexer::accepts[63] = {
#include "v901_004acc40.h"
};

ANTLRTokenType (DataFileLexer::*DataFileLexer::actions[32])() = {
    &DataFileLexer::erraction,
    &DataFileLexer::act1,
    &DataFileLexer::act2,
    &DataFileLexer::act3,
    &DataFileLexer::act4,
    &DataFileLexer::act5,
    &DataFileLexer::act6,
    &DataFileLexer::act7,
    &DataFileLexer::act8,
    &DataFileLexer::act9,
    &DataFileLexer::act10,
    &DataFileLexer::act11,
    &DataFileLexer::act12,
    &DataFileLexer::act13,
    &DataFileLexer::act14,
    &DataFileLexer::act15,
    &DataFileLexer::act16,
    &DataFileLexer::act17,
    &DataFileLexer::act18,
    &DataFileLexer::act19,
    &DataFileLexer::act20,
    &DataFileLexer::act21,
    &DataFileLexer::act22,
    &DataFileLexer::act23,
    &DataFileLexer::act24,
    &DataFileLexer::act25,
    &DataFileLexer::act26,
    &DataFileLexer::act27,
    &DataFileLexer::act28,
    &DataFileLexer::act29,
    &DataFileLexer::act30,
    &DataFileLexer::act31
};

unsigned char DataFileLexer::dfa_base[3] = {
#include "v901_004acb44.h"
};

unsigned char *DataFileLexer::b_class_no[3] = {shift0, shift1, shift2};

char DataFileLexer::alternatives[63] = {
#include "v901_004acd0c.h"
};

const int DataFileLexer::MAX_MODE =
#include "v901_00496778.h"
;
const int DataFileLexer::DfaStates =
#include "v901_0049677c.h"
;
const int DataFileLexer::MODE0 =
#include "v901_00496780.h"
;
const int DataFileLexer::MODE1 =
#include "v901_00496784.h"
;
const int DataFileLexer::MODE2 =
#include "v901_00496788.h"
;

#define LEXER DataFileLexer
#include "gplbcc/dlexer.h"
// AT v901 0x00496768 _kRadiansPerDegree
// AT v901 0x004ac080 __bad_alloc_Message
// AT v901 0x004027a0 ?ZZSHIFT@DataFileLexer@@IAEHH@Z
// AT v901 0x00402990 ?mode@DataFileLexer@@QAEXH@Z
// AT v901 0x004029e0 ?nextTokenType@DataFileLexer@@UAEHXZ
// AT v901 0x00402c30 ?advance@DataFileLexer@@UAEXXZ
// AT v901 0x004ac0a8 ?shift0@DataFileLexer@@1PAEA
// AT v901 0x004ac1b0 ?shift1@DataFileLexer@@1PAEA
// AT v901 0x004ac2b8 ?shift2@DataFileLexer@@1PAEA
// AT v901 0x004acb48 ?dfa@DataFileLexer@@1PAPAEA
// AT v901 0x004acc40 ?accepts@DataFileLexer@@1PAEA
// AT v901 0x004acc80 ?actions@DataFileLexer@@1PAP81@AEHXZA
// AT v901 0x004acb44 ?dfa_base@DataFileLexer@@1PAEA
// AT v901 0x004acd00 ?b_class_no@DataFileLexer@@1PAPAEA
// AT v901 0x004acd0c ?alternatives@DataFileLexer@@1PADA
// AT v901 0x00496778 ?MAX_MODE@DataFileLexer@@2HB
#endif
