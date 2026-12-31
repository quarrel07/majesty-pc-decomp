// CL_FLAGS: /O2 /GX /Ob2 /YX
// CL_FLAGS v20: /O2 /GX /Ob2 /YX+
// Object obj of the link (config/1.0.0.4/sources.tsv): values kept in the registry (current user).
#include "common/version.h"
#include <iostream>
#if VERSION > 8
#include "cglib/CYString.h"         // (in the precompiled part: the inline operator= then comes behind the function that uses it, as in the program)
#endif
#include "common/angle.h"
#if VERSION > 7
#include "common/settings_v1512.h"

Settings_v1512 *Settings_v1512::s_v1512_00719520 = 0;

// AT 0x005e8250 ??2@YAPAXI@Z
// FUNCTION v1512 0x00528ad0
Settings_v1512::Settings_v1512()
{
}

// FUNCTION v1512 0x00528b00
Settings_v1512::~Settings_v1512()
{
}

// FUNCTION v1512 0x00528b10
bool Settings_v1512::Put(const CYString &key, RegValue_004eb0e0 *v, const CYString *data)
{
    return Put(key, v, (char *)data, 0);
}

// FUNCTION v1512 0x00528b30
bool Settings_v1512::Put(const CYString &key, RegValue_004eb0e0 *v, char *data)
{
    return Put(key, v, data, 0);
}

// FUNCTION v1512 0x00528b50
bool Settings_v1512::Put(const CYString &key, RegValue_004eb0e0 *v, int data)
{
    return Put(key, v, (char *)data, 0);
}

// FUNCTION v1512 0x00528b70
bool Settings_v1512::Put(const CYString &key, RegValue_004eb0e0 *v, char *data, unsigned n)
{
    return false;
}

// FUNCTION v1512 0x00528b80
bool Settings_v1512::Get(const CYString &key, RegValue_004eb0e0 *v, char *out)
{
    return Get(key, v, out, 0x4000);
}

// FUNCTION v1512 0x00528ba0
bool Settings_v1512::Get(const CYString &key, RegValue_004eb0e0 *v, int *out)
{
    return Get(key, v, (char *)out, sizeof(int));
}

// FUNCTION v1512 0x00528bc0
bool Settings_v1512::Get(const CYString &key, RegValue_004eb0e0 *v, CYString *out)
{
    char buf[0x400];
    if (Get(key, v, buf, sizeof(buf))) {
        *out = buf;
        return true;
    }
    return false;
}

// FUNCTION v1512 0x00528c10
bool Settings_v1512::Get(const CYString &key, RegValue_004eb0e0 *v, char *out, unsigned n)
{
    return false;
}

// FUNCTION v1512 0x00528c20
Settings_v1512 *Settings_v1512::Instance()
{
    if (s_v1512_00719520 == 0)
        s_v1512_00719520 = new Settings_v1512;
    return s_v1512_00719520;
}

// FUNCTION v1512 0x00528c50
void Settings_v1512::Set(Settings_v1512 *p)
{
    if (s_v1512_00719520 != 0)
        delete s_v1512_00719520;
    s_v1512_00719520 = p;
}

// FUNCTION v1512 0x00528c80
void Settings_v1512::Delete()
{
    delete s_v1512_00719520;
    s_v1512_00719520 = 0;
}

#if VERSION > 8
#if PROGRAM_OF_9 != 1
bool Settings_v1512::v24(const CYString &key)
{
    return true;
}

#endif
#endif
#else
#include <windows.h>
#include <string.h>
#include "cglib/CYString.h"
// AT 0x004d2eeb ?FUN_004d2eeb@@YGXPBXPAXI@Z
// AT v1512 0x0064c616 ??2@YAPAXI@Z

void __stdcall FUN_004d2eeb(const void *src, void *dst, unsigned n);

// One kept value: its name, its kind (REG_SZ, REG_BINARY or REG_DWORD), its size when binary and its default.
struct RegValue_004eb0e0 {
    const char *name;
    DWORD type;
    DWORD size;
    char *deflt;
};

enum { REG_CYSTRING = 20 };      // of 1.0.0.26: a CYString; kept as REG_SZ, or as REG_BINARY when it is wide
#if VERSION >= V1_0_0_26
// FUNCTION 0x004eb0e0
LONG FUN_004eb0e0(const char *key, RegValue_004eb0e0 *v, char *data)
{
    HKEY h = 0;
    DWORD disp;
    DWORD buf;
    if (RegCreateKeyEx(HKEY_CURRENT_USER, key, 0, "Program Parameters", 0, KEY_ALL_ACCESS, 0, &h, &disp) == 0) {
        DWORD type = v->type;
        DWORD len;
        switch (type) {
        case REG_SZ:
            if (data != 0) {
                len = strlen(data);
            } else {
                *(char *)&buf = 0;
                data = (char *)&buf;
                len = 0;
            }
            break;
        case REG_BINARY:
            len = v->size;
            break;
        case REG_DWORD:
            len = 4;
            buf = (DWORD)data;
            data = (char *)&buf;
            break;
        case REG_CYSTRING:
            if (data != 0) {
                const CYString *s = (const CYString *)data;
                len = s->length() + 1;
                if (s->isWide()) {
                    type = REG_BINARY;
                    len *= 2;
                    data = (char *)s->data();
                } else {
                    data = (char *)s->data();
                    type = REG_SZ;
                }
            } else {
                *(char *)&buf = 0;
                data = (char *)&buf;
                len = 0;
                type = REG_SZ;
            }
            break;
        }
        LONG r = RegSetValueEx(h, v->name, 0, type, (BYTE *)data, len);
        RegCloseKey(h);
        return r;
    }
    return 0;
}

// FUNCTION 0x004eb1b0
int FUN_004eb1b0(const char *key, RegValue_004eb0e0 *v, char *out)
{
    HKEY h = 0;
    DWORD disp;
    if (RegCreateKeyEx(HKEY_CURRENT_USER, key, 0, "Program Parameters", 0, KEY_ALL_ACCESS, 0, &h, &disp) == 0) {
        DWORD size = 0x400;
        DWORD type;
        char buf[0x400];
        if (RegQueryValueEx(h, v->name, 0, &type, (BYTE *)buf, &size) != 0) {
            FUN_004eb0e0(key, v, v->deflt);
            if (out != 0) {
                switch (v->type) {
                case REG_SZ:
                    if (v->deflt != 0)
                        strcpy(out, v->deflt);
                    else
                        *out = '\0';
                    break;
                case REG_DWORD:
                    *(DWORD *)out = (DWORD)v->deflt;
                    break;
                case REG_BINARY:
                    if (v->deflt != 0) {
                        FUN_004d2eeb(v->deflt, out, v->size);
                    } else {
                        RegCloseKey(h);
                        return 0;
                    }
                    break;
                case REG_CYSTRING:
                    if (v->deflt != 0) {
                        CYString s((const CYString *)v->deflt);
                        *(CYString *)out = s;
                    } else
                        ((CYString *)out)->clear();
                    break;
                }
            }
        } else if (out != 0) {
            if (v->type == REG_CYSTRING) {
                if (size != 0) {
                    if (type == REG_SZ)
                        *(CYString *)out = buf;
                    else
                        *(CYString *)out = (const unsigned short *)buf;
                } else
                    ((CYString *)out)->clear();
            } else {
                switch (type) {
                case REG_SZ:
                    if (size != 0)
                        strcpy(out, buf);
                    else
                        *out = '\0';
                    break;
                case REG_DWORD:
                    *(DWORD *)out = *(DWORD *)buf;
                    break;
                case REG_BINARY:
                    FUN_004d2eeb(buf, out, v->size);
                    break;
                }
            }
        }
        RegCloseKey(h);
        return 1;
    }
    return 0;
}
#else
// FUNCTION 0x004eb0e0
LONG FUN_004eb0e0(const char *key, RegValue_004eb0e0 *v, char *data)
{
    HKEY h = 0;
    DWORD disp;
    DWORD buf;
    if (RegCreateKeyEx(HKEY_CURRENT_USER, key, 0, "Program Parameters", 0, KEY_ALL_ACCESS, 0, &h, &disp) == 0) {
        DWORD type = v->type;
        DWORD len;
        switch (type) {
        case REG_DWORD:
            len = 4;
            buf = (DWORD)data;
            data = (char *)&buf;
            break;
        case REG_BINARY:
            len = v->size;
            break;
        case REG_SZ:
            if (data != 0) {
                len = strlen(data);
            } else {
                *(char *)&buf = 0;
                data = (char *)&buf;
                len = 0;
            }
            break;
        }
        LONG r = RegSetValueEx(h, v->name, 0, type, (BYTE *)data, len);
        RegCloseKey(h);
        return r;
    }
    return 0;
}

// FUNCTION 0x004eb1b0
int FUN_004eb1b0(const char *key, RegValue_004eb0e0 *v, char *out)
{
    HKEY h = 0;
    DWORD disp;
    if (RegCreateKeyEx(HKEY_CURRENT_USER, key, 0, "Program Parameters", 0, KEY_ALL_ACCESS, 0, &h, &disp) == 0) {
        DWORD size = 0x400;
        DWORD type;
        char buf[0x400];
        if (RegQueryValueEx(h, v->name, 0, &type, (BYTE *)buf, &size) != 0) {
            FUN_004eb0e0(key, v, v->deflt);
            if (out != 0) {
                int t = v->type;
                if (t == REG_SZ) {
                    if (v->deflt != 0)
                        strcpy(out, v->deflt);
                    else
                        *out = '\0';
                } else if (t == REG_DWORD) {
                    *(DWORD *)out = (DWORD)v->deflt;
                } else if (t == REG_BINARY) {
                    if (v->deflt != 0) {
                        FUN_004d2eeb(v->deflt, out, v->size);
                    } else {
                        RegCloseKey(h);
                        return 0;
                    }
                }
            }
        } else if (out != 0) {
            if (type == REG_SZ) {
                if (size != 0)
                    strcpy(out, buf);
                else
                    *out = '\0';
            } else if (type == REG_DWORD) {
                *(DWORD *)out = *(DWORD *)buf;
            } else if (type == REG_BINARY) {
                FUN_004d2eeb(buf, out, v->size);
            }
        }
        RegCloseKey(h);
        return 1;
    }
    return 0;
}
#endif
#endif
