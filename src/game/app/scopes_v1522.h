// The functions of the scripts that run, innermost last, and the lists that each of them walks: new in 1.5.2.28-gog. Read by the files whose copies of these templates stand
// first in the program (GameStart.cpp); GplInterpreter.cpp has the same types.
#ifndef SCOPES_V1522_H
#define SCOPES_V1522_H
#include <map>
#include <list>
#include <vector>

class GplType;
struct GplOp_005bcf90;
// (as far as this file needs it; GplInterpreter.h has the whole)
class GplFunction {
public:
    virtual ~GplFunction();
    int m_04[21];
};
#if VERSION > 8
#if BUILD_OF_9 == 1
typedef GplFunction *Scope_v1522;       // (the place of a loop is kept in its operation, as before 2018)
#else
typedef std::map<GplOp_005bcf90 *, std::list<GplType *>::iterator> Loops_v1522;
struct Scope_v1522 {
    Scope_v1522(GplFunction *f);        // (no copy of the map's constructor in this part of the program)
    ~Scope_v1522() {}
    GplFunction *m_00;
    Loops_v1522 m_04;
};
// (FITTED: something asks for the table's _Init() two calls deep and leaves no copy here; its small functions stand in that wave of the templates)
template <class M> struct Ask_v1522 : public M {
    void Empty() { Reset(); }
    void Reset() { this->_Init(); }
    void Walk() { Walk1(); }           // (and for an empty iterator five calls deep: the room in which GplString's functions stand)
    void Walk1() { Walk2(); }
    void Walk2() { Walk3(); }
    void Walk3() { Walk4(); }
    void Walk4() { typename M::const_iterator it; }
};
inline void AskLoops_v1522(Ask_v1522<Loops_v1522> *p) { p->Empty(); p->Walk(); }
#endif
#endif
extern std::vector<GplFunction> g_v1522_007e2688;       // for the texts of errors
extern std::vector<Scope_v1522> g_v1522_007e26c0;

// FUNCTION v1522 0x00429700
inline void Pop_v1522_00429700()
{
    if (g_v1522_007e2688.size() > 0)
        g_v1522_007e2688.pop_back();
    if (g_v1522_007e26c0.size() > 0)
        g_v1522_007e26c0.pop_back();
}
#endif
