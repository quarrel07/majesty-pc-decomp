// Two classes of FreestyleOptions.cpp whose inline members stand behind the first templates in 1.5.2.28: in the precompiled part (by the order).
#ifndef OBJ_00452990_H
#define OBJ_00452990_H
#include "cglib/CYString.h"
#include "rw/tvdlist.h"
// A choice of one of the freestyle quest's lists. The lists are kept in the order of the items' rank.
struct Choice_v26_00455720 {
    CYString name;
    int id;
    bool operator<(const Choice_v26_00455720 &o) const;
};
typedef RWTValDlist<Choice_v26_00455720> Choices_v26_00455720;
struct Lists_v1522 { Choices_v26_00455720 m_00; };
#include "rw/tpdeque.h"
class Class_0052a4b0;
// (first complete here: a deque's class of the precompiled part leaves no copy of its constant _EEM_DS in the object)
struct Queue_v1522_0052a4b0 { RWTPtrDeque<Class_0052a4b0> m_00; };
class Class_Dialog;
class Control_004bc2e0;
class CYString;

#if VERSION > 8
class Class_004abf90 {              // (the name src/game/app/PlayerScore.cpp has for these bytes: one name, so its copy has the place 00487730)
public:
    int Get0c() const { return m_0c; }
    int m_pad[3];
    int m_0c;
};
#endif
class Class_004529f0 {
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
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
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
    virtual void v36();
    virtual void v26_25_0();
    virtual void v26_25_1();
    virtual void v26_25_2();
    virtual int v37(int msg, int key, int lparam);
    int m_04;
    int m_08;
    Class_Dialog *m_0c;
#if VERSION <= 8
    Class_Dialog *Dialog() const { return m_0c; }
#endif
};

class Frame_004bc2e0 {
public:
    virtual void vf_00(); virtual void vf_04(); virtual void vf_08(); virtual void vf_0c(); virtual void vf_10();
    virtual void vf_14(); virtual void vf_18(); virtual void vf_1c(); virtual void vf_20(); virtual void vf_24();
    virtual void vf_28(); virtual void vf_2c(); virtual void vf_30(); virtual void vf_34(); virtual void vf_38();
    virtual void vf_3c(); virtual void vf_40(); virtual void vf_44(); virtual void vf_48(); virtual void vf_4c();
    virtual void vf_50(); virtual void vf_54(); virtual void vf_58(); virtual void vf_5c(); virtual void vf_60();
    virtual int vf_64(int id, int msg, int a, const void *b);
    void SetLine(int id, int at, const CYString &text) { vf_64(id, 0x60, at, &text); }
    int FUN_v26_004c6b80(int id, int at, const CYString &text);      // a line of a list
    int FUN_v26_004c6b40(int id, int at, const CYString *text);
    Control_004bc2e0 *FUN_004bc2e0(int id);
};
#endif
