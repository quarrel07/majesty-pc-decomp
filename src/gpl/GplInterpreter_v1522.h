// What GplInterpreter.cpp declares behind its precompiled part in 1.5.2.28: the numbers of the two maps' functions are the text's,
// not the precompiled part's (MEASURED: 5306 to 4892 inversions).
#ifndef OBJ_005BCDC0_V1522_H
#define OBJ_005BCDC0_V1522_H

class GplTapeStoreContainer : public RWTValMap<CYString, GplTapeStore *, string_less_ci> {
public:
    virtual ~GplTapeStoreContainer();
};

// The functions' table: a map of compiled scripts under the owner's virtual table.
class GplTapeMachineContainer : public RWTValMap<CYString, GplTapeMachine *, string_less_ci> {
public:
    virtual ~GplTapeMachineContainer();
};


// (the times' map is whole in front of the scopes' maps: 0055e4f0, 0055e500, 0055fce0; that sizeof does it is FITTED)
typedef std::map<CYString, unsigned, string_less_ci> Times_005bdc00;
enum { TimesSize = sizeof(Times_005bdc00) };

std::vector<GplFunction> g_v1522_007e2688;              // for the texts of errors and the profiler (0040fac0 of another object reads it)
// A function's loops: an operation of its script and the place in the list that it walks.
#if VERSION > 8
#if BUILD_OF_9 == 1
typedef GplFunction *Scope_v1522;       // (the place of a loop is kept in its operation, as before 2018)
#else
typedef std::map<GplOp_005bcf90 *, std::list<GplType *>::iterator> Loops_v1522;
struct Scope_v1522 {
    Scope_v1522(GplFunction *f) : m_00(f) {}
    GplFunction *m_00;
    Loops_v1522 m_04;
};
#endif
#else
typedef std::map<GplOp_005bcf90 *, std::list<GplType *>::iterator> Loops_v1522;
struct Scope_v1522 {
    Scope_v1522(GplFunction *f) : m_00(f) {}
    GplFunction *m_00;
    Loops_v1522 m_04;
};
#endif

// These maps' names behind the two containers: the program has the containers' functions in front of the breakpoint table's
// (find() at 00561e80, 00561f30, 005622e0, by the calls to them).
typedef std::map<CYString, std::map<long, unsigned>, string_less_ci> LineTimes_005bdc00;     // (a long: by the copies 006 has of the map's functions)
class Class_005bdc00 {
public:
    static LineTimes_005bdc00 gAAI_006fe470;
    static Times_005bdc00 gIZ_006fe440;
    static Times_005bdc00 gO_006fe410;
    static LineTimes_005bdc00 gHW_006fe430;
};

typedef RWTValMap<int, Rec_005be1e0, std::less<int> > LineMap_005be140;
typedef RWTValMap<CYString, LineMap_005be140, string_less_ci> ScriptMap_005be140;

// The debugger's breakpoints by script and line.
class Class_005bdfa0 {
public:
    static ScriptMap_005be140 gDW_006fe420;
};

#endif
