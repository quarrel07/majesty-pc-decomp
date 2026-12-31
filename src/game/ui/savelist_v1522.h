// The game's holder, the list control and the window of the saved games in Majesty Gold HD 1.5.2, as src/game/ui/SaveGameController.cpp uses them. Their small functions are expanded where they
// are used; the program has one copy of each at the end of the first round, and what uses them comes a round later: so they stand in the precompiled part, as unitlist_v1522.h does for its file.
#ifndef SAVELIST_V1522_H
#define SAVELIST_V1522_H
#include "rw/tvordvec.h"
#include "cglib/CYString.h"

// (0046d7e0; FITTED: written out as the library has it, because the copy stands in front of the holder's getter)
template <> inline std::_Nonscalar_ptr_iterator_tag std::_Ptr_cat(std::vector<CYString>::const_iterator &, CYString *&) { std::_Nonscalar_ptr_iterator_tag t; return t; }
template <> inline const CYString *std::_Checked_base(std::vector<CYString>::const_iterator &it, std::_Different_checked_iterator_base_type_tag);       // (written in SaveGameController.cpp)

// A SYSTEMTIME (the save time).
struct Class_Time {
    unsigned short m_00;
    unsigned short m_02;
    unsigned short m_04;
    unsigned short m_06;
    unsigned short m_08;
    unsigned short m_0a;
    unsigned short m_0c;
    unsigned short m_0e;
};

// (its name in src/game/app/game_io.cpp, where the program's copy of Mod() is: 0044e540)
#define Mark_v1522 Guid_v1522
struct Mark_v1522 {              // 16 bytes: a mark of the mod the quest is of (LIKELY)
    unsigned m_00[4];
};

// A save game description; FUN_0047b870 shows it (not identified yet). The copy of the players' names is asked for here, so the library's functions for it stand behind the file's own.
class Class_SaveRec {
public:
    Class_SaveRec();
    ~Class_SaveRec();
    void FUN_00432070();
    void FUN_v26_00433330();                            // the players' names
    void FUN_v26_00433780();                            // the time
    void FUN_004323a0(int mode);
    void FUN_004324d0();
    int FUN_004324e0();
    CYString FUN_0047bbc0();
    RWTValOrderedVector<CYString> FUN_00450bf0() const { return m_2c; }         // (0046e350)
    char m_00;
    CYString m_04;
    CYString v26_10;                    // the quest's name
    int m_08;
    int m_0c;
    Class_Time m_10;
    int m_20;
    int m_24;
    int m_28;
    RWTValOrderedVector<CYString> m_2c;                 // the players' names
    int m_3c;
    int m_40;
    char m_44;
    char m_pad45[3];
    int m_48;
    char m_pad4c[4];
    unsigned long v26_6c;
    unsigned long v26_70;               // what made it
    char m_v1522_74[0x24];
    Mark_v1522 m_v1522_98;
};

struct Class_006fa87c_Inner {
    char m_pad[0x54];
    int m_4c;
};
struct Class_006fa87c {
    int m_00;
    Class_006fa87c_Inner *m_04;
    Class_006fa87c_Inner *FUN_00424840() { return m_04; }
    Class_006fa87c_Inner *GetGame() const { return m_04; }              // (0046d7f0)
};

// (the chat's box; what the functions are called is NOT KNOWN)
class Class_0043f3e0 {
public:
    void FUN_0043f3b0();
    void FUN_0043f310();
    void Allow() { m_08 = true; }                                       // (00467150)
    void Forbid() { m_08 = false; }                                     // (00467160)
    char m_pad[8];
    bool m_08;
};

// (its name in src/game/ui/GraveyardListController.cpp)
class Class_004bc2e0 {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38();
    virtual int v39(int msg, int a, int b);
    int GetText(int row, CYString *to) { return v39(0x5f, row, (int)to); }      // (0046d800)
    void ScrollTo(int row, int on) { v39(0x21, row, on); }              // (0046d820)
};

// (at +0x58 of the window; its name in src/cglib/CYDialog.cpp)
class Class_004bbe30 {
public:
    void SetDone(char v) { m_01 = v; }                                  // (0046d840)
    char m_00;
    char m_01;
};

// (its name in the objects 073 and 074)
class Window_004bc2e0 {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24();
    virtual int v25(int, int, int, int);
    void SetText(int id, const CYString &text) { v25(id, 0x5c, 0, (int)&text); }        // (0046d850)
};
#endif
