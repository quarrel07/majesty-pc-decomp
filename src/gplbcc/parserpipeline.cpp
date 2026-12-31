// The files of the first kind: the list of files and the data files.
// CL_FLAGS 1.5.2.28: /EHsc /Ob1
#include "common/version.h"
#if PROGRAM_OF_9 == 1
#include "gplbcc/first.h"
#include "cglib/CYString.h"
#include "rw/tvordvec.h"
#include "gplbcc/jobcontroller.h"
#include "gplbcc/lexers.h"
#include "gplbcc/datafileparsers.h"
#include "gplbcc/parserblackbox.h"

typedef ParserBlackBox<DataFileLexer, DataFileParsers, ANTLRCommonToken> DataFileBox;

// FUNCTION v901 0x0041efb0
ParserPipeline::ParserPipeline()
{
}

// FUNCTION v901 0x0041efc0
ParserPipeline::~ParserPipeline()
{
}

// FUNCTION v901 0x0041f530
bool ParserPipeline::ReadPaths(const CYString &file, GplPathTable &to, const CYString &output)
{
    static DataFileBox box;
    if (box.Open(file.data())) {
        if (output.length() != 0)
            to.SetOutput(output);
        ASTBase *root = 0;
        box.parser()->Paths_v901_00403af0(&root, to);
        root->tfree();
        return true;
    }
    FUN_v901_0041e540("\r\nUnable to open:%s;\r\n", file.data());
    return false;
}

// FUNCTION v901 0x0041f5f0
bool ParserPipeline::ReadData(const CYString &file, GplDataInitializationTable &to)
{
    static DataFileBox box;
    if (box.Open(file.data())) {
        ASTBase *root = 0;
        box.parser()->Data_v901_004052e0(&root, to);
        root->tfree();
        return true;
    }
    FUN_v901_0041e540("\r\nUnable to open:%s;\r\n", file.data());
    return false;
}

// AT v901 0x0041c700 ?SetOutput@GplPathTable@@QAEXABVCYString@@@Z
// AT v901 0x00402cc0 ??0DataFileParsers@@QAE@PAVANTLRTokenBuffer@@@Z
// AT v901 0x00403af0 ?Paths_v901_00403af0@DataFileParsers@@QAEXPAPAVASTBase@@AAVGplPathTable@@@Z
// AT v901 0x004052e0 ?Data_v901_004052e0@DataFileParsers@@QAEXPAPAVASTBase@@AAVGplDataInitializationTable@@@Z
// AT v901 0x0041f390 ?Open@?$ParserBlackBox@VDataFileLexer@@VDataFileParsers@@VANTLRCommonToken@@@@QAE_NPBD@Z
// AT v901 0x0041f070 ?Close@?$ParserBlackBox@VDataFileLexer@@VDataFileParsers@@VANTLRCommonToken@@@@QAEXXZ
// AT v901 0x0041eff0 ??1?$ParserBlackBox@VDataFileLexer@@VDataFileParsers@@VANTLRCommonToken@@@@QAE@XZ
// AT v901 0x0041ee60 ??1ANTLRAbstractToken@@UAE@XZ
// AT v901 0x0041ee70 ?nref@ANTLRAbstractToken@@UBEHXZ
// AT v901 0x0041ee80 ?ref@ANTLRAbstractToken@@UAEXXZ
// AT v901 0x0041ee90 ?deref@ANTLRAbstractToken@@UAEXXZ
// AT v901 0x0041eea0 ?panic@ANTLRAbstractToken@@UAEXPAD@Z
// AT v901 0x0041eed0 ??_GANTLRAbstractToken@@UAEPAXI@Z
// AT v901 0x0041eef0 ??0ANTLRAbstractToken@@QAE@XZ
// AT v901 0x0041ef00 ??1ANTLRRefCountToken@@UAE@XZ
// AT v901 0x0041ef10 ?setType@ANTLRCommonToken@@UAEXH@Z
// AT v901 0x0041ef20 ?setText@ANTLRCommonToken@@UAEXPBD@Z
// AT v901 0x0041ef40 ??0DLGInputStream@@QAE@XZ
// AT v901 0x0041ef50 ?setToken@DLGLexerBase@@QAEXPAVANTLRAbstractToken@@@Z
// AT v901 0x0041ef60 ??0DataFileLexer@@QAE@PAVDLGInputStream@@I@Z
// AT v901 0x0041ef90 ??1DataFileLexer@@UAE@XZ
// AT v901 0x0041efd0 ??0?$ParserBlackBox@VDataFileLexer@@VDataFileParsers@@VANTLRCommonToken@@@@QAE@XZ
// AT v901 0x0041f060 ?parser@?$ParserBlackBox@VDataFileLexer@@VDataFileParsers@@VANTLRCommonToken@@@@QAEPAVDataFileParsers@@XZ
// AT v901 0x0041f100 ??0ANTLRRefCountToken@@QAE@XZ
// AT v901 0x0041f110 ?ref@ANTLRRefCountToken@@UAEXXZ
// AT v901 0x0041f120 ?deref@ANTLRRefCountToken@@UAEXXZ
// AT v901 0x0041f130 ?nref@ANTLRRefCountToken@@UBEHXZ
// AT v901 0x0041f140 ?makeToken@ANTLRRefCountToken@@UAEPAVANTLRAbstractToken@@HPADH@Z
// AT v901 0x0041f160 ??_GANTLRRefCountToken@@UAEPAXI@Z
// AT v901 0x0041f180 ??0ANTLRCommonToken@@QAE@XZ
// AT v901 0x0041f1b0 ??1ANTLRCommonToken@@UAE@XZ
// AT v901 0x0041f1c0 ?getType@ANTLRCommonToken@@UBEHXZ
// AT v901 0x0041f1d0 ?getLine@ANTLRCommonToken@@UBEHXZ
// AT v901 0x0041f1e0 ?setLine@ANTLRCommonToken@@UAEXH@Z
// AT v901 0x0041f1f0 ?getText@ANTLRCommonToken@@UBEPADXZ
// AT v901 0x0041f200 ??_GANTLRCommonToken@@UAEPAXI@Z
// AT v901 0x0041f220 ??0ANTLRRefCountToken@@QAE@HPAD@Z
// AT v901 0x0041f240 ??0ANTLRCommonToken@@QAE@HPAD@Z
// AT v901 0x0041f280 ?makeToken@ANTLRCommonToken@@UAEPAVANTLRAbstractToken@@HPADH@Z
// AT v901 0x0041f2f0 ??0DLGFileInput@@QAE@PAU_iobuf@@@Z
// AT v901 0x0041f310 ?nextChar@DLGFileInput@@UAEHXZ
// AT v901 0x0041f340 ??_GDataFileLexer@@UAEPAXI@Z
// AT v901 0x004b935c ?box@?1??ReadPaths@ParserPipeline@@QAE_NABVCYString@@AAVGplPathTable@@0@Z@4V?$ParserBlackBox@VDataFileLexer@@VDataFileParsers@@VANTLRCommonToken@@@@A
// AT v901 0x004b9378 ?$S1@?1??ReadPaths@ParserPipeline@@QAE_NABVCYString@@AAVGplPathTable@@0@Z@4IA
// AT v901 0x004b937c ?box@?1??ReadData@ParserPipeline@@QAE_NABVCYString@@AAVGplDataInitializationTable@@@Z@4V?$ParserBlackBox@VDataFileLexer@@VDataFileParsers@@VANTLRCommonToken@@@@A
// AT v901 0x004b9398 ?$S2@?1??ReadData@ParserPipeline@@QAE_NABVCYString@@AAVGplDataInitializationTable@@@Z@4IA
// AT v901 0x00497f3c _kRadiansPerDegree
// AT v901 0x004b34ac __bad_alloc_Message
#endif
