// CL_FLAGS: /O2 /GX /Ob2 /GR /YX+
// CL_FLAGS v26: /O2 /GX /Ob2 /GR /YX
// Object obj127 of the link (config/1.0.0.4/sources.tsv).
// AT 0x00654ba0 ?_Nil@?$_Tree@U?$pair@KH@std@@U12@U_Kfn@?$set@U?$pair@KH@std@@U?$less@U?$pair@KH@std@@@2@V?$allocator@U?$pair@KH@std@@@2@@2@U?$less@U?$pair@KH@std@@@2@V?$allocator@U?$pair@KH@std@@@2@@std@@1PAU_Node@12@A
// AT 0x00654ba4 ?_Nilrefs@?$_Tree@U?$pair@KH@std@@U12@U_Kfn@?$set@U?$pair@KH@std@@U?$less@U?$pair@KH@std@@@2@V?$allocator@U?$pair@KH@std@@@2@@2@U?$less@U?$pair@KH@std@@@2@V?$allocator@U?$pair@KH@std@@@2@@std@@1IA
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x00540ce0 ?FUN_00540ce0@Class_Frame@@QAEPAVClass_Game@@H@Z

#include "common/version.h"
#include <iostream>
#if VERSION >= V1_0_0_26
#include "common/toolkit.h"       // for the numbers of the guards (FITTED)
#include "common/netlib.h"
#endif
#include "common/angle.h"
#include "cglib/CYString.h"
#include <set>
#include "rw/tvset.h"
#include <utility>
#if VERSION > 8
#include "common/through.h"
#endif
#if VERSION > 8
#define make_pair(a, b) pair<unsigned long, int>(a, b)      // (no copy of make_pair in the program)
#endif
class Class_Game;
class Class_Frame;

struct Object_T {
    char m_pad[VERSION > 8 ? 0x70 : 0x60];
    int m_60;
    unsigned long GetId() const { return m_60; }
};
struct Root_006fa87c {
    int m_00;
    Class_Frame *m_04;
};
extern "C" Root_006fa87c *gE_006fa87c;

// The window the dialog controls: slot 6 takes three values.
class Class_Window {
public:
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual void V3();
    virtual void V4();
    virtual void V5();
    virtual char V6(int a, int b, int c);
};

// The table the games are found in.
class Class_Frame {
public:
    Class_Game *FUN_00540ce0(int id);
};

#if VERSION > 8
#endif
class DialogController {
public:
    DialogController(Class_Window *w, Object_T *o);
    virtual ~DialogController();
#if VERSION > 8
    virtual void Slot1() {}                         // (the names the other files have for the two)
    virtual char V2(int a, int b, int c);
    virtual int Slot3(int a) { return 0; }          // in the class: the first object that has it is ChatController's
#else
    virtual void V1();
    virtual char V2(int a, int b, int c);
    virtual int V3(int a);
#endif
    virtual int Zero(int);
    virtual void V5();
#if VERSION > 7
    virtual int v1512_18(int a, int b);
#endif
    virtual void V6(int a, int b, int c, int d);
    virtual void Nothing(int a, int b, int c, int d);
    RWTValSet<std::pair<unsigned long, int>, std::less<std::pair<unsigned long, int> > > m_04;
    std::set<std::pair<unsigned long, int> > &Keys() { return m_04.std(); }
#if VERSION > 8
    void AddKey(std::pair<unsigned long, int> key);
    std::set<std::pair<unsigned long, int> >::iterator Begin() { return ((std::set<std::pair<unsigned long, int> > &)m_04).begin(); }     // (the program has copies of the two; FITTED: the class's own begin has no free place)
    std::set<std::pair<unsigned long, int> >::iterator End() { return m_04.end(); }
#else
    bool AddKey(std::pair<unsigned long, int> key) { return Keys().insert(key).second; }
#endif
    Class_Window *m_14;
    Class_Frame *m_18;
    int m_1c;
#if VERSION > 7
    int m_v1512_20;
#endif
    Class_Game *FUN_00477450();
#if VERSION >= V1_0_0_26
    static CYString g_v26_0067ede8;     // a text the screens put together
#endif
};

#if VERSION <= 8
// FUNCTION 0x004770e0
int DialogController::V3(int a)
{
    return 0;
}
#endif

#if VERSION >= V1_0_0_26
CYString DialogController::g_v26_0067ede8;
#endif

// FUNCTION 0x004770f0
DialogController::DialogController(Class_Window *w, Object_T *o)
    : m_14(w), m_18(gE_006fa87c ? gE_006fa87c->m_04 : 0)
#if VERSION > 7
    , m_v1512_20(0)
#endif
{
    if (o != 0) {
#if VERSION > 8
        m_1c = o->m_60;
#else
        m_1c = o->GetId();
#endif
#if VERSION > 8
        AddKey(std::pair<unsigned long, int>(o->m_60, 1));
#else
        AddKey(std::make_pair((unsigned long)o->m_60, 1));
#endif
    } else
        m_1c = 0;
}

#if VERSION > 8
// Called by nothing: an accessor whose name and class are not known.
struct Class_v1522_00468930 {
    bool FUN_v1522_00468930();
    char m_00[0xc];
    int m_0c;
};
// FUNCTION v1522 0x00468930
bool Class_v1522_00468930::FUN_v1522_00468930()
{
    if (0) ((DialogController *)0)->DialogController::~DialogController();      // FITTED: no code; the function waits for that one
    return m_0c != 0;
}
#endif

// FUNCTION 0x00477290
DialogController::~DialogController()
{
#if VERSION > 8
    typedef std::set<std::pair<unsigned long, int>, std::less<std::pair<unsigned long, int> > > Keys_t;
    if (0) ((Keys_t *)0)->Keys_t::set(std::less<std::pair<unsigned long, int> >());     // FITTED: no code; the function waits for the set's constructor
#endif
    m_14->V5();
}

// INLINE 0x004774f0 ?Slot1@DialogController@@UAEXXZ

// FUNCTION 0x004773b0
char DialogController::V2(int a, int b, int c)
{
    char r = 0;
    if (m_14)
        r = m_14->V6(a, b, c);
    return r;
}

// FUNCTION 0x004773d0
void DialogController::V6(int a, int b, int c, int d)
{
#if VERSION > 8
    for (std::set<std::pair<unsigned long, int> >::iterator it = Begin(); it != End(); ++(std::set<std::pair<unsigned long, int> >::const_iterator &)it) {        // (FITTED: the program has no copy of the iterator's own ++)
#else
    for (std::set<std::pair<unsigned long, int> >::iterator it = m_04.begin(); it != m_04.end(); ++it) {
#endif
#if VERSION > 8
        if ((*(std::set<std::pair<unsigned long, int> >::const_iterator &)it).first == a && (*(std::set<std::pair<unsigned long, int> >::const_iterator &)it).second == b) {       // (FITTED: the same for its *)
#else
        if ((*it).first == a && (*it).second == b) {
#endif
            Nothing(a, b, c, d);
            return;
        }
    }
}

#if VERSION > 8
inline void DialogController::AddKey(std::pair<unsigned long, int> key) { m_04.insert(key); }
#endif

// FUNCTION 0x00477450
Class_Game *DialogController::FUN_00477450()
{
    Class_Game *g = 0;
    if (m_1c)
        g = m_18->FUN_00540ce0(m_1c);
    return g;
}
