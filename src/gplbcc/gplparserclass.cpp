// The class of the parser of the script language: its constructor, the names of its tokens and its sets, as the parser generator writes them.
// CL_FLAGS 1.5.2.28: /EHsc /Ob1
#include "common/version.h"
#if PROGRAM_OF_9 == 1
#include "gplbcc/first.h"
#include "cglib/CYString.h"
#include "gplbcc/gplparser.h"

// FUNCTION v901 0x00419fc0
GplParser::GplParser(ANTLRTokenBuffer *input) : ANTLRParser(input, 1, 0, 0, 20)
{
    token_tbl = _token_tbl;
}

SetWordType GplParser::err_v901_004ad02c[20] = {
#include "v901_004ad02c.h"
};
ANTLRChar *GplParser::_token_tbl[140] = {
#include "v901_004ad040.h"
};
SetWordType GplParser::set_v901_004ad270[140] = {
#include "v901_004ad270.h"
};
SetWordType GplParser::err_v901_004ad2fc[20] = {
#include "v901_004ad2fc.h"
};
SetWordType GplParser::set_v901_004ad310[140] = {
#include "v901_004ad310.h"
};
SetWordType GplParser::err_v901_004ad39c[20] = {
#include "v901_004ad39c.h"
};
SetWordType GplParser::err_v901_004ad3b0[20] = {
#include "v901_004ad3b0.h"
};
SetWordType GplParser::err_v901_004ad3c4[20] = {
#include "v901_004ad3c4.h"
};
SetWordType GplParser::set_v901_004ad3d8[140] = {
#include "v901_004ad3d8.h"
};
SetWordType GplParser::err_v901_004ad464[20] = {
#include "v901_004ad464.h"
};
SetWordType GplParser::set_v901_004ad478[140] = {
#include "v901_004ad478.h"
};
SetWordType GplParser::err_v901_004ad504[20] = {
#include "v901_004ad504.h"
};
SetWordType GplParser::err_v901_004ad518[20] = {
#include "v901_004ad518.h"
};
SetWordType GplParser::err_v901_004ad52c[20] = {
#include "v901_004ad52c.h"
};
SetWordType GplParser::err_v901_004ad540[20] = {
#include "v901_004ad540.h"
};
SetWordType GplParser::err_v901_004ad554[20] = {
#include "v901_004ad554.h"
};
SetWordType GplParser::set_v901_004ad568[140] = {
#include "v901_004ad568.h"
};
SetWordType GplParser::err_v901_004ad5f4[20] = {
#include "v901_004ad5f4.h"
};
SetWordType GplParser::set_v901_004ad608[140] = {
#include "v901_004ad608.h"
};
SetWordType GplParser::err_v901_004ad694[20] = {
#include "v901_004ad694.h"
};
SetWordType GplParser::err_v901_004ad6a8[20] = {
#include "v901_004ad6a8.h"
};
SetWordType GplParser::set_v901_004ad6c0[140] = {
#include "v901_004ad6c0.h"
};

// AT v901 0x00497b84 _kRadiansPerDegree
// AT v901 0x004ad028 __bad_alloc_Message
// AT v901 0x004ad02c ?err_v901_004ad02c@GplParser@@2PAEA
// AT v901 0x004ad040 ?_token_tbl@GplParser@@2PAPADA
// AT v901 0x004ad270 ?set_v901_004ad270@GplParser@@2PAEA
// AT v901 0x004ad2fc ?err_v901_004ad2fc@GplParser@@2PAEA
// AT v901 0x004ad310 ?set_v901_004ad310@GplParser@@2PAEA
// AT v901 0x004ad39c ?err_v901_004ad39c@GplParser@@2PAEA
// AT v901 0x004ad3b0 ?err_v901_004ad3b0@GplParser@@2PAEA
// AT v901 0x004ad3c4 ?err_v901_004ad3c4@GplParser@@2PAEA
// AT v901 0x004ad3d8 ?set_v901_004ad3d8@GplParser@@2PAEA
// AT v901 0x004ad464 ?err_v901_004ad464@GplParser@@2PAEA
// AT v901 0x004ad478 ?set_v901_004ad478@GplParser@@2PAEA
// AT v901 0x004ad504 ?err_v901_004ad504@GplParser@@2PAEA
// AT v901 0x004ad518 ?err_v901_004ad518@GplParser@@2PAEA
// AT v901 0x004ad52c ?err_v901_004ad52c@GplParser@@2PAEA
// AT v901 0x004ad540 ?err_v901_004ad540@GplParser@@2PAEA
// AT v901 0x004ad554 ?err_v901_004ad554@GplParser@@2PAEA
// AT v901 0x004ad568 ?set_v901_004ad568@GplParser@@2PAEA
// AT v901 0x004ad5f4 ?err_v901_004ad5f4@GplParser@@2PAEA
// AT v901 0x004ad608 ?set_v901_004ad608@GplParser@@2PAEA
// AT v901 0x004ad694 ?err_v901_004ad694@GplParser@@2PAEA
// AT v901 0x004ad6a8 ?err_v901_004ad6a8@GplParser@@2PAEA
// AT v901 0x004ad6c0 ?set_v901_004ad6c0@GplParser@@2PAEA
#endif
