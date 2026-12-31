// CL_FLAGS: /O2 /GX /Ob2 /MT /YX
// SOUNDEDIT_AS 1.0.0.4
// The Sound Editor's sound dialog: the descriptions of sounds, and the files that take the place of the game's own.
#include "common/version.h"
#include <windows.h>
#include <commctrl.h>
#include <commdlg.h>
#include <dsound.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <iostream>
#include "common/angle.h"
#include <fstream.h>
#include <map>
#include "rw/cstring.h"
#include "rw/tvmap.h"
#include "rw/tvordvec.h"
#include "engine/GameDescList.h"
enum { OWN_HEADERS_v20 };                // (the editor's own headers stand behind the precompiled part: the order of their inline functions)
#include "soundedit/descdialog_v20.h"
#include "soundedit/desscript_v20.h"
#include "soundedit/filedialog_v20.h"

// INLINE v20 0x00405e10 ??1SoundScript_v20_00436354@@UAE@XZ
// INLINE v20 0x00405ed0 ??1DesScript_v20_0043632c@@UAE@XZ
// INLINE v20 0x004077e0 ??1SoundDialog_v20_0043637c@@QAE@XZ
// AT v20 0x00402130 ?V2@DesScript_v20_0043632c@@UAE_NPBD_N@Z
// AT v20 0x004024a0 ?V9@DesScript_v20_0043632c@@UAE_NPBD@Z
// AT v20 0x0040f9d0 ??0OpenDialog_v20_00436734@@QAE@PAUHINSTANCE__@@PAUHWND__@@@Z
// AT v20 0x00402a90 ?V3@DesScript_v20_0043632c@@UAE_NPBD@Z
// AT v20 0x0040f770 ??0SaveDialog_v20_00436708@@QAE@PAUHINSTANCE__@@PAUHWND__@@@Z
// AT v20 0x00405580 ?V9@DescDialog_v20_0043627c@@UAEHH@Z
// AT v20 0x004045f0 ??1DescDialog_v20_0043627c@@QAE@XZ
// AT v20 0x00404e60 ?V12@DescDialog_v20_0043627c@@UAEXPAUHWND__@@H@Z
// AT v20 0x00404ea0 ?V17@DescDialog_v20_0043627c@@UAEXXZ
// AT v20 0x00404590 ??0DescDialog_v20_0043627c@@QAE@XZ
// AT v20 0x00404b20 ?V16@DescDialog_v20_0043627c@@UAEX_N@Z
// AT v20 0x00402080 ?V1@DesScript_v20_0043632c@@UAEXXZ
// AT v20 0x0042b15a ??2@YAPAXI@Z
// AT v20 0x00426a70 ??3@YAXPAX@Z
// AT v20 0x0042ba0d _free
// AT v20 0x0042bae1 _sprintf
// AT v20 0x00422080 ??1RWCString@@QAE@XZ
// AT v20 0x0042208c ??0RWCString@@QAE@XZ
// AT v20 0x00422086 ??4RWCString@@QAEAAV0@PBD@Z
// AT v20 0x00429951 ??0ifstream@@QAE@PBDHH@Z
// AT v20 0x00429a1b ?close@ifstream@@QAEXXZ
// AT v20 0x00429a08 ??1ifstream@@UAE@XZ
// AT v20 0x004298ad ??1ios@@UAE@XZ
// AT v20 0x00409e50 ??1Class_Stream_004c0dc0@@QAE@XZ
// AT v20 0x0043751c ?openprot@filebuf@@2HB
extern GameDescList *g_v20_0048767c;        // the sounds
extern GameDescList *g_v20_0048766c;        // the events
extern HINSTANCE g_v20_00445628;
extern HINSTANCE g_v20_00445a3c;
extern LPDIRECTSOUND g_v20_00445e90;
#include "soundedit/sounddialog_v20.h"
#include "soundedit/files_v20.h"

char *FUN_004dc960(unsigned tag, char *out);
void __cdecl FUN_004d3e70(const char *src, char *out);
char *FUN_005339d0(const char *src, char *dst);

// A sound's list of events, and one line of it.
struct Format_00503e20 {
    unsigned short wFormatTag;
    unsigned short nChannels;
    unsigned long nSamplesPerSec;
    unsigned long nAvgBytesPerSec;
    unsigned short nBlockAlign;
    unsigned short wBitsPerSample;
    unsigned short cbSize;
};
class Class_00584d10 {
public:
    Class_00584d10 *FUN_00585010(int key);
    Class_00584d10 *FUN_00585050(int i);
    int m_00;
    int m_04;               // the event
    int m_08;               // the piece of data
    int m_0c;
    Class_00584d10 *m_10;
};
class Class_004c0d80;
bool __cdecl FUN_v26_0051b1b0(Class_004c0d80 *f, Format_00503e20 **format, int *dataPos, int *dataSize);

// The slots of the program's objects as they are called here.
class Sounds_v20_00487684 {
public:
    class Sound {
    public:
        virtual void V0();
        virtual void V1(int a, int b, int c);
        virtual void V2();
        virtual void V3();
    };
    virtual void V0();
    virtual Sound *V1(GameDescData *desc, int event, int a, int b, int c, int d);
};
extern Sounds_v20_00487684 *g_v20_00487684;
class Engine_v20_00445e88 {
public:
    class Sound {
    public:
        virtual void V0(); virtual void V1(); virtual void V2(); virtual void V3(); virtual void V4(); virtual void V5();
        virtual void V6(); virtual void V7(); virtual void V8(); virtual void V9(); virtual void V10(); virtual void V11();
        virtual void V12(); virtual void V13(); virtual void V14(); virtual void V15(); virtual void V16(); virtual void V17();
        virtual void V18(); virtual void V19(); virtual void V20(); virtual void V21(); virtual void V22();
        virtual void V23(int a);
        int m_04, m_08;
        int m_0c;
    };
    virtual void V0(); virtual void V1(); virtual void V2(); virtual void V3();
    virtual void V4();
    virtual void V5(); virtual void V6(); virtual void V7(); virtual void V8(); virtual void V9(); virtual void V10();
    virtual void V11(); virtual void V12(); virtual void V13(); virtual void V14(); virtual void V15(); virtual void V16();
    virtual void V17(); virtual void V18(); virtual void V19(); virtual void V20(); virtual void V21(); virtual void V22();
    virtual void V23(); virtual void V24(); virtual void V25();
    virtual Sound *V26(const char *file, int a);
};
extern Engine_v20_00445e88 *g_v20_00445e88;
#define EVENTS(desc) ((Class_00584d10 *)(desc)->m_14)

SoundScript_v20_00436354 gG_v20_00445a78;

static void *gD_v20_00445a9c;
static OpenDialog_v20_00436734 *gAM_v20_00445aa0;         // for a sound's file
static OpenDialog_v20_00436734 *g_v20_00445aa4;         // for the script
static SaveDialog_v20_00436708 *gN_v20_00445aa8;

// FUNCTION v20 0x00405ff0
SoundScript_v20_00436354::SoundScript_v20_00436354()
    : m_1c(0), m_20(0)
{
}

// The file that takes the place of a sound, and the sound itself.
static inline ScriptRecord_v20 *Override(int id)
{
    return gG_v20_00445a78.FUN_v20_00402050(TYPE_WAVE, id);
}

static inline Entry_v20 *Wave(int id)
{
    return FILES->V17(0, TYPE_WAVE, id, 0, 0);
}

static inline GameDescData *Event(int id)
{
    return ((DescTable<GameDescData> *)g_v20_0048766c)->Rec(id);
}

static inline void SetId(ScriptId_v20 &id, int number) { id.m_00 = number; }

// FUNCTION v20 0x00406070
BOOL CALLBACK SoundScript_v20_00436354::Proc(HWND dlg, UINT msg, WPARAM wParam, LPARAM lParam)
{
    SoundScript_v20_00436354 *self;
    switch (msg) {
    case WM_COMMAND:
        switch (LOWORD(wParam)) {
        case IDCANCEL:
            self = (SoundScript_v20_00436354 *)GetWindowLongA(dlg, GWL_USERDATA);
            if (self)
                self->m_1c = 0;
            EndDialog(dlg, 0);
            return TRUE;
        }
        break;
    case WM_INITDIALOG:
        self = (SoundScript_v20_00436354 *)lParam;
        SetWindowLongA(dlg, GWL_USERDATA, (LONG)self);
        self->m_1c = dlg;
        ShowWindow(dlg, SW_SHOWNORMAL);
        return TRUE;
    case WM_CLOSE:
        self = (SoundScript_v20_00436354 *)GetWindowLongA(dlg, GWL_USERDATA);
        if (self)
            self->m_1c = 0;
        break;
    }
    return FALSE;
}

// FUNCTION v20 0x00406110
bool SoundScript_v20_00436354::V5(const char *file)
{
    HWND parent = m_20;
    m_1c = CreateDialogParamA(g_v20_00445628, MAKEINTRESOURCE(IDD_MAKE_CAM), parent, Proc, (LPARAM)this);
    SetDlgItemTextA(m_1c, CAM_OUTPUT, file);
    InvalidateRect(m_1c, 0, FALSE);
    UpdateWindow(m_1c);
    return true;
}

// FUNCTION v20 0x00406160
bool SoundScript_v20_00436354::V7(const char *file, int *error)
{
    MSG msg;
    if (*error != 0 && *error != 0x20000001)
        MessageBoxA(m_1c, "Error creating CAM", "Error", MB_ICONHAND);
    SetDlgItemInt(m_1c, CAM_SIZE, m_18, FALSE);
    SetDlgItemTextA(m_1c, IDCANCEL, "Done");
    while (GetMessageA(&msg, 0, 0, 0) && m_1c) {
        TranslateMessage(&msg);
        DispatchMessageA(&msg);
    }
    if (m_1c)
        DestroyWindow(m_1c);
    m_1c = 0;
    return true;
}

// FUNCTION v20 0x00406220
bool SoundScript_v20_00436354::V8(int *error)
{
    if (*error != 0 && *error != 0x20000001)
        MessageBoxA(m_20, "Error creating CAM", "Error", MB_ICONHAND);
    return true;
}

// FUNCTION v20 0x00406250
bool SoundScript_v20_00436354::V6(ScriptRecord_v20 *r)
{
    char tag[16];
    if (m_1c) {
        FUN_004dc960(r->m_00, tag);
        SetDlgItemTextA(m_1c, CAM_TYPE, tag);
        FUN_004dc960(r->m_04.m_00, tag);
        SetDlgItemTextA(m_1c, CAM_DATA, tag);
        SetDlgItemTextA(m_1c, CAM_FILE, r->m_18);
        SetDlgItemInt(m_1c, CAM_SIZE, m_18, FALSE);
    }
    return true;
}

// FUNCTION v20 0x004062f0
void SoundScript_v20_00436354::V4(Class_004c0610 *out)
{
    out->FUN_004c0930("# DES File to create a custom CAM file containing\r\n");
    out->FUN_004c0930("# WAVE file overrides\r\n\r\n");
}

// FUNCTION v20 0x00406320
void FUN_v20_00406320()
{
    gD_v20_00445a9c = FILES->V26(FUN_005339d0("SOUNDDESC.CAM", 0));
}

// FUNCTION v20 0x00406350
void SoundDialog_v20_0043637c::FUN_v20_00406350(int what)
{
    GameDescData *desc;
    int event;
    if (g_v20_00445e88) {
        g_v20_00445e88->V4();
        int row = SendDlgItemMessageA(m_0c, DLG_LIST, LVM_GETNEXTITEM, -1, LVNI_SELECTED);
        if (row != -1) {
            if (FUN_v20_00407200(row, &desc, &event)) {
                if (what == 0) {
                    Sounds_v20_00487684::Sound *sound = g_v20_00487684->V1(desc, event, 0, 0, 0, 0);
                    if (sound) {
                        sound->V1(0, 0, 1);
                        sound->V3();
                    }
                } else if (what == 1) {
                    Class_00584d10 *events = EVENTS(desc);
                    Class_00584d10 *entry = events->FUN_00585010(event);
                    if (entry) {
                        ScriptRecord_v20 *r = Override(entry->m_08);
                        if (r) {
                            Engine_v20_00445e88::Sound *sound = g_v20_00445e88->V26(r->m_18, 0);
                            if (sound) {
                                sound->V23(0);
                                sound->m_0c |= 2;
                            }
                        }
                    }
                }
            }
        }
    }
}

// FUNCTION v20 0x00406450
void SoundDialog_v20_0043637c::V12(HWND list, int column)
{
    DescDialog_v20_0043627c::V12(list, column);
}

// FUNCTION v20 0x00406470
void SoundDialog_v20_0043637c::V2(HWND dlg)
{
    HWND list = GetDlgItem(dlg, DLG_LIST);
    if (list) {
        RECT rect;
        LVCOLUMNA column;
        GetClientRect(list, &rect);
        column.mask = LVCF_FMT | LVCF_WIDTH | LVCF_TEXT;
        column.fmt = LVCFMT_LEFT;
        column.cx = 240;
        column.pszText = "Name";
        SendDlgItemMessageA(dlg, DLG_LIST, LVM_INSERTCOLUMNA, 0, (LPARAM)&column);
        column.mask = LVCF_FMT | LVCF_WIDTH | LVCF_TEXT;
        column.fmt = LVCFMT_LEFT;
        column.cx = 60;
        column.pszText = "ID";
        SendDlgItemMessageA(dlg, DLG_LIST, LVM_INSERTCOLUMNA, 1, (LPARAM)&column);
        column.mask = LVCF_FMT | LVCF_WIDTH | LVCF_TEXT;
        column.fmt = LVCFMT_LEFT;
        column.cx = 60;
        column.pszText = "Wave ID";
        SendDlgItemMessageA(dlg, DLG_LIST, LVM_INSERTCOLUMNA, 2, (LPARAM)&column);
        column.mask = LVCF_FMT | LVCF_WIDTH | LVCF_TEXT;
        column.fmt = LVCFMT_LEFT;
        column.cx = 60;
        column.pszText = "Loop";
        SendDlgItemMessageA(dlg, DLG_LIST, LVM_INSERTCOLUMNA, 3, (LPARAM)&column);
        column.mask = LVCF_FMT | LVCF_WIDTH | LVCF_TEXT;
        column.fmt = LVCFMT_LEFT;
        column.cx = 200;
        column.pszText = "Override WAVE";
        SendDlgItemMessageA(dlg, DLG_LIST, LVM_INSERTCOLUMNA, 4, (LPARAM)&column);
    }
}

// FUNCTION v20 0x00406590
void SoundDialog_v20_0043637c::V1(HWND dlg, GameDescData *desc, int row)
{
    char text[512];
    LVITEMA item;
    bool all = m_10;
    if (!all && GetDlgItem(dlg, DLG_ALL_SOUNDS))
        all = SendDlgItemMessageA(dlg, DLG_ALL_SOUNDS, BM_GETCHECK, 0, 0) == BST_CHECKED;
    Class_00584d10 *events = EVENTS(desc);
    if (!all || events->m_0c == 0) {
        item.mask = LVIF_TEXT | LVIF_PARAM;
        item.iItem = row;
        item.iSubItem = 0;
        item.pszText = desc->m_04.m_08;
        item.lParam = desc->GetId();
        if (SendDlgItemMessageA(dlg, DLG_LIST, LVM_INSERTITEMA, 0, (LPARAM)&item) >= 0) {
            item.mask = LVIF_TEXT;
            item.iSubItem++;
            FUN_004dc960(desc->GetId(), text);
            item.pszText = text;
            SendDlgItemMessageA(dlg, DLG_LIST, LVM_SETITEMA, 0, (LPARAM)&item);
        }
    }
    if (all) {
        for (int i = 0; i < events->m_0c; i++) {
            char tag[256];
            char name[256];
            Class_00584d10 *entry = events->FUN_00585050(i);
            FUN_004dc960(entry->m_04, tag);
            GameDescData *event = Event(entry->m_04);
            if (event && event->FUN_0053b360(0)) {
                event->FUN_0053b360(name);
                if (desc->m_04.m_08)
                    sprintf(text, "%s : %s (%s)", desc->m_04.m_08, tag, name);
                else
                    sprintf(text, "  : %s (%s)", tag, name);
            } else if (desc->m_04.m_08) {
                sprintf(text, "%s : %s", desc->m_04.m_08, tag);
            } else {
                sprintf(text, "   : %s", tag);
            }
            item.mask = LVIF_TEXT | LVIF_PARAM;
            item.iItem = row;
            item.iSubItem = 0;
            item.pszText = text;
            item.lParam = desc->GetId();
            if (SendDlgItemMessageA(dlg, DLG_LIST, LVM_INSERTITEMA, 0, (LPARAM)&item) >= 0) {
                item.mask = LVIF_TEXT;
                item.iSubItem++;
                FUN_004dc960(desc->GetId(), text);
                item.pszText = text;
                SendDlgItemMessageA(dlg, DLG_LIST, LVM_SETITEMA, 0, (LPARAM)&item);

                Entry_v20 *piece = Wave(entry->m_08);
                FUN_004dc960(entry->m_08, tag);
                if (piece) {
                    if (piece->m_04)
                        sprintf(text, "%s (%s)", tag, piece->m_04);
                    else
                        sprintf(text, "%s", tag);
                } else {
                    sprintf(text, "%s", tag);
                }
                item.mask = LVIF_TEXT;
                item.iSubItem++;
                item.pszText = text;
                SendDlgItemMessageA(dlg, DLG_LIST, LVM_SETITEMA, 0, (LPARAM)&item);

                item.mask = LVIF_TEXT;
                item.iSubItem++;
                if (entry->m_00 & 0x10)
                    strcpy(text, "Y");
                else
                    strcpy(text, "N");
                item.pszText = text;
                SendDlgItemMessageA(dlg, DLG_LIST, LVM_SETITEMA, 0, (LPARAM)&item);

                item.mask = LVIF_TEXT;
                item.iSubItem++;
                ScriptRecord_v20 *r = Override(entry->m_08);
                if (r)
                    strcpy(text, r->m_18);
                else
                    strcpy(text, "");
                item.pszText = text;
                SendDlgItemMessageA(dlg, DLG_LIST, LVM_SETITEMA, 0, (LPARAM)&item);
            }
        }
    }
}

// FUNCTION v20 0x004069f0
bool SoundDialog_v20_0043637c::V14(HWND dlg, int command, int *result)
{
    char path[1024];
    switch (command) {
    case DLG_WAVE: {
        int row = SendDlgItemMessageA(dlg, DLG_LIST, LVM_GETNEXTITEM, -1, LVNI_SELECTED);
        if (row != -1) {
            GameDescData *desc;
            int event;
            if (FUN_v20_00407200(row, &desc, &event)) {
                Class_00584d10 *events = EVENTS(desc);
                if (event) {
                    Class_00584d10 *entry = events->FUN_00585010(event);
                    if (entry) {
                        ScriptRecord_v20 *r = Override(entry->m_08);
                        if (r)
                            strcpy(path, r->m_18);
                        else
                            path[0] = 0;
                        if (gAM_v20_00445aa0 == 0) {
                            gAM_v20_00445aa0 = new OpenDialog_v20_00436734(g_v20_00445a3c, dlg);
                            gAM_v20_00445aa0->V1("WAVE Files (*.WAV)", "*.WAV");
                            gAM_v20_00445aa0->V1("All Files (*.*)", "*.*");
                        } else {
                            gAM_v20_00445aa0->V8(dlg);
                        }
                        if (gAM_v20_00445aa0 && gAM_v20_00445aa0->V10(path, 512)) {
                            bool ok = false;
                            ifstream in(path, ios::binary | ios::nocreate);
                            Format_00503e20 *format = 0;
                            int at;
                            int size;
                            if (in.is_open()) {
                                Class_Stream_004c0dc0 s(&in);
                                if (FUN_v26_0051b1b0((Class_004c0d80 *)&s, &format, &at, &size))
                                    ok = format->wFormatTag == WAVE_FORMAT_PCM;
                            }
                            in.close();
                            if (ok) {
                                if (r) {
                                    r->m_18 = path;
                                } else {
                                    ScriptId_v20 id;
                                    FUN_004d2e70(&id, sizeof(id), 0);
                                    SetId(id, entry->m_08);
                                    gG_v20_00445a78.FUN_v20_00401f30(TYPE_WAVE, id, path, 0);
                                }
                                FUN_v20_00407330(row);
                                m_1c = true;
                            } else {
                                MessageBoxA(dlg, "The file is either not a WAVE file or is not in PCM format.\r\nDo not use any compressed WAVE formats such as ADPCM", "Error", MB_ICONHAND);
                            }
                            V13(row, LVIS_SELECTED, 0);
                        }
                    }
                }
            }
        }
        *result = 0;
        return true;
    }
    case DLG_NO_WAVE: {
        int row = SendDlgItemMessageA(dlg, DLG_LIST, LVM_GETNEXTITEM, -1, LVNI_SELECTED);
        if (row != -1) {
            GameDescData *desc;
            int event;
            if (FUN_v20_00407200(row, &desc, &event)) {
                Class_00584d10 *events = EVENTS(desc);
                if (event) {
                    Class_00584d10 *entry = events->FUN_00585010(event);
                    if (entry) {
                        ScriptRecord_v20 *r = Override(entry->m_08);
                        if (r) {
                            r->m_18 = "";
                            FUN_v20_00407330(row);
                            V13(row, LVIS_SELECTED, 0);
                            m_1c = true;
                        }
                    }
                }
            }
        }
        *result = 0;
        return true;
    }
    case DLG_SAVE: {
        const char *name = gG_v20_00445a78.m_14;
        if (name && strlen(name)) {
            if (gG_v20_00445a78.DesScript_v20_0043632c::V3(0)) {
                sprintf(path, "%s saved.", (const char *)gG_v20_00445a78.m_14);
                MessageBoxA(dlg, path, "Message", MB_OK);
                m_1c = false;
            }
            *result = 0;
            return true;
        }
    }
    case DLG_SAVE_AS:
        if (gN_v20_00445aa8 == 0) {
            gN_v20_00445aa8 = new SaveDialog_v20_00436708(g_v20_00445a3c, dlg);
            gN_v20_00445aa8->V1("DES Files (*.DES)", "*.DES");
        } else {
            gN_v20_00445aa8->V8(dlg);
        }
        if (gN_v20_00445aa8 && gN_v20_00445aa8->V10(0, 0)) {
            if (gG_v20_00445a78.V3(gN_v20_00445aa8->V6())) {
                gG_v20_00445a78.m_14 = gN_v20_00445aa8->V6();
                SetWindowTextA(dlg, gG_v20_00445a78.m_14);
                m_1c = false;
            }
        }
        *result = 0;
        return true;
    case DLG_OPEN: {
        if (m_1c) {
            sprintf(path, "You have changed %s, continue and lose changes?", (const char *)gG_v20_00445a78.m_14 && strlen(gG_v20_00445a78.m_14) ? (const char *)gG_v20_00445a78.m_14 : "[Untitled]");
            if (MessageBoxA(dlg, path, "Warning", MB_YESNOCANCEL | MB_ICONQUESTION) != IDYES) {
                *result = 0;
                return true;
            }
        }
        if (g_v20_00445aa4 == 0) {
            g_v20_00445aa4 = new OpenDialog_v20_00436734(g_v20_00445a3c, dlg);
            g_v20_00445aa4->V1("DES Files (*.DES)", "*.DES");
        } else {
            g_v20_00445aa4->V8(dlg);
        }
        if (g_v20_00445aa4 && g_v20_00445aa4->V10(0, 0)) {
            if (!gG_v20_00445a78.V2(g_v20_00445aa4->V6(), true)) {
                sprintf(path, "Error opening %s.", g_v20_00445aa4->V6());
                MessageBoxA(dlg, path, "Error", MB_ICONHAND);
            } else {
                SetWindowTextA(dlg, gG_v20_00445a78.m_14);
                m_1c = false;
                V0(m_0c);
            }
            HWND list = GetDlgItem(dlg, DLG_LIST);
            if (list) {
                int row = ListView_GetNextItem(list, -1, LVNI_SELECTED);
                if (row != -1)
                    ListView_SetItemState(list, row, LVIS_SELECTED, 0);     // (the two are the wrong way round: nothing changes)
                ListView_SetItemState(list, 0, LVIS_SELECTED, LVIS_SELECTED);
            }
            V13(0, LVIS_SELECTED, 0);
        }
        *result = 0;
        return true;
    }
    case DLG_MAKE_CAM: {
        char name[MAX_PATH];
        FUN_004d3e70(gG_v20_00445a78.m_14, name);
        if (strlen(name) == 0)
            MessageBoxA(dlg, "You must save the script first.\r\nThe CAM will be given the same name as the script with .CAM as the extension.\r\nIt will be saved in the game's DATA directory.", "Message", MB_OK);
        else
            gG_v20_00445a78.V9(FUN_005339d0(name, 0));
        *result = 0;
        return true;
    }
    case DLG_PLAY:
        FUN_v20_00406350(0);
        *result = 0;
        return true;
    case DLG_PLAY_WAVE:
        FUN_v20_00406350(1);
        *result = 0;
        return true;
    }
    return false;
}

// FUNCTION v20 0x004071e0
int SoundDialog_v20_0043637c::V20(HWND dlg, GameDescData *desc, PROPSHEETPAGEA *pages, int count, DescPages_v20_004362d4 **data)
{
    return 2;
}

// FUNCTION v20 0x004071f0
void SoundDialog_v20_0043637c::V4(HWND dlg, int id)
{
}

void SoundDialog_v20_0043637c::V5(HWND dlg, int kind)
{
}

// The description and the event of a line of the list; the event is read from the line's text.
// FUNCTION v20 0x00407200
bool SoundDialog_v20_0043637c::FUN_v20_00407200(int row, GameDescData **desc, int *event)
{
    if (row >= 0) {
        char text[MAX_PATH];
        LVITEMA item;
        item.mask = LVIF_TEXT | LVIF_PARAM;
        item.iItem = row;
        item.iSubItem = 0;
        item.pszText = text;
        item.cchTextMax = 256;
        if (SendDlgItemMessageA(m_0c, DLG_LIST, LVM_GETITEMA, 0, (LPARAM)&item)) {
            GameDescData *d = ((DescTable<GameDescData> *)m_04)->Rec(item.lParam);
            if (d) {
                *desc = d;
                if (event) {
                    char *p = text;
                    while (*p && *p != ':')
                        p++;
                    if (*p == 0)
                        return false;
                    p += 2;
                    char a = *p++;
                    if (a == 0)
                        return false;
                    char b = *p++;
                    if (b == 0)
                        return false;
                    char c = *p;
                    if (c == 0)
                        return false;
                    *event = (((p[1] << 8 | c) << 8) | b) << 8 | a;
                }
                return true;
            }
        }
    }
    return false;
}

// FUNCTION v20 0x00407330
void SoundDialog_v20_0043637c::FUN_v20_00407330(int row)
{
    GameDescData *desc;
    int event;
    if (FUN_v20_00407200(row, &desc, &event)) {
        Class_00584d10 *events = EVENTS(desc);
        if (event) {
            Class_00584d10 *entry = events->FUN_00585010(event);
            if (entry) {
                char text[MAX_PATH];
                LVITEMA item;
                ScriptRecord_v20 *r = Override(entry->m_08);
                item.mask = LVIF_TEXT;
                item.iItem = row;
                item.iSubItem = 4;
                item.pszText = text;
                if (r)
                    strcpy(text, r->m_18);
                else
                    strcpy(text, "");
                SendDlgItemMessageA(m_0c, DLG_LIST, LVM_SETITEMA, 0, (LPARAM)&item);
            }
        }
    }
}

// FUNCTION v20 0x00407400
void SoundDialog_v20_0043637c::V13(int row, unsigned state, unsigned old)
{
    if (state & LVIS_SELECTED) {
        GameDescData *desc;
        int event;
        if (FUN_v20_00407200(row, &desc, &event)) {
            Class_00584d10 *events = EVENTS(desc);
            if (event) {
                Class_00584d10 *entry = events->FUN_00585010(event);
                if (entry) {
                    ScriptRecord_v20 *r = Override(entry->m_08);
                    if (r) {
                        Format_00503e20 *format = 0;
                        int at;
                        int size;
                        bool ok = false;
                        ifstream in(r->m_18, ios::binary | ios::nocreate);
                        if (in.is_open()) {
                            Class_Stream_004c0dc0 s(&in);
                            ok = FUN_v26_0051b1b0((Class_004c0d80 *)&s, &format, &at, &size);
                        }
                        SetDlgItemTextA(m_0c, DLG_WAVE_NAME, r->m_18);
                        if (ok && format) {
                            SetDlgItemInt(m_0c, DLG_RATE, format->nSamplesPerSec, TRUE);
                            SetDlgItemInt(m_0c, DLG_BITS, format->wBitsPerSample, TRUE);
                            SetDlgItemInt(m_0c, DLG_CHANNELS, format->nChannels, TRUE);
                            SetDlgItemInt(m_0c, DLG_SIZE, size, TRUE);
                            FUN_v20_00404480(m_0c, DLG_PLAY_WAVE, TRUE);
                            FUN_v20_00404480(m_0c, DLG_NO_WAVE, TRUE);
                        } else {
                            SetDlgItemTextA(m_0c, DLG_RATE, "");
                            SetDlgItemTextA(m_0c, DLG_BITS, "");
                            SetDlgItemTextA(m_0c, DLG_CHANNELS, "");
                            SetDlgItemTextA(m_0c, DLG_SIZE, "");
                            FUN_v20_00404480(m_0c, DLG_PLAY_WAVE, FALSE);
                            FUN_v20_00404480(m_0c, DLG_NO_WAVE, FALSE);
                        }
                        if (format)
                            free(format);
                    } else {
                        SetDlgItemTextA(m_0c, DLG_WAVE_NAME, "");
                        SetDlgItemTextA(m_0c, DLG_RATE, "");
                        SetDlgItemTextA(m_0c, DLG_BITS, "");
                        SetDlgItemTextA(m_0c, DLG_CHANNELS, "");
                        SetDlgItemTextA(m_0c, DLG_SIZE, "");
                        FUN_v20_00404480(m_0c, DLG_PLAY_WAVE, FALSE);
                        FUN_v20_00404480(m_0c, DLG_NO_WAVE, FALSE);
                    }
                }
            }
        }
    }
}

// FUNCTION v20 0x004076d0
int SoundDialog_v20_0043637c::V10()
{
    return 1;
}

// FUNCTION v20 0x004076e0
int SoundDialog_v20_0043637c::V11(int a)
{
    return 1;
}

// FUNCTION v20 0x004076f0
void SoundDialog_v20_0043637c::V17()
{
    DescDialog_v20_0043627c::V17();
    g_v20_00445e90->SetCooperativeLevel(m_0c, DSSCL_EXCLUSIVE);
}

// FUNCTION v20 0x00407710
void FUN_v20_00407710()
{
    SoundDialog_v20_0043637c dialog;
    dialog.V16(true);
    gG_v20_00445a78.V1();
    dialog.V9(0);
    delete gAM_v20_00445aa0;
    gAM_v20_00445aa0 = 0;
    delete g_v20_00445aa4;
    g_v20_00445aa4 = 0;
    delete gN_v20_00445aa8;
    gN_v20_00445aa8 = 0;
}
