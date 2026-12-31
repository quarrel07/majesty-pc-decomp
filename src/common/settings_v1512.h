// Where 1.5.1.2 keeps its settings: a store with one object (CYPrefsManager.cpp) and the registry's (CYWinPrefsManager.cpp).
#ifndef SETTINGS_V1512_H
#define SETTINGS_V1512_H
#include <windows.h>
#include "cglib/CYString.h"

// One kept value: its name, its kind (REG_SZ, REG_BINARY or REG_DWORD), its size when binary and its default.
struct RegValue_004eb0e0 {
    const char *name;
    DWORD type;
    DWORD size;
    char *deflt;
};

enum { REG_CYSTRING = 20 };      // a CYString; kept as REG_SZ, or as REG_BINARY when it is wide

class Settings_v1512 {
public:
    Settings_v1512();
    virtual ~Settings_v1512();
    // (Overloads of one name stand in the table last first.)
    virtual bool Put(const CYString &key, RegValue_004eb0e0 *v, const CYString *data);
    virtual bool Put(const CYString &key, RegValue_004eb0e0 *v, char *data);
    virtual bool Put(const CYString &key, RegValue_004eb0e0 *v, int data);
    virtual bool Put(const CYString &key, RegValue_004eb0e0 *v, char *data, unsigned n);
    virtual bool Get(const CYString &key, RegValue_004eb0e0 *v, char *out);
    virtual bool Get(const CYString &key, RegValue_004eb0e0 *v, int *out);
    virtual bool Get(const CYString &key, RegValue_004eb0e0 *v, CYString *out);
    virtual bool Get(const CYString &key, RegValue_004eb0e0 *v, char *out, unsigned n);
#if VERSION > 8
    virtual bool v24(const CYString &key);
#else
    virtual bool v24(const CYString &key) { return true; }
#endif
    static Settings_v1512 *Instance();
    static void Set(Settings_v1512 *p);
    static void Delete();
    static Settings_v1512 *s_v1512_00719520;
};

class RegSettings_v1512 : public Settings_v1512 {
public:
    RegSettings_v1512();
    virtual bool Put(const CYString &key, RegValue_004eb0e0 *v, char *data, unsigned n);
    virtual bool Get(const CYString &key, RegValue_004eb0e0 *v, char *out, unsigned n);
    static Settings_v1512 *Instance();
    static void Set(Settings_v1512 *p);
    static void Delete();
};
#endif
