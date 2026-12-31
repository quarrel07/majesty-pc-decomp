// CL_FLAGS: /O2 /GX /Ob2 /YX
// Object obj245 of the link (config/1.0.0.4/sources.tsv).
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x004ca8e0 ?FUN_004ca8e0@@YAPAVMgr_004ca8e0@@XZ
// AT 0x006971d0 ?_Nilrefs@?$_Tree@IU?$pair@$$CBIPAVCYLibDebugWindowEntry@@@std@@U_Kfn@?$map@IPAVCYLibDebugWindowEntry@@U?$less@I@std@@V?$allocator@PAVCYLibDebugWindowEntry@@@3@@2@U?$less@I@2@V?$allocator@PAVCYLibDebugWindowEntry@@@2@@std@@1IA
// AT 0x006971d4 ?_Nil@?$_Tree@IU?$pair@$$CBIPAVCYLibDebugWindowEntry@@@std@@U_Kfn@?$map@IPAVCYLibDebugWindowEntry@@U?$less@I@std@@V?$allocator@PAVCYLibDebugWindowEntry@@@3@@2@U?$less@I@2@V?$allocator@PAVCYLibDebugWindowEntry@@@2@@std@@1PAU_Node@12@A
// AT 0x00614014 __imp__InitCommonControls@0
// AT 0x00619e9c ??_7Class_004e5dd0@@6B@
// INLINE v20 0x004115f0 ?V4@CYLibDebugWindowEntry@@UAEXH@Z
// INLINE v20 0x00411600 ?V5@CYLibDebugWindowEntry@@UAEXXZ
// INLINE v20 0x00411610 ??_GCYLibDebugWindowEntry@@UAEPAXI@Z
// AT v20 0x00436818 ??_7CYLibDebugWindowEntry@@6B@
#include "common/version.h"

#if VERSION > 7
#define _WIN32_WINNT 0x0500      // MENUITEMINFO has its bitmap member
#include <fstream.h>          // FITTED: the order of the initializers
#include <limits>             // FITTED
#endif
#include <windows.h>
#include <commctrl.h>
#include <string.h>
#include <math.h>
#include "rw/tvmap.h"
#include <vector>
#include <ddraw.h>

int FUN_005e87cd(char *buf, const char *fmt, ...);
int FUN_004dc960(int a, char *buf);
void FUN_004e61d0(unsigned int id);
void FUN_004e6350(unsigned int id);
void FUN_004e6e10(HWND dlg);
#if VERSION <= 8
static HWND g_006971bc;
static DWORD gB_006971c4;
static HMENU gQ_006971c8;
static int gA_006971cc;
#endif

// A thing the manager keeps; only the slots used here.
class Obj_004e5e40 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7(int a, int b, int c, int d, int e, int f, int g);
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual int v20();
};

// The manager of loaded things (only the slot used here).
class Mgr_004ca8e0 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
#if VERSION > 7
    virtual void v1512_2c();
#endif
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
#if VERSION >= V1_0_0_26
    virtual void v26_13();
#endif
    virtual Obj_004e5e40 *v19(int id);
    virtual int v20(int idx, int *out);
};
Mgr_004ca8e0 *FUN_004ca8e0();
char FUN_004caa10();
void FUN_005036b0(int (*hook)(unsigned int, int));
// A registry value: its name and size, and the default.
struct Setting_004eb1b0 {
    const char *name;
    int a, b;
    int def;
};
void FUN_004eb1b0(const char *key, Setting_004eb1b0 *s, void *out);
void FUN_004eb0e0(const char *key, Setting_004eb1b0 *s, int value);
void FUN_005036c0(int (*hook)(unsigned int, int));
LRESULT CALLBACK FUN_004e6880(HWND hwnd, UINT msg, WPARAM wp, LPARAM lp);
#if VERSION <= 8 || PROGRAM_OF_9 != 2
static int gAG_006971b8;
#endif
extern int gBZY_00656d04;
extern HINSTANCE g_00696ec8;
// (from 1.0.0.26 on nothing uses them: they are not static, or the compiler would not write them)
#if VERSION > 8
__declspec(align(8))      // (FITTED: the program has it at 007dc350, four bytes of filling behind the last .data of 299)
#endif
Setting_004eb1b0 g_00649aa8 = {
#include "00649aa8.h"
};
Setting_004eb1b0 g_00649ab8 = {
#include "00649ab8.h"
};
Setting_004eb1b0 g_00649ac8 = {
#include "00649ac8.h"
};
Setting_004eb1b0 g_00649ad8 = {
#include "00649ad8.h"
};
Setting_004eb1b0 g_00649ae8 = {
#include "00649ae8.h"
};
Setting_004eb1b0 g_00649af8 = {
#include "00649af8.h"
};

// The base of the entries the debug window lists (the rest of it lies in another object).
class CYLibDebugWindowEntry {
public:
    CYLibDebugWindowEntry(int id)
    {
        m_04 = id;
        m_08 = 0;
    }
    virtual ~CYLibDebugWindowEntry() {}
    virtual void V1(char *buf, int n);
    virtual bool V2(char *buf, int n) = 0;
    virtual bool V3(char *buf, int n);
#if AUTOMENU || SOUNDEDIT
    virtual void V4(int a)
    {
        m_08 = a;
    }
    virtual void V5()
    {
    }
#else
    virtual void V4(int a);
    virtual void V5();
#endif
    virtual void V6() = 0;
    int m_04;
    int m_08;
};

// An entry that stands for a thing of the manager.
class Class_004e5dd0 : public CYLibDebugWindowEntry {
public:
    Class_004e5dd0(int id);
#if VERSION > 8
    virtual ~Class_004e5dd0() {}
#endif
    virtual bool V2(char *buf, int n);
    virtual bool V3(char *buf, int n);
    virtual void V6();
};

// The registry of entries by id.
typedef RWTValMap<unsigned int, CYLibDebugWindowEntry *, std::less<unsigned int> > EntryMap;
#if VERSION <= 8
static EntryMap *gE_006971c0;
#endif
#if VERSION > 8
static void AddMenuEntry(unsigned int id);
#endif
#if VERSION > 8
// The compiler of 2018 lays .bss out from the last definition to the first: this is the program's order, backward.
static int gA_006971cc;
static HMENU gQ_006971c8;
static DWORD gB_006971c4;
static EntryMap *gE_006971c0;
static HWND g_006971bc;
#if PROGRAM_OF_9 == 2
int gAG_006971b8;                // (nothing uses it there: it is not static, or the compiler would not write it)
#endif
#endif


// FUNCTION 0x004e58a0
void CYLibDebugWindowEntry::V1(char *buf, int n)
{
    V2(buf, n);
}

// FUNCTION 0x004e58c0
bool CYLibDebugWindowEntry::V3(char *buf, int n)
{
    FUN_005e87cd(buf, "%d", m_08);
    return true;
}

// FUNCTION 0x004e58e0
CYLibDebugWindowEntry *FUN_004e58e0(unsigned int id)
{
    CYLibDebugWindowEntry *e;
    if (gE_006971c0 != 0 && gE_006971c0->findValue(id, e))
        return e;
    return 0;
}

// Puts an entry at the end of the "Add" menu.
#if VERSION <= 8
inline void AddMenuEntry(unsigned int id)
{
    if (gQ_006971c8 != 0) {
        CYLibDebugWindowEntry *e = FUN_004e58e0(id);
        if (e != 0) {
            MENUITEMINFO mi;
            char text[256];
            if (gA_006971cc == 0)
                RemoveMenu(gQ_006971c8, 0, MF_BYPOSITION);
            mi.cbSize = sizeof(mi);
            mi.fMask = MIIM_STATE | MIIM_ID | MIIM_TYPE | MIIM_DATA;
            mi.fType = 0;
            mi.fState = 0;
            mi.wID = gA_006971cc + 0x27d8;
            e->V1(text, 256);
            mi.dwTypeData = text;
            mi.cch = strlen(mi.dwTypeData);
            mi.dwItemData = id;
            InsertMenuItem(gQ_006971c8, gA_006971cc, TRUE, &mi);
            gA_006971cc++;
        }
    }
}
#endif

// FUNCTION 0x004e5940
bool FUN_004e5940(unsigned int id, CYLibDebugWindowEntry *entry)
{
    if (gE_006971c0 == 0)
        gE_006971c0 = new EntryMap;
    CYLibDebugWindowEntry *old;
    if (gE_006971c0->findValue(id, old))
        return false;
    gE_006971c0->insert(id, entry);
    AddMenuEntry(id);
    FUN_004e61d0(id);
    return true;
}

// FUNCTION 0x004e5b30
void FUN_004e5b30(unsigned int key)
{
    if (gE_006971c0 != 0) {
        CYLibDebugWindowEntry *e;
        if (gE_006971c0->findValue(key, e)) {
            gE_006971c0->remove(key);
            if (e != 0)
                delete e;
        }
        if (gE_006971c0->entries() == 0) {
            delete gE_006971c0;
            gE_006971c0 = 0;
        }
    }
}

// FUNCTION 0x004e5cb0
void FUN_004e5cb0()
{
    if (gE_006971c0 != 0) {
        for (EntryMap::iterator it = gE_006971c0->begin(); it != gE_006971c0->end(); ++it)
            delete (*it).second;
        delete gE_006971c0;
        gE_006971c0 = 0;
    }
}

// FUNCTION 0x004e5d40
void FUN_004e5d40(unsigned int id)
{
    FUN_004e61d0(id);
}

// FUNCTION 0x004e5d50
void FUN_004e5d50(unsigned int id, int arg)
{
    if (id != 0) {
        CYLibDebugWindowEntry *e = FUN_004e58e0(id);
        if (e != 0)
            e->V4(arg);
    }
    FUN_004e61d0(id);
}

// FUNCTION 0x004e5dd0
Class_004e5dd0::Class_004e5dd0(int id) : CYLibDebugWindowEntry(id)
{
}

// FUNCTION 0x004e5e20
bool Class_004e5dd0::V2(char *buf, int n)
{
    FUN_004dc960(m_04, buf);
    return true;
}

// FUNCTION 0x004e5e40
bool Class_004e5dd0::V3(char *buf, int n)
{
    Obj_004e5e40 *o = FUN_004ca8e0()->v19(m_04);
    if (o != 0) {
        FUN_005e87cd(buf, "%d", o->v20());
        return true;
    }
    return false;
}

// FUNCTION 0x004e5e80
void Class_004e5dd0::V6()
{
    Obj_004e5e40 *o = FUN_004ca8e0()->v19(m_04);
    if (o != 0)
        o->v7(0, m_04, 0, 0, 7, -1, 2);
}

// FUNCTION 0x004e5eb0
int FUN_004e5eb0(HWND dlg, int param)
{
    HWND list = GetDlgItem(dlg, 0x80);
    if (list != 0) {
        int n = SendMessage(list, LVM_GETITEMCOUNT, 0, 0);
        while (n--) {
            LV_ITEM item;
            item.mask = LVIF_PARAM;
            item.iItem = n;
            if (SendMessage(list, LVM_GETITEM, 0, (LPARAM)&item) && item.lParam == param)
                return n + 1;
        }
    }
    return 0;
}

// FUNCTION 0x004e5f30
void FUN_004e5f30(HWND dlg, unsigned int id)
{
    if (id != 0) {
        if (FUN_004e5eb0(dlg, id) != 0)
            return;
        HWND list = GetDlgItem(dlg, 0x80);
        if (list != 0) {
            CYLibDebugWindowEntry *e = FUN_004e58e0(id);
            if (e != 0) {
                LV_ITEM item;
                char text[256];
                item.mask = LVIF_TEXT | LVIF_PARAM;
                item.iItem = SendMessage(list, LVM_GETITEMCOUNT, 0, 0) + 1;
                item.lParam = id;
                e->V2(text, 256);
                item.pszText = text;
                item.iSubItem = 0;
                SendMessage(list, LVM_INSERTITEM, 0, (LPARAM)&item);
            }
        }
    }
}

// FUNCTION 0x004e60a0
void FUN_004e60a0(HWND dlg, int param)
{
    int i = FUN_004e5eb0(dlg, param);
    if (i != 0) {
        HWND list = GetDlgItem(dlg, 0x80);
        if (list != 0)
            SendMessage(list, LVM_DELETEITEM, i - 1, 0);
    }
}

// FUNCTION 0x004e6140
void FUN_004e6140(HWND dlg)
{
    HWND list = GetDlgItem(dlg, 0x80);
    if (list != 0)
        SendMessage(list, LVM_DELETEALLITEMS, 0, 0);
}

// FUNCTION 0x004e6170
void FUN_004e6170(HWND dlg)
{
    HWND list = GetDlgItem(dlg, 0x80);
    if (list != 0) {
        for (int i = SendMessage(list, LVM_GETNEXTITEM, -1, LVNI_SELECTED); i != -1;
             i = SendMessage(list, LVM_GETNEXTITEM, i, LVNI_SELECTED))
            SendMessage(list, LVM_DELETEITEM, i, 0);
    }
}

#if VERSION > 8
// FUNCTION v1522 0x006972e0
static void AddMenuEntry(unsigned int id)
{
    if (gQ_006971c8 != 0) {
        CYLibDebugWindowEntry *e = FUN_004e58e0(id);
        if (e != 0) {
            MENUITEMINFO mi;
            char text[256];
            if (gA_006971cc == 0)
                RemoveMenu(gQ_006971c8, 0, MF_BYPOSITION);
            mi.cbSize = sizeof(mi);
            mi.fMask = MIIM_STATE | MIIM_ID | MIIM_TYPE | MIIM_DATA;
            mi.fType = 0;
            mi.fState = 0;
            mi.wID = gA_006971cc + 0x27d8;
            e->V1(text, 256);
            mi.dwTypeData = text;
            mi.cch = strlen(mi.dwTypeData);
            mi.dwItemData = id;
            InsertMenuItem(gQ_006971c8, gA_006971cc, TRUE, &mi);
            gA_006971cc++;
        }
    }
}
#endif

// FUNCTION 0x004e61d0
void FUN_004e61d0(unsigned int id)
{
    if (g_006971bc == 0)
        return;
    HWND list = GetDlgItem(g_006971bc, 0x80);
    if (list == 0)
        return;
    LV_ITEM item;
    item.mask = LVIF_PARAM;
    item.iItem = 0;
    BOOL ok = SendMessage(list, LVM_GETITEM, 0, (LPARAM)&item);
    while (ok) {
        if (id == 0 || item.lParam == id) {
            CYLibDebugWindowEntry *e = FUN_004e58e0(id);
            if (e != 0) {
                LV_ITEM cell;
                char text[256];
                e->V5();
                cell.mask = LVIF_TEXT;
                cell.iItem = item.iItem;
                cell.iSubItem = 0;
                e->V2(text, 256);
                cell.pszText = text;
                SendMessage(list, LVM_SETITEM, 0, (LPARAM)&cell);
                cell.iSubItem++;
                e->V3(text, 256);
                cell.pszText = text;
                SendMessage(list, LVM_SETITEM, 0, (LPARAM)&cell);
            }
            if (id != 0)
                return;
        }
        item.iItem++;
        ok = SendMessage(list, LVM_GETITEM, 0, (LPARAM)&item);
    }
}

// FUNCTION 0x004e6350
void FUN_004e6350(unsigned int id)
{
    CYLibDebugWindowEntry *e = new Class_004e5dd0(id);
    if (!FUN_004e5940(id, e))
        delete e;
}

// FUNCTION 0x004e6550
int FUN_004e6550(unsigned int id, int code)
{
    if (GetCurrentThreadId() == gB_006971c4) {
        switch (code) {
        case 1:
            FUN_004e6350(id);
            break;
        case 3:
        case 4:
            FUN_004e61d0(id);
            return 0;
        }
    }
    return 0;
}

#if VERSION < V1_0_0_26 || SOUNDEDIT
// FUNCTION 0x004e65a0
int FUN_004e65a0()
{
    if (gAG_006971b8 == 0) {
        InitCommonControls();
        WNDCLASS wc;
        wc.style = 0xb;
        wc.lpfnWndProc = FUN_004e6880;
        wc.cbClsExtra = 0;
        wc.cbWndExtra = 0;
        wc.hInstance = g_00696ec8;
        wc.hIcon = LoadIcon(g_00696ec8, IDI_APPLICATION);
        wc.hCursor = LoadCursor(0, IDC_ARROW);
        wc.hbrBackground = (HBRUSH)GetStockObject(WHITE_BRUSH);
        wc.lpszMenuName = 0;
        wc.lpszClassName = "CYLib Data Window";
        RegisterClass(&wc);
        gAG_006971b8 = 1;
        FUN_005036b0(FUN_004e6550);
    }
    if (g_006971bc == 0) {
        unsigned int x, y;
        int w, h;
        FUN_004eb1b0("Software\\Cyberlore\\CYLibDebug", &g_00649aa8, &x);
        FUN_004eb1b0("Software\\Cyberlore\\CYLibDebug", &g_00649ab8, &y);
        FUN_004eb1b0("Software\\Cyberlore\\CYLibDebug", &g_00649ac8, &w);
        FUN_004eb1b0("Software\\Cyberlore\\CYLibDebug", &g_00649ad8, &h);
        if (!(x < GetSystemMetrics(SM_CXSCREEN) - 10U))
            x = 10;
        if (y >= GetSystemMetrics(SM_CYSCREEN) - 10U)
            y = 10;
        if (x + w > GetSystemMetrics(SM_CXSCREEN))
            w = GetSystemMetrics(SM_CXSCREEN) - 10 - x;
        if (y + h > GetSystemMetrics(SM_CYSCREEN))
            h = GetSystemMetrics(SM_CYSCREEN) - 10 - y;
        HMENU bar = CreateMenu();
        if (bar != 0) {
            HMENU menu = CreateMenu();
            if (menu != 0) {
                gQ_006971c8 = CreateMenu();
                if (gQ_006971c8 != 0) {
                    AppendMenu(gQ_006971c8, 0, 0x27d8, "None");
                    AppendMenu(menu, MF_POPUP, (UINT)gQ_006971c8, "Add");
                    AppendMenu(menu, 0, 0x2795, "Remove Selected");
                    AppendMenu(menu, 0, 0x2794, "Remove All");
                    AppendMenu(menu, 0, 0x2796, "Flush Selected");
                    AppendMenu(menu, 0, 0x2797, "Flush All");
                    AppendMenu(menu, 0, 0x2798, "Close");
                    AppendMenu(bar, MF_POPUP, (UINT)menu, "Data");
                }
            }
        }
        gB_006971c4 = GetCurrentThreadId();
        g_006971bc = CreateWindowEx(0, "CYLib Data Window", "CYLib Data Window", 0xcf0000, x, y, w, h, 0, bar,
                                    g_00696ec8, 0);
        if (g_006971bc == 0)
            return 0;
        ShowWindow(g_006971bc, SW_SHOWNORMAL);
        UpdateWindow(g_006971bc);
        if (FUN_004caa10() != 0) {
            int id;
            int i = 0;
            while (FUN_004ca8e0()->v20(i++, &id) != 0)
                FUN_004e6350(id);
        }
    }
    return 1;
}
#endif

// Tells the entry with this id to flush itself.
inline void FlushEntry(unsigned int id)
{
    CYLibDebugWindowEntry *e;
    if ((e = FUN_004e58e0(id)) != 0)
        e->V6();
}

inline void FlushSelected(HWND dlg)
{
    HWND list = GetDlgItem(dlg, 0x80);
    if (list != 0) {
        for (int i = SendMessage(list, LVM_GETNEXTITEM, -1, LVNI_SELECTED); i != -1;
             i = SendMessage(list, LVM_GETNEXTITEM, i, LVNI_SELECTED)) {
            LV_ITEM item;
            item.mask = LVIF_PARAM;
            item.iItem = i;
            if (SendMessage(list, LVM_GETITEM, 0, (LPARAM)&item))
                FlushEntry(item.lParam);
        }
    }
}

inline void FlushAll(HWND dlg)
{
    HWND list = GetDlgItem(dlg, 0x80);
    if (list != 0) {
        int n = SendMessage(list, LVM_GETITEMCOUNT, 0, 0);
        while (n--) {
            LV_ITEM item;
            item.mask = LVIF_PARAM;
            item.iItem = n;
            if (SendMessage(list, LVM_GETITEM, 0, (LPARAM)&item))
                FlushEntry(item.lParam);
        }
    }
}

inline void AddColumn(HWND list, int index, Setting_004eb1b0 *width, const char *text)
{
    LV_COLUMN col;
    int w;
    FUN_004eb1b0("Software\\Cyberlore\\CYLibDebug", width, &w);
    col.fmt = index;
    col.mask = LVCF_FMT | LVCF_WIDTH | LVCF_TEXT;
    col.cx = w;
    col.pszText = (char *)text;
    SendMessage(list, LVM_INSERTCOLUMN, index, (LPARAM)&col);
}

inline void OnCommand(HWND hwnd, WPARAM wp)
{
        int id = LOWORD(wp);
        if (id >= 0x27d8 && id < 0x28d8) {
            MENUITEMINFO mi;
            mi.cbSize = sizeof(mi);
            mi.fMask = MIIM_DATA;
            if (GetMenuItemInfo(gQ_006971c8, id, FALSE, &mi)) {
                FUN_004e5f30(hwnd, mi.dwItemData);
                FUN_004e61d0(mi.dwItemData);
            }
        } else {
            switch (id) {
            case 0x2798:
                PostMessage(hwnd, WM_CLOSE, 0, 0);
                break;
            case 0x2794:
                FUN_004e6140(hwnd);
                break;
            case 0x2795:
                FUN_004e6170(hwnd);
                break;
            case 0x2796:
                FlushSelected(hwnd);
                break;
            case 0x2797:
                FlushAll(hwnd);
                break;
            }
        }
}

#if VERSION < V1_0_0_26 || SOUNDEDIT
// FUNCTION 0x004e6880
LRESULT CALLBACK FUN_004e6880(HWND hwnd, UINT msg, WPARAM wp, LPARAM lp)
{
    switch (msg) {
    case WM_CREATE: {
        HWND list = CreateWindowEx(0, "SysListView32", "", WS_CHILD | LVS_REPORT, 0, 0, CW_USEDEFAULT, CW_USEDEFAULT,
                                   hwnd, (HMENU)0x80, g_00696ec8, 0);
        if (list != 0) {
            AddColumn(list, 0, &g_00649ae8, "Type ID");
            AddColumn(list, 1, &g_00649af8, "Data");
        }
        ShowWindow(list, SW_SHOWNORMAL);
        break;
    }
    case WM_ACTIVATE:
        if (LOWORD(wp) == WA_INACTIVE) {
            gBZY_00656d04 = 0;
            ShowCursor(FALSE);
        } else {
            gBZY_00656d04 = 1;
            ShowCursor(TRUE);
        }
        break;
    case WM_SIZE:
        if (!IsIconic(hwnd) && !IsZoomed(hwnd)) {
            RECT r;
            GetClientRect(hwnd, &r);
            HWND list = GetDlgItem(hwnd, 0x80);
            if (list != 0)
                MoveWindow(list, r.left, r.top, r.right - r.left, r.bottom - r.top, TRUE);
        }
        FUN_004e6e10(hwnd);
        break;
    case WM_DESTROY:
        FUN_004e6e10(hwnd);
        g_006971bc = 0;
        break;
    case WM_MOVE:
        FUN_004e6e10(hwnd);
        break;
    case WM_SETCURSOR:
        if (LOWORD(lp) == HTCLIENT) {
            SetCursor(LoadCursor(0, IDC_ARROW));
            return 0;
        }
        return 1;
    case WM_COMMAND: {
        OnCommand(hwnd, wp);
        break;
    }
    }
    return DefWindowProc(hwnd, msg, wp, lp);
}
#endif

#if VERSION < V1_0_0_26 || SOUNDEDIT
// FUNCTION 0x004e6e10
void FUN_004e6e10(HWND dlg)
{
    RECT r;
    if (!IsIconic(dlg) && !IsZoomed(dlg)) {
        GetWindowRect(dlg, &r);
        r.top = r.top < 0 ? 0 : r.top;
        r.left = r.left < 0 ? 0 : r.left;
        FUN_004eb0e0("Software\\Cyberlore\\CYLibDebug", &g_00649aa8, r.left);
        FUN_004eb0e0("Software\\Cyberlore\\CYLibDebug", &g_00649ab8, r.top);
        r.right = r.right - r.left;
        if (r.right < 100)
            r.right = 100;
        r.bottom = r.bottom - r.top;
        if (r.bottom < 50)
            r.bottom = 50;
        FUN_004eb0e0("Software\\Cyberlore\\CYLibDebug", &g_00649ac8, r.right);
        FUN_004eb0e0("Software\\Cyberlore\\CYLibDebug", &g_00649ad8, r.bottom);
        HWND list = GetDlgItem(dlg, 0x80);
        if (list != 0) {
            int w = SendMessage(list, LVM_GETCOLUMNWIDTH, 0, 0);
            if (w > 0)
                FUN_004eb0e0("Software\\Cyberlore\\CYLibDebug", &g_00649ae8, w);
            w = SendMessage(list, LVM_GETCOLUMNWIDTH, 1, 0);
            if (w > 0)
                FUN_004eb0e0("Software\\Cyberlore\\CYLibDebug", &g_00649af8, w);
        }
    }
}
#endif

// FUNCTION 0x004e6f50
void FUN_004e6f50()
{
    if (g_006971bc != 0) {
        FUN_005036c0(FUN_004e6550);
        FUN_004e5cb0();
        DestroyWindow(g_006971bc);
    }
}

#include <iostream>
#include "common/angle.h"
#if VERSION >= V1_0_0_26
#pragma hdrstop
#include <tchar.h>
#endif
// AT v1522 0x00829bbc _gQ_006971c8
// AT v1522 0x00829bc0 _gA_006971cc
