// CL_FLAGS: /O2 /GX /Ob2 /GR /YX+
// The ids of the mods and their data (a GUID each) as text and back. New in 1.5.2.28-gog. LIKELY a file of its own: it stands between
// two others in the program and uses nothing of them.
#include "common/version.h"
#if VERSION > 8
#include <windows.h>
#include <string.h>
#include "cglib/CYString.h"
int FUN_v26_004d3a90(CYString *out, const char *format, ...);

inline bool IsDigit_v1522(char c) { return c >= '0' && c <= '9'; }
inline bool IsHex_v1522(char c) { return IsDigit_v1522(c) || c >= 'a' && c <= 'f' || c >= 'A' && c <= 'F'; }
inline int Hex_v1522(char c)
{
    if (IsDigit_v1522(c))
        return c - '0';
    if (c >= 'a' && c <= 'f')
        return c - 'a' + 10;
    return c - 'A' + 10;
}

// Reads n digits and moves on behind them.
// FUNCTION v1522 0x006864b0
static bool FUN_v1522_006864b0(const char **p, int n, unsigned *value)
{
    const char *s = *p;
    unsigned v = 0;
    int i;
    for (i = 0; i < n && IsHex_v1522(*s); i++, s++)
        v = v * 16 + Hex_v1522(*s);
    if (i == n) {
        *value = v;
        *p = s;
        return true;
    }
    return false;
}

// Reads an id, with or without braces and dashes.
// FUNCTION v1522 0x00686530
bool FUN_v1522_00686530(const char *text, GUID *out)
{
    bool ok = false;
    GUID id;
    unsigned v;
    const char *p = text;
    if (*p == '{')
        p++;
    if (FUN_v1522_006864b0(&p, 8, &v)) {
        id.Data1 = v;
        if (*p == '-')
            p++;
        if (FUN_v1522_006864b0(&p, 4, &v)) {
            id.Data2 = (unsigned short)v;
            if (*p == '-')
                p++;
            if (FUN_v1522_006864b0(&p, 4, &v)) {
                id.Data3 = (unsigned short)v;
                int i;
                for (i = 0; i < 8; i++) {
                    if (*p == '-')
                        p++;
                    if (!FUN_v1522_006864b0(&p, 2, &v))
                        break;
                    id.Data4[i] = (unsigned char)v;
                }
                if (i == 8) {
                    ok = true;
                    if (out)
                        *out = id;
                }
            }
        }
    }
    return ok;
}

// The text of an id. (As in the program: it hands over a ninth byte, the one behind the id, that the format does not ask for.)
// FUNCTION v1522 0x00686660
CYString FUN_v1522_00686660(const GUID &id, bool braces)
{
    CYString text;
    if (braces)
        FUN_v26_004d3a90(&text, "{%08X-%04X-%04X-%02X%02X-%02X%02X%02X%02X%02X%02X}", id.Data1, id.Data2, id.Data3, id.Data4[0], id.Data4[1], id.Data4[2], id.Data4[3],
            id.Data4[4], id.Data4[5], id.Data4[6], id.Data4[7], id.Data4[8]);
    else
        FUN_v26_004d3a90(&text, "%08X%04X%04X%02X%02X%02X%02X%02X%02X%02X%02X", id.Data1, id.Data2, id.Data3, id.Data4[0], id.Data4[1], id.Data4[2], id.Data4[3],
            id.Data4[4], id.Data4[5], id.Data4[6], id.Data4[7], id.Data4[8]);
    return text;
}

// Clears an id.
// FUNCTION v1522 0x00686720
void FUN_v1522_00686720(GUID *id)
{
    if (id)
        memset(id, 0, sizeof(GUID));
}

// FUNCTION v1522 0x00686740
int FUN_v1522_00686740(const GUID &id)
{
    return id.Data1 == 0 && id.Data2 == 0 && id.Data3 == 0 && id.Data4[0] == 0 && id.Data4[1] == 0 && id.Data4[2] == 0 && id.Data4[3] == 0
        && id.Data4[4] == 0 && id.Data4[5] == 0 && id.Data4[6] == 0 && id.Data4[7] == 0;
}

static bool g_v1522_007e9b68;
static GUID g_v1522_007e9b58;

// The id that stands for none.
// FUNCTION v1522 0x00686790
const GUID &FUN_v1522_00686790()
{
    if (!g_v1522_007e9b68) {
        g_v1522_007e9b68 = true;
        memset(&g_v1522_007e9b58, 0, sizeof(GUID));
    }
    return g_v1522_007e9b58;
}

// FUNCTION v1522 0x006867c0
bool FUN_v1522_006867c0(const CYString &s, GUID *id)
{
    return FUN_v1522_00686530(s, id);
}
#endif
