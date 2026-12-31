// The classes that GameStart.cpp reads in the precompiled part (1.5.2.28-gog): their small functions stand between the templates, by how much text stands in front of them.
#ifndef PART_00416960_H
#define PART_00416960_H
class Anim_0054b870;
// A thing of the level.
class Unit_00477450 {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6();
    virtual int v7();           // its player
    char m_04[0x24];
    Anim_0054b870 *m_18;
    char m_1c[0x50];
    unsigned int m_6c;          // its kind (24 bits)
};
#if VERSION > 8
#if BUILD_OF_9 == 1
#include "rw/defs.h"        // (in front of the getters: GplString's functions follow them closely)
#include "cglib/CYString.h"
#endif
#endif
class Class_Frame;
class DialogController {
public:
    Class_Frame *Frame() { return m_18; }
    char m_00[0x28];
    Class_Frame *m_18;
};
#include <vector>
#include <sys/stat.h>
// (whose it is here: NOT KNOWN; nothing calls it)
class CreateRewardFlagMessage {
public:
    int GetFrom() { return m_20; }
    char m_00[0x20];
    int m_20;
};
class Class_View_00432a00;
class GSGameView {
public:
    void SetFollow(bool on);
    Class_View_00432a00 *View();
    char m_00[8];
    Class_View_00432a00 *m_08;
    char m_0c[0x24];
    bool m_v1522_30;
};
class Mid_006fa87c;
class Sub_006fa87c;
class Window_00416300;
class Root_006fa87c {
public:
    virtual void v0(); virtual void v1(Window_00416300 *w);
    void Fn_0053a0f0(Window_00416300 *w);
    Sub_006fa87c *Level() { return (Sub_006fa87c *)m_10; }
    Mid_006fa87c *m_04;
    int m_08, m_0c;
    Mid_006fa87c *m_10;
};
// (the same object as Game_004a42a0, by the name that the later files have)
class Class_004a42a0 {
public:
    int Get_fc() const;
#if VERSION > 8
#if BUILD_OF_9 == 1
    char m_00[0x160];
#elif BUILD_OF_9 == 2
    char m_00[0x154];
#else
    char m_00[0x15c];
#endif
#else
    char m_00[0x15c];
#endif
    int m_fc;
};
// (a getter under the name that src/game/app/PlayerScore.cpp has for it; 004 has the other place with these bytes)
class Name_0053b3e0;
class Obj_004abe60 {
public:
    Name_0053b3e0 *GetType() const;
    char m_00[0x90];
    Name_0053b3e0 *m_90;
};
// (the same object as Mgr_00485fd0, by the name that the later files have)
class MessageManager {
public:
    bool IsReplay() const;
    int GetPaused() const;
    char m_00[0xf8];
    int m_c0;
#if VERSION > 8
#if BUILD_OF_9 == 1
    char m_c4[0x164];
#else
    char m_c4[0x144];
#endif
#else
    char m_c4[0x144];
#endif
    bool m_228;
};
class Class_Mgr_005665a0;
class Class_Parent_00432e50 {
public:
    Class_Mgr_005665a0 *Mgr();
    char m_00[0x1c];
    Class_Mgr_005665a0 *m_1c;
};
class Class_Target80 {
public:
    int Rows() const;
    char m_00[0x3c];
    int m_3c;
};
#include "rw/defs.h"
#include "cglib/CYString.h"
#include "common/blkheader_v1522.h"     // FITTED, this and the two structs: where GplString's functions stand among the templates
struct Pair_423930 {
    int X() const { return m_00; }
    int Y() const { return m_04; }
    Pair_423930() {}
    Pair_423930(int a, int b);
    Pair_423930(const Pair_423930 &o) : m_00(o.m_00), m_04(o.m_04) {}
    int m_00;
    int m_04;
};
struct GplNum_005cf0c0 {
    GplNum_005cf0c0() {}
    int m_00;
};
// The script's values: their base and the text (src/gpl/GplType.cpp, GplString.cpp).
class GplValue_005c7fa0;
class Arg_0057c800;
class GplTypeList;
struct Coord_005cf0c0;
class GplInteger;
class GplBoolean;
class GplString;
class GplList;
class GplFloat;
class GplFunction;
class GplCoord;
class GplAgentRef;
class GplType {
public:
    GplType() {}
    virtual ~GplType() {}
    virtual void v1(void *ctx, int op) = 0;
    virtual CYString v2();
    virtual CYString v3();
    virtual void v4() = 0;
    virtual bool v5(GplValue_005c7fa0 *o) = 0;
    virtual GplType *v6(GplValue_005c7fa0 *o) = 0;
    virtual void v7(const CYString &s);
#if VERSION > 7
    virtual int v1512_20(Arg_0057c800 *a);
    virtual int v8(Arg_0057c800 *a);
#else
    virtual void v8(Arg_0057c800 *a);
#endif
    virtual int &v9();
    virtual bool &v10();
    virtual CYString &v11();
    virtual GplTypeList &v12();
    virtual float &v13();
    virtual Coord_005cf0c0 &v14();
    virtual GplInteger &v15();
    virtual GplBoolean &v16();
    virtual GplString &v17();
    virtual GplList &v18();
    virtual GplFloat &v19();
    virtual GplFunction &v20();
    virtual GplCoord &v21();
    virtual GplAgentRef &v22();
    virtual int v23();
    virtual bool v24();
    virtual CYString v25();
    virtual float v26();
    int m_04;
};
class GplString : public GplType {
public:
    GplString(const char *s);
    virtual ~GplString() {}
    virtual void v1(void *ctx, int op);
    virtual CYString v2();
    virtual CYString v3();
    virtual void v4();
    virtual bool v5(GplValue_005c7fa0 *o);
    virtual GplType *v6(GplValue_005c7fa0 *o);
    virtual void v7(const CYString &s);
#if VERSION > 7
    virtual int v1512_20(Arg_0057c800 *a);
    virtual int v8(Arg_0057c800 *a);
#else
    virtual void v8(Arg_0057c800 *a);
#endif
    virtual CYString &v11() { return m_08; }
    virtual CYString v25() { return m_08; }
    virtual GplString &v17() { return *this; }
    const char *Data_005c83e0();
    CYString m_08;
};
#endif
