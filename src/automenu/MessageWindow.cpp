// CL_FLAGS: /O2 /YX
// A message of the disc menu (AutoMenu.exe of the expansion's disc), in a window of its own.
#include "common/version.h"
#include <windows.h>
#include <iostream>
#include "common/angle.h"

// A dialog window of the engine.
class Dialog_v10_004be340 {
public:
    virtual ~Dialog_v10_004be340();
    virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
    virtual int v25(int item, int msg, int a, char **b);
    void FUN_004be340();
};

// The dialog windows' manager (FUN_004b9b50 returns it).
class Windows_v10_004b9b50 {
public:
    virtual void v0(); virtual void v1();
    virtual void v2();
    virtual void v3(); virtual void v4();
    virtual int v5(Dialog_v10_004be340 *w);
    Dialog_v10_004be340 *FUN_004ba460(void *lib, int id, int a, int b);
};

extern "C" {
Windows_v10_004b9b50 *__cdecl FUN_004b9b50();
extern int gKX_006970e8;
}

extern HWND gSW_v10_0045eef4;
Dialog_v10_004be340 *gF_v11_00469b60;

// FUNCTION v11 0x00401540
void FUN_v11_00401540(char **text)
{
    gF_v11_00469b60 = FUN_004b9b50()->FUN_004ba460(0, '20MA', 1, 1);
    if (gF_v11_00469b60 == 0)
        return;
    gF_v11_00469b60->FUN_004be340();
    FUN_004b9b50()->v2();
    gF_v11_00469b60->v25(0x3f2, 92, 0, text);
    ShowWindow(gSW_v10_0045eef4, gKX_006970e8);
    int button;
    do {
        button = FUN_004b9b50()->v5(gF_v11_00469b60);
    } while (button != 1);
    delete gF_v11_00469b60;
    gF_v11_00469b60 = 0;
}
