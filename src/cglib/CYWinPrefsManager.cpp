// CL_FLAGS: /O2 /GX /Ob2 /YX
// Object obj310 of the link of 1.5.1.2 (config/1.5.1.2/sources.tsv): the settings kept in the registry (current user). Up to
// 1.1.0.11 its two functions were in CYPrefsManager.cpp.
#include "common/version.h"
#if VERSION > 7
#include <iostream>
#include "common/angle.h"
#include <windows.h>
#include <string.h>
#include "common/settings_v1512.h"
#if VERSION > 8
#include "common/through.h"
#endif
// INLINE v1512 0x0053c370 ??1RegSettings_v1512@@UAE@XZ
// AT 0x004d2eeb ?FUN_004d2eeb@@YGXPBXPAXI@Z
// AT v1512 0x00528b00 ??1Settings_v1512@@UAE@XZ
// AT v1512 0x00528ad0 ??0Settings_v1512@@QAE@XZ
// AT v1512 0x0064c616 ??2@YAPAXI@Z

void __stdcall FUN_004d2eeb(const void *src, void *dst, unsigned n);

// FUNCTION v1512 0x0053c330
RegSettings_v1512::RegSettings_v1512()
{
}

#if VERSION > 8
// FUNCTION v1512 0x0053c840
Settings_v1512 *RegSettings_v1512::Instance()
{
    if (s_v1512_00719520 == 0)
        s_v1512_00719520 = new RegSettings_v1512;
    return s_v1512_00719520;
}

// FUNCTION v1512 0x0053c8b0
void RegSettings_v1512::Set(Settings_v1512 *p)
{
    if (s_v1512_00719520 != 0)
        delete s_v1512_00719520;
    s_v1512_00719520 = p;
}

// FUNCTION v1512 0x0053c8e0
void RegSettings_v1512::Delete()
{
    delete s_v1512_00719520;
    s_v1512_00719520 = 0;
}

// FUNCTION 0x004eb0e0
LONG FUN_004eb0e0(const char *key, RegValue_004eb0e0 *v, char *data)
{
    return RegSettings_v1512::Instance()->Put(CYString(key), v, data);
}

// FUNCTION 0x004eb1b0
int FUN_004eb1b0(const char *key, RegValue_004eb0e0 *v, char *out)
{
    return RegSettings_v1512::Instance()->Get(CYString(key), v, out);
}
#endif

#if VERSION > 8
#if PROGRAM_OF_9 == 1
// (small functions of this program that nothing calls: their names are ours)
struct Part_v901_00454840 : CYString {
    CYString & Set(const unsigned short *s);
};
// FUNCTION v901 0x00454840
CYString & Part_v901_00454840::Set(const unsigned short *s)
{
    return CYString::operator=(s);
}

struct Part_v901_00454850 : CYString {
    CYString & Set(const char *s);
};
// FUNCTION v901 0x00454850
CYString & Part_v901_00454850::Set(const char *s)
{
    return Assign_v1522(s);
}

// (in the one file that sets the table first)
bool Settings_v1512::v24(const CYString &key)
{
    return true;
}

#endif
#endif
// FUNCTION v1512 0x0053c380
bool RegSettings_v1512::Put(const CYString &key, RegValue_004eb0e0 *v, char *data, unsigned n)
{
#if VERSION > 8
    Through((class Class_Stream_004c0dc0 *)0);      // (no code; FITTED: the function stands among the late ones)
#endif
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
#if VERSION > 8
                } else {
                    type = REG_SZ;
                }
                data = (char *)s->data();
#else
                    data = (char *)s->data();
                } else {
                    data = (char *)s->data();
                    type = REG_SZ;
                }
#endif
            } else {
                *(char *)&buf = 0;
                data = (char *)&buf;
                len = 0;
                type = REG_SZ;
            }
            break;
        default:
            len = n;
            break;
        }
        LONG r = RegSetValueEx(h, v->name, 0, type, (BYTE *)data, len);
        RegCloseKey(h);
        return r == 0;
    }
    return false;
}

// FUNCTION v1512 0x0053c4d0
bool RegSettings_v1512::Get(const CYString &key, RegValue_004eb0e0 *v, char *out, unsigned n)
{
#if VERSION > 8
    Through((class Class_Stream_004c0dc0 *)0);      // (no code; FITTED: the function stands among the late ones)
#endif
    HKEY h = 0;
    DWORD disp;
    if (RegCreateKeyEx(HKEY_CURRENT_USER, key, 0, "Program Parameters", 0, KEY_ALL_ACCESS, 0, &h, &disp) == 0) {
        DWORD size = 0x400;
        DWORD type;
        char buf[0x400];
        if (RegQueryValueEx(h, v->name, 0, &type, (BYTE *)buf, &size) != 0) {
            Put(key, v, v->deflt, v->size);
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
                        return false;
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
                    FUN_004d2eeb(buf, out, n < size ? n : size);
                    break;
                }
            }
        }
        RegCloseKey(h);
        return true;
    }
    return false;
}

#if VERSION <= 8
// FUNCTION v1512 0x0053c840
Settings_v1512 *RegSettings_v1512::Instance()
{
    if (s_v1512_00719520 == 0)
        s_v1512_00719520 = new RegSettings_v1512;
    return s_v1512_00719520;
}
#endif

#if VERSION <= 8
// FUNCTION v1512 0x0053c8b0
void RegSettings_v1512::Set(Settings_v1512 *p)
{
    if (s_v1512_00719520 != 0)
        delete s_v1512_00719520;
    s_v1512_00719520 = p;
}
#endif

#if VERSION <= 8
// FUNCTION v1512 0x0053c8e0
void RegSettings_v1512::Delete()
{
    delete s_v1512_00719520;
    s_v1512_00719520 = 0;
}
#endif

#if VERSION <= 8
// FUNCTION 0x004eb0e0
LONG FUN_004eb0e0(const char *key, RegValue_004eb0e0 *v, char *data)
{
    return RegSettings_v1512::Instance()->Put(CYString(key), v, data);
}
#else
LONG FUN_004eb0e0(const char *key, RegValue_004eb0e0 *v, char *data);
#endif

#if VERSION <= 8
// FUNCTION 0x004eb1b0
int FUN_004eb1b0(const char *key, RegValue_004eb0e0 *v, char *out)
{
    return RegSettings_v1512::Instance()->Get(CYString(key), v, out);
}
#else
int FUN_004eb1b0(const char *key, RegValue_004eb0e0 *v, char *out);
#endif
#endif
