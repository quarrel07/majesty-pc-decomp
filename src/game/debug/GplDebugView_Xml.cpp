// CL_FLAGS: /O2 /GX /Ob2 /GR /YX+
// CL_FLAGS 1.5.1.2: /O2 /GX /Ob2 /GR /YX
// Object obj010 of the link (config/1.0.0.4/sources.tsv).
// AT 0x00403b90 ??0GplDebugView_BaseController@@QAE@H@Z
// AT 0x00403bb0 ??0GplDebugView_BaseController@@QAE@HH@Z
// AT 0x00403c00 ??1GplDebugView_BaseController@@UAE@XZ
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x00532c74 ??0RWCString@@QAE@XZ
// AT 0x00532c7a ??1RWCString@@QAE@XZ
// AT 0x00532c9e ??0RWCString@@QAE@ABVRWCSubString@@@Z
// AT 0x00532ca4 ?match@RWCString@@QAE?AVRWCSubString@@ABV?$RWTRegularExpression@D@@I@Z
// AT 0x00532caa ?replace@RWCString@@QAEAAV1@IIPBDI@Z
// AT 0x00532c98 ??0RWCString@@QAE@PBD@Z
// AT 0x00532c92 ??4RWCString@@QAEAAV0@ABV0@@Z
// AT 0x00532cb0 ??1RWCRegexp@@QAE@XZ
// AT 0x005e878c _atexit
// AT 0x006544cc _?gX_006544cc@?3??V2C@GplDebugView_Xml@@UAEHI@Z@4VRWCString@@A
// AT 0x006544d2 _?$S50@?3??V2C@GplDebugView_Xml@@UAEHI@Z@4EA
// AT v1512 0x004e79e0 ??1RWCString@@QAE@XZ
// AT v1512 0x004e7760 ??0RWCString@@QAE@PBD@Z
// AT v1512 0x004e76a0 ??0RWCString@@QAE@XZ
// AT v1512 0x004e8320 ?replace@RWCString@@QAEAAV1@IIPBDI@Z
// AT v1512 0x004ea670 ?match@RWCString@@QAE?AVRWCSubString@@ABV?$RWTRegularExpression@D@@I@Z
// AT v1512 0x004e7900 ??0RWCString@@QAE@ABVRWCSubString@@@Z
// AT v1512 0x004e7a90 ??4RWCString@@QAEAAV0@ABV0@@Z
// AT v1512 0x004ee1e0 ??1RWCRegexp@@QAE@XZ
#include <iostream>
#include "common/angle.h"
#include "rw/cstring.h"
#include "rw/re.h"
#include "cglib/CYString.h"
#include "common/version.h"
#if VERSION >= V1_0_0_28 && !EXPANSION
#include <iostream.h>     // for the numbers of the guards (FITTED)
#endif

// A node of the program's settings tree (CyXmlElement.cpp declares it fully).
class Class_005340b0 {
public:
    CYString FUN_005341b0(int indent);
};
extern "C" Class_005340b0 *__cdecl FUN_00538370();

// The debug views' base (GplDebugView_BaseController.cpp).
class GplDebugView_BaseController {
public:
    int FUN_00403ce0(int id, int cmd, int a, int b);
    GplDebugView_BaseController(int a);
    GplDebugView_BaseController(int a, int b);
    virtual ~GplDebugView_BaseController() = 0;
    virtual void V1(unsigned msg);
    virtual int V2C(unsigned msg);
#if VERSION > 8
    virtual void v1522_0c();
#endif
};

// The XML debug view.
class GplDebugView_Xml : public GplDebugView_BaseController {
public:
    GplDebugView_Xml(int a);
    GplDebugView_Xml(int a, int b);
    virtual ~GplDebugView_Xml();
    virtual void V1(unsigned msg);
    virtual int V2C(unsigned msg);
};

// FUNCTION 0x00411640
GplDebugView_Xml::GplDebugView_Xml(int a) : GplDebugView_BaseController(a)
{
}

// FUNCTION 0x00411680
GplDebugView_Xml::GplDebugView_Xml(int a, int b) : GplDebugView_BaseController(a, b)
{
}

// FUNCTION 0x004116a0
GplDebugView_Xml::~GplDebugView_Xml()
{
}

#if VERSION > 8
// FUNCTION v1522 0x0041bc80
#else
// FUNCTION 0x004116b0
#endif
void GplDebugView_Xml::V1(unsigned msg)
{
}

#if VERSION > 8
// FUNCTION v1522 0x0041bc90
int GplDebugView_Xml::V2C(unsigned msg)
{
    int result = 1;
    switch (msg) {
    case 0xadbeadde:
        FUN_00403ce0(0xbbd, 0x31, 0xbbc, 1);
        break;
    default:
        result = 0;
        break;
    }
    return result;
}
#else
// FUNCTION 0x004116c0
int GplDebugView_Xml::V2C(unsigned msg)
{
    int result = 1;
    switch (msg) {
    default:
        result = 0;
        break;
    case 0xadbeadde:
        FUN_00403ce0(0xbbd, 0x31, 0xbbc, 1);
        RWCString text = FUN_00538370()->FUN_005341b0(0);
        RWCRExpr re("^[^\n]*\n");
        static RWCString gX_006544cc("\n");
        RWCString line;
        text += gX_006544cc;
        unsigned pos = 0;
        if (text.length() > 0) {
            do {
                line = text.match(re, pos);
                pos += line.length();
                FUN_00403ce0(0xbbc, 0x26, -1, (int)(const char *)line);
            } while (pos < text.length());
        }
        break;
    }
    return result;
}
#endif
