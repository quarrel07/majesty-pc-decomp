// CL_FLAGS: /O2 /GX /Ob2 /YX
// SOUNDEDIT_AS 1.0.0.4
// The Sound Editor's dialog with a list of descriptions.
#include "common/version.h"
#include <windows.h>
#include <commctrl.h>
#include <stdio.h>
#include <string.h>
#include <iostream>
#include "common/angle.h"
#include <fstream.h>
#include <map>
#include "rw/tvmap.h"
#include "engine/GameDescList.h"
#include "soundedit/descdialog_v20.h"

// AT v20 0x00426a70 ??3@YAXPAX@Z
// AT v20 0x0042bae1 _sprintf
// AT v20 0x0042b15a ??2@YAPAXI@Z
// AT v20 0x0042c2d0 _strcmpi
extern "C" int __cdecl strcmpi(const char *a, const char *b);
void __cdecl FUN_004dc960(int tag, char *out);
extern HINSTANCE g_v20_00445628;
extern HWND g_v20_0044562c;

// FITTED: a function LINK dropped. Its two texts are in this file's part of the program, and only the sound dialog's file uses them.
void Dropped_v20_0043d6ac(char *out, const char *tag, const char *name)
{
    if (name)
        sprintf(out, "%s (%s)", tag, name);
    else
        sprintf(out, "%s", tag);
}

// FUNCTION v20 0x00404480
void FUN_v20_00404480(HWND dlg, int item, BOOL on)
{
    HWND control = GetDlgItem(dlg, item);
    if (control)
        EnableWindow(control, on);
}

// The value of the chosen line of a combo box.
// FUNCTION v20 0x004044b0
int FUN_v20_004044b0(HWND dlg, int item, int *value, int *error)
{
    int result = error ? *error : 0;
    if (result == 0) {
        int count = SendDlgItemMessageA(dlg, item, CB_GETCOUNT, 0, 0);
        if (count == 0 || count == CB_ERR) {
            result = 2;
        } else {
            int row = SendDlgItemMessageA(dlg, item, CB_GETCURSEL, 0, 0);
            if (row == CB_ERR) {
                result = 2;
            } else {
                int data = SendDlgItemMessageA(dlg, item, CB_GETITEMDATA, row, 0);
                if (data == CB_ERR)
                    result = 2;
                else
                    *value = data;
            }
        }
    }
    if (error)
        *error = result;
    return result;
}

// FUNCTION v20 0x00404530
void DescDialog_v20_0043627c::V15(HWND dlg, PROPSHEETPAGEA *pages, int from, int to, void *data)
{
    for (int i = from; i < to; i++) {
        FUN_004d2e70(&pages[i], sizeof(PROPSHEETPAGEA), 0);
        pages[i].dwSize = sizeof(PROPSHEETPAGEA);
        pages[i].dwFlags = PSP_DEFAULT;
        pages[i].hInstance = g_v20_00445628;
        pages[i].pfnCallback = 0;
        pages[i].lParam = (LPARAM)data;
    }
}

// FUNCTION v20 0x00404590
DescDialog_v20_0043627c::DescDialog_v20_0043627c()
    : m_04(0), m_08(ALL_FILES), m_0c(0), m_10(false), m_14(1)
{
}

// FUNCTION v20 0x004045c0
DescPages_v20_004362d4 *DescDialog_v20_0043627c::V21()
{
    return new DescPages_v20_004362d4;
}

// FUNCTION v20 0x004045e0
bool DescPages_v20_004362d4::V0(int page)
{
    return false;
}

// FUNCTION v20 0x004045f0
DescDialog_v20_0043627c::~DescDialog_v20_0043627c()
{
}

// FUNCTION v20 0x00404600
void DescDialog_v20_0043627c::V0(HWND dlg)
{
    int kind;
    if (m_18) {
        int row = SendDlgItemMessageA(dlg, DLG_KIND, CB_GETCURSEL, 0, 0);
        kind = SendDlgItemMessageA(dlg, DLG_KIND, CB_GETITEMDATA, row, 0) & 0xff00;
    }
    SendDlgItemMessageA(dlg, DLG_LIST, LVM_DELETEALLITEMS, 0, 0);
    if (m_04 && m_04->Count()) {
        int file;
        FUN_v20_004044b0(dlg, DLG_FILE, &file, 0);
        bool own = FUN_004ca8e0()->v5((void *)m_04->FUN_0053c350()) == file;
        for (int i = 0, row = 0; i < m_04->Count(); i++) {
            GameDescData *desc = m_04->FUN_0053bc80(i);
            BOOL show = TRUE;
            if (m_18 && (desc->GetId() & 0xff00) != kind)
                show = FALSE;
            if (file != ALL_FILES) {
                Class_0053b4c0 *from = desc->Data();
                if (from == 0) {
                    if (!own)
                        continue;
                } else if (from != (Class_0053b4c0 *)FUN_004ca8e0()->v6(file)) {
                    continue;
                }
            }
            if (show)
                V1(dlg, desc, row++);
        }
        V12(GetDlgItem(dlg, DLG_LIST), m_14);
    }
}

// FUNCTION v20 0x00404770
void DescDialog_v20_0043627c::V1(HWND dlg, GameDescData *desc, int row)
{
    LVITEMA item;
    char tag[8];
    item.mask = LVIF_TEXT | LVIF_PARAM;
    item.iItem = row;
    item.iSubItem = 0;
    item.pszText = desc->m_04.m_08;
    item.lParam = desc->GetId();
    if (SendDlgItemMessageA(dlg, DLG_LIST, LVM_INSERTITEMA, 0, (LPARAM)&item) >= 0) {
        item.mask = LVIF_TEXT;
        item.iSubItem++;
        FUN_004dc960(desc->GetId(), tag);
        item.pszText = tag;
        SendDlgItemMessageA(dlg, DLG_LIST, LVM_SETITEMA, 0, (LPARAM)&item);
    }
}

// The kinds of description, by the third letter of their ids.
static int g_v20_0043d698[5] = { 
#include "v20_0043d698.h"
};

// FUNCTION v20 0x00404810
void DescDialog_v20_0043627c::V2(HWND dlg)
{
    if (m_18) {
        for (int i = TEXT_KINDS; i <= TEXT_KINDS + 5; i++) {
            int row = SendDlgItemMessageA(dlg, DLG_KIND, CB_ADDSTRING, 0, (LPARAM)FUN_v20_00405800(i));
            if (row != CB_ERR)
                SendDlgItemMessageA(dlg, DLG_KIND, CB_SETITEMDATA, row, g_v20_0043d698[i - TEXT_KINDS]);
        }
        SendDlgItemMessageA(dlg, DLG_KIND, CB_SETCURSEL, 0, 0);
    }
    HWND list = GetDlgItem(dlg, DLG_LIST);
    if (list) {
        RECT rect;
        LVCOLUMNA column;
        GetClientRect(list, &rect);
        column.mask = LVCF_FMT | LVCF_WIDTH | LVCF_TEXT;
        column.fmt = LVCFMT_LEFT;
        column.cx = rect.right - rect.right / 6 - 16;
        column.pszText = "Name";
        SendDlgItemMessageA(dlg, DLG_LIST, LVM_INSERTCOLUMNA, 0, (LPARAM)&column);
        column.mask = LVCF_FMT | LVCF_WIDTH | LVCF_TEXT;
        column.fmt = LVCFMT_LEFT;
        column.cx = rect.right / 6;
        column.pszText = "ID";
        SendDlgItemMessageA(dlg, DLG_LIST, LVM_INSERTCOLUMNA, 1, (LPARAM)&column);
    }
}

// Adds a line with a value to a combo box.
static inline void AddData(HWND dlg, int item, const char *text, int value)
{
    int row = SendDlgItemMessageA(dlg, item, CB_ADDSTRING, 0, (LPARAM)text);
    if (row != CB_ERR)
        SendDlgItemMessageA(dlg, item, CB_SETITEMDATA, row, value);
}

// The row of a combo box that has a value, or -1.
static inline int FindData(HWND dlg, int item, int value)
{
    int count = SendDlgItemMessageA(dlg, item, CB_GETCOUNT, 0, 0);
    if (count && count != CB_ERR) {
        for (int i = 0; i < count; i++) {
            if (SendDlgItemMessageA(dlg, item, CB_GETITEMDATA, i, 0) == value)
                return i;
        }
    }
    return -1;
}

// Chooses the row of a combo box that has a value; if none has, its four letters are shown.
static inline void ChooseData(HWND dlg, int item, int value)
{
    char text[256];
    for (int row = SendDlgItemMessageA(dlg, item, CB_GETCOUNT, 0, 0); row != CB_ERR && row > 0; row--) {
        if (SendDlgItemMessageA(dlg, item, CB_GETITEMDATA, row - 1, 0) == value) {
            SendDlgItemMessageA(dlg, item, CB_SETCURSEL, row - 1, 0);
            return;
        }
    }
    FUN_004dc960(value, text);
    SetDlgItemTextA(dlg, item, text);
}

// FUNCTION v20 0x00404930
void DescDialog_v20_0043627c::V3(HWND dlg)
{
    AddData(dlg, DLG_FILE, "All", ALL_FILES);
    if (m_04 && m_04->Count()) {
        for (int i = 0; i < m_04->Count(); i++) {
            GameDescData *desc = m_04->FUN_0053bc80(i);
            Class_0053b4c0 *from = desc->Data();
            if (from) {
                int file = FUN_004ca8e0()->v5(from);
                if (FindData(dlg, DLG_FILE, file) == -1)
                    AddData(dlg, DLG_FILE, desc->Data()->m_10, file);
            }
        }
    }
    ChooseData(dlg, DLG_FILE, m_08);
}

// FUNCTION v20 0x00404ae0
void DescDialog_v20_0043627c::V7(HWND dlg, int id)
{
    m_04->FUN_0053ba30(id);
}

// FUNCTION v20 0x00404af0
GameDescData *DescDialog_v20_0043627c::V8(HWND dlg, int id)
{
    return m_04->FUN_0053bba0(id);
}

// FUNCTION v20 0x00404b00
int DescDialog_v20_0043627c::V6(HWND dlg, int id)
{
    return 0;
}

// FUNCTION v20 0x00404b10
void DescDialog_v20_0043627c::V13(int row, unsigned state, unsigned old)
{
}

// FUNCTION v20 0x00404b20
void DescDialog_v20_0043627c::V16(bool all)
{
    m_10 = all;
}

// FUNCTION v20 0x00404b30
int DescDialog_v20_0043627c::V19(HWND dlg, GameDescData *desc, int a)
{
    PROPSHEETPAGEA pages[20];
    PROPSHEETHEADERA sheet;
    char text[1024];
    DescPages_v20_004362d4 *data;
    int result;
again:
    {
        sheet.dwSize = sizeof(sheet);
        sheet.dwFlags = PSH_PROPSHEETPAGE;
        sheet.hwndParent = dlg;
        sheet.hInstance = g_v20_00445628;
        sheet.hIcon = 0;
        sheet.pszCaption = "Properties";
        sheet.nStartPage = 0;
        sheet.ppsp = pages;
        sheet.pfnCallback = 0;
        data = V21();
        data->m_04 = desc;
        data->m_08 = a;
        int id = desc->GetId();
        sheet.nPages = V20(dlg, desc, pages, 0, &data);
        result = PropertySheetA(&sheet);
        delete data;
        if (desc->GetId() == id || m_04->FUN_0053bb20(desc) != desc)
            return result;
        GameDescData *other = ((DescTable<GameDescData> *)m_04)->Rec(desc->GetId());
        if (other) {
            if (other->m_04.m_08 && strlen(other->m_04.m_08))
                sprintf(text, "Description ID already in use by %s, replace?", other->m_04.m_08);
            else
                sprintf(text, "Description ID already in use, replace?");
            if (MessageBoxA(dlg, text, "Replace?", MB_YESNO) != IDYES) {
                m_04->FUN_0053b8e0(id, desc, 0);
                goto again;
            }
            m_04->FUN_0053ba30(desc->GetId());
        }
        m_04->FUN_0053b8e0(desc->GetId(), desc, 0);
    }
    return result;
}

// FUNCTION v20 0x00404cd0
int DescDialog_v20_0043627c::V20(HWND dlg, GameDescData *desc, PROPSHEETPAGEA *pages, int count, DescPages_v20_004362d4 **data)
{
    return 0;
}

static inline unsigned Swap(unsigned v)
{
    return ((v & 0xff0000) | (v >> 16)) >> 8 | ((v & 0xff00) | (v << 16)) << 8;
}

// FUNCTION v20 0x00404ce0
int CALLBACK DescDialog_v20_0043627c::Compare(LPARAM a, LPARAM b, LPARAM dialog)
{
    DescDialog_v20_0043627c *self = (DescDialog_v20_0043627c *)dialog;
    char nameA[256];
    char nameB[256];
    GameDescData *first = ((DescTable<GameDescData> *)self->m_04)->Rec(a);
    GameDescData *second = ((DescTable<GameDescData> *)self->m_04)->Rec(b);
    if (first && second) {
        if (self->m_14 == 1) {
            unsigned x = first->GetId();
            unsigned y = second->GetId();
            x = Swap(x);
            y = Swap(y);
            return x < y ? -1 : x > y ? 1 : 0;
        }
        if (self->m_14 == 0) {
            first->FUN_0053b360(nameA);
            second->FUN_0053b360(nameB);
            return strcmpi(nameA, nameB);
        }
        return self->V18(first, second);
    }
    return 0;
}

// FUNCTION v20 0x00404e60
void DescDialog_v20_0043627c::V12(HWND list, int column)
{
    if (column == 0 || column == 1) {
        m_14 = column;
        SendMessageA(list, LVM_SORTITEMS, (WPARAM)this, (LPARAM)Compare);
    }
}

// FUNCTION v20 0x00404e90
bool DescDialog_v20_0043627c::V14(HWND dlg, int command, int *result)
{
    return false;
}

// FUNCTION v20 0x00404ea0
void DescDialog_v20_0043627c::V17()
{
    V2(m_0c);
    V3(m_0c);
    V0(m_0c);
}

#define DIALOG_OF(dlg) ((DescDialog_v20_0043627c *)GetWindowLongA(dlg, DWL_USER))

// FUNCTION v20 0x00404ed0
BOOL CALLBACK DescDialog_v20_0043627c::Proc(HWND dlg, UINT msg, WPARAM wParam, LPARAM lParam)
{
    DescDialog_v20_0043627c *self;
    int row;
    int result;
    switch (msg) {
    case WM_INITDIALOG:
        self = (DescDialog_v20_0043627c *)lParam;
        SetWindowLongA(dlg, DWL_USER, (LONG)self);
        self->m_0c = dlg;
        self->V17();
        return TRUE;
    case WM_COMMAND: {
        int command = LOWORD(wParam);
        LVITEMA item;
        LVITEMA copied;
        switch (command) {
        case IDOK:
            result = 1;
            self = DIALOG_OF(dlg);
            if (self)
                result = self->V10();
            if (result)
                EndDialog(dlg, 1);
            return TRUE;
        case IDCANCEL:
            EndDialog(dlg, 0);
            return TRUE;
        case DLG_ALL_SOUNDS:
            self = DIALOG_OF(dlg);
            if (self)
                self->V0(dlg);
            break;
        case DLG_FILE:
            if (HIWORD(wParam) == CBN_SELENDOK) {
                self = DIALOG_OF(dlg);
                if (self)
                    self->V0(dlg);
            }
            break;
        case DLG_KIND:
            if (HIWORD(wParam) == CBN_SELENDOK) {
                self = DIALOG_OF(dlg);
                if (self) {
                    self->V0(dlg);
                    return FALSE;
                }
            }
            break;
        case DLG_NEW:
            self = DIALOG_OF(dlg);
            if (self) {
                if (self->m_18) {
                    row = SendDlgItemMessageA(dlg, DLG_KIND, CB_GETCURSEL, 0, 0);
                    if (row != CB_ERR) {
                        int kind = SendDlgItemMessageA(dlg, DLG_KIND, CB_GETITEMDATA, row, 0);
                        self->V5(dlg, kind);
                    }
                } else {
                    self->V5(dlg, 0);
                }
                self->V0(dlg);
                return FALSE;
            }
            break;
        case DLG_REMOVE:
            row = SendDlgItemMessageA(dlg, DLG_LIST, LVM_GETNEXTITEM, (WPARAM)-1, LVNI_SELECTED);
            if (row != -1) {
                item.mask = LVIF_PARAM;
                item.iItem = row;
                item.iSubItem = 0;
                SendDlgItemMessageA(dlg, DLG_LIST, LVM_GETITEMA, 0, (LPARAM)&item);
                self = DIALOG_OF(dlg);
                if (self) {
                    self->V7(dlg, item.lParam);
                    self->V0(dlg);
                    return FALSE;
                }
            }
            break;
        case DLG_EDIT:
            FUN_v20_00405450(dlg);
            return FALSE;
        case DLG_COPY:
            self = DIALOG_OF(dlg);
            if (self) {
                row = SendDlgItemMessageA(dlg, DLG_LIST, LVM_GETNEXTITEM, (WPARAM)-1, LVNI_SELECTED);
                if (row != -1) {
                    copied.mask = LVIF_PARAM;
                    copied.iItem = row;
                    copied.iSubItem = 0;
                    SendDlgItemMessageA(dlg, DLG_LIST, LVM_GETITEMA, 0, (LPARAM)&copied);
                    int id = self->V6(dlg, copied.lParam);
                    self->V0(dlg);
                    if (id) {
                        FUN_v20_00405390(dlg, id);
                        return FALSE;
                    }
                }
            }
            break;
        default:
            self = DIALOG_OF(dlg);
            if (self && self->V14(dlg, command, &result))
                return result;
            break;
        }
        break;
    }
    case WM_NOTIFY: {
        NM_LISTVIEW *note = (NM_LISTVIEW *)lParam;
        switch (note->hdr.code) {
        case NM_DBLCLK:
            if (note->hdr.hwndFrom == GetDlgItem(dlg, DLG_LIST)) {
                FUN_v20_00405450(dlg);
                return FALSE;
            }
            break;
        case LVN_ITEMCHANGED:
            if (note->hdr.hwndFrom == GetDlgItem(dlg, DLG_LIST)) {
                self = DIALOG_OF(dlg);
                if (self && (note->uChanged & LVIF_STATE)) {
                    self->V13(note->iItem, note->uNewState, note->uOldState);
                    return FALSE;
                }
            }
            break;
        case LVN_COLUMNCLICK: {
            HWND list = note->hdr.hwndFrom;
            if (list == GetDlgItem(dlg, DLG_LIST)) {
                self = DIALOG_OF(dlg);
                if (self)
                    self->V12(list, note->iSubItem);
            }
            break;
        }
        }
        break;
    }
    }
    return FALSE;
}

// Chooses a description's line.
// FUNCTION v20 0x00405390
void FUN_v20_00405390(HWND dlg, int id)
{
    LVITEMA item;
    int count = SendDlgItemMessageA(dlg, DLG_LIST, LVM_GETITEMCOUNT, 0, 0);
    int i;
    for (i = 0; i < count; i++) {
        item.mask = LVIF_PARAM;
        item.iItem = i;
        item.iSubItem = 0;
        SendDlgItemMessageA(dlg, DLG_LIST, LVM_GETITEMA, 0, (LPARAM)&item);
        if (item.lParam == id)
            break;
    }
    if (i != count) {
        item.mask = LVIF_STATE;
        item.iItem = i;
        item.iSubItem = 0;
        item.stateMask = LVIS_SELECTED;
        item.state = LVIS_SELECTED;
        SendDlgItemMessageA(dlg, DLG_LIST, LVM_SETITEMSTATE, i, (LPARAM)&item);
        SendDlgItemMessageA(dlg, DLG_LIST, LVM_ENSUREVISIBLE, i, 0);
    }
}

// FUNCTION v20 0x00405450
void FUN_v20_00405450(HWND dlg)
{
    char text[1024];
    LVITEMA item;
    DescDialog_v20_0043627c *self = DIALOG_OF(dlg);
    if (self) {
        int row = SendDlgItemMessageA(dlg, DLG_LIST, LVM_GETNEXTITEM, (WPARAM)-1, LVNI_SELECTED);
        if (row != -1) {
            item.mask = LVIF_PARAM;
            item.iItem = row;
            item.iSubItem = 0;
            SendDlgItemMessageA(dlg, DLG_LIST, LVM_GETITEMA, 0, (LPARAM)&item);
            GameDescData *desc = ((DescTable<GameDescData> *)self->m_04)->Rec(item.lParam);
            if (desc->Data() && (Class_0053b4c0 *)self->m_04->FUN_0053c350() != desc->Data()) {
                sprintf(text, "The description is from %s, only descriptions from file %s will be saved.\r\nEdit Anyway?",
                    desc->Data()->m_10, ((Class_0053b4c0 *)self->m_04->FUN_0053c350())->m_10);
                if (MessageBoxA(0, text, "Warning", MB_YESNO) == IDNO)
                    return;
            }
            self->V4(dlg, item.lParam);
            self->V0(dlg);
            if (desc)
                FUN_v20_00405390(dlg, desc->GetId());
        }
    }
}

// FUNCTION v20 0x00405580
int DescDialog_v20_0043627c::V9(int a)
{
    if (m_18)
        return DialogBoxParamA(g_v20_00445628, MAKEINTRESOURCEA(IDD_DESCRIPTIONS), g_v20_0044562c, Proc, (LPARAM)this);
    return DialogBoxParamA(g_v20_00445628, MAKEINTRESOURCEA(IDD_SOUNDS), g_v20_0044562c, Proc, (LPARAM)this);
}

// FITTED: a function LINK dropped, as Dropped_v20_0043d6ac: its text stands behind this file's last.
void Dropped_v20_0043d798(char *out, int value)
{
    sprintf(out, "%d", value);
}
