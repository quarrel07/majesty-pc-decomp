// The program's work from the list of files to the finished script code.
// CL_FLAGS 1.5.2.28: /EHsc /Ob1
#include "common/version.h"
#if PROGRAM_OF_9 == 1
#include "gplbcc/first.h"
#include <map>
#include "cglib/CYString.h"
#include "rw/tvordvec.h"
#include "gplbcc/jobcontroller.h"
#include "common/nameless.h"

class Class_004c0630 {
public:
    Class_004c0630(const CYString &path, int mode, int how);
    ~Class_004c0630();
    int IsOpen() const;
    int FUN_v26_004cd470(unsigned int v);
    int FUN_v1512_004ef3e0(long at);
    int m_pad[4];
};

class Part_v1512_00665de0 {
public:
    Part_v1512_00665de0(unsigned long version);
    ~Part_v1512_00665de0();
    void FUN_v1512_00665e20(Class_004c0630 *a);
    void FUN_v1512_00665e60(Class_004c0630 *a);
    int Size() const { return m_08; }
    int m_00;
    int m_04;
    int m_08;
};

int g_v901_004b933c;
int gWorst;                                 // (at 004b9340: the compiler puts these two by their names)

// How bad the last message was, and the worst.
// FUNCTION v901 0x0041e600
JobController::JobController()
{
}

// FUNCTION v901 0x0041e690
JobController::~JobController()
{
}

// FUNCTION v901 0x0041e720
void __cdecl FUN_v901_0041e720(int level)
{
    g_v901_004b933c = level;
    if (level > gWorst)
        gWorst = level;
}

// FUNCTION v901 0x0041e740
int __cdecl FUN_v901_0041e740()
{
    return g_v901_004b933c;
}

// FUNCTION v901 0x0041e750
int __cdecl FUN_v901_0041e750()
{
    return gWorst;
}

// FUNCTION v901 0x0041e760
bool JobController::Open(const CYString &in, const CYString &out)
{
    return m_10c.ReadPaths(in, m_04, out);
}

// FUNCTION v901 0x0041e780
void JobController::Write()
{
    Class_004c0630 file(m_04.Output(), 0x32, 0);
    if (file.IsOpen()) {
        file.FUN_v26_004cd470(0);
        Part_v1512_00665de0 block(-1);
        block.FUN_v1512_00665e20(&file);
        file.FUN_v26_004cd470(FUN_v901_0041e750());
        FUN_v901_0041e540("\nSerializing bytecode..\n");
        m_110.FUN_v1512_0061c110(&file);
        FUN_v901_0041e540("Serializing symbol table..\n");
        m_44.FUN_v1512_00640530(&file);
        FUN_v901_0041e540("Serializing data files..\n");
        m_c8.FUN_v1512_0062ce00(&file);
        block.FUN_v1512_00665e60(&file);
        file.FUN_v1512_004ef3e0(0);
        file.FUN_v26_004cd470(block.Size());
        FUN_v901_0041e540("Done Writing File\n");
    } else
        FUN_v901_0041e540("\r\nUnable to open %s for writing.\r\n", m_04.Output().data());
}

// FUNCTION v901 0x0041e9b0
bool JobController::Compile()
{
    CYString name;
    bool ok = true;
    std::map<CYString, GplDataSet, string_less_ci>::iterator a;       // two iterators that nothing uses: src/gpl/GplDataSet.cpp makes the same four constructors of this one, and has no copies of its own (MEASURED)
    std::map<CYString, SymbolEntry>::iterator b;                    // (its constructors: src/gpl/GplSymbols.cpp)
    int i;
    for (i = 0; (name = m_04.DataFile(i)).length() > 0; i++) {
        m_10c.ReadData(name, m_c8);
        if (FUN_v901_0041e740()) {
            FUN_v901_0041e540("\n%s;\n", name.data());
            FUN_v901_0041e720(0);
            ok = false;
        } else
            FUN_v901_0041e540(".");
    }
    for (i = 0; (name = m_04.Script(i)).length() > 0; i++) {
        PCCTS_AST *tree = m_10c.Parse(name, m_44);
        if (FUN_v901_0041e740()) {
            FUN_v901_0041e540("\n%s;\n", name.data());
            FUN_v901_0041e720(0);
            ok = false;
        } else {
            if (m_10c.Compile(name, tree, m_110) == 2)
                ok = false;
            FUN_v901_0041e540(".");
        }
        if (tree)
            tree->tfree();
    }
    return ok;
}

// AT v901 0x0041f5f0 ?ReadData@ParserPipeline@@QAE_NABVCYString@@AAVGplDataInitializationTable@@@Z
// AT v901 0x0041fcd0 ?Parse@ParserPipeline@@QAEPAVPCCTS_AST@@ABVCYString@@AAVGplSymbols@@@Z
// AT v901 0x0041f8c0 ?Compile@ParserPipeline@@QAEHABVCYString@@PAVPCCTS_AST@@AAVGplTapeStoreContainer@@@Z
// AT v901 0x0041f530 ?ReadPaths@ParserPipeline@@QAE_NABVCYString@@AAVGplPathTable@@0@Z
// AT v901 0x0041da20 ??0GplPathTable@@QAE@XZ
// AT v901 0x0041d8d0 ??1GplPathTable@@UAE@XZ
// AT v901 0x0041d3d0 ?DataFile@GplPathTable@@QBE?AVCYString@@I@Z
// AT v901 0x0041d430 ?Script@GplPathTable@@QBE?AVCYString@@I@Z
// AT v901 0x0043c150 ?IsOpen@Class_004c0630@@QBEHXZ
// AT v901 0x0041c710 ?Output@GplPathTable@@QBE?AVCYString@@XZ
// AT v901 0x0041e5f0 ?Size@Part_v1512_00665de0@@QBEHXZ
// AT v901 0x0041e930 ??_GJobController@@UAEPAXI@Z
// AT v901 0x0041efb0 ??0ParserPipeline@@QAE@XZ
// AT v901 0x0041efc0 ??1ParserPipeline@@UAE@XZ
// AT v901 0x0041f370 ??_GParserPipeline@@UAEPAXI@Z
// AT v901 0x00497e00 _kRadiansPerDegree
// AT v901 0x004b9340 ?gWorst@@3HA
// AT v901 0x004b933c ?g_v901_004b933c@@3HA
// AT v901 0x004b3488 __bad_alloc_Message
#endif
