// The program's main function and its arguments.
// CL_FLAGS 1.5.2.28: /EHsc /Ob1
#include "common/version.h"
#if PROGRAM_OF_9 == 1
#include "gplbcc/first.h"
#include "cglib/CYString.h"
#include "rw/tvordvec.h"
#include "gplbcc/jobcontroller.h"

CYString g_v901_004b9344;                   // -in
CYString g_v901_004b9350;                   // -out

// FUNCTION v901 0x0041ebd0
static bool ReadArguments(int argc, char **argv)
{
    int i = 0;
    while (i < argc) {
        if (_stricmp(argv[i], "-in") == 0) {
            i++;
            if (i >= argc)
                goto error;
            g_v901_004b9344 = CYString(argv[i++]);
        } else if (_stricmp(argv[i], "-out") == 0) {
            i++;
            if (i >= argc)
                goto error;
            g_v901_004b9350 = CYString(argv[i++]);
        } else if (_stricmp(argv[i], "-stdout") == 0) {
            FUN_v901_0041e520(kConsole);
            i++;
        } else if (_stricmp(argv[i], "-cgdebug") == 0) {
            FUN_v901_0041e520(kDebugger);
            i++;
        } else
            i++;
    }
    return true;
error:
    FUN_v901_0041e540("Parameter error at %d\n", argv[i]);
    return false;
}

// FUNCTION v901 0x0041ed40
int __cdecl main(int argc, char **argv)
{
    MessageMode first = kConsole;
    FUN_v901_0041e520(first);
    if (ReadArguments(argc, argv)) {
        FUN_v901_0041e4f0();
        MessageMode mode = kConsole;
        FUN_v901_0041e520(mode);
        if (argc > 1 && g_v901_004b9344.length() != 0) {
            JobController job;
            if (job.Open(g_v901_004b9344, g_v901_004b9350))
                if (job.Compile())
                    job.Write();
            FUN_v901_0041e500();
        } else {
            FUN_v901_0041e540("\nGpl Byte Code Compiler");
            FUN_v901_0041e540("\nsyntax: gplbcc -in pathdatafile [-stdout]\n");
            FUN_v901_0041e500();
        }
    }
    return 0;
}

// AT v901 0x00497eb0 _kRadiansPerDegree
// AT v901 0x004b34a8 __bad_alloc_Message
// AT v901 0x004b9344 ?g_v901_004b9344@@3VCYString@@A
// AT v901 0x004b9350 ?g_v901_004b9350@@3VCYString@@A
#endif
