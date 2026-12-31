// The list control, the game's texts and the window of the unit lists in Majesty Gold HD 1.5.2.28, as src/game/ui/Base_UnitListController.cpp uses them. Their small functions are expanded
// wherever they are used; the program has one copy of each, behind the templates, and what uses them comes a round later: so they stand in the precompiled part.
#ifndef UNITLIST_V1522_H
#define UNITLIST_V1522_H
class Unit_0045e560;
struct Rect_0045f000;
class Class_004bc2e0_host;
class Class_Base_18;
class CYString;

class Class_Base_14 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8(int a, int b);
    virtual void v9();
    virtual void v10(int a, int b, int c, int d);
    // (DIALOG_CALLS of dialogcalls.h, whose header would bring CYString.h into the precompiled part)
    virtual int AddText(int id, int at, const char *s);                 /* +0x34, 0x26 */
    virtual int AddText(int id, int at, const CYString *s);             /* +0x30, 0x26 and 0x60 */
    virtual int AddText(int id, int at, const CYString &s);             /* +0x2c, 0x26 and 0x60 */
#if VERSION > 8
#if BUILD_OF_9 == 3
    virtual int Empty_v1522(int id);                                    /* +0x38 */
#endif
#else
    virtual int Empty_v1522(int id);                                    /* +0x38 */
#endif
    virtual int SetItem(int id, int at, const CYString *s);             /* +0x3c, 0x60 */
    virtual int SetItem(int id, int at, const CYString &s);             /* +0x38, 0x60 */
    virtual int FindText(int id, int from, const char *s);              /* +0x40, 0x23 */
    virtual int Select(int id, int at, int b);                          /* +0x44, 0x1b */
    virtual int SelectRange(int id, int from, int to, int b);           /* +0x48, 0x1c */
    virtual int Selected(int id, int a);                                /* +0x4c, 0x22 */
    virtual int SetString(int id, const char *s);                       /* +0x58, 0x0f */
    virtual int SetString(int id, const CYString *s);                   /* +0x54, 0x5c */
    virtual int SetString(int id, const CYString &s);                   /* +0x50, 0x5c */
    virtual int SetNumber(int id, int n, int a);                        /* +0x5c, 0x46 */
    virtual int GetString(int id, void *s);                             /* +0x60, 0x5b */
    virtual int Fn64(int id, int a, void *b);                           /* +0x64, 0x0e */
#if VERSION > 8
#if BUILD_OF_9 == 3
    virtual int Fn6c_v1522(int id, bool on);                            /* +0x6c, 0x0a */
    virtual int Fn70_v1522(int id, bool on);                            /* +0x70, 0x0a, the flag turned round */
#endif
#else
    virtual int Fn6c_v1522(int id, bool on);                            /* +0x6c, 0x0a */
    virtual int Fn70_v1522(int id, bool on);                            /* +0x70, 0x0a, the flag turned round */
#endif
    virtual int v11(int a, int b, int c, int d);
    // FUNCTION v1522 0x00498180
    Class_004bc2e0_host *Window() { return m_04; }
    Class_004bc2e0_host *m_04;
};

// A control of the dialog; the message slot is 36.
class Class_004bc2e0 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v26_06_0();
    virtual void v26_06_1();
    virtual int v6();
    virtual void v7();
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
    virtual void v20();
    virtual int v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v26_24();
    virtual int v36(int msg, int a, int b);
    int FUN_004de520(int a, int b);
    // FUNCTION v1522 0x00498190
    int Color(int row, int) { return v36(0x1f, row, 0); }
    // FUNCTION v1522 0x004981b0
    int SetText(int row, CYString *text) { return v36(0x60, row, (int)text); }
    // FUNCTION v1522 0x004981d0
    int GetPlace(int row, Rect_0045f000 *place) { return v36(0x56, row, (int)place); }
    // FUNCTION v1522 0x004981f0
    void SetRowHeight(int v) { m_50 = v; }
    // FUNCTION v1522 0x00498200
    void SetIndent(int v) { m_58 = v; }
    // FUNCTION v1522 0x00498210
    int Top() { return m_64; }
    char m_pad[0x4c];
    int m_50;
    int m_54;
    int m_58;
    int m_5c;
    int m_60;
    int m_64;
    int Text(int row)
    {
        int v = 0;
        v36(0x37, row, (int)&v);
        return v;
    }
    int Value(int row)
    {
        int v = 0;
        if (row != -1)
            v36(0x37, row, (int)&v);
        return v;
    }
};

class Class_00415740 {
public:
    const CYString &FUN_00416790(int id);
    void FUN_00417e40(Unit_0045e560 *u);
    int FUN_00417cb0(Unit_0045e560 *g);
    // FUNCTION v1522 0x00498220
    void SetChosen(Unit_0045e560 *u) { m_38 = u; }
    char m_pad[0x48];
    Unit_0045e560 *m_38;
};

class DialogController {
public:
    virtual ~DialogController();
    virtual void V1();
    virtual bool V2(int a, int b, CYString *c);
    virtual int V3(int a);
    virtual int V4(int);
    virtual int V5(void *);
    virtual int v1512_18(int a, int b);
    virtual void Slot6(int a, int b, int c, int d);
    virtual void V7(int a, int b, int c, int d);
};

class StatsWindowController : public DialogController {
public:
    bool FUN_004773b0(int a, int b, CYString *c);
    StatsWindowController(int a, int b);
    virtual ~StatsWindowController();
    int Open_v1512_0047c5c0(int id, void *g);
    virtual void V1();
    virtual bool V2(int a, int b, CYString *c);
    virtual int V3(int a);
    virtual int V4(int);
    virtual int V5(void *);
    virtual int v1512_18(int a, int b);
    virtual void Slot6(int a, int b, int c, int d);
    virtual void V7(int a, int b, int c, int d);
    virtual void FUN_00472420();
    virtual void Slot8();
    virtual void V9();
    virtual int V10();
    virtual void V11(int a);
    virtual void V12();
    // FUNCTION v1522 0x00498230
    int Mode() { return m_v1512_20; }
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
    int m_v1522_14[4];
    Class_Base_14 *m_14;
    Class_Base_18 *m_18;
    int m_1c;
    int m_v1512_20;
};
#endif
