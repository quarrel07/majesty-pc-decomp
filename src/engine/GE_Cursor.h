// The classes of src/engine/GE_Cursor.cpp.
#ifndef OBJ_00570DB0_H
#define OBJ_00570DB0_H
#include "common/version.h"

// Work in progress: GE_Cursor (the base of GS_Cursor) and the callback record.

class GE_Cursor;
#if VERSION > 8
class Class_004cc970 {
public:
    void FUN_004cbc80(char a);
};
Class_004cc970 *FUN_004cd2c0(int tag);
#endif
// The object gH_00696e70 (the video/input device); only the slots used here.
class Class_00696e70 {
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
    virtual void v11();
    virtual void v12(int a);
#if VERSION > 8
    virtual int v13(int a, int b);
#else
    virtual void v13(int a, int b);
#endif
    virtual int v14();
    virtual void v15(int a, int b, int c, int d);
    virtual void v16();
    virtual void v17(int a);
    virtual void v18(int a, int b);
    virtual void v19(int a, char b);
    virtual void v20();
};

extern Class_00696e70 *gH_00696e70;
extern int gG_00698d8c;
extern int gE_00698c74;
char __cdecl FUN_004d9a70(void);
void __cdecl FUN_004da390(void);
char __cdecl FUN_004da7b0(void);
int __cdecl FUN_004da7c0(void);
void __cdecl FUN_004c51e0(void);
void __cdecl FUN_004da850(void);
#if VERSION > 7
// The window's own cursor (the name is made up).
class Class_v1512_005145e0 {
public:
    virtual void V00(); virtual void V04(); virtual void V08(); virtual void V0c(); virtual void V10(); virtual void V14(); virtual void V18(); virtual void V1c();
    virtual void V20(); virtual void V24(); virtual void V28(); virtual void V2c(); virtual void V30(); virtual void V34(); virtual void V38(); virtual void V3c();
    virtual void V40(); virtual void V44(); virtual void V48(); virtual void V4c(); virtual void V50(); virtual void V54(); virtual void V58(); virtual void V5c();
    virtual bool V60();
};
Class_v1512_005145e0 *FUN_v1512_005145e0();
#endif
void __cdecl FUN_004da820(int a);

class GE_Cursor;
class Record_00570d10 {
public:
    Record_00570d10(int a, int b, int c, char d, int (__cdecl *e)(GE_Cursor *), char (__cdecl *f)(GE_Cursor *, int),
                    void (__cdecl *g)(GE_Cursor *), void (__cdecl *h)(GE_Cursor *));
    Record_00570d10();
    int m_00;
    int m_04;
    int m_08;
    char m_0c;
    int (__cdecl *m_10)(GE_Cursor *);
    char (__cdecl *m_14)(GE_Cursor *, int);
    void (__cdecl *m_18)(GE_Cursor *);
    void (__cdecl *m_1c)(GE_Cursor *);
};

#if VERSION > 8
// Rogue Wave's map, as in 1.0.0.4.
typedef RWTValMap<unsigned, Record_00570d10 *, std::less<unsigned> > Map_v1522_00570d10;
#endif
// The cursor base class of GS_Cursor; 28 virtual slots.
class GE_Cursor {
public:
    virtual int V0();
    virtual void V1(int a);
    virtual void V2();
    virtual void V3();
    virtual void V4();
    virtual void V5();
    virtual void V6(int a);
#if VERSION > 8
    virtual int V7(int a, int b);
#else
    virtual void V7(int a, int b);
#endif
    virtual int V8(int a);
    virtual void V9(int a);
    virtual void V10();
    virtual int V11();
    virtual int V12();
    virtual int V13();
    virtual int V14();
    virtual void V15(int a);
    virtual void V16();
    virtual void V17();
#if VERSION > 8
    virtual int V18(int a, int b);
#else
    virtual void V18(int a, int b);
#endif
    virtual int V19();
    virtual void V20(int a, char b);
    virtual char V21(int a);
    virtual bool V22(char a);
    virtual void V23(int a, int b, int c);
    virtual Record_00570d10 *V24(unsigned a);
    virtual void V25(Record_00570d10 *a);
    virtual void V26(unsigned a);
#if VERSION > 8
    virtual void FUN_v1522_005b1440();
    virtual void FUN_v1522_005b1470();
#endif
    virtual ~GE_Cursor();
    GE_Cursor();
    char m_04;
#if VERSION > 8
    Map_v1522_00570d10 m_08;
#elif VERSION >= V1_0_0_26
    std::map<unsigned, Record_00570d10 *> m_08;
#else
    RWTValMap<unsigned, Record_00570d10 *, std::less<unsigned> > m_08;
#endif
    int (__cdecl *m_18)(GE_Cursor *);
    char (__cdecl *m_1c)(GE_Cursor *, int);
    void (__cdecl *m_20)(GE_Cursor *);
    void (__cdecl *m_24)(GE_Cursor *);
    int m_28;
    int m_2c;
    int m_30;
    int m_34;
#if VERSION > 8
    int m_v1522_38;                     // the picture's tag
    class Class_004cc970 *m_v1522_3c;   // the picture
#endif
};

#endif
