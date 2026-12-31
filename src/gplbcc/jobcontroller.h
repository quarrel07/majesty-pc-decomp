// The compiler's work: the list of files, reading them, compiling, writing. The game's own classes are declared here only as far as they are used (their sources: src/).
#ifndef GPLBCC_JOBCONTROLLER_H
#define GPLBCC_JOBCONTROLLER_H
#include "gplbcc/ast.h"
#include "gplbcc/gameparts.h"
#include "gplbcc/pathtable.h"

class ParserPipeline {
public:
    ParserPipeline();
    virtual ~ParserPipeline();
    bool ReadPaths(const CYString &file, GplPathTable &to, const CYString &output);
    bool ReadData(const CYString &file, GplDataInitializationTable &to);
    PCCTS_AST *Parse(const CYString &file, GplSymbols &symbols);
    int Compile(const CYString &file, PCCTS_AST *tree, GplTapeStoreContainer &to);
};

class IO_Utility {
public:
    IO_Utility();
    virtual ~IO_Utility();
};

// The whole work.
class JobController {
public:
    JobController();
    virtual ~JobController();
    bool Open(const CYString &in, const CYString &out);
    bool Compile();
    void Write();
    GplPathTable m_04;
    GplSymbols m_44;
    GplDataInitializationTable m_c8;
    ParserPipeline m_10c;
    GplTapeStoreContainer m_110;
};

enum MessageMode { kDebugger, kConsole };
void __cdecl FUN_v901_0041e4f0();
void __cdecl FUN_v901_0041e500();
void __cdecl FUN_v901_0041e520(const MessageMode &mode);
void __cdecl FUN_v901_0041e720(int level);
int __cdecl FUN_v901_0041e740();
int __cdecl FUN_v901_0041e750();
#endif
