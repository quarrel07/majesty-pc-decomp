// The Sound Editor's dialogs: a list of descriptions in a dialog window, and the pages of properties of one description.
// The names are ours.
#ifndef DESCDIALOG_V20_H
#define DESCDIALOG_V20_H

#include "soundedit/resource_v20.h"

#define ALL_FILES 0x7fffffff

// What the pages of properties work on; a dialog makes its own kind of it.
class DescPages_v20_004362d4 {
public:
    virtual bool V0(int page);
    GameDescData *m_04;
    int m_08;
};

class DescDialog_v20_0043627c {
public:
    DescDialog_v20_0043627c();
    ~DescDialog_v20_0043627c();
    virtual void V0(HWND dlg);                                  // fills the list
    virtual void V1(HWND dlg, GameDescData *desc, int row);     // one line of it
    virtual void V2(HWND dlg);                                  // the columns and the kinds
    virtual void V3(HWND dlg);                                  // the files
    virtual void V4(HWND dlg, int id) = 0;                      // edit
    virtual void V5(HWND dlg, int kind) = 0;                    // new
    virtual int V6(HWND dlg, int id);                           // copy
    virtual void V7(HWND dlg, int id);                          // remove
    virtual GameDescData *V8(HWND dlg, int id);                 // take out
    virtual int V9(int a);                                      // shows the dialog
    virtual int V10();                                          // OK
    virtual int V11(int a);
    virtual void V12(HWND list, int column);                    // sorts
    virtual void V13(int row, unsigned state, unsigned old);    // another line is chosen
    virtual bool V14(HWND dlg, int command, int *result);       // other commands
    virtual void V15(HWND dlg, PROPSHEETPAGEA *pages, int from, int to, void *data);
    virtual void V16(bool all);
    virtual void V17();                                         // the dialog is made
    virtual int V18(GameDescData *a, GameDescData *b);          // the order by another column
    virtual int V19(HWND dlg, GameDescData *desc, int a);       // the sheet of properties
    virtual int V20(HWND dlg, GameDescData *desc, PROPSHEETPAGEA *pages, int count, DescPages_v20_004362d4 **data);
    virtual DescPages_v20_004362d4 *V21();
    static BOOL CALLBACK Proc(HWND dlg, UINT msg, WPARAM wParam, LPARAM lParam);
    static int CALLBACK Compare(LPARAM a, LPARAM b, LPARAM dialog);

    GameDescList *m_04;
    int m_08;           // the file whose descriptions are listed
    HWND m_0c;
    bool m_10;
    int m_14;           // the column it is sorted by
    int m_18;           // the dialog has kinds
};

void FUN_v20_00404480(HWND dlg, int item, BOOL on);
int FUN_v20_004044b0(HWND dlg, int item, int *value, int *error);
void FUN_v20_00405390(HWND dlg, int id);
void FUN_v20_00405450(HWND dlg);
char *FUN_v20_00405800(UINT id);

#endif
