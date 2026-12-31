// The Sound Editor's sound dialog, and the script of sounds it works on. The names are ours.
#ifndef SOUNDDIALOG_V20_H
#define SOUNDDIALOG_V20_H

#include "soundedit/resource_v20.h"

#define TYPE_WAVE 0x45564157

// The script; while its library is made a small dialog shows how far it is.
class SoundScript_v20_00436354 : public DesScript_v20_0043632c {
public:
    SoundScript_v20_00436354();
    virtual void V4(Class_004c0610 *out);
    virtual bool V5(const char *file);
    virtual bool V6(ScriptRecord_v20 *r);
    virtual bool V7(const char *file, int *error);
    virtual bool V8(int *error);
    static BOOL CALLBACK Proc(HWND dlg, UINT msg, WPARAM wParam, LPARAM lParam);
    HWND m_1c;
    HWND m_20;
};

class SoundDialog_v20_0043637c : public DescDialog_v20_0043627c {
public:
    SoundDialog_v20_0043637c()
    {
        m_04 = g_v20_0048767c;
        m_18 = 0;
        m_1c = false;
    }
    virtual void V1(HWND dlg, GameDescData *desc, int row);
    virtual void V2(HWND dlg);
    virtual void V4(HWND dlg, int id);
    virtual void V5(HWND dlg, int kind);
    virtual int V10();
    virtual int V11(int a);
    virtual void V12(HWND list, int column);
    virtual void V13(int row, unsigned state, unsigned old);
    virtual bool V14(HWND dlg, int command, int *result);
    virtual void V17();
    virtual int V20(HWND dlg, GameDescData *desc, PROPSHEETPAGEA *pages, int count, DescPages_v20_004362d4 **data);
    void FUN_v20_00406350(int what);
    bool FUN_v20_00407200(int row, GameDescData **desc, int *event);
    void FUN_v20_00407330(int row);
    bool m_1c;              // the script is changed
};

void FUN_v20_00406320();
void FUN_v20_00407710();

#endif
