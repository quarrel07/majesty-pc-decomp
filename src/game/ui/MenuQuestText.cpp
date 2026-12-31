// CL_FLAGS: /O2 /GX /Ob2 /GR /YX
// Object obj073 of the link (config/1.0.0.4/sources.tsv).
// AT 0x00532c80 ??0RWCString@@QAE@ABV0@@Z
// AT 0x00532c7a ??1RWCString@@QAE@XZ
// AT 0x005e87cd _sprintf
// AT 0x005a4f50 ??0Class_005a4f50@@QAE@XZ
// AT 0x005a4fc0 ??1Class_005a4f50@@QAE@XZ
// AT 0x00655204 ?_Nil@?$_Tree@IU?$pair@$$CBIVClass_005a4f50@@@std@@U_Kfn@?$map@IVClass_005a4f50@@U?$less@I@std@@V?$allocator@VClass_005a4f50@@@3@@2@U?$less@I@2@V?$allocator@VClass_005a4f50@@@2@@std@@1PAU_Node@12@A
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x0047dd80 ??0Obj_0047dd80@@QAE@H@Z

#include <iostream>
#include <istream>
#include "common/angle.h"
#include <stddef.h>
#include <stdio.h>
#include "rw/tvordvec.h"
#include <map>
#include "rw/cstring.h"
#include "cglib/CYString.h"
#include "common/dialogcalls.h"
#include "common/quests.h"
#pragma hdrstop
#include <math.h>
#include <complex>
#include <limits>

// One entry of the game's table (0x11c bytes).
class Class_0049fb90 {
public:
    CYString FUN_0049e160();
#if VERSION >= V1_0_0_26
    char m_pad[0x138];
#else
    char m_pad[0x11c];
#endif
};
extern RWTValOrderedVector<Class_0049fb90> gDYZ_00656348;

// The value of the map at 0x006fe138: a tag and three texts.
class Class_005a4f50 {
public:
    Class_005a4f50();
    ~Class_005a4f50();
    CYString &FUN_005a5680();
    CYString &FUN_005a5690();
    int m_00;
    CYString m_04;
    CYString m_08;
    CYString m_0c;
};
extern std::map<unsigned, Class_005a4f50> gE_006fe138;

int __cdecl FUN_0049e930();
const char *__cdecl FUN_0047c530();
const char *__cdecl FUN_0047b320();
extern int g_00655a10;

// The window of a dialog.
#if VERSION > 7
class Control_v1512 {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41();
    virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53();
    virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59();
    virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65();
    virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71();
    virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77();
    virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83();
    virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89();
    virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95();
    virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99(); virtual void v100(); virtual void v101();
    virtual void v102(); virtual void v103(); virtual void v104(); virtual void v105(); virtual void v106(); virtual void v107();
    virtual void v108(); virtual void v109(); virtual void v110(); virtual void v111(); virtual void v112(); virtual void v113();
    virtual void v114(); virtual void v115();
    virtual void V116(int a);
    virtual void v117();
    virtual void V118(int a);
};
#endif
class Window_004bc2e0 {
public:
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual void V3();
    virtual void V4();
    virtual void V5();
    virtual void V6();
    virtual void V7();
    virtual void V8();
    virtual void V9();
    virtual void V10();
    virtual void V11();
    virtual void V12();
    virtual void V13();
    virtual void V14();
    virtual void V15();
    virtual void V16();
    virtual void V17();
    virtual void V18();
    virtual void V19();
    virtual void V20();
    virtual void V21();
    virtual void V22();
    virtual void V23();
    virtual void V24();
    virtual int V25(int id, int msg, int a, int b);
    int FUN_004bc2e0(int id);
#if VERSION > 7
    Control_v1512 *Find_v1512(int id) { return (Control_v1512 *)FUN_004bc2e0(id); }
#endif
#if VERSION >= V1_0_0_26
    void SetText(int id, const CYString *s) { V25(id, 0x5c, 0, (int)s); }
#if VERSION > 8
    void SetText(int id, const CYString &s) { V25(id, 0x5c, 0, (int)&s); }
#endif
    void Show(int id, int what) { V25(id, 0x40, what, 1); }
#endif
    void SetValue(int id, int v) { V25(id, 0x42, 0, v); }
};

// A dialog window object (0x10 bytes; its functions are in other objects).
class Obj_0047dd80 {
public:
    Obj_0047dd80(int tag);
    virtual ~Obj_0047dd80();
    virtual void V1();
    virtual void V2();
    virtual void V3();
    virtual void V4();
    virtual void V5();
    virtual void V6();
    virtual void V7();
    virtual void V8();
    virtual void V9();
    virtual int V10(int msg, int id, int a, int b);
#if VERSION >= V1_0_0_26
    DIALOG_CALLS
#endif
    virtual int V11(int id, int msg, int a, int b);
    virtual void V12();
    virtual void V13();
    virtual void V14();
    virtual int V15();
    void SetText(int id, const char *s) { V11(id, 0xf, 0, (int)s); }
    void Link(int msg, int id)
    {
#if VERSION > 7
        Window_004bc2e0 *window = m_04;
        if (window->FUN_004bc2e0(id))
#else
        if (m_04->FUN_004bc2e0(id))
#endif
            V10(msg, id, 1, 0);
    }
    Window_004bc2e0 *m_04;
    char m_08[8];
#if VERSION >= V1_0_0_26
#if VERSION > 8
    int v26_10;     // no characters: the stack is not guarded in the functions that keep one
#else
    char v26_10[4];
#endif
#endif
};

// The sound player: slot 9 asks whether it is on, slot 1 takes a command.
class Svc_004c7fd0 {
public:
    virtual void V0();
#if VERSION >= V1_0_0_26
    virtual void V1(int cmd, int how);
#else
    virtual void V1(int cmd);
#endif
    virtual void V2();
    virtual void V3();
    virtual void V4();
    virtual void V5();
    virtual void V6();
    virtual void V7();
    virtual void V8();
    virtual char V9();
};

#include "common/music.h"
Svc_004c7fd0 *__cdecl FUN_004c7fd0(void);
void __cdecl FUN_0045a880(Obj_0047dd80 *o);

// The record of an entry.
inline Class_005a4f50 &Rec(int i)
{
    return gE_006fe138[i];
}


#if VERSION > 7
extern int g_v1512_006d8764;              // the language of the texts
#endif
#if VERSION > 7
extern int g_v1512_006d8764;              // the language of the texts
#endif
// FUNCTION 0x0045a880
void __cdecl FUN_0045a880(Obj_0047dd80 *o)
{
#if VERSION >= V1_0_0_26
#if VERSION < 9
    FUN_004b6a80()->FUNPRW_v26_004ba2d0(CURRENT_QUEST);
#endif
    Text_v26_005c1d20 *text = FUN_004b6a80()->FUNKOY_v26_004ba3a0(CURRENT_QUEST);
    Window_004bc2e0 *w = o->m_04;
#if VERSION > 7
    if (g_v1512_006d8764 == 8) {
#if VERSION > 8
        Control_v1512 *c = (Control_v1512 *)w->FUN_004bc2e0(0x138a);        // (this and the others below: helpers the program has no copy of)
#else
        Control_v1512 *c = w->Find_v1512(0x138a);
#endif
        c->V118(1);
        c->V116(8);
    }
#if VERSION > 8
    w->SetText(0x138a, *text->FUN_v26_005c1d20());
#else
    w->SetText(0x138a, text->FUN_v26_005c1d20());
#endif
#else
    w->SetText(0x138a, text->FUN_v26_005c1d20());
#endif
#if VERSION > 8
    {
        Window_004bc2e0 *window = o->m_04;
        if (window->FUN_004bc2e0(0x138a))
            o->V10(0x238d, 0x138a, 1, 0);
    }
#else
    o->Link(0x238d, 0x138a);
#endif
#if VERSION > 8
    w->SetText(0x138b, *text->FUN_v26_005c1d30());
#else
    w->SetText(0x138b, text->FUN_v26_005c1d30());
#endif
    if (w->FUN_004bc2e0(0x138b))
        o->V10(0xc, 0x138b, 1, 0);
    w->SetText(0x22b5, FUN_004b6a80()->FUN_v26_004b9eb0(CURRENT_QUEST));
#if VERSION > 8
    int first = FUN_004b6a80()->FUN_v26_004bb810(CURRENT_QUEST);
    w->V25(0x2210, 0x40, first, 1);
    int second = FUN_004b6a80()->FUN_v26_004bb660(CURRENT_QUEST);
    w->V25(0x221a, 0x40, second, 1);
#else
    w->Show(0x2210, FUN_004b6a80()->FUN_v26_004bb810(CURRENT_QUEST));
    w->Show(0x221a, FUN_004b6a80()->FUN_v26_004bb660(CURRENT_QUEST));
#endif
    w->SetValue(0x221a, FUN_004b6a80()->FUN_v26_004bb770(CURRENT_QUEST));
    w->SetValue(0x2210, FUN_004b6a80()->FUN_v26_004bb770(CURRENT_QUEST));
#else
    int idx = FUN_0049e930();
    Class_0049fb90 &entry = gDYZ_00656348[idx];
    Class_005a4f50 &rec = Rec(idx);
    CYString name = entry.FUN_0049e160();
    char buf[0x400];
    sprintf(buf, "%s", rec.FUN_005a5680().data());
    o->SetText(0x138a, buf);
    o->Link(0x238d, 0x138a);
    sprintf(buf, "%s", rec.FUN_005a5690().data());
    o->SetText(0x138b, buf);
    o->Link(0xc, 0x138b);
    o->V11(0x22b5, 0xf, 0, (int)FUN_0047c530());
    Window_004bc2e0 *w = o->m_04;
    w->SetValue(0x2210, g_00655a10 + 1000);
    w->SetValue(0x221a, (int)FUN_0047b320());
#endif
}

#if VERSION > 8
class Class_v1522_004f2910 {
public:
    void FUN_v1522_004f2910(unsigned tag);
};
class Screen_0043b2a0 {
public:
    virtual void V0(); virtual void V1(); virtual void V2(); virtual void V3(); virtual void V4(); virtual void V5();
    virtual void V6(); virtual void V7(); virtual void V8(); virtual void V9(); virtual void V10(); virtual void V11();
    virtual void V12(); virtual void V13(); virtual void V14(); virtual void V15(); virtual void V16(); virtual void V17();
};
Screen_0043b2a0 *__cdecl FUN_0043b2a0();
Class_v1522_004f2910 *FUN_v26_004a6e50();
#endif

// FUNCTION 0x0045aa70
int __cdecl FUN_0045aa70(void)
{
    int result;
    Obj_0047dd80 *o = new Obj_0047dd80(0x34345041);
#if VERSION >= V1_0_0_26
    FUN_004c7fd0()->V1(6, 0);
#else
    if (FUN_004c7fd0()->V9())
        FUN_004c7fd0()->V1(6);
#endif
    FUN_0045a880(o);
    switch (o->V15()) {
    case 5000:
        result = 0x30355041;
        break;
    case 0x1389:
        result = 0x30335041;
        break;
    }
    delete o;
#if VERSION > 8
    if (result != 0x30355041) {
        FUN_0043b2a0()->V17();
        FUN_v26_004a6e50()->FUN_v1522_004f2910(0x406c6552);
        FUN_0043b2a0()->V16();
    }
#endif
    return result;
}
