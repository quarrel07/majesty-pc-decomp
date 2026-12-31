// How many buildings of each kind a player may have (BuildingLimits.cpp; only the expansion has it).
#ifndef EXPANSIONLIMITS_H
#define EXPANSIONLIMITS_H
#include <map>
#include "rw/tvmap.h"
#include "cglib/CYString.h"

class Class_004c0d80;
class Class_004c0630;
class Class_00455ec0;
class Class_005278b0;

class Limits_v107_004baa10 {
public:
#if VERSION > 8
    typedef RWTValMap<unsigned long, int, std::less<unsigned long> > Map;
#else
    typedef RWTValMap<unsigned long, int, std::less<unsigned long> > Map;
#endif
    Limits_v107_004baa10();
    ~Limits_v107_004baa10();
    Limits_v107_004baa10(const Limits_v107_004baa10 &o);
    Limits_v107_004baa10 &operator=(const Limits_v107_004baa10 &o);
    int FUN_v107_004b9340(Class_004c0d80 *s);           // load
    int FUN_v107_004b9520(Class_004c0630 *s);           // save
    int FUN_v107_004b95e0(const CYString &path);        // load the file
    int FUN_v107_004b9770(const CYString &path);        // save the file
#if VERSION > 8
    void FUN_v107_004b9830(const CYString &path);       // delete the file
#else
    int FUN_v107_004b9830(const CYString &path);        // delete the file
#endif
    int FUN_v107_004b9860(int id);                      // load from the library
    bool FUN_v107_004b9a50(CYString *path);             // the file that has this name
    void FUN_v107_004b9e10(CYString *path);             // the path of a new file
    bool FUN_v107_004b9ea0(int *id);                    // the library's record that has this name
    bool FUN_v107_004ba0a0();                           // save by name
    bool FUN_v107_004ba320();                           // load by name
    bool FUN_v107_004ba630();                           // delete by name
    Class_005278b0 *FUN_v107_004ba6d0();                // for the other players
    void FUN_v107_004ba7f0(Class_00455ec0 *ev);         // from the host
    void FUN_v107_004ba970();                           // no limits
    void FUN_v107_004baa10(unsigned long type, int n);
    void FUN_v107_004bab70(unsigned long type);
    bool FUN_v107_004babd0(unsigned long type, int *limit);
    bool FUN_v107_004bac40(unsigned long type);                   // may what it needs be built?
    static Limits_v107_004baa10 gA_v107_0069b278;
    static CYString g_v107_0069b268;                    // the folder of the files
    void SetName(const char *name) { m_00 = name; }
    void SetText(const CYString &name) { m_00 = name; }
#if VERSION > 8
 const CYString &Name() const { return m_00; }
#else
    const CYString &Name() const { return m_00; }
#endif
    CYString m_00;
    Map m_0c;
};
#endif
