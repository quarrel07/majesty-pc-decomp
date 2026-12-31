// CL_FLAGS: /O2 /GX /Ob2 /YX
// SOUNDEDIT_AS 1.0.0.4
// The Sound Editor's file dialogs.
#include "common/version.h"
#include <windows.h>
#include <commdlg.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <iostream>
#include "common/angle.h"

// INLINE v20 0x0040f7d0 ??1SaveDialog_v20_00436708@@UAE@XZ
// AT v20 0x00426a70 ??3@YAXPAX@Z
// AT v20 0x0042ba0d _free
// AT v20 0x0042ba55 _malloc
// AT v20 0x0042c050 _strncpy
// AT v20 0x0042bae1 _sprintf
// AT v20 0x00433fd6 _CommDlgExtendedError@0
// AT v20 0x00433fdc _GetSaveFileNameA@4
// AT v20 0x00433fe2 _GetOpenFileNameA@4
extern "C" void __stdcall FUN_004d2eeb(const void *src, void *dst, unsigned n);
extern "C" void __stdcall FUN_004d2e70(void *dst, unsigned n, int v);
void __cdecl FUN_004d3de0(const char *path, char *folder);
#include "soundedit/filedialog_v20.h"

// (the program has no copy: both uses are expanded)
FileDialog_v20_004366dc::FileDialog_v20_004366dc(HINSTANCE instance, HWND parent)
    : m_04(parent), m_08(instance), m_0c(false), m_314(0), m_318(0), m_31c(0)
{
    m_320[0] = 0;
    m_0d[0] = 0;
    FUN_004d2e70(m_111, sizeof(m_111), 0);
}

// FUNCTION v20 0x0040f500
bool FileDialog_v20_004366dc::V1(const char *name, const char *pattern)
{
    if (name == 0 || pattern == 0 || strlen(name) == 0 || strlen(pattern) == 0)
        return false;
    int n = strlen(name) + strlen(pattern) + 2;
    char *all = (char *)malloc(m_318 + n + 1);
    if (m_318) {
        FUN_004d2eeb(m_314, all, m_318);
        free(m_314);
    }
    m_314 = all;
    char *p = all + m_318;
    n = strlen(name) + 1;
    strcpy(p, name);
    p += n;
    m_318 += n;
    n = strlen(pattern) + 1;
    strcpy(p, pattern);
    m_318 += n;
    p[n] = 0;
    return true;
}

// FUNCTION v20 0x0040f640
void FileDialog_v20_004366dc::V2(const char *folder)
{
    strncpy(m_0d, folder, sizeof(m_0d));
    m_0d[sizeof(m_0d) - 1] = 0;
}

// FUNCTION v20 0x0040f670
int FileDialog_v20_004366dc::V4(char *out, int n)
{
    if (n != 0 && out != 0) {
        strncpy(out, m_0d, n);
        out[n - 1] = 0;
        return 1;
    }
    return strlen(m_0d);
}

// FUNCTION v20 0x0040f6c0
char *FileDialog_v20_004366dc::V3()
{
    return m_0d;
}

// FUNCTION v20 0x0040f6d0
void FileDialog_v20_004366dc::V5(const char *file)
{
    strncpy(m_320, file, sizeof(m_320));
    m_320[sizeof(m_320) - 1] = 0;
}

// FUNCTION v20 0x0040f700
int FileDialog_v20_004366dc::V7(char *out, int n)
{
    if (n != 0 && out != 0) {
        strncpy(out, m_320, n);
        out[n - 1] = 0;
        return 1;
    }
    return strlen(m_320);
}

// FUNCTION v20 0x0040f750
char *FileDialog_v20_004366dc::V6()
{
    return m_320;
}

// FUNCTION v20 0x0040f760
void FileDialog_v20_004366dc::V8(HWND parent)
{
    m_04 = parent;
}

// FUNCTION v20 0x0040f770
SaveDialog_v20_00436708::SaveDialog_v20_00436708(HINSTANCE instance, HWND parent)
    : FileDialog_v20_004366dc(instance, parent)
{
}

// FUNCTION v20 0x0040f800
bool SaveDialog_v20_00436708::V10(char *out, int n)
{
    char path[MAX_PATH];
    char text[256];
    if (strlen(m_0d) != 0)
        strcpy(path, m_0d);
    else
        GetCurrentDirectoryA(sizeof(path), path);
    if (!m_0c) {
        GetCurrentDirectoryA(sizeof(m_0d), m_0d);
        m_320[0] = 0;
        m_424.lStructSize = sizeof(m_424);
        m_424.lpstrCustomFilter = m_111;
        m_424.nMaxCustFilter = sizeof(m_111);
        m_424.lpstrFile = m_320;
        m_424.nMaxFile = sizeof(m_320);
        m_424.lpstrFileTitle = 0;
        m_424.nMaxFileTitle = 0;
        m_424.lpstrTitle = 0;
        m_424.Flags = 0;
        m_424.nFileOffset = 0;
        m_424.nFileExtension = 0;
        m_424.lpstrDefExt = 0;
        m_424.lCustData = 0;
        m_424.lpfnHook = 0;
        m_424.lpTemplateName = 0;
        m_0c = true;
    }
    m_424.hwndOwner = m_04;
    m_424.hInstance = m_08;
    m_424.lpstrFilter = m_314;
    m_424.nFilterIndex = m_31c;
    m_424.lpstrInitialDir = m_0d;
    if (GetSaveFileNameA(&m_424)) {
        FUN_004d3de0(m_320, m_0d);
        m_31c = m_424.nFilterIndex;
        if (out)
            strcpy(out, m_320);
        return true;
    }
    DWORD error = CommDlgExtendedError();
    if (error) {
        sprintf(text, "GetOpenFileName error = %#08x", error);
        MessageBoxA(GetActiveWindow(), text, "Error", MB_OK);
    }
    return false;
}

// FUNCTION v20 0x0040f9d0
OpenDialog_v20_00436734::OpenDialog_v20_00436734(HINSTANCE instance, HWND parent)
    : FileDialog_v20_004366dc(instance, parent)
{
}

// FUNCTION v20 0x0040fa50
bool OpenDialog_v20_00436734::V10(char *out, int n)
{
    char path[MAX_PATH];
    char text[256];
    if (strlen(m_0d) != 0)
        strcpy(path, m_0d);
    else
        GetCurrentDirectoryA(sizeof(path), path);
    if (!m_0c) {
        m_320[0] = 0;
        m_424.lStructSize = sizeof(m_424);
        m_424.lpstrCustomFilter = m_111;
        m_424.nMaxCustFilter = sizeof(m_111);
        m_424.lpstrFile = m_320;
        m_424.nMaxFile = sizeof(m_320);
        m_424.lpstrFileTitle = 0;
        m_424.nMaxFileTitle = 0;
        m_424.lpstrTitle = 0;
        m_424.Flags = 0;
        m_424.nFileOffset = 0;
        m_424.nFileExtension = 0;
        m_424.lpstrDefExt = 0;
        m_424.lCustData = 0;
        m_424.lpfnHook = 0;
        m_424.lpTemplateName = 0;
        m_0c = true;
    }
    m_424.lpstrFilter = m_314;
    m_424.hwndOwner = m_04;
    m_424.hInstance = m_08;
    m_424.nFilterIndex = m_31c;
    m_424.lpstrInitialDir = path;
    if (GetOpenFileNameA(&m_424)) {
        FUN_004d3de0(m_320, m_0d);
        m_31c = m_424.nFilterIndex;
        if (out)
            strcpy(out, m_320);
        return true;
    }
    DWORD error = CommDlgExtendedError();
    if (error) {
        sprintf(text, "GetOpenFileName error = %#08x", error);
        MessageBoxA(GetActiveWindow(), text, "Error", MB_OK);
    }
    return false;
}
