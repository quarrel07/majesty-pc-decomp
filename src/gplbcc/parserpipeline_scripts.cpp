// The scripts: reading them into a tree and compiling it. (An object of its own behind parserpipeline.cpp: MEASURED by its library pointer; its name is ours.)
// CL_FLAGS 1.5.2.28: /EHsc /Ob1
#include "common/version.h"
#if PROGRAM_OF_9 == 1
#include "gplbcc/first.h"
#include "cglib/CYString.h"
#include "gplbcc/jobcontroller.h"
#include "rw/tvordvec.h"
#include "rw/tvdlist.h"
#include "rw/tvmap.h"
#include "rw/tstack.h"
#include "gplbcc/lexers.h"
#include "gplbcc/myparser.h"
#include "gplbcc/bytecodecompiler.h"
#include "gplbcc/parserblackbox.h"

typedef ParserBlackBox<GRLexer, MyParser, ANTLRCommonToken> ScriptBox;

// FUNCTION v901 0x0041fcd0
PCCTS_AST *ParserPipeline::Parse(const CYString &file, GplSymbols &symbols)
{
    static ScriptBox box;
    if (box.Open(file.data())) {
        ASTBase *root = 0;
        box.parser()->script_v901_00419030(&root, symbols);
        return root;
    }
    return 0;
}

// FUNCTION v901 0x0041f8c0
int ParserPipeline::Compile(const CYString &file, PCCTS_AST *tree, GplTapeStoreContainer &to)
{
    static GplByteCodeCompiler compiler;
    compiler.Clear();
    compiler.SetName(file);
    compiler.script(&tree, to);
    return compiler.Result();
}

// AT v901 0x00411020 ?script@GplByteCodeCompiler@@QAEXPAPAVPCCTS_AST@@AAVGplTapeStoreContainer@@@Z
// AT v901 0x0041fb30 ?Open@?$ParserBlackBox@VGRLexer@@VMyParser@@VANTLRCommonToken@@@@QAE_NPBD@Z
// AT v901 0x0041fab0 ??0MyParser@@QAE@PAVANTLRTokenBuffer@@@Z
// AT v901 0x0041f7c0 ?Close@?$ParserBlackBox@VGRLexer@@VMyParser@@VANTLRCommonToken@@@@QAEXXZ
// AT v901 0x0041f740 ??1?$ParserBlackBox@VGRLexer@@VMyParser@@VANTLRCommonToken@@@@QAE@XZ
// AT v901 0x0041f6a0 ??0GRLexer@@QAE@PAVDLGInputStream@@I@Z
// AT v901 0x0041f6d0 ??1GRLexer@@UAE@XZ
// AT v901 0x0041f6f0 ?SetName@GplByteCodeCompiler@@QAEXABVCYString@@@Z
// AT v901 0x0041f700 ?Result@GplByteCodeCompiler@@QBEHXZ
// AT v901 0x0041f710 ?Clear@GplByteCodeCompiler@@QAEXXZ
// AT v901 0x0041f720 ??0?$ParserBlackBox@VGRLexer@@VMyParser@@VANTLRCommonToken@@@@QAE@XZ
// AT v901 0x0041f7b0 ?parser@?$ParserBlackBox@VGRLexer@@VMyParser@@VANTLRCommonToken@@@@QAEPAVMyParser@@XZ
// AT v901 0x0041f890 ??_GGRLexer@@UAEPAXI@Z
// AT v901 0x004b93a0 ?compiler@?1??Compile@ParserPipeline@@QAEHABVCYString@@PAVPCCTS_AST@@AAVGplTapeStoreContainer@@@Z@4VGplByteCodeCompiler@@A
// AT v901 0x004b9450 ?$S2@?1??Compile@ParserPipeline@@QAEHABVCYString@@PAVPCCTS_AST@@AAVGplTapeStoreContainer@@@Z@4IA
// AT v901 0x004b9454 ?box@?1??Parse@ParserPipeline@@QAEPAVPCCTS_AST@@ABVCYString@@AAVGplSymbols@@@Z@4V?$ParserBlackBox@VGRLexer@@VMyParser@@VANTLRCommonToken@@@@A
// AT v901 0x004b9470 ?$S1@?1??Parse@ParserPipeline@@QAEPAVPCCTS_AST@@ABVCYString@@AAVGplSymbols@@@Z@4IA
// AT v901 0x00498084 _kRadiansPerDegree
// AT v901 0x004b3590 __bad_alloc_Message
#endif
