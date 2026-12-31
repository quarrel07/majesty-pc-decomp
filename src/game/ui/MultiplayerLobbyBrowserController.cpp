// CL_FLAGS: /O2 /GX /Ob2 /GR /YX
// The page where a network game is chosen and joined: in 1.5.2.28-gog a class of its own (src/game/ui/MenuJoinSession.cpp has the older versions' two
// functions). FITTED: the handles' counts are plain ones here, where the other files ask the system for them; why is not known.
#include "common/version.h"
#if VERSION > 8
#if BUILD_OF_9 == 1      // (the older functions still: src/game/ui/MenuJoinSession.cpp)
#else
#include <windows.h>
#include <mmsystem.h>
#include <map>
#undef InterlockedIncrement
#undef InterlockedDecrement
#define InterlockedIncrement(p) (++*(p))
#define InterlockedDecrement(p) (--*(p))
#include "cglib/CYString.h"
#include "common/counted.h"
// AT v1522 0x004b60b0 ?Enter@Page_v1522@@UAEXH@Z
// AT v1522 0x004b6130 ?Leave@Page_v1522@@UAEXXZ
// AT v1522 0x004b6090 ??0Page_v1522@@QAE@H@Z
// AT v1522 0x004b6150 ??1Page_v1522@@UAE@XZ

void __cdecl FUN_004bbce0(const char *fmt, ...);
void __cdecl FUN_004bb6a0(const char *fmt, ...);
int __cdecl FUN_v26_004d3b50(CYString *s, const char *fmt, ...);
void __cdecl FUN_00443b00(int id);
bool __cdecl FUN_00443d20();
unsigned __cdecl FUN_00452720();
void __cdecl FUN_004a4310();

// The window with the page's controls.
class Window_v1522 {
public:
    virtual ~Window_v1522();
    virtual void s04(); virtual void s08(); virtual void s0c(); virtual void s10(); virtual void s14(); virtual void s18();
    virtual void s1c(); virtual void s20(); virtual void s24();
    virtual void Link(int id, int list, int a, int b);
    virtual int AddText(int id, int at, const CYString &text);
    virtual void s30(); virtual void s34();
#if BUILD_OF_9 == 3
    virtual void Clear(int id);
#endif
    virtual void s3c(); virtual void s40(); virtual void s44();
    virtual void Select(int id, int a, int b);
    virtual void s4c(); virtual void s50(); virtual void s54(); virtual void s58(); virtual void s5c(); virtual void s60();
    virtual void s64(); virtual void s68();
#if BUILD_OF_9 == 3
    virtual void Disable(int id, int off);
    virtual void s70();
#endif
    virtual int Send(int id, int msg, int a, int b);
    virtual void s78(); virtual void s7c(); virtual void s80(); virtual void s84();
    virtual int Run();
};

struct Info_00449070 {
    int m_00;
    int m_04;
    int m_08;
};
class Class_0052ce90 {
public:
    virtual ~Class_0052ce90();
    virtual void v1(); virtual void v2(); virtual void v3();
    virtual const char *v4();
    virtual void v5();
    virtual int v6();
};
class Class_0052d700 {
public:
    virtual ~Class_0052d700();
    virtual void v1();
    virtual const char *v2();
    virtual void v3();
    virtual short v4(int a);
    virtual void v5(); virtual void v6();
    virtual void v7(Info_00449070 *out);
};
struct IdLess_v1522 { bool operator()(const unsigned long &a, const unsigned long &b) const; };        // (FITTED, with Ids_v1522: the iterators' -> by 150's name, that has a place)
typedef std::map<unsigned long, long, IdLess_v1522, std::allocator<long> > Ids_v1522;
typedef std::map<unsigned, Handle_00442bc0> SessionMap;
typedef std::map<unsigned long, Handle_00417640> PlayerMap;
class Class_0052d6f0 {
public:
    virtual ~Class_0052d6f0();
    virtual void v1(); virtual void v2(); virtual void v3();
    virtual short v4(int a);
    virtual void v5();
    virtual bool v6();
    virtual void v7();
#if BUILD_OF_9 == 2
    virtual short v9(SessionMap **out, int a, int b);
    virtual void v10();
#else
    virtual void v8();
    virtual short v9(SessionMap **out, int a, int b);
    virtual void v10();
#endif
    virtual void v11();
};
class Class_00527c50 {
public:
    Class_00527c50(Handle_00442bc0 *session);
    int m_00[4];
};
class Class_0052ce80 {
public:
    virtual ~Class_0052ce80();
    virtual void v1(); virtual void v2(); virtual void v3();
    virtual short v4(int a);
    virtual short v5(const char *name, Handle_00417640 *out);
    virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12();
    virtual short v13(PlayerMap **out);
};
struct Link_00455ec0 {
    int m_00;
    int m_04;
    char m_08;
    short m_0a;
    char m_0c[0x20];                // a text
};
struct Game_004a42a0 {
    void FUN_004a4c70(unsigned id, Link_00455ec0 link);
    void FUN_004a4f80();
    void FUN_004a6040(const Handle_00442bc0 &h);
    void SetSession(const Handle_00442ca0 &h) { m_38 = h; }
#if BUILD_OF_9 == 2
    void SetPlayer(const Handle_00417640 &h) { m_40 = h; }
#else
    void SetPlayer(const Handle_00417640 &h);
#endif
    char m_00[0x28];
    const Handle_00442c70 &Service() const { return m_28; }
    Handle_00442c70 m_28;
    int m_30[2];
    Handle_00442ca0 m_38;
#if BUILD_OF_9 == 2
    Handle_00417640 m_40;
#endif
};
Game_004a42a0 *__cdecl FUN_004a42a0();
class GS_Cursor {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
};
GS_Cursor *__cdecl FUN_0043b2a0();
class Class_00415820 {
public:
    static Class_00415820 *Instance_00415740();
    const CYString &FUN_00416790(int id);
};
struct Data_004421f0 {
    const CYString &Name() const { return m_04; }
    int m_00;
    CYString m_04;
};
extern Data_004421f0 *gQYX_006568a8;

// An invitation from outside the game: where it leads to.
class Invited_v1522 {
public:
    bool FUN_v1522_00454a70();
    int FUN_v1522_00454aa0();
};
Invited_v1522 *__cdecl FUN_v1522_00454ac0();

// A page of the game's start (the base; its functions are in another object).
class Page_v1522 {
public:
    Page_v1522(int id);
    virtual ~Page_v1522();
    virtual int Show() = 0;
    virtual void Enter(int a);
    virtual void Leave();
    Window_v1522 *m_04;
    int m_08;
};
#if VERSION > 8
// A copy out of a header there; of which class is not known (FITTED).
struct Part_v1522_00479a50 {
    int Get() const;
    char m_00[0x4];
    int m_04;
};
// FUNCTION v1522 0x00479a50
int Part_v1522_00479a50::Get() const
{
    return m_04;
}
#endif

// A page where something is chosen that can be joined.
class ChoicePage_v1522 : public Page_v1522 {
public:
    ChoicePage_v1522(int id) : Page_v1522(id) {}
    virtual bool Join(Handle_00442bc0 entry, int *next) = 0;
};
class JoinPage_v1522 : public ChoicePage_v1522 {
public:
    JoinPage_v1522(int id);
    virtual int Show();
    virtual void Enter(int a);
    virtual void Leave();
    virtual bool Join(Handle_00442bc0 entry, int *next);
    bool List(bool force);
    SessionMap m_0c;
    unsigned m_2c;          // when the games were asked for last
};
// (nothing calls it; FITTED: with it the map's destructor stands in front of the page's, as the program's order asks)
static inline void Free_v1522(SessionMap *p) { delete p; }
JoinPage_v1522 g_v1522_007e02f4('33PA');

// FUNCTION v1522 0x00479b10
JoinPage_v1522 *FUN_v1522_00479b10()
{
    return &g_v1522_007e02f4;
}

// FUNCTION v1522 0x0047a8c0
void JoinPage_v1522::Enter(int a)
{
    m_2c = 0;
    m_0c.clear();
    Page_v1522::Enter(a);
}

// FUNCTION v1522 0x0047a910
void JoinPage_v1522::Leave()
{
    m_2c = 0;
    m_0c.clear();
    Page_v1522::Leave();
}

// Fills the list with the games that are found.
// FUNCTION v1522 0x0047ac50
bool JoinPage_v1522::List(bool force)
{
    Handle_00442c70 service = FUN_004a42a0()->Service();
    if (service.operator->()) {
#if BUILD_OF_9 == 2
#else
        if (force)
            service->v8();
#endif
        service->v11();
        unsigned now = timeGetTime();
        if (now - m_2c > 10000 || force) {
            m_2c = now;
            SessionMap *found = 0;
            short err = service->v9(&found, 1, 0);
            if (err != 0 && err != -14) {
                delete found;
                return false;
            }
#if BUILD_OF_9 == 2
            while (m_04->Send(5000, 0x18, 0, 0) > 0)
                m_04->Send(5000, 0x27, 0, 0);
#else
            m_04->Clear(5000);
#endif
            for (SessionMap::iterator it = found->begin(); it != found->end(); ++it) {
                Handle_00442bc0 entry((*it).second);
                Info_00449070 info;
#if BUILD_OF_9 == 2
                entry.Get()->v7(&info);        // (FITTED: which of the calls goes through Get is not known; the program has its copy at 00479900)
#else
                entry->v7(&info);
#endif
                CYString text(entry->v2());
                text.fromUTF8();
                FUN_v26_004d3b50(&text, "-%d %s", info.m_04, Class_00415820::Instance_00415740()->FUN_00416790(TEXT_ID(0x13d)).print());
                int i = m_04->AddText(5000, -1, text);
                if (i == -1) {
                    delete found;
                    return false;
                }
                Window_v1522 *to = m_04;
                to->Send(5000, 0x25, i, (*(Ids_v1522::iterator &)it).first);
            }
            if (found->begin() != found->end())
#if BUILD_OF_9 == 2
                m_04->Send(5000, 0x1b, 0, 0);
#else
                m_04->Select(5000, 0, 0);
#endif
            m_04->Link(0x238d, 5000, 1, 0);
            m_0c = *found;
            delete found;
            found = 0;
            if (m_04->Send(5000, 0x18, 0, 0) > 0)
#if BUILD_OF_9 == 2
                m_04->Send(0x138a, 10, 0, 0);
            else
                m_04->Send(0x138a, 10, 1, 0);
#else
                m_04->Disable(0x138a, 0);
            else
                m_04->Disable(0x138a, 1);
#endif
        }
        return true;
    }
    return false;
}

// FUNCTION v1522 0x0047b050
int JoinPage_v1522::Show()
{
    Enter(0);
    int next = 0;
    short err = 0;
    Handle_00442c70 service = FUN_004a42a0()->Service();
    if (!service->v6()) {
        err = service->v4(1);
        if (err != 0) {
            if (err == -13) {
                FUN_004bb6a0("Service was already attached.  Ignoring error.");
            } else {
                FUN_00443b00(TEXT_ID(0x12e));
                FUN_004a4310();
                next = 0x39325041;
            }
        }
    }
    if (next == 0) {
        if (!List(true)) {
            FUN_00443b00(TEXT_ID(0x12f));
            FUN_004a4310();
            next = 0x39325041;
        } else {
            m_04->Send(5000, 0x34, 1, 0);
            int r = 0;
            while (r == 0) {
                if (!List(false)) {
                    FUN_00443b00(TEXT_ID(0x12f));
                    FUN_004a4310();
                    next = 0x39325041;
                    break;
                }
                if (FUN_v1522_00454ac0()->FUN_v1522_00454a70()) {
                    next = FUN_v1522_00454ac0()->FUN_v1522_00454aa0();
                    FUN_004a4310();
                    break;
                }
                r = m_04->Run();
                switch (r) {
                case 0x1389:
                    next = 0x35355041;
                    break;
                case 0x138a: {
                    int count = m_04->Send(5000, 0x18, 0, 0);
                    if (count <= 0) {
                        FUN_004bbce0("Can't join session that doesn't exist.", err);
                        next = 0x33335041;
                        break;
                    }
                    int sel = m_04->Send(5000, 0x22, 0, 0);
                    if (sel == -1)
                        sel = 0;
                    int id = 0;
                    m_04->Send(5000, 0x37, sel, (int)&id);
                    Handle_00442bc0 entry = m_0c[id];
                    Join(entry, &next);
                    break;
                }
                case 0x1f43:
                    FUN_004a4310();
                    next = 0x39325041;
                    break;
                }
            }
        }
    }
    Leave();
    return next;
}

// Joins a game under the player's name.
// FUNCTION v1522 0x0047b340
JoinPage_v1522::JoinPage_v1522(int id) : ChoicePage_v1522(id)
{
}

// FUNCTION v1522 0x0047b3d0
bool JoinPage_v1522::Join(Handle_00442bc0 entry, int *next)
{
    FUN_004a42a0()->FUN_004a6040(entry);
    FUN_0043b2a0()->v17();
    short err = entry->v4(0);
    FUN_0043b2a0()->v16();
    if (err != 0) {
        FUN_00443b00(TEXT_ID(0x130));
        FUN_004a4310();
        if (next)
            *next = 0x39325041;
        return false;
    }
    Handle_00442ca0 session((Class_0052ce80 *)new Class_00527c50(&entry));
    FUN_004a42a0()->SetSession(session);
    err = session->v4(0);
    if (err != 0) {
        FUN_00443b00(TEXT_ID(0x130));
        FUN_004a4310();
        if (next)
            *next = 0x39325041;
        return false;
    }
    CYString name(gQYX_006568a8->Name());
    name.toUTF8();
#if BUILD_OF_9 == 2
    PlayerMap *players;
    session->v13(&players);
    {
#else
    PlayerMap *players = 0;
    session->v13(&players);
    if (players) {
#endif
        for (PlayerMap::iterator it = players->begin(); it != players->end(); ++it) {
            const char *other = (*(const Handle_00417640 *)&(*(Ids_v1522::iterator &)it).second)->v4();
#if BUILD_OF_9 == 2
            int order = name.compareTo(other, CYString::ignoreCase);
            if (order == 0) {
#else
            if (name.compareTo(other, CYString::ignoreCase) == 0) {
#endif
                if (FUN_00443d20())
                    FUN_00452720();
                if (next)
                    *next = 0x33335041;
                return false;
            }
        }
        delete players;
        players = 0;
        Handle_00417640 player;
        err = session->v5(name.data(), &player);
        if (err != 0) {
            FUN_00443b00(TEXT_ID(0x12c));
            FUN_004a4310();
            if (next)
                *next = 0x39325041;
            return false;
        }
        FUN_004a42a0()->SetPlayer(player);
        FUN_004a42a0()->FUN_004a4f80();
        Link_00455ec0 link;
        link.m_00 = player->v6();
        link.m_04 = -1;
        link.m_08 = 0;
        FUN_004a42a0()->FUN_004a4c70(player->v6(), link);
        if (next)
            *next = 0x33375041;
        return true;
    }
#if BUILD_OF_9 == 2
#else
    if (next)
        *next = 0x33335041;
    return false;
#endif
}
#endif
#endif

#if VERSION > 8
#if BUILD_OF_9 == 1
#else
// Called by nothing: an accessor whose name and class are not known.
struct Class_v1522_0047b9c0 {
    void FUN_v1522_0047b9c0(int a);
    char m_00[0x48];
    int m_48;
};
// FUNCTION v1522 0x0047b9c0
void Class_v1522_0047b9c0::FUN_v1522_0047b9c0(int a)
{
    if (0) ((JoinPage_v1522 *)0)->JoinPage_v1522::Join(*(Handle_00442bc0 *)0, 0);      // (no code; FITTED: puts it behind that one)
    m_48 = a;
}


#endif
#endif
