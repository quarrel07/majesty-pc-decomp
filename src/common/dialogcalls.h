// The calls a dialog's view (DialogView, 1.0.0.4's 0x00616f8c) got in 1.0.0.26: one for each message that its controls take, in
// place of the single call with a message number. Write DIALOG_CALLS where 1.0.0.4's slot +0x2c was; that slot is +0x68 now.
// Overloads stand in the function table in reverse order.
#ifndef DIALOGCALLS_H
#define DIALOGCALLS_H
#include "common/version.h"
#if VERSION >= V1_0_0_26
#include "cglib/CYString.h"

#if VERSION > 8
#if BUILD_OF_9 == 3
// 1.5.2.28-gog has three more (its DialogView 0075657c beside 1.5.1.2's 00682448): one that empties a list, in front of SetItem,
// and two at the end. The offsets behind the first are 4 and then 0xc higher.
#define DIALOG_CALLS \
    virtual int AddText(int id, int at, const char *s);                 /* +0x34, 0x26 */ \
    virtual int AddText(int id, int at, const CYString *s);             /* +0x30, 0x26 and 0x60 */ \
    virtual int AddText(int id, int at, const CYString &s);             /* +0x2c, 0x26 and 0x60 */ \
    virtual int Empty_v1522(int id);                                    /* +0x38 */ \
    virtual int SetItem(int id, int at, const CYString *s);             /* +0x3c, 0x60 */ \
    virtual int SetItem(int id, int at, const CYString &s);             /* +0x38, 0x60 */ \
    virtual int FindText(int id, int from, const char *s);              /* +0x40, 0x23 */ \
    virtual int Select(int id, int at, int b);                          /* +0x44, 0x1b */ \
    virtual int SelectRange(int id, int from, int to, int b);           /* +0x48, 0x1c */ \
    virtual int Selected(int id, int a);                                /* +0x4c, 0x22 */ \
    virtual int SetString(int id, const char *s);                       /* +0x58, 0x0f */ \
    virtual int SetString(int id, const CYString *s);                   /* +0x54, 0x5c */ \
    virtual int SetString(int id, const CYString &s);                   /* +0x50, 0x5c */ \
    virtual int SetNumber(int id, int n, int a);                        /* +0x5c, 0x46 */ \
    virtual int GetString(int id, void *s);                             /* +0x60, 0x5b */ \
    virtual int Fn64(int id, int a, void *b);                           /* +0x64, 0x0e */ \
    virtual int Fn6c_v1522(int id, bool on);                            /* +0x6c, 0x0a */ \
    virtual int Fn70_v1522(int id, bool on);                            /* +0x70, 0x0a, the flag turned round */
#else
// (1.5.2.24 and 1.5.2.28-steam: as 1.5.1.2)
#define DIALOG_CALLS \
    virtual int AddText(int id, int at, const char *s);                 /* +0x34, 0x26 */ \
    virtual int AddText(int id, int at, const CYString *s);             /* +0x30, 0x26 and 0x60 */ \
    virtual int AddText(int id, int at, const CYString &s);             /* +0x2c, 0x26 and 0x60 */ \
    virtual int SetItem(int id, int at, const CYString *s);             /* +0x3c, 0x60 */ \
    virtual int SetItem(int id, int at, const CYString &s);             /* +0x38, 0x60 */ \
    virtual int FindText(int id, int from, const char *s);              /* +0x40, 0x23 */ \
    virtual int Select(int id, int at, int b);                          /* +0x44, 0x1b */ \
    virtual int SelectRange(int id, int from, int to, int b);           /* +0x48, 0x1c */ \
    virtual int Selected(int id, int a);                                /* +0x4c, 0x22 */ \
    virtual int SetString(int id, const char *s);                       /* +0x58, 0x0f */ \
    virtual int SetString(int id, const CYString *s);                   /* +0x54, 0x5c */ \
    virtual int SetString(int id, const CYString &s);                   /* +0x50, 0x5c */ \
    virtual int SetNumber(int id, int n, int a);                        /* +0x5c, 0x46 */ \
    virtual int GetString(int id, void *s);                             /* +0x60, 0x5b */ \
    virtual int Fn64(int id, int a, void *b);                           /* +0x64, 0x0e */
#endif
#else
#define DIALOG_CALLS \
    virtual int AddText(int id, int at, const char *s);                 /* +0x34, 0x26 */ \
    virtual int AddText(int id, int at, const CYString *s);             /* +0x30, 0x26 and 0x60 */ \
    virtual int AddText(int id, int at, const CYString &s);             /* +0x2c, 0x26 and 0x60 */ \
    virtual int SetItem(int id, int at, const CYString *s);             /* +0x3c, 0x60 */ \
    virtual int SetItem(int id, int at, const CYString &s);             /* +0x38, 0x60 */ \
    virtual int FindText(int id, int from, const char *s);              /* +0x40, 0x23 */ \
    virtual int Select(int id, int at, int b);                          /* +0x44, 0x1b */ \
    virtual int SelectRange(int id, int from, int to, int b);           /* +0x48, 0x1c */ \
    virtual int Selected(int id, int a);                                /* +0x4c, 0x22 */ \
    virtual int SetString(int id, const char *s);                       /* +0x58, 0x0f */ \
    virtual int SetString(int id, const CYString *s);                   /* +0x54, 0x5c */ \
    virtual int SetString(int id, const CYString &s);                   /* +0x50, 0x5c */ \
    virtual int SetNumber(int id, int n, int a);                        /* +0x5c, 0x46 */ \
    virtual int GetString(int id, void *s);                             /* +0x60, 0x5b */ \
    virtual int Fn64(int id, int a, void *b);                           /* +0x64, 0x0e */
#endif

#endif
#endif
