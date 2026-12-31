// The network library (objects 344 to 344k): the messages, the players', sessions' and connections' handles and their wrappers.
// One header, precompiled: its inline functions stand behind the ordinary ones in every object that writes them, in the order
// of the classes here, and each once in the program, in the first object that needs it (Class_0052a4b0's in obj344, the V9s in
// obj344c). Names made up.
#ifndef NETLIB_H
#define NETLIB_H
#include "common/version.h"

#include <windows.h>
#include <string.h>
#include <stdlib.h>
#include <map>
#include "common/counted.h"

class Class_0052a4b0;
class Class_0052ad60;
class Class_0052b030;
class Class_0052ce80;
class Class_0052ce90;
class Class_0052d6e0;
class Class_0052d6f0;
class Class_0052d700;
class Class_0052d710;

// A player of a session as DirectPlay knows it, a session, a connection (service provider) and a network library.
typedef Counted<Class_0052d710> PlayerHandle;
typedef Counted<Class_0052d700> SessionHandle;
typedef Counted<Class_0052d6f0> ConnectionHandle;
#if VERSION > 8
#if BUILD_OF_9 == 1
// FITTED: the connection's handle is completed first, so its copies stand in front of the session's (0058c4a0, 0058c4e0).
enum { Connection_first_v1524 = sizeof(ConnectionHandle) };
#endif
#endif

// The players of a session by id (DirectPlay's ids), and their wrappers; sessions, connections and libraries by number.
typedef std::map<unsigned long, PlayerHandle> PlayerMap;
typedef std::map<unsigned long, Handle_00417640> WrapperMap;
#if VERSION > 8         // (by less<> at 00479b30, whose place is not that of less<unsigned long>)
typedef std::map<unsigned, SessionHandle> SessionMap;
#else
typedef std::map<unsigned long, SessionHandle> SessionMap;
#endif
typedef std::map<unsigned long, ConnectionHandle> ConnectionMap;

// What a session can do: two flags and two counts.
struct Info_0052f9d0 {
    char m_00;
    char m_01;
    char m_02;
    int m_04;
    int m_08;
};

// What a connection can do.
struct Info_0052df00 {
    char m_00;
    char m_01;
    char m_02;
    char m_03;
    int m_04;
    int m_08;
};

// A player of a session.
class Class_0052d710 {
public:
#if VERSION > 8
#if BUILD_OF_9 == 1
    Class_0052d710();
#else
    Class_0052d710() {}
#endif
#endif
    virtual ~Class_0052d710() = 0;
    virtual Class_0052d700 *V1() = 0;
    virtual char *V2() = 0;
    virtual short V3(const char *name) = 0;
    virtual unsigned long V4() = 0;
    virtual bool V5() = 0;
    virtual void V6() = 0;
    virtual int V7(PlayerHandle *to, DWORD timeout) = 0;
    virtual short V8(Class_0052a4b0 *msg) = 0;
    virtual short V9(Class_0052a4b0 *msg) = 0;
    virtual short V10(Class_0052a4b0 *msg, PlayerHandle *to) = 0;
    virtual short V11(Class_0052a4b0 *msg) = 0;
    virtual short V12(Class_0052a4b0 *msg, PlayerHandle *to) = 0;
    virtual short V13(Class_0052a4b0 *msg) = 0;
    virtual short V14(Class_0052a4b0 **out, char wait) = 0;
    virtual short V15(void (__cdecl *cb)(Class_0052a4b0 *msg, int ctx), int ctx) = 0;
    virtual char V16() = 0;
    virtual void V17() = 0;
#if VERSION >= V1_0_0_26
    virtual int V18() = 0;
#endif
};

// A session of a connection.
class Class_0052d700 {
public:
#if VERSION > 8
#if BUILD_OF_9 == 1
    Class_0052d700();
#else
    Class_0052d700() {}
#endif
#endif
    virtual ~Class_0052d700() = 0;
    virtual Class_0052d6f0 *V1() = 0;
    virtual char *V2() = 0;
    virtual int V3() = 0;
    virtual short V4(int password) = 0;
    virtual short V5() = 0;
    virtual short V6(const char *name, PlayerHandle *out) = 0;
    virtual short V7(Info_0052f9d0 *out) = 0;
    virtual char V8() = 0;
    virtual char V9() = 0;
    virtual short V10(char *name) = 0;
    virtual short V11(char *password) = 0;
    virtual short V12(int maxPlayers) = 0;
    virtual short V13() = 0;
    virtual short V14(PlayerMap **out) = 0;
    virtual char V15(unsigned long id, PlayerHandle *out) = 0;
    virtual void V16() = 0;
#if VERSION > 8
#if BUILD_OF_9 != 1
    virtual void V17() = 0;
#endif
#endif
};

// A connection (one service provider of a network library).
class Class_0052d6f0 {
public:
#if VERSION > 8
#if BUILD_OF_9 == 1
    Class_0052d6f0();
#else
    Class_0052d6f0() {}
#endif
#endif
    virtual ~Class_0052d6f0() = 0;
    virtual Class_0052d6e0 *V1() = 0;
    virtual char *V2() = 0;
    virtual int V3() = 0;
    virtual short V4(char flag) = 0;
    virtual short V5() = 0;
    virtual char V6() = 0;
    virtual short V7(Info_0052df00 *out) = 0;
#if VERSION > 8
#if BUILD_OF_9 == 1
    virtual short V8(SessionMap **out, char passwords) = 0;
    virtual short V9(const char *name, const char *password, int maxPlayers, int flags, SessionHandle *out) = 0;
#else
#if BUILD_OF_9 > 2
    virtual void V20() = 0;               // empties the list
#endif
    virtual short V8(SessionMap **out, char passwords, char wait) = 0;
    virtual short V9(const char *name, const char *password, int maxPlayers, int flags, int kind, SessionHandle *out) = 0;
    virtual void V2c() {}
#endif
#else
    virtual short V8(SessionMap **out, char passwords) = 0;
    virtual short V9(char *name, char *password, int maxPlayers, int flags, SessionHandle *out) = 0;
#endif
};

// A network library.
class Class_0052d6e0 {
public:
#if VERSION > 8
#if BUILD_OF_9 == 1
    Class_0052d6e0();
#endif
#endif
    virtual ~Class_0052d6e0() = 0;
    virtual const char *V1() = 0;
    virtual int V2() = 0;
    virtual short V3(ConnectionMap **out) = 0;
#if VERSION > 8
#if BUILD_OF_9 != 1
    virtual short V4(unsigned long id, ConnectionHandle *out) = 0;
#endif
#endif
};

// Base of the players' wrappers.
class Class_0052ce90 {
public:
#if VERSION > 8
    Class_0052ce90() {}
#endif
    virtual ~Class_0052ce90() = 0;
    virtual PlayerHandle *V1() = 0;
    virtual Class_0052ce80 *V2() = 0;
    virtual int V3() = 0;
    virtual char *V4() = 0;
    virtual short V5(const char *name) = 0;
    virtual unsigned long V6() = 0;
    virtual bool V7() = 0;
    virtual void V8() = 0;
    virtual short V9(Class_0052a4b0 *msg) = 0;
    virtual short V10(Class_0052a4b0 *msg) = 0;
    virtual short V11(Class_0052a4b0 *msg, Handle_00417640 *to) = 0;
    virtual short V12(Class_0052a4b0 *msg) = 0;
    virtual short V13(Class_0052a4b0 *msg, Handle_00417640 *to) = 0;
    virtual short V14(Class_0052a4b0 *msg) = 0;
    virtual short V15(Class_0052a4b0 **out, char wait) = 0;
    virtual short V16(void (__cdecl *cb)(Class_0052a4b0 *msg, int ctx), int ctx) = 0;
};

// Base of the sessions' wrappers.
class Class_0052ce80 {
public:
    virtual ~Class_0052ce80() = 0;
    virtual SessionHandle *V1() = 0;
    virtual char *V2() = 0;
    virtual int V3() = 0;
    virtual short V4(int password) = 0;
    virtual short V5(const char *name, Handle_00417640 *out) = 0;
    virtual char V6() = 0;
    virtual char V7() = 0;
    virtual short V8(struct Out_00528060 *out) = 0;
    virtual short V9(char *name) = 0;
    virtual short V10(char *password) = 0;
    virtual short V11(int maxPlayers) = 0;
    virtual short V12() = 0;
    virtual short V13(WrapperMap **out) = 0;
    virtual bool V14(unsigned long id, Handle_00417640 *out) = 0;
    virtual void V15(Class_0052a4b0 *msg) = 0;
};

struct Out_00528060 {
    char m_00;
    char m_01;
    int m_04;
    int m_08;
};

// Base of the field classes: four handles, in two pairs (the second of a pair also sets the first).
class Class_0052a4b0 {
public:
    Class_0052a4b0();
    virtual ~Class_0052a4b0();
    virtual void Set_04(PlayerHandle *h) { m_04 = *h; }
    virtual PlayerHandle *Get_04() { return &m_04; }
    virtual void Set_14(Handle_00417640 *h)
    {
        m_14 = *h;
        m_04 = *h->m_00->V1();
    }
    virtual Handle_00417640 *Get_14() { return &m_14; }
    virtual void Set_0c(PlayerHandle *h) { m_0c = *h; }
    virtual PlayerHandle *Get_0c() { return &m_0c; }
    virtual void Set_1c(Handle_00417640 *h)
    {
        m_1c = *h;
        m_0c = *h->m_00->V1();
    }
    virtual Handle_00417640 *Get_1c() { return &m_1c; }
    virtual int V9() = 0;
    virtual void *V10(int *size) = 0;
    virtual void V11() = 0;
    virtual short V12(char *data, int size) = 0;
    PlayerHandle m_04;
    PlayerHandle m_0c;
    Handle_00417640 m_14;
    Handle_00417640 m_1c;
};

// A single boolean field.
class Class_0052a910 : public Class_0052a4b0 {
public:
    Class_0052a910();
    Class_0052a910(bool v);
    // no destructor of its own: the implicit one (52a950) only jumps to the base's
#if VERSION > 8
    virtual int V9() { return 1; }
#else
#if VERSION > 7
    virtual int V9();
#else
    virtual int V9() { return 1; }
#endif
#endif
    virtual void *V10(int *size);
    virtual void V11();
    virtual short V12(char *data, int size);
    bool m_24;
    bool m_25;
};

// Field with a counted buffer under a critical section.
class Class_0052aa40 : public Class_0052a4b0 {
public:
    Class_0052aa40();
    Class_0052aa40(int a, const void *data, unsigned size);
    virtual ~Class_0052aa40();
    virtual int V9() { return 2; }
    virtual void *V10(int *size);
    virtual void V11();
    virtual short V12(char *data, int size);
    virtual short V13(const void *data, unsigned size);
    virtual void *V14(int *size);
    virtual void V15(int v) { m_2c = v; }
    virtual int V16() { return m_2c; }
    char *m_24;
    int m_28;
    int m_2c;
    CRITICAL_SECTION m_30;
};

// Field that holds a handle (m_28) and its object's own handle (m_30), plus an int.
class Class_0052ad60 : public Class_0052a4b0 {
public:
    Class_0052ad60();
    Class_0052ad60(int a, PlayerHandle *h);
    virtual int V9() { return 3; }
    virtual void *V10(int *size);
    virtual void V11();
    virtual short V12(char *data, int size);
    virtual void V13(int v) { m_24 = v; }
    virtual int V14() { return m_24; }
    virtual void V15(PlayerHandle *h) { m_28 = *h; }
    virtual PlayerHandle *V16() { return &m_28; }
    virtual void V17(Handle_00417640 *h)
    {
        m_30 = *h;
        m_28 = *h->m_00->V1();
    }
    virtual Handle_00417640 *V18() { return &m_30; }
    int m_24;
    PlayerHandle m_28;
    Handle_00417640 m_30;
};

// A single int field.
class Class_0052b030 : public Class_0052a4b0 {
public:
    Class_0052b030();
    int Value() const { return m_24; }
    Class_0052b030(int v);
    virtual int V9() { return 4; }
    virtual void *V10(int *size);
    virtual void V11();
    virtual short V12(char *data, int size);
    int m_24;
};

// The two maps are complete before Class_00527c50 needs a session's handle: the order of the template members of obj344a and obj344i
// shows it. What needed them is not known: this line is FITTED to the order.
#if VERSION > 8
#ifndef NETLIB_NO_MAPS       // (src/game/orders/GSMessageManager.cpp: the wrappers' map is first needed behind the maps of its manager)
enum { SizeOfMaps = sizeof(SessionMap) + sizeof(WrapperMap) };
#endif
#else
enum { SizeOfMaps = sizeof(SessionMap) + sizeof(WrapperMap) };
#endif

// A session's wrapper: it keeps a wrapper for every player (m_0c).
class Class_00527c50 : public Class_0052ce80 {
public:
    Class_00527c50(SessionHandle *h);
#if VERSION > 7
    virtual ~Class_00527c50();
    // FITTED: nobody calls these two; the program has the destructor in the .cpp. With them the header is as long for the front end as with an inline destructor, and the
    // functions of CheatCodeMessage.cpp and GSMessageManager.cpp stay in order.
#if VERSION > 8
#ifndef NETLIB_NO_MAPS
    void Drop() { delete m_0c; }
    void Clear() { delete m_0c; m_0c = new WrapperMap; }
#endif
#else
    void Drop() { delete m_0c; }
    void Clear() { delete m_0c; m_0c = new WrapperMap; }
#endif
#else
    virtual ~Class_00527c50() {}
#endif
    virtual SessionHandle *V1() { return &m_04; }
    virtual char *V2() { return m_04->V2(); }
    virtual int V3() { return m_04->V3(); }
    virtual short V4(int password) { return m_04->V4(password); }
    virtual short V5(const char *name, Handle_00417640 *out);
    virtual char V6() { return m_04->V8(); }
    virtual char V7() { return m_04->V9(); }
    virtual short V8(Out_00528060 *out);
    virtual short V9(char *name) { return m_04->V10(name); }
    virtual short V10(char *password) { return m_04->V11(password); }
    virtual short V11(int maxPlayers) { return m_04->V12(maxPlayers); }
    virtual short V12() { return m_04->V13(); }
    virtual short V13(WrapperMap **out);
    virtual bool V14(unsigned long id, Handle_00417640 *out);
    virtual void V15(Class_0052a4b0 *msg);
    bool FUN_00528ad0(Handle_00417640 *out);
    WrapperMap *Wrappers() const { return m_0c; }
#if VERSION > 8
// (PLAYERS_FREED_BELOW: src/net/CNMasterSlaveGame.cpp has it behind the constructor, for the order of the functions)
#if !defined NETLIB_NO_MAPS && !defined PLAYERS_FREED_BELOW
    static void FreePlayers(PlayerMap *p) { delete p; }
#endif

#else
    static void FreePlayers(PlayerMap *p) { delete p; }
#endif
#if VERSION >= V1_0_0_26
#if VERSION > 8
#ifndef NETLIB_NO_MAPS
    static void FreeWrappers(WrapperMap *p) { delete p; }    // FITTED: nobody calls it; with it the members of the maps stand in order
#endif
#else
    static void FreeWrappers(WrapperMap *p) { delete p; }    // FITTED: nobody calls it; with it the members of the maps stand in order
#endif
#endif
#if VERSION > 8
#ifndef NETLIB_NO_COPY       // (src/net/CNDataPacket.cpp: it copies none, and the map of its own is then the first that asks for the allocator of the list)
    static WrapperMap *Copy(WrapperMap *const &m) { return new WrapperMap(*m); }
#endif
#else
    static WrapperMap *Copy(WrapperMap *const &m) { return new WrapperMap(*m); }
#endif
    SessionHandle m_04;
    WrapperMap *m_0c;
};

// The wrapper of another player: it also knows the session's host (m_0c) and takes its place when it leaves.
class Class_0052cea0 : public Class_0052ce90 {
public:
    Class_0052cea0(PlayerHandle *a, Handle_00417640 *host, Class_00527c50 *c);
    virtual ~Class_0052cea0();
    virtual PlayerHandle *V1() { return &m_04; }
    virtual Class_0052ce80 *V2() { return m_14; }
    virtual int V3() { return 2; }
    virtual char *V4();
    virtual short V5(const char *name);
    virtual unsigned long V6() { return m_04->V4(); }
    virtual bool V7() { return m_04->V5(); }
    virtual void V8();
    virtual short V9(Class_0052a4b0 *msg);
    virtual short V10(Class_0052a4b0 *msg);
    virtual short V11(Class_0052a4b0 *msg, Handle_00417640 *to);
    virtual short V12(Class_0052a4b0 *msg);
    virtual short V13(Class_0052a4b0 *msg, Handle_00417640 *to);
    virtual short V14(Class_0052a4b0 *msg);
    virtual short V15(Class_0052a4b0 **out, char wait);
    virtual short V16(void (__cdecl *cb)(Class_0052a4b0 *msg, int ctx), int ctx);
    void FUN_0052d1e0(Class_0052b030 *msg);
    void FUN_0052d200();
    // MADE UP: an inline function that needs the vtable, so that ??_G stands behind the class's inline functions here
    // Only a second constructor in the class does it (any, or a use of the compiler's own copy); a destructor, delete or assignment does not.
    // (It must not copy a handle: that would put the handle's copy constructor in too early a wave, obj344j.)
    Class_0052cea0(const Class_0052cea0 &o) { m_04 = o.m_04; m_0c = o.m_0c; }
    PlayerHandle m_04;
    Handle_00417640 m_0c;
    Class_00527c50 *m_14;
    void (__cdecl *m_18)(Class_0052a4b0 *msg, int ctx);
    int m_1c;
};

// The host's wrapper.
class Class_0052d3b0 : public Class_0052ce90 {
public:
    Class_0052d3b0(PlayerHandle *a, Class_00527c50 *owner);
    virtual ~Class_0052d3b0();
    virtual PlayerHandle *V1() { return &m_04; }
    virtual Class_0052ce80 *V2() { return m_0c; }
    virtual int V3() { return 1; }
    virtual char *V4();
    virtual short V5(const char *name);
    virtual unsigned long V6() { return m_04->V4(); }
    virtual bool V7() { return m_04->V5(); }
    virtual void V8();
    virtual short V9(Class_0052a4b0 *msg);
    virtual short V10(Class_0052a4b0 *msg);
    virtual short V11(Class_0052a4b0 *msg, Handle_00417640 *to);
    virtual short V12(Class_0052a4b0 *msg);
    virtual short V13(Class_0052a4b0 *msg, Handle_00417640 *to);
    virtual short V14(Class_0052a4b0 *msg);
    virtual short V15(Class_0052a4b0 **out, char wait);
    virtual short V16(void (__cdecl *cb)(Class_0052a4b0 *msg, int ctx), int ctx);
    // MADE UP: an inline function that needs the vtable, so that ??_G stands behind the class's inline functions here
    // Only a second constructor in the class does it (any, or a use of the compiler's own copy); a destructor, delete or assignment does not.
    // (It must not copy a handle: that would put the handle's copy constructor in too early a wave, obj344j.)
    Class_0052d3b0(const Class_0052d3b0 &o) { m_04 = o.m_04; }
    PlayerHandle m_04;
    Class_00527c50 *m_0c;
    void (__cdecl *m_10)(Class_0052a4b0 *msg, int ctx);
    int m_14;
};

// The table of field classes by type id (what FUN_0052a680 registers and FUN_0052a7c0 looks up).
typedef Class_0052a4b0 *(*Factory_0052a380)();
#if VERSION > 8
#ifndef NETLIB_NO_MAPS       // (the line completes the map, and with it std::allocator<unsigned>, which src/game/orders/GSMessageManager.cpp needs first for a map of its manager)
extern std::map<unsigned int, Factory_0052a380> g_00698a48;
#endif
#else
extern std::map<unsigned int, Factory_0052a380> g_00698a48;
#endif

#endif
