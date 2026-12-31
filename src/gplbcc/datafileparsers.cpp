// The class of the parser of the data files: its constructor, the names of its tokens and its sets, as the parser generator writes them.
// CL_FLAGS 1.5.2.28: /EHsc /Ob1
#include "common/version.h"
#if PROGRAM_OF_9 == 1
#include "gplbcc/first.h"
#include "cglib/CYString.h"
#include "rw/tvordvec.h"
#include "gplbcc/datafileparsers.h"

// FUNCTION v901 0x00402cc0
DataFileParsers::DataFileParsers(ANTLRTokenBuffer *input) : ANTLRParser(input, 1, 0, 0, 8)
{
    token_tbl = _token_tbl;
}

ANTLRChar *DataFileParsers::_token_tbl[48] = {
#include "v901_004acd58.h"
};
SetWordType DataFileParsers::err2[8] = {
#include "v901_004ace18.h"
};
SetWordType DataFileParsers::err1[8] = {
#include "v901_004ace20.h"
};
SetWordType DataFileParsers::setwd1[48] = {
#include "v901_004ace28.h"
};
SetWordType DataFileParsers::setwd2[48] = {
#include "v901_004ace58.h"
};

// AT v901 0x004969d0 _kRadiansPerDegree
// AT v901 0x004acd50 __bad_alloc_Message
// AT v901 0x00402cf0 ?init@DataFileParsers@@UAEXXZ
// AT v901 0x00402d00 ??1DataFileParsers@@UAE@XZ
// AT v901 0x00402d10 ??_GDataFileParsers@@UAEPAXI@Z
// AT v901 0x004acd58 ?_token_tbl@DataFileParsers@@2PAPADA
// AT v901 0x004ace18 ?err2@DataFileParsers@@2PAEA
// AT v901 0x004ace20 ?err1@DataFileParsers@@2PAEA
// AT v901 0x004ace28 ?setwd1@DataFileParsers@@2PAEA
// AT v901 0x004ace58 ?setwd2@DataFileParsers@@2PAEA
#endif
