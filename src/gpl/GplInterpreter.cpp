// CL_FLAGS: /O2 /GX /Ob2 /YX
// CL_FLAGS expansion: /O2 /GX /Ob2 /GR /YX
// AT v26 0x005de3d0 ??_GGplFunction@@UAEPAXI@Z
// AT v26 0x005f4be0 ??0GplFunction@@QAE@PAV0@PAV?$vector@PAPAVGplType@@V?$allocator@PAPAVGplType@@@std@@@std@@@Z
// AT v26 0x005f18d0 ??1List_005cf540@@QAE@XZ
// AT v26 0x00644a50 ??_7GplFunction@@6B@
// AT v26 0x0063a530 ??_7GplType@@6B@
// AT 0x00532c98 ??0RWCString@@QAE@PBD@Z
// AT 0x005e878c _atexit
// AT 0x00532c74 ??0RWCString@@QAE@XZ
// AT 0x00532c7a ??1RWCString@@QAE@XZ
// AT 0x00532c80 ??0RWCString@@QAE@ABV0@@Z
// AT 0x005c7510 ??0GplException@@QAA@PBDZZ
// AT 0x005e8b5b __CxxThrowException@8
// AT 0x00532c5c ?RWThrow@@YAXABVRWBoundsErr@@@Z
// AT 0x00532c6e ?RWTOOL_INDEXERR@@YAPBURWCatMsg@@XZ
// AT 0x00532c92 ??4RWCString@@QAEAAV0@ABV0@@Z
// AT 0x00627268 __TI1?AVGplException@@
// AT 0x006fe59c ?_Nil@?$_Tree@HU?$pair@$$CBHURec_005be1e0@@@std@@U_Kfn@?$map@HURec_005be1e0@@U?$less@H@std@@V?$allocator@URec_005be1e0@@@3@@2@U?$less@H@2@V?$allocator@URec_005be1e0@@@2@@std@@1PAU_Node@12@A
// AT 0x006fe590 ?_Nil@?$_Tree@VRWCString@@U?$pair@$$CBVRWCString@@V?$RWTValMap@HURec_005be1e0@@U?$less@H@std@@@@@std@@U_Kfn@?$map@VRWCString@@V?$RWTValMap@HURec_005be1e0@@U?$less@H@std@@@@Vstring_less_ci@@V?$allocator@V?$RWTValMap@HURec_005be1e0@@U?$less@H@std@@@@@std@@@3@Vstring_less_ci@@V?$allocator@V?$RWTValMap@HURec_005be1e0@@U?$less@H@std@@@@@3@@std@@1PAU_Node@12@A
// AT 0x006fe5a0 ?_Nilrefs@?$_Tree@HU?$pair@$$CBHURec_005be1e0@@@std@@U_Kfn@?$map@HURec_005be1e0@@U?$less@H@std@@V?$allocator@URec_005be1e0@@@3@@2@U?$less@H@2@V?$allocator@URec_005be1e0@@@2@@std@@1IA
#include "common/version.h"     // (object obj522 of the link. The number of lines above counts: one more moves an inline destructor in 1.0.0.4)
#if VERSION > 7
// This version's own headers in front and behind the end of the precompiled part. <windows.h> has to stand
// behind the script classes: in front of them their functions are longer in the front end's output. FITTED: which other headers.
#include <iostream>
#if VERSION > 8
#if BUILD_OF_9 != 1
#include <fstream.h>
#endif
#else
#include <fstream.h>
#endif
#include <limits>
#include "rw/bintree.h"
#if VERSION > 8
#if BUILD_OF_9 != 1             // (there: in GplInterpreter.h, as rw/re.h)
#include "rw/wstring.h"
#endif
#else
#include "rw/wstring.h"
#endif
#include <stack>
#include "common/angle.h"
#include "common/statics.h"
#else
#if VERSION >= V1_0_0_26
#include <windows.h>
#endif
#include <iostream>
#if VERSION >= V1_0_0_26
#include <comdef.h>       // FITTED for the order of the functions: with <windows.h> before and this behind <iostream>,
                          // GplFunction's functions stand behind the initializers, as in the original
#endif
#include "common/angle.h"
#include "common/statics.h"
#if VERSION >= V1_0_0_26
#include <iostream.h>        // these three for the numbers of the guards (FITTED): the first is 198 with them, and 198 and 199 are
#include "rw/rwbag.h"        // the only ones below 700 that give the order of the original's five guards
#include "rw/sortvec.h"
#endif
#endif
#if VERSION > 8
#if BUILD_OF_9 != 1
#include "rw/re.h"
#endif
#else
#include "rw/re.h"
#endif
#include <vector>
#include <list>
#include <map>
#include "rw/cstring.h"
#include "rw/tvordvec.h"
#include "rw/tpdlist.h"
#include "rw/tvmap.h"
#if VERSION > 8
#include "rw/tvdlist.h"
#endif
#if VERSION > 8
#define CYSTRING_DATA_FIRST     // (compareTo and the less of the maps are compiled in the first round)
#endif
#include "cglib/CYString.h"
#include "common/nameless.h"
#include "common/version.h"
#if VERSION > 8         // FITTED: the short <windows.h> here, and not behind our classes: the amount of text in front of them puts
#if BUILD_OF_9 != 1             // (there: in GplInterpreter.h, behind Rec_005be1e0)
#include "gpl/GplInterpreter_frame_v1522.h"   // Rec_005be1e0 and Tail_v1522 in front of and between the two maps' _Kfn (0055e9d0 to 0055ea40)
#endif
#if BUILD_OF_9 == 1             // (behind the classes there)
#else
#define WIN32_LEAN_AND_MEAN
#include <windows.h>
#endif
#endif
#include "gpl/GplInterpreter.h"
#if VERSION > 8
#if BUILD_OF_9 == 1
#include "rw/sortvec.h"         // (FITTED: these three. That 11,800 to 15,500 of the front end's output stand here is MEASURED: 0054d110 and 0054e780)
#include <windows.h>
#include <commctrl.h>
#endif
#endif
#if VERSION > 8         // (the program has no copy of it)
#define FUN_005c9d10(type) (FUN_005c29d0()->Factory()->FUN_v26_005e5f90(type))
#endif
#if VERSION > 7
#if VERSION <= 8
#include <windows.h>
#endif
#pragma hdrstop
#if VERSION <= 8
#include "rw/ordcltn.h"
#endif
#include "rw/tidlist.h"
#include <set>
#endif
#if VERSION > 8
#include "gpl/GplInterpreter_v1522.h"
// a map of maps made for operator[] does not clear its comparison here, as the other maps with std::less do (tools/vc9.py, OwnLess); why is NOT KNOWN; FITTED
template <> struct OwnLess<std::less<int> > { typedef std::less<int> type; };
#endif

// The runtime's strcmp.
#if VERSION < V1_0_0_26
typedef union _LARGE_INTEGER LARGE_INTEGER;
extern "C" __declspec(dllimport) int __stdcall QueryPerformanceFrequency(LARGE_INTEGER *freq);
#endif

#if VERSION > 8             // (the compiler lays them out from the last to the first: 007e2668 to 007e2684)
unsigned gA_006fe588;                      // all steps so far
int gO_006fe584;
int gV_006fe454;
int gCW_006fe45c;                          // how deep the calls were when the debugger went on
int gEW_006fe408;
Item_005cc630 *gAA_006fe40c;
unsigned g_006fe480;                       // the operations run so far
unsigned gBY_006fe458;                     // the counter's steps in a thousandth of a second
#else
int gV_006fe454;
char gG_006fe480[0x104];                   // (not used)
int gO_006fe584;
int gA_006fe588;



int gEW_006fe408;

Item_005cc630 *gAA_006fe40c;

unsigned gBY_006fe458;

int gCW_006fe45c;
#endif



#if VERSION <= 8
Stack_005be580 Class_005bdc00::g_006fe460(50);
#endif

ScriptMap_005be140 Class_005bdfa0::gDW_006fe420;
#if VERSION > 8
// ---- The functions that run, and the lists each of them walks (new in 1.5.2.28-gog) ----
void Trace_005c72a0(const char *fmt, ...);
bool FUN_005c70a0(unsigned what);

static std::vector<Scope_v1522> g_v1522_007e26c0;
// (the inline function of src/game/app/scopes_v1522.h; nothing calls it here, but what it asks of the two vectors is asked in this place)
inline void Pop_v1522_00429700()
{
    if (g_v1522_007e2688.size() > 0)
        g_v1522_007e2688.pop_back();
    if (g_v1522_007e26c0.size() > 0)
        g_v1522_007e26c0.pop_back();
}

// FUNCTION v1522 0x00564a40
void FUN_v1522_00564a40()
{
    g_v1522_007e2688.reserve(50);
}

#endif

// The script interpreter (only its empty constructor and destructor are left of it as members).
class GplInterpreterUtility {
public:
    GplInterpreterUtility();
    virtual ~GplInterpreterUtility();
};
#if VERSION > 8

class Class_00533ed0 {
public:
    void FUN_00533fc0(const int &n);
    int m_00;
};

// (nothing calls it; whose it is: NOT KNOWN; FITTED)
struct Small_v1522_0055e110 {
    void f(const int &v);
    char pad00[0x10];
    Class_00533ed0 m_10;
};

// FUNCTION v1522 0x0055e110
void Small_v1522_0055e110::f(const int &v)
{
    m_10.FUN_00533fc0(v);
}

// Functions that nothing calls; whose members they are is not known.
// FUNCTION v1522 0x0055e120
bool FUN_v1522_0055e120(const int &bit)
{
    return (gV_006fe454 & bit) > 0;
}

// FUNCTION v1522 0x0055e140
int FUN_v1522_0055e140()
{
    return gCW_006fe45c;
}

// FUNCTION v1522 0x0055e150
void FUN_v1522_0055e150(int line)
{
    gEW_006fe408 = line;
}
#endif

#if VERSION <= 8         // (not in 1.5.2.28-gog, LIKELY: the function at 00550870 is ~RGSChart, by its table 0075d7cc)
// FUNCTION 0x005bcf50
GplInterpreterUtility::GplInterpreterUtility()
{
}

// FUNCTION 0x005bcf80
GplInterpreterUtility::~GplInterpreterUtility()
{
}
#endif

#if VERSION > 8
bool __cdecl FUN_005be140(const CYString &script, int line, Rec_005be1e0 *out);
void __cdecl FUN_005be270(const CYString &script, int line);
std::list<GplType *>::iterator *FUN_v1522_00563f60(GplOp_005bcf90 *op);
std::list<GplType *>::iterator *FUN_v1522_00564060(GplOp_005bcf90 *op, std::list<GplType *> *list);
void FUN_v1522_00564200(GplOp_005bcf90 *op);

// A call's arguments.
class ArgList_v1522 : public GplArgs {
public:
    GplType **operator[](int i);
};

// The debugger's view, the units' attribute table and the tree of the saved data, as far as the interpreter asks for them.
class GplDebugView {
public:
    void FUN_004012d0(int why);
};
GplDebugView *FUN_004034e0();
class Entry_005c5230 {
public:
    int FUN_005c5720();
    int FUN_005c5780();
};
class Class_0053a2b0 {
public:
    CYString Format_0053a4b0();
    unsigned long m_00;
    CYString m_04;
};
Class_0053a2b0 *FUN_0053a540(const unsigned long &id);
class GTS_OperandNode {
public:
    const CYString &FUN_v1522_00592df0();
};
class Class_005e0740 {
public:
    CYString FUN_005e1300();
};
class GplFunctionSet {
public:
    int FUN_005cb350(const CYString &name);
};
class Class_005d1de0 {
public:
    bool FUN_005d1e50();
};
#if VERSION <= 8
class Class_00533ed0 {
public:
    void FUN_00533fc0(const int &n);
    int m_00;
};
#endif
namespace CyXml {
class Element {
public:
    Element *FUN_00535250(const char *name, int skip);
    char m_00[0x10];
    Class_00533ed0 m_10;
};
}
CyXml::Element *FUN_v1522_005b6680();
void FUN_00535570(const int &v);


// The script interpreter of 1.5.2.28-gog.
// FUNCTION v1522 0x00567bf0
void FUN_v1522_00567bf0(ArgList_v1522 *args, GplScript_005bcf90 *script, GplTapeStore *store)
{
    int line = -1;
    int given = 0;
    bool stop = false;
    bool stopped = false;
    Rec_005be1e0 point;
    CYString name;
    unsigned start = 0;
    unsigned called = 0;
    unsigned own = 0;
    unsigned others = 0;
    if (FUN_005c70a0(0x2000)) {
        Class_005dc6c0 *head = (*store)[1].Head();
        name = head->FUN_v1522_00592e60();
        if (FUN_005c70a0(0x800)) {
            LARGE_INTEGER steps;
            QueryPerformanceFrequency(&steps);
            gBY_006fe458 = steps.LowPart / 1000;
        }
        if (head->FUN_005dcdb0() == 1)
            throw GplException("Illegal recursive call to function $%s()", name.data());
    }
    int n = script->m_08;
    GplOp_005bcf90 *op = ((Class_005e1730 *)script)->Ops_v1522();
    for (int i = 0; i < n; i++, op++) {
        g_006fe480++;
        GplOp_005bcf90 *current = op;
        if (FUN_005c70a0(0x2000)) {
            Class_005dc6c0 *head = (*store)[i].Head();
            if (head->FUN_005dcdd0() > 0) {
                int last = line;
                int next = head->FUN_005dcdd0();
                if (next > 0)
                    line = next;
                gEW_006fe408 = line;
                if (line != last)
                    stopped = false;
            }
            bool now;
            if (!stopped) {
                Item_005cc630 *agent = gAA_006fe40c;
                if ((gV_006fe454 & 0x10) > 0) {
                    if (FUN_005be140(CYString(), 0, &point)) {
                        if (agent != 0) {
                            if (point.b == 0) {
                                int id = point.c;
                                if (((Entry_005c5230 *)agent)->FUN_005c5780() == id) {
                                    stop = true;
                                    FUN_005be270(CYString(), 0);
                                }
                            } else if (point.b == 1) {
                                int id = point.c;
                                if (((Entry_005c5230 *)agent)->FUN_005c5720() == id) {
                                    stop = true;
                                    FUN_005be270(CYString(), 0);
                                }
                            }
                        }
                    } else if (FUN_005be140(name, line, &point)) {
                        if (point.b == 2) {
                            stop = true;
                        } else if (agent != 0) {
                            if (point.b == 0) {
                                int id = point.c;
                                if (((Entry_005c5230 *)agent)->FUN_005c5780() == id)
                                    stop = true;
                            } else if (point.b == 1) {
                                int id = point.c;
                                if (((Entry_005c5230 *)agent)->FUN_005c5720() == id)
                                    stop = true;
                            }
                        }
                    }
                }
                // (the debugger's orders: to stop at the next statement, at the next of this function or behind it)
                now = false;
                if ((gV_006fe454 & 2) > 0) {
                    gV_006fe454 &= ~2;
                    now = true;
                } else if ((gV_006fe454 & 1) > 0) {
                    if ((int)g_v1522_007e26c0.size() <= gCW_006fe45c) {
                        gV_006fe454 &= ~1;
                        now = true;
                    }
                } else if ((gV_006fe454 & 4) > 0) {
                    if ((int)g_v1522_007e26c0.size() < gCW_006fe45c) {
                        gV_006fe454 &= ~4;
                        now = true;
                    }
                }
            } else {
                now = false;
                if ((gV_006fe454 & 8) > 0) {
                    gV_006fe454 &= ~8;
                    now = true;
                }
            }
            if (now || stop) {
                stopped = true;
                stop = false;
                FUN_004034e0()->FUN_004012d0(2);
            }
            if (FUN_005c70a0(0x800)) {
                LARGE_INTEGER t;
                QueryPerformanceCounter(&t);
                called = 0;
                start = t.LowPart;
            }
        }
        int code = op->m_00;
        if (code < 0x18) {
            if (op->Result() == 0) {
                int t1 = op->Value() ? op->Value()->FUN_005c41c0() : 0xc;
                int t2 = op->Arg() ? op->Arg()->FUN_005c41c0() : 0xc;
                int type = FUN_005de550(code, t1, t2);
                GplType *old = op->Result();
                if (old != 0) {
                    ReleaseValue(old);
                    op->Own_v1522(0);
                }
                if (type != 0xc)
                    op->Own_v1522(FUN_005c29d0()->Factory()->FUN_v26_005e6010(type));
            }
            op->Value()->v1(op, code);
        } else {
            switch (code) {
            case 0x18:
            case 0x27:
                break;
            case 0x19: {
                if (FUN_005c70a0(0x2000)) {
                    if ((*(*args)[op->m_1c])->Type() != op->Value()->Type())
                    {
                        GTS_Frame &frame = (*store)[i];
                        throw GplException("Parameter type mismatch: \"%s\"", frame.FUN_005dd500(0)->FUN_v1522_00592df0().data());
                    }
                }
                op->Result()->v6(*(*args)[op->To_v1522()]);
                if (FUN_005c70a0(0x2000)) {
                    given++;
                    if (((Class_005e1730 *)script)->Count_v1522() > i + 1 && ((GplOp_005bcf90 &)((Class_005e1730 *)script)->At(i + 1)).m_00 != 0x19) {
                        if (given != args->size() - 1)
                            throw GplException("Function $%s() was passed too many arguments", name.data());
                    } else if (given > args->size() - 1) {
                        throw GplException("Function $%s() was passed too few arguments", name.data());
                    }
                }
                break;
            }
            case 0x1a: {
                if (*(*args)[0] == 0) {
                    int type = op->Value()->m_04;
                    *(*args)[0] = FUN_005c29d0()->Factory()->FUN_v26_005e5f90(type);
                } else {
                    (*(*args)[0])->v4();
                }
                op->Own_v1522(*(*args)[0]);
                break;
            }
            case 0x1b:
                { GplType *v = op->Value(); v->v4(); }
                break;
            case 0x1c:
            case 0x1d: {
                int to = op->m_1c;
                i = to - 1;
                GplOp_005bcf90 *ops = script->m_04;
                op = ops + i;
                break;
            }
            case 0x1e: {
                if (FUN_005c70a0(0x2000))
                    (*store)[1].Head()->FUN_005dcdc0(0);
                break;
            }
            case 0x1f: {
                GplType *v = op->Value();
                if (v == 0)
                    throw GplException("If statement evaluates to a NULL value in function $%s()", name.data());
                if (*v->v10() == 0) {
                    int to = op->m_1c;
                    i = to - 1;
                    GplOp_005bcf90 *ops = script->m_04;
                    op = ops + i;
                }
                break;
            }
            case 0x20: {
#if BUILD_OF_9 == 1
                if (op->Value() != 0) {
                    std::list<GplType *> &lst = ((RW_VBase<std::list<GplType *>, RWTValDlist<GplType *> > *)op->Arg()->v12())->std();
                    std::list<GplType *>::iterator *it = (std::list<GplType *>::iterator *)op->m_1c;
                    if (it == 0) {
                        it = new std::list<GplType *>::iterator;
                        op->m_1c = (int)it;
                        *it = lst.begin();
                        if (*it != lst.end()) {
                            if (**it == 0) {
                                delete it;
                                op->SetTo_v1522(0);
                                throw GplException("foreach list contains a NULL value in function $%s()", name.data());
                            }
                            op->Value()->v6(**it);
                            ++*it;
                            i++;
                            op++;
                        } else {
                            delete it;
                            op->SetTo_v1522(0);
                        }
                    } else {
                        if (*it != lst.end()) {
                            if (**it == 0) {
                                delete it;
                                op->SetTo_v1522(0);
                                throw GplException("foreach list contains a NULL value in function $%s()", name.data());
                            }
                            op->Value()->v6(**it);
                            ++*it;
                            i++;
                            op++;
                        } else {
                            delete it;
                            op->SetTo_v1522(0);
                        }
                    }
#else
                if (op->Value() != 0) {
                    std::list<GplType *> &lst = ((RW_VBase<std::list<GplType *>, RWTValDlist<GplType *> > *)op->Arg()->v12())->std();
                    std::list<GplType *>::iterator *it = FUN_v1522_00563f60(op);
                    if (it == 0) {
                        if (lst.begin() != lst.end()) {
                            it = FUN_v1522_00564060(op, &lst);
                            if (*it != lst.end()) {
                                if (**it == 0) {
                                    FUN_v1522_00564200(op);
                                    throw GplException("foreach list contains a NULL value in function $%s()", name.data());
                                }
                                op->Value()->v6(**it);
                                ++*it;
                                i++;
                                op++;
                            } else {
                                FUN_v1522_00564200(op);
                            }
                        }
                    } else {
                        if (*it != lst.end()) {
                            if (**it == 0) {
                                FUN_v1522_00564200(op);
                                throw GplException("foreach list contains a NULL value in function $%s()", name.data());
                            }
                            op->Value()->v6(**it);
                            ++*it;
                            i++;
                            op++;
                        } else {
                            FUN_v1522_00564200(op);
                            op->SetTo_v1522(0);
                        }
                    }
#endif
                } else
                    throw GplException("foreach statement iterator evaluates to a NULL value in function $%s()", name.data());
                break;
            }
            case 0x21:
                if (*op->Value()->v10() == 0) {
                    int to = op->m_1c;
                    i = to - 1;
                    GplOp_005bcf90 *ops = script->m_04;
                    op = ops + i;
                }
                break;
            case 0x22:
                {
                    int to = op->m_1c;
                    i = to;
                    GplOp_005bcf90 *ops = script->m_04;
                    op = ops + i;
                }
                break;
            case 0x23: {
                int to = op->m_1c;
                {
                    GplOp_005bcf90 *o = script->m_04;
                    std::list<GplType *>::iterator end = ((std::list<GplType *> &)((const RW_VBase<std::list<GplType *>, RWTValDlist<GplType *> > *)o[to].Arg()->v12())->std()).end();
                    *o[to].It_v1522() = end;
                }
#if BUILD_OF_9 == 1
                i = to;
                op = ((Class_005e1730 *)script)->Ops_v1522() + to;
                break;
            }
            case 0x24:
                i = 2;
                op = ((Class_005e1730 *)script)->Ops_v1522() + 2;
#else
                i = to;
                GplOp_005bcf90 *ops = script->m_04;
                op = ops + i;
                break;
            }
            case 0x24:
                i = 2;
                op = script->m_04 + 2;
#endif
                break;
            case 0x25: {
                (*(*args)[0])->v6(op->Arg());
                i = 2;
                GplOp_005bcf90 *ops = script->m_04;
                op = ops + 2;
                break;
            }
            case 0x26: {
                unsigned from;
                if (FUN_005c70a0(0x2000) && FUN_005c70a0(0x800)) {
                    LARGE_INTEGER t;
                    QueryPerformanceCounter(&t);
                    from = t.LowPart;
                }
                if (op->Result() == 0) {
                    int id = op->Value()->v20()->Number_v1522();
                    Class_005c24d0 *facade = FUN_005c29d0();
                    int type = facade->m_08->FUN_005cb350(id);
                    op->Own_v1522(FUN_005c29d0()->Factory()->FUN_v26_005e5f90(type));
                } else {
                    op->Result()->v4();
                }
                GplFunction call(op->Value()->v20(), op->Args());
                call.FUN_005d2d10();
                if (FUN_005c70a0(0x2000) && FUN_005c70a0(0x800)) {
                    LARGE_INTEGER t;
                    QueryPerformanceCounter(&t);
                    called = t.LowPart - from;
                    if (((Class_005d1de0 *)call.m_08)->FUN_005d1e50()) {
                        Class_005bdc00::gO_006fe410[*(CYString *)call.m_08] += called;
                        Class_005bdc00::gIZ_006fe440[*(CYString *)call.m_08] += called;
                        gA_006fe588 += called;
                    }
                }
                break;
            }
            case 0x28: {
                unsigned from;
                if (FUN_005c70a0(0x2000) && FUN_005c70a0(0x800)) {
                    LARGE_INTEGER t;
                    QueryPerformanceCounter(&t);
                    from = t.LowPart;
                }
                ArgList_v1522 &a = *(ArgList_v1522 *)op->Args();
                GplAgentRef *ag = (*a[1])->v22();
                int *p = (int *)(*a[2])->v9();
                GplUnit_005c56d0 *u = ag->FUN_005c50f0();
                if (FUN_005c70a0(0x2000)) {
                    if (u == 0)
                        throw GplException("Inline $GetAttribute( agent#%d ) failed: unit no longer exists", ag->FUN_005c4a30());
                    unsigned long id = *p;
                    Class_0053a2b0 *what = FUN_0053a540(id);
                    if (what == 0)
                        throw GplException("Inline $GetAttribute( agent#%d ) failed: attribute %s :: %s not found", what->m_04, what->Format_0053a4b0());
                    int key = what->m_00;
                    if (!u->m_04.FUN_v1522_0043ceb0(key))
                        throw GplException("Inline $GetAttribute( agent#%d ) failed: attribute %s :: %s doesn't exist on this unit", what->m_04, what->Format_0053a4b0());
                }
                if (op->Result() == 0)
                    op->Own_v1522(FUN_005c29d0()->Factory()->FUN_v26_005e5f90(1));
                int *to = (int *)(*a[0])->v9();
                *to = u->FUN_00541860(*p, 0);
                if (FUN_005c70a0(0x2000) && FUN_005c70a0(0x800)) {
                    LARGE_INTEGER t;
                    QueryPerformanceCounter(&t);
                    called = t.LowPart - from;
                    Class_005bdc00::gO_006fe410["GetAttribute(inl)"] += called;
                    Class_005bdc00::gIZ_006fe440["GetAttribute(inl)"] += called;
                    gA_006fe588 += called;
                }
                break;
            }
            case 0x29: {
                unsigned from;
                if (FUN_005c70a0(0x2000) && FUN_005c70a0(0x800)) {
                    LARGE_INTEGER t;
                    QueryPerformanceCounter(&t);
                    from = t.LowPart;
                }
                ArgList_v1522 &a = *(ArgList_v1522 *)op->Args();
                GplAgentRef *ag = (*a[1])->v22();
                int *p1 = (int *)(*a[2])->v9();
                int *p2 = (int *)(*a[3])->v9();
                GplUnit_005c56d0 *u = ag->FUN_005c50f0();
                if (FUN_005c70a0(0x2000)) {
                    if (u == 0)
                        throw GplException("Inline $SetAttribute( agent#%d ) failed: unit no longer exists", ag->FUN_005c4a30());
                    unsigned long id = *p1;
                    Class_0053a2b0 *what = FUN_0053a540(id);
                    if (what == 0)
                        throw GplException("Inline $SetAttribute( agent#%d ) failed: attribute %s :: %s not found", what->m_04, what->Format_0053a4b0());
                }
                u->V72(*p1, *p2);
                if (FUN_005c70a0(0x2000) && FUN_005c70a0(0x800)) {
                    LARGE_INTEGER t;
                    QueryPerformanceCounter(&t);
                    called = t.LowPart - from;
                    Class_005bdc00::gO_006fe410["SetAttribute(inl)"] += called;
                    Class_005bdc00::gIZ_006fe440["SetAttribute(inl)"] += called;
                    gA_006fe588 += called;
                }
                break;
            }
            case 0x2a: {
                unsigned from;
                if (FUN_005c70a0(0x2000) && FUN_005c70a0(0x800)) {
                    LARGE_INTEGER t;
                    QueryPerformanceCounter(&t);
                    from = t.LowPart;
                }
                ArgList_v1522 &a = *(ArgList_v1522 *)op->Args();
                GplAgentRef *ag = (*a[1])->v22();
                int *p1 = (int *)(*a[2])->v9();
                int *p2 = (int *)(*a[3])->v9();
                GplUnit_005c56d0 *u = ag->FUN_005c50f0();
                if (FUN_005c70a0(0x2000)) {
                    if (u == 0)
                        throw GplException("Inline $AdjustAttribute( agent#%d ) failed: unit no longer exists", ag->FUN_005c4a30());
                    unsigned long id = *p1;
                    Class_0053a2b0 *what = FUN_0053a540(id);
                    if (what == 0)
                        throw GplException("Inline $AdjustAttribute( agent#%d ) failed: attribute %s :: %s not found", what->m_04, what->Format_0053a4b0());
                    int key = what->m_00;
                    if (!u->m_04.FUN_v1522_0043ceb0(key))
                        throw GplException("Inline $AdjustAttribute( agent#%d ) failed: attribute %s :: %s doesn't exist on this unit", what->m_04, what->Format_0053a4b0());
                }
                int v = u->FUN_00541860(*p1, 0) + *p2;
                u->V72(*p1, v);
                if (FUN_005c70a0(0x2000) && FUN_005c70a0(0x800)) {
                    LARGE_INTEGER t;
                    QueryPerformanceCounter(&t);
                    called = t.LowPart - from;
                    Class_005bdc00::gO_006fe410["AdjustAttribute(inl)"] += called;
                    Class_005bdc00::gIZ_006fe440["AdjustAttribute(inl)"] += called;
                    gA_006fe588 += called;
                }
                break;
            }
            default:
                throw GplException("Unknown operation attempted in interpreter");
            }
        }
        if (FUN_005c70a0(0x2000)) {
            if (FUN_005c70a0(0x200)) {
                for (int k = g_v1522_007e26c0.size(); k != 0; k--)
                    Trace_005c72a0("\t");
                Trace_005c72a0("$%s(), L#%d: %s\r\n", name.data(), line, ((Class_005e0740 *)current)->FUN_005e1300().data());
            }
            if (FUN_005c70a0(0x800)) {
                LARGE_INTEGER t;
                QueryPerformanceCounter(&t);
                unsigned now = t.LowPart;
                int at = line;
                unsigned self = now - called - start;
                Class_005bdc00::gAAI_006fe470[name][at] += now - start;
                others += called;
                own += self;
                gA_006fe588 += self;
                FUN_00535570(0);
                CyXml::Element *e = FUN_v1522_005b6680()->FUN_00535250("ProfilingData", 0);
                CYString a, b;
                for (std::vector<GplFunction>::iterator it = g_v1522_007e2688.begin(); it != g_v1522_007e2688.end(); ++it)
                    e = e->FUN_00535250(((CYString *)(*it).m_08)->data(), 0);
                e->m_10.FUN_00533fc0(self);
                FUN_00535570(1);
            }
        }
    }
    if (FUN_005c70a0(0x2000)) {
        if (FUN_005c70a0(0x800)) {
            Class_005bdc00::gO_006fe410[name] += own;
            Class_005bdc00::gIZ_006fe440[name] += others + own;
        }
        gEW_006fe408 = -1;
    }
    GplOp_005bcf90 *end = ((GplTapeMachine *)script)->End();
    GplOp_005bcf90 *q = script->m_04 + 3;
    int c = q->m_00;
    for (; c != 0x1b && c != 0x27 && q != end; q++)
        c = q[1].m_00;
    c = q->m_00;
    for (; c != 0x27 && q != end; q++) {
        if (c == 0x1b)
            (*q->m_14)->v4();
        c = q[1].m_00;
    }
}

#endif
#if VERSION <= 8         // (rewritten in 1.5.2.28-gog: FUN_v1522_00567bf0 below)
// FUNCTION 0x005bcf90
void __cdecl FUN_005bcf90(GplArgs *args, GplScript_005bcf90 *script)
{
    int i = 0;
    int n = script->m_08;
    GplOp_005bcf90 *op = script->m_04;
    while (i < n) {
        g_006fe480++;
        int code = op->m_00;
        if (code < 0x18) {
            if (*op->m_10 == 0) {
                int t1 = *op->m_14 ? (*op->m_14)->FUN_005c41c0() : 0xc;
                int t2 = *op->m_18 ? (*op->m_18)->FUN_005c41c0() : 0xc;
                int type = FUN_005de550(code, t1, t2);
#if VERSION >= V1_0_0_26
                GplType *old = *op->m_10;
                if (old != 0) {
                    ReleaseValue(old);
                    op->Own(0);
                }
                if (type != 0xc)
                    op->Own(FUN_005c9c70(type));
#else
                if (*op->m_10 != 0) {
                    ReleaseValue(*op->m_10);
                    op->m_10 = &op->m_04;
                    op->m_04 = 0;
                }
                if (type != 0xc) {
                    op->m_04 = FUN_005c9c70(type);
                    op->m_10 = &op->m_04;
                }
#endif
            }
            (*op->m_14)->v1(op, code);
        } else {
            switch (code) {
            case 0x18:
            case 0x1e:
            case 0x27:
                break;
            case 0x19:
                (*op->m_10)->v6(*(*args)[op->m_1c]);
                break;
            case 0x1a: {
#if VERSION >= V1_0_0_26
                GplType **slot = (*args)[0];
                GplType *g = *slot;
                if (g == 0) {
                    *slot = FUN_005c9d10((*op->m_14)->m_04);
                } else {
                    g->v4();
                }
                op->m_04 = *(*args)[0];
                op->m_10 = &op->m_04;
#else
                GplType *g = *(*args)[0];
                if (g == 0) {
                    int type = (*op->m_14)->m_04;
                    GplType **slot = (*args)[0];
                    *slot = FUN_005c9d10(type);
                    op->m_04 = *(*args)[0];
                    op->m_10 = &op->m_04;
                } else {
                    g->v4();
                    op->m_04 = *(*args)[0];
                    op->m_10 = &op->m_04;
                }
#endif
                break;
            }
            case 0x1b:
                (*op->m_14)->v4();
                break;
            case 0x1c:
            case 0x1d:
                i = op->m_1c - 1;
                op = script->m_04 + i;
                break;
            case 0x1f:
                if (*(*op->m_14)->v10() == 0) {
                    i = op->m_1c - 1;
                    op = script->m_04 + i;
                }
                break;
            case 0x20: {
#if VERSION > 8
                std::list<GplType *> &lst = ((std::list<GplType *> &)((const RW_VBase<std::list<GplType *>, RWTValDlist<GplType *> > *)(*op->m_18)->v12())->std());
#else
                std::list<GplType *> &lst = (*op->m_18)->v12()->std();
#endif
                std::list<GplType *>::iterator *it = (std::list<GplType *>::iterator *)op->m_1c;
                if (it == 0) {
                    it = new std::list<GplType *>::iterator;
                    op->m_1c = (int)it;
                    *it = lst.begin();
                    if (*it != lst.end()) {
                        (*op->m_14)->v6(**it);
                        i++;
                        op++;
                        ++*it;
                    } else {
                        delete it;
                        op->m_1c = 0;
                    }
                } else {
                    if (*it != lst.end()) {
                        (*op->m_14)->v6(**it);
                        i++;
                        op++;
                        ++*it;
                    } else {
                        delete it;
                        op->m_1c = 0;
                    }
                }
                break;
            }
            case 0x21:
                if (*(*op->m_14)->v10() == 0) {
                    i = op->m_1c - 1;
                    op = script->m_04 + i;
                }
                break;
            case 0x22:
                i = op->m_1c;
                op = script->m_04 + i;
                break;
            case 0x23: {
                int to = op->m_1c;
                GplOp_005bcf90 *t = script->m_04 + to;
#if VERSION > 8
                *(std::list<GplType *>::iterator *)t->m_1c = ((std::list<GplType *> &)((const RW_VBase<std::list<GplType *>, RWTValDlist<GplType *> > *)(*t->m_18)->v12())->std()).end();
#else
                *(std::list<GplType *>::iterator *)t->m_1c = (*t->m_18)->v12()->std().end();
#endif
                i = to;
                op = script->m_04 + i;
                break;
            }
#if VERSION >= V1_0_0_26
            case 0x24:
                i = 2;
                op = script->m_04 + 2;
                break;
            case 0x25:
                (*(*args)[0])->v6(*op->m_18);
#else
            case 0x25:
                (*(*args)[0])->v6(*op->m_18);
            case 0x24:
#endif
                i = 2;
                op = script->m_04 + 2;
                break;
            case 0x26: {
                if (*op->m_10 == 0) {
                    int id = ((int *)(*op->m_14)->v20())[2];
#if VERSION >= V1_0_0_26
                    op->Own(FUN_005c9d10(FUN_005c29d0()->m_08->FUN_005cb350(id)));
#else
                    op->m_04 = FUN_005c9d10(FUN_005c29d0()->m_08->FUN_005cb350(id));
                    op->m_10 = &op->m_04;
#endif
                } else {
                    (*op->m_10)->v4();
                }
#if VERSION >= V1_0_0_26
                GplFunction call((*op->m_14)->v20(), op->Args());
                call.FUN_005d2d10();
#else
                GplFunction *f = (*op->m_14)->v20();
                f->m_10.FUN_005cfa60(op->m_24);
                f->FUN_005d2d10();
#endif
                break;
            }
            case 0x28: {
                GplArgs &a = *op->Args();
                GplAgentRef *ag = (*a[1])->v22();
                int *p = (int *)(*a[2])->v9();
                GplUnit_005c56d0 *u = ag->FUN_005c50f0();
                if (*op->m_10 == 0) {
#if VERSION >= V1_0_0_26
                    op->Own(FUN_005c9d10(1));
#else
                    op->m_04 = FUN_005c9d10(1);
                    op->m_10 = &op->m_04;
#endif
                }
                GplType *r = *a[0];
                int v = u->FUN_00541860(*p, 0);
                *r->v9() = v;
                break;
            }
            case 0x29: {
                GplArgs &a = *op->Args();
                GplAgentRef *ag = (*a[1])->v22();
                int *p1 = (int *)(*a[2])->v9();
                int *p2 = (int *)(*a[3])->v9();
                GplUnit_005c56d0 *u = ag->FUN_005c50f0();
                u->V72(*p1, *p2);
                break;
            }
            case 0x2a: {
                GplArgs &a = *op->Args();
                GplAgentRef *ag = (*a[1])->v22();
                int *p1 = (int *)(*a[2])->v9();
                int *p2 = (int *)(*a[3])->v9();
                GplUnit_005c56d0 *u = ag->FUN_005c50f0();
                int v = u->FUN_00541860(*p1, 0);
                u->V72(*p1, *p2 + v);
                break;
            }
            default:
                throw GplException("Unknown operation attempted in interpreter");
            }
        }
        i++;
        op++;
    }
#if VERSION > 8
    GplOp_005bcf90 *end = ((GplTapeMachine *)script)->End();
#else
    GplOp_005bcf90 *end = script->m_04 + script->m_08;
#endif
    GplOp_005bcf90 *q = script->m_04 + 3;
    int c = q->m_00;
    for (; c != 0x1b && c != 0x27 && q != end; q++)
        c = q[1].m_00;
    c = q->m_00;
    for (; c != 0x27 && q != end; q++) {
        if (c == 0x1b)
            (*q->m_14)->v4();
        c = q[1].m_00;
    }
}
#endif

// The saved data's tree (its functions are in CyXmlElement.cpp).
class Class_005340b0 {
public:
    Class_005340b0 *FUN_00535250(const char *name, int skip);
};


// FUNCTION 0x005bd470
Class_005340b0 *__cdecl FUN_005bd470(Class_005340b0 *node, const CYString &name)
{
    return node->FUN_00535250(name, 0);
}

#if VERSION > 8
bool FUN_005c70a0(unsigned what);

// FUNCTION 0x005bd490
void __cdecl FUN_005bd490(GplType **result, GplScript_005bcf90 *script, GplTapeStore *store)
{
    if (FUN_005c70a0(0x2000)) {
        Class_005dc6c0 *head = (*store)[1].Head();
        CYString name = head->FUN_v1522_00592e60();
        if (head->FUN_005dcdb0() == 1)
            throw GplException("Illegal recursive nesting of expression #%s", name.data());
    }
    int i;
    for (i = 1; i < script->m_08; i++) {
        GplOp_005bcf90 *op = script->m_04 + i;
        int code = op->m_00;
        if (FUN_005c70a0(0x2000)) {
            GTS_Frame &frame = (*store)[i];
            if (frame.Head()->FUN_005dcdd0() > 0 && frame.Head()->FUN_005dcdd0() > 0)
                frame.Head()->FUN_005dcdd0();
        }
        if (code != 0x18) {
            if (*op->m_10 == 0) {
                GplType *a = *op->m_14;
                int t1 = a != 0 ? a->FUN_005c41c0() : 0xc;
                GplType *b = *op->m_18;
                int t2 = b != 0 ? b->FUN_005c41c0() : 0xc;
                int type = FUN_005de550(code, t1, t2);
                if (type != 0xc) {
                    op->m_04 = FUN_005c9c70(type);
                    op->m_10 = &op->m_04;
                }
            }
            (*op->m_14)->v1(op, code);
        }
    }
    if (*result != 0) {
        ReleaseValue(*result);
        *result = 0;
    }
    GplOp_005bcf90 *last = script->m_04 + (i - 1);
    if (*result == 0) {
        int type = (*last->m_10)->m_04;
        *result = FUN_005c9d10(type);
    }
    (*result)->v6(*last->m_10);
    if (FUN_005c70a0(0x2000)) {
        Class_005dc6c0 *head = (*store)[1].Head();
        head->FUN_005dcdc0(0);
    }
}
#else
// FUNCTION 0x005bd490
void __cdecl FUN_005bd490(GplType **result, GplScript_005bcf90 *script)
{
    int i = 1;
    while (i < script->m_08) {
        GplOp_005bcf90 *op = script->m_04 + i;
        int code = op->m_00;
        if (code == 0x18) {
            i++;
            continue;
        }
        if (*op->m_10 == 0) {
            int t1 = *op->m_14 != 0 ? (*op->m_14)->FUN_005c41c0() : 0xc;
            int t2 = *op->m_18 != 0 ? (*op->m_18)->FUN_005c41c0() : 0xc;
            int type = FUN_005de550(code, t1, t2);
            if (type != 0xc) {
                op->m_04 = FUN_005c9c70(type);
                op->m_10 = &op->m_04;
            }
        }
        (*op->m_14)->v1(op, code);
        i++;
    }
    if (*result != 0) {
        ReleaseValue(*result);
        *result = 0;
    }
    GplOp_005bcf90 *last = script->m_04 + (i - 1);
    if (*result == 0) {
        int type = (*last->m_10)->m_04;
        *result = FUN_005c9d10(type);
    }
    (*result)->v6(*last->m_10);
}
#endif

#if VERSION < V1_0_0_26
// FUNCTION 0x005bd5b0
Item_005cc630 *__cdecl FUN_005bd5b0(Item_005cc630 *reg, const CYString *name)
{
    Proto_005d6a10 *proto = FUN_005c29d0()->m_18->FUN_005d6a10(name);
    if (proto == 0)
        throw GplException("Agent initialization could not find prototype \"%s\"", (const char *)*name);
    GplTapeMachine *script;
    if (!FUN_005c29d0()->m_14->findValue(proto->FUN_005d6fb0(), script))
        throw GplException("Could not find function $%s() in bytecode", (const char *)proto->FUN_005d6fb0());
    int i = 0;
    while (i < script->Count()) {
        GplOp_005bcf90 *op = script->m_04 + i;
        if (op->Code() != 0x1b) {
            i++;
            continue;
        }
        CYString attr = op->FUN_005c20a0();
        GplType *init = op->Value();
        reg->FUN_005c5590(attr, init);
        GplType *val = reg->FUN_005c5790(attr);
        CYString str = proto->FUN_005d6ea0(attr);
        if (str.length() > 0) {
            switch (val->FUN_005c41c0()) {
            case 1:
                if (FUN_005e8975(*(const char *)str)) {
                    *val->v9() = FUN_005e9c27(str);
                } else {
                    int *p = FUN_0053a5d0(&str);
                    if (p == 0)
                        throw GplException("Error initializing attribute %s from data set %s", (const char *)attr, (const char *)*name);
                    int v = *p;
                    val->SetInt(v);
                }
                break;
            case 2:
                val->v13()->FUN_004e3d20(FUN_004c8ad0((const char *)str));
                break;
            case 3:
                val->SetText(str);
                break;
            case 4:
            case 5:
            case 6:
                *val->v10() = FUN_005e9c27(str) != 0;
                break;
            case 8:
                val->v20()->FUN_005d2fb0(str);
                break;
            }
        }
        i++;
    }
    return reg;
}
#endif

LineTimes_005bdc00 Class_005bdc00::gAAI_006fe470;
Times_005bdc00 Class_005bdc00::gIZ_006fe440;
Times_005bdc00 Class_005bdc00::gO_006fe410;
LineTimes_005bdc00 Class_005bdc00::gHW_006fe430;

#if VERSION > 8
// FUNCTION v1522 0x0055e160
void __cdecl FUN_005bdbf0()
{
}
#else
// FUNCTION 0x005bdbf0
void __cdecl FUN_005bdbf0()
{
}
#endif


// FUNCTION 0x005bdc00
void __cdecl FUN_005bdc00(int unused, unsigned ticks)
{
    unsigned freq[2];
    QueryPerformanceFrequency((LARGE_INTEGER *)freq);
    unsigned per = freq[0] / 1000;
    unsigned ms = ticks / per;
#if VERSION > 8
    // The stack holds the functions themselves here (58h bytes each, the name at 8).
    std::vector<GplFunction>::iterator it = g_v1522_007e2688.begin();
    CYString &first = *(CYString *)(*it).m_08;
    CYString name = first;
    for (; it != g_v1522_007e2688.end(); it++)
#else
    std::vector<Frame_005bdc00 *>::iterator it = Class_005bdc00::g_006fe460.begin();
    CYString name = *(*it)->m_08;
    for (; it != Class_005bdc00::g_006fe460.end(); it++)
#endif
        Class_005bdc00::gO_006fe410[name] += ms;
    Class_005bdc00::gIZ_006fe440[name] += ms;
    Class_005bdc00::gO_006fe410[name] += ms;
    gA_006fe588 += ms;
}

// FUNCTION 0x005bdd80
int __cdecl FUN_005bdd80()
{
    int total = 0;
#if VERSION > 8
    Times_005bdc00::iterator it;
    it = Class_005bdc00::gO_006fe410.begin();
    for (; it != Class_005bdc00::gO_006fe410.end(); it++)
#else
    for (Times_005bdc00::iterator it = Class_005bdc00::gO_006fe410.begin(); it != Class_005bdc00::gO_006fe410.end(); ++it)
#endif
        total += (*it).second;
    return total;
}

#if VERSION > 8
#if BUILD_OF_9 == 1
#else
// FUNCTION v1522 0x00562b40
void FUN_v1522_00562b40(CYString *text)
{
    std::vector<GplFunction>::iterator i = g_v1522_007e2688.begin();
    int depth = 0;
    while (i != g_v1522_007e2688.end()) {
        int n = depth;
        while (n != 0) {
            n--;
            *text += "    ";
        }
        *text += (*i).v3();
        ++i;
        if (i == g_v1522_007e2688.end()) {
            char line[0x200];
            sprintf_s(line, sizeof(line), " - line %d", gEW_006fe408);
            *text += line;
        }
        *text += "\r\n";
        depth++;
    }
}

#endif

#endif
// FUNCTION 0x005bdde0
int __cdecl FUN_005bdde0(const CYString &name)
{
    return Class_005bdc00::gIZ_006fe440[name];
}

// FUNCTION 0x005bde00
int __cdecl FUN_005bde00(const CYString &name)
{
    return Class_005bdc00::gO_006fe410[name];
}

// The profiler's data object kept by the program's manager (virtual destructor).
class Data_005bde20 {
public:
    virtual ~Data_005bde20();
};

// The manager of named data objects (only slot 5 is used here).
class Manager_00538370 {
public:
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual void V3();
    virtual void V4();
#if VERSION > 8
    virtual void V5a();
    virtual void V5b();
#endif
    virtual Data_005bde20 *V5(const char *name, int a);
};
Manager_00538370 *__cdecl FUN_00538370();

// FUNCTION 0x005bde20
void __cdecl FUN_005bde20()
{
    Class_005bdc00::gAAI_006fe470.clear();
    Class_005bdc00::gHW_006fe430.clear();
    Class_005bdc00::gIZ_006fe440.clear();
    Class_005bdc00::gO_006fe410.clear();
    gA_006fe588 = 0;
    gO_006fe584 = 0;
    delete FUN_00538370()->V5("ProfilingData", 0);
}

#if VERSION <= 8                          // (FUN_v1522_005678e0 below in 2018)
// FUNCTION 0x005bdfa0
void __cdecl FUN_005bdfa0(Rec_005be1e0 *r)
{
    int line = r->a;
    Class_005bdfa0::gDW_006fe420[r->FUN_00404380()][line] = *r;
    On_006fe454(0x10);
}
#endif

#if VERSION > 8
// FUNCTION v1522 0x005678e0
void FUN_v1522_005678e0(const Rec_005be1e0 &r)
{
    int line = r.a;
    Rec_005be1e0 &to = Class_005bdfa0::gDW_006fe420[r.s][line];
    to = r;
    On_006fe454(0x10);
}

#endif
// FUNCTION 0x005be140
bool __cdecl FUN_005be140(const CYString &script, int line, Rec_005be1e0 *out)
{
    if (Class_005bdfa0::gDW_006fe420.contains(script)) {
        if (Class_005bdfa0::gDW_006fe420[script].contains(line)) {
            *out = Class_005bdfa0::gDW_006fe420[script][line];
            return true;
        }
    }
    return false;
}

// FUNCTION 0x005be1e0
bool __cdecl FUN_005be1e0(int index, Rec_005be1e0 *out)
{
    int n = 0;
    for (ScriptMap_005be140::iterator it = Class_005bdfa0::gDW_006fe420.begin(); it != Class_005bdfa0::gDW_006fe420.end(); it++) {
        for (LineMap_005be140::iterator j = (*it).second.begin(); j != (*it).second.end(); j++) {
            if (n++ >= index) {
                *out = (*j).second;
                return true;
            }
        }
    }
    return false;
}

#if VERSION > 8
#if BUILD_OF_9 == 1
#else
// FUNCTION v1522 0x00563f60
std::list<GplType *>::iterator *FUN_v1522_00563f60(GplOp_005bcf90 *op)
{
    if (g_v1522_007e26c0.size() != 0) {
        Loops_v1522 &l = g_v1522_007e26c0.back().m_04;
        Loops_v1522::iterator i = l.find(op);
        if (i != l.end())
            return &(*i).second;
    } else {
        CYString text;
        FUN_v1522_00562b40(&text);
        Trace_005c72a0(text.data());
    }
    return 0;
}

// FUNCTION v1522 0x00564060
std::list<GplType *>::iterator *FUN_v1522_00564060(GplOp_005bcf90 *op, std::list<GplType *> *list)
{
    std::list<GplType *>::iterator none;                // (not used; it gives the two constructors without a place, 005608f0 and 005612d0; FITTED)
    if (g_v1522_007e26c0.size() != 0) {
        Loops_v1522 &l = g_v1522_007e26c0.back().m_04;
        Loops_v1522::iterator i = l.find(op);
        if (i != l.end()) {
            i->second = list->begin();
            return &i->second;
        }
        std::pair<Loops_v1522::iterator, bool> added = l.insert(Loops_v1522::value_type(op, list->begin()));
        return &added.first->second;
    }
    CYString text;
    FUN_v1522_00562b40(&text);
    Trace_005c72a0(text.data());
    return 0;
}

// FUNCTION v1522 0x00564200
void FUN_v1522_00564200(GplOp_005bcf90 *op)
{
    if (g_v1522_007e26c0.size() != 0) {
        Loops_v1522 &l = g_v1522_007e26c0.back().m_04;
        Loops_v1522::iterator i = l.find(op);
        if (i != l.end()) {
            l.erase(i);
        } else {
            CYString text;
            FUN_v1522_00562b40(&text);
            Trace_005c72a0(text.data());
        }
    }
}

#endif
// The names of the functions that run, the last one first; with FITS only as many as the text has room for.
// FUNCTION v1522 0x00564300
void FUN_v1522_00564300(CYString *text, bool fits)
{
    for (std::vector<Scope_v1522>::const_reverse_iterator it = g_v1522_007e26c0.rbegin(); it != g_v1522_007e26c0.rend(); ++it) {
#if BUILD_OF_9 == 1
        GplFunction *f = *it;
#else
        GplFunction *f = (*it).m_00;
#endif
        if (f != 0 && f->Named_v1522()) {
            CYString *name = *(CYString **)((char *)f + 8);
            int n = name->length();
            int have = text->length();
            if (n > 0 && (!fits || have + n < (int)text->room_)) {
                *text += *name;
                if (!fits || have + n + 2 < (int)text->room_)
                    *text += "\r\n";
            }
        }
    }
}

#endif
// FUNCTION 0x005be270
void __cdecl FUN_005be270(const CYString &script, int line)
{
    if (Class_005bdfa0::gDW_006fe420.contains(script)) {
        if (Class_005bdfa0::gDW_006fe420[script].contains(line)) {
            Class_005bdfa0::gDW_006fe420[script].remove(line);
#if VERSION > 8
            if (Class_005bdfa0::gDW_006fe420[script].entries() == 0) {
#else
            if (Class_005bdfa0::gDW_006fe420[script].isEmpty()) {
#endif
                Class_005bdfa0::gDW_006fe420.remove(script);
            }
        }
    }
#if VERSION > 8         // (0055e2b0, 0055f960: the size and the count of the outer map)
    if (Class_005bdfa0::gDW_006fe420.entries() == 0)
#else
    if (Class_005bdfa0::gDW_006fe420.isEmpty())
#endif
        gV_006fe454 &= ~0x10;
}

// FUNCTION 0x005be370
#if VERSION > 8
bool __cdecl FUN_005be370(const CYString &script)
#else
int __cdecl FUN_005be370(const CYString &script)
#endif
{
    if (Class_005bdfa0::gDW_006fe420.contains(script)) {
        if (Class_005bdfa0::gDW_006fe420[script].entries() > 0)
#if VERSION > 8
            return true;
    }
    return false;
#else
            return 1;
    }
    return 0;
#endif
}

// FUNCTION 0x005be3b0
int __cdecl FUN_005be3b0(const CYString &name, int n, CYString *out)
{
    GplTapeMachine *script;
    GplTapeStore *list;
#if VERSION > 8
    Class_005c24d0 *tables;
    if ((tables = FUN_005c29d0(), tables->m_14->findValue(name, script)) && (tables = FUN_005c29d0(), tables->m_10->findValue(name, list))) {
#else
    if (FUN_005c29d0()->FindObj(name, script) && FUN_005c29d0()->m_10->findValue(name, list)) {
#endif
        int k = 0;
        int found = 0;
        int count = script->m_08;
        GplOp_005bcf90 *op = script->m_04;
        for (int i = 0; i < count && found == 0; i++, op++) {
#if VERSION >= V1_0_0_26
#if VERSION > 8
            GTS_Frame &stmt = (*list)[i];
#else
            GTS_Frame &stmt = list->m_04.At(i);
#endif
#else
            GTS_Frame &stmt = list->m_04[i];
#endif
            int code = op->Code();
            if (code < 0x18)
                break;
#if VERSION > 8
            if ((unsigned)(code - 0x19) <= 2) {
#else
            if (op->IsVar()) {
#endif
                if (k++ == n) {
#if VERSION > 8
                    const CYString &s = ((Class_005dc6c0 *)((char *)&stmt + 0x64))->FUN_005dcdf0();     // (in place here)
                    *out = s;
#else
                    *out = stmt.FUN_005dd730()->FUN_005dcdf0();
#endif
                    found = (int)*op->m_10;
                }
            }
        }
        return found;
    }
    return 0;
}

#if VERSION <= 7                          // (the template's member in GplInterpreter.h from 1.5.1.2 on)
// FUNCTION 0x005be580
Stack_005be580::Stack_005be580(int n)
{
    reserve(n);
}
#endif
// INLINE v1512 0x0061fb30 ??1?$pair@$$CBVCYString@@I@std@@QAE@XZ
// INLINE v1512 0x00623210 ??_GGplFunction@@UAEPAXI@Z
// AT 0x006fe400 _$S96
// AT 0x006fe401 _$S90
// AT 0x006fe404 _$S84
// AT 0x006fe402 _$S77
// AT 0x006fe403 _$S71
// AT 0x0061e168 ??_7GplInterpreterUtility@@6B@
// AT 0x006541dc ?_Nilrefs@?$_Tree@HU?$pair@$$CBHI@std@@U_Kfn@?$map@HIU?$less@H@std@@V?$allocator@I@2@@2@U?$less@H@2@V?$allocator@I@2@@std@@1IA
// AT 0x006541e0 ?_Nil@?$_Tree@HU?$pair@$$CBHI@std@@U_Kfn@?$map@HIU?$less@H@std@@V?$allocator@I@2@@2@U?$less@H@2@V?$allocator@I@2@@std@@1PAU_Node@12@A
// AT 0x006541e4 ?_Nil@?$_Tree@VRWCString@@U?$pair@$$CBVRWCString@@V?$map@HIU?$less@H@std@@V?$allocator@I@2@@std@@@std@@U_Kfn@?$map@VRWCString@@V?$map@HIU?$less@H@std@@V?$allocator@I@2@@std@@Vstring_less_ci@@V?$allocator@V?$map@HIU?$less@H@std@@V?$allocator@I@2@@std@@@3@@3@Vstring_less_ci@@V?$allocator@V?$map@HIU?$less@H@std@@V?$allocator@I@2@@std@@@3@@std@@1PAU_Node@12@A
// AT 0x006541e8 ?_Nil@?$_Tree@VRWCString@@U?$pair@$$CBVRWCString@@I@std@@U_Kfn@?$map@VRWCString@@IVstring_less_ci@@V?$allocator@I@std@@@3@Vstring_less_ci@@V?$allocator@I@3@@std@@1PAU_Node@12@A
// AT 0x006fe5a4 ?_Nil@?$_Tree@VRWCString@@U?$pair@$$CBVRWCString@@PAVGplTapeMachine@@@std@@U_Kfn@?$map@VRWCString@@PAVGplTapeMachine@@Vstring_less_ci@@V?$allocator@PAVGplTapeMachine@@@std@@@3@Vstring_less_ci@@V?$allocator@PAVGplTapeMachine@@@3@@std@@1PAU_Node@12@A
// AT 0x006fe594 ?_Nilrefs@?$_Tree@VRWCString@@U?$pair@$$CBVRWCString@@V?$map@HIU?$less@H@std@@V?$allocator@I@2@@std@@@std@@U_Kfn@?$map@VRWCString@@V?$map@HIU?$less@H@std@@V?$allocator@I@2@@std@@Vstring_less_ci@@V?$allocator@V?$map@HIU?$less@H@std@@V?$allocator@I@2@@std@@@3@@3@Vstring_less_ci@@V?$allocator@V?$map@HIU?$less@H@std@@V?$allocator@I@2@@std@@@3@@std@@1IA
// AT 0x006fe598 ?_Nilrefs@?$_Tree@VRWCString@@U?$pair@$$CBVRWCString@@I@std@@U_Kfn@?$map@VRWCString@@IVstring_less_ci@@V?$allocator@I@std@@@3@Vstring_less_ci@@V?$allocator@I@3@@std@@1IA
// AT 0x006fe58c ?_Nilrefs@?$_Tree@VRWCString@@U?$pair@$$CBVRWCString@@V?$RWTValMap@HURec_005be1e0@@U?$less@H@std@@@@@std@@U_Kfn@?$map@VRWCString@@V?$RWTValMap@HURec_005be1e0@@U?$less@H@std@@@@Vstring_less_ci@@V?$allocator@V?$RWTValMap@HURec_005be1e0@@U?$less@H@std@@@@@std@@@3@Vstring_less_ci@@V?$allocator@V?$RWTValMap@HURec_005be1e0@@U?$less@H@std@@@@@3@@std@@1IA
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x00532c50 ??1RWMessage@@QAE@XZ
// AT 0x00532c56 ??1RWBoundsErr@@UAE@XZ
// AT 0x00532c62 ??0RWBoundsErr@@QAE@ABVRWMessage@@@Z
// AT 0x00532c68 ??0RWMessage@@QAA@PBURWCatMsg@@ZZ
// CL_FLAGS 1.5.2.28: /EHsc

// (both stand in an object of this program that comes first)
// AT v1522 0x00564520 ?reserve@?$vector@VGplFunction@@V?$allocator@VGplFunction@@@std@@@std@@QAEXI@Z
// AT v1522 0x00563cc0 ??$_Umove@V?$_Vector_iterator@VGplFunction@@V?$allocator@VGplFunction@@@std@@@std@@@?$vector@VGplFunction@@V?$allocator@VGplFunction@@@std@@@std@@IAEPAVGplFunction@@V?$_Vector_iterator@VGplFunction@@V?$allocator@VGplFunction@@@std@@@1@0PAV2@@Z
// AT v1522 0x005629c0 ??$_Unchecked_uninitialized_move@V?$_Vector_iterator@VGplFunction@@V?$allocator@VGplFunction@@@std@@@std@@PAVGplFunction@@V?$allocator@VGplFunction@@@2@@stdext@@YAPAVGplFunction@@V?$_Vector_iterator@VGplFunction@@V?$allocator@VGplFunction@@@std@@@std@@0PAV1@AAV?$allocator@VGplFunction@@@3@@Z
// AT v1522 0x00428480 ?erase@?$_Tree@V?$_Tmap_traits@PAUGplOp_005bcf90@@V?$_Iterator@$00@?$list@PAVGplType@@V?$allocator@PAVGplType@@@std@@@std@@U?$less@PAUGplOp_005bcf90@@@4@V?$allocator@U?$pair@QAUGplOp_005bcf90@@V?$_Iterator@$00@?$list@PAVGplType@@V?$allocator@PAVGplType@@@std@@@std@@@std@@@4@$0A@@std@@@std@@QAE?AViterator@12@Vconst_iterator@12@@Z
// AT v1522 0x00429230 ??1?$_Tree@V?$_Tmap_traits@PAUGplOp_005bcf90@@V?$_Iterator@$00@?$list@PAVGplType@@V?$allocator@PAVGplType@@@std@@@std@@U?$less@PAUGplOp_005bcf90@@@4@V?$allocator@U?$pair@QAUGplOp_005bcf90@@V?$_Iterator@$00@?$list@PAVGplType@@V?$allocator@PAVGplType@@@std@@@std@@@std@@@4@$0A@@std@@@std@@QAE@XZ
// AT v1522 0x0042ec20 ??AArgList_v1522@@QAEPAPAVGplType@@H@Z
// AT v1522 0x0042cb50 ??9?$_Const_iterator@$00@?$list@PAVGplType@@V?$allocator@PAVGplType@@@std@@@std@@QBE_NABV012@@Z

// AT v1522 0x007e26d8 ?gAAI_006fe470@Class_005bdc00@@2V?$map@VCYString@@V?$map@JIU?$less@J@std@@V?$allocator@U?$pair@$$CBJI@std@@@2@@std@@Vstring_less_ci@@V?$allocator@U?$pair@$$CBVCYString@@V?$map@JIU?$less@J@std@@V?$allocator@U?$pair@$$CBJI@std@@@2@@std@@@std@@@3@@std@@A
// AT v1522 0x00566160 ?_Erase@?$_Tree@V?$_Tmap_traits@VCYString@@V?$map@JIU?$less@J@std@@V?$allocator@U?$pair@$$CBJI@std@@@2@@std@@Vstring_less_ci@@V?$allocator@U?$pair@$$CBVCYString@@V?$map@JIU?$less@J@std@@V?$allocator@U?$pair@$$CBJI@std@@@2@@std@@@std@@@3@$0A@@std@@@std@@IAEXPAU_Node@?$_Tree_nod@V?$_Tmap_traits@VCYString@@V?$map@JIU?$less@J@std@@V?$allocator@U?$pair@$$CBJI@std@@@2@@std@@Vstring_less_ci@@V?$allocator@U?$pair@$$CBVCYString@@V?$map@JIU?$less@J@std@@V?$allocator@U?$pair@$$CBJI@std@@@2@@std@@@std@@@3@$0A@@std@@@2@@Z
// AT v1522 0x007e2738 ?gHW_006fe430@Class_005bdc00@@2V?$map@VCYString@@V?$map@JIU?$less@J@std@@V?$allocator@U?$pair@$$CBJI@std@@@2@@std@@Vstring_less_ci@@V?$allocator@U?$pair@$$CBVCYString@@V?$map@JIU?$less@J@std@@V?$allocator@U?$pair@$$CBJI@std@@@2@@std@@@std@@@3@@std@@A
// AT v1522 0x007e2684 ?gA_006fe588@@3IA
// AT v1522 0x007e2680 ?gO_006fe584@@3HA
// AT v1522 0x0042d150 ??D?$_Iterator@$00@?$list@PAVGplType@@V?$allocator@PAVGplType@@@std@@@std@@QBEAAPAVGplType@@XZ

#if VERSION > 8
// FUNCTION v1522 0x005692c0
void FUN_v1522_005692c0(GplFunction *f)
{
    if (f != 0) {
        g_v1522_007e26c0.push_back(Scope_v1522(f));
        if (FUN_005c70a0(0x2000)) {
            g_v1522_007e2688.push_back(*f);
            g_v1522_007e2688.back().m_10.FUN_005cf970((const std::vector<GplType **> &)((RW_VBase<std::vector<GplType **>, RWTValOrderedVector<GplType **> > &)f->Arguments().m_14).std());
        }
    }
}

#endif



