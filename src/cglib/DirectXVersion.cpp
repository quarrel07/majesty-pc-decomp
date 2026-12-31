// CL_FLAGS: /O2 /GX /Ob2 /YX+
// Object obj238 of the link (config/1.0.0.4/sources.tsv).
// AT 0x00500700 ??0Class_00500700@@QAE@XZ
// AT 0x004ceb30 ??0Class_004ceb30@@QAE@XZ
// AT 0x0050c000 ??0Class_0050c000@@QAE@XZ
// AT 0x0050c050 ??4Class_0050c000@@QAEAAV0@ABV0@@Z
#include "common/version.h"

#include <iostream>
#include <windows.h>
#include <ddraw.h>
#include <dinput.h>
#include "common/angle.h"

// AT 0x00617a10 _IID_IDirectDraw2
// AT 0x00617a50 _IID_IDirectDrawSurface3
// AT 0x00617a60 _IID_IDirectDrawSurface4

struct Rect_004dd4a0 {
    int left, top, right, bottom;
#if VERSION <= 8
    void Offset(int dx, int dy)
    {
        left += dx;
        right += dx;
        top += dy;
        bottom += dy;
    }
#endif
};

#if VERSION > 8
// Written out: the program has no copy of a function.
#define OFFSET(r, x, y) { int dy_ = (y), dx_ = (x); (r).left += dx_; (r).right += dx_; (r).top += dy_; (r).bottom += dy_; }
#endif

// Sub-objects of the picture holder (other object files); only what is used here is declared.
class Class_00500700 {
public:
    Class_00500700();
    virtual void V0(const Class_00500700 *src);
    int m_04;
    int m_08;
};

class Class_004ceb30 {
public:
    Class_004ceb30();
    char m_pad[0x2c];
};

// The play state of the picture (mode, flags).
class Class_004c0630;
#if VERSION > 8
// A copy out of a header there; of which class is not known (FITTED).
struct Part_v1522_006867d0 {
    int Get() const;
    char m_00_[0xc];
    int m_0c;
};
#if VERSION <= 8 || PROGRAM_OF_9 != 2
// FUNCTION v1522 0x006867d0
int Part_v1522_006867d0::Get() const
{
    return m_0c & 1;
}
#endif
#endif

class Class_0050c000 {
public:
    Class_0050c000();
    Class_0050c000 &operator=(const Class_0050c000 &o);
    int Kind() const { return m_00; }
    void SetKind(int kind)
    {
        m_00 = kind;
        if (kind == 0)
            m_0c |= 1;
    }
#if VERSION > 8 && PROGRAM_OF_9 == 2
    __declspec(dllimport) __forceinline          // (FITTED: no copy; the one of the program, 0051a310, is a function of src/cglib/CYDialogManager.cpp)
#endif
    void SetOnce(bool on)
    {
        if (on)
            m_0c |= 2;
        else
            m_0c &= ~2;
    }
#if VERSION > 8 && PROGRAM_OF_9 == 2
    __declspec(dllimport) __forceinline void SetCount(int n) { m_08 = n; }      // (no copy: a finished file has it by another name)
#else
    void SetCount(int n) { m_08 = n; }
#endif
    void FUN_0050c080(Class_004c0630 *w);
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
};

// The saved game's writer (Archives); only the calls made here.
class Class_004c0630 {
public:
    int FUN_004c0ba0(int v);
    int FUN_004c0c20();
    int FUN_004c0c70();
    int FUN_004c0d10();
};

// The table of record kinds (another object file): writes a record's tag to the writer.
class Class_Tags_005016b0 {
public:
    void FUN_005016b0(Class_004c0630 *w, int tag);
};
extern Class_Tags_005016b0 gH_00697c04;

#if VERSION > 7
#define MORE , 0        // one argument more when a resource is opened
#else
#define MORE
#endif

// The resource manager (obj_004ca8e0): slot 12 opens a resource, slot 14 closes it.
class Class_004ca8e0 {
public:
    static Class_004ca8e0 *Instance_004ca8e0();
    virtual void V0() = 0;
    virtual void V1() = 0;
    virtual void V2() = 0;
    virtual void V3() = 0;
    virtual void V4() = 0;
    virtual void V5() = 0;
    virtual void V6() = 0;
    virtual void V7() = 0;
#if VERSION >= V1_0_0_26
    virtual void v26_08();
#endif
    virtual void V8() = 0;
    virtual void V9() = 0;
    virtual void V10() = 0;
    virtual void V11() = 0;
#if VERSION > 7
    virtual void v1512_34();
    virtual int Open(int a, int type, int id, int b, int flags, int c, int d) = 0;
#else
    virtual int Open(int a, int type, int id, int b, int flags, int c) = 0;
#endif
    virtual void V13() = 0;
    virtual void Close(int handle, int flag) = 0;
};

// The picture object a loaded picture resource owns (another object file); only the slots used here.
class Class_Pic_004ddd90 {
public:
    virtual void V0() = 0;
    virtual void V1() = 0;
    virtual void V2() = 0;
    virtual void V3() = 0;
    virtual void V4() = 0;
    virtual void V5() = 0;
    virtual void V6(int a) = 0;
    virtual void V7() = 0;
    virtual void V8() = 0;
    virtual void V9() = 0;
    virtual void V10() = 0;
    virtual void V11() = 0;
#if !AUTOMENU_10
    virtual void V12() = 0;
#endif
    virtual void Start() = 0;
    virtual void V14() = 0;
    virtual void V15() = 0;
    virtual void V16() = 0;
    virtual void V17() = 0;
    virtual void V18() = 0;
    virtual void V19() = 0;
    virtual void V20() = 0;
    virtual void V21() = 0;
    virtual void V22() = 0;
    virtual void V23() = 0;
    virtual void V24(int x, int y, int a, int b) = 0;
    virtual void V25(int on) = 0;
};

#if VERSION > 7
typedef Rect_004dd4a0 Rect4;
class Class_004da910;
class Class_004ebc00;
class Class_004ea4c0;
struct Class_Image_004dab00;
#include "common/offport_v1512.h"
#define Class_Surface_00696e90 Class_004da910
#define Class_Pic_004dd4a0 Class_004da910
#define Draw V24
extern Class_004da910 *gF_00696e90;
extern Rect_004dd4a0 gE_00656e08;
#else
// The screen surface everything is drawn on (obj_004d8d80.cpp): its clipping rectangle, set by slot 19.
class Class_Surface_00696e90 {
public:
    virtual void V0() = 0;
    virtual void V1() = 0;
    virtual void V2() = 0;
    virtual void V3() = 0;
    virtual void V4() = 0;
    virtual void V5() = 0;
    virtual void V6() = 0;
    virtual void V7() = 0;
    virtual void V8() = 0;
    virtual void V9() = 0;
    virtual void V10() = 0;
    virtual void V11() = 0;
    virtual void V12() = 0;
    virtual void V13() = 0;
    virtual void V14() = 0;
    virtual void V15() = 0;
    virtual void V16() = 0;
    virtual void V17() = 0;
    virtual void V18() = 0;
    virtual void SetClip(Rect_004dd4a0 *clip) = 0;
    char m_04[0x3c];
    Rect_004dd4a0 m_40;
};
extern Class_Surface_00696e90 *gF_00696e90;
extern Rect_004dd4a0 gE_00656e08;

// The drawable part of a picture resource; only the slot used here.
class Class_Pic_004dd4a0 {
public:
    virtual void V0() = 0;
    virtual void V1() = 0;
    virtual void V2() = 0;
    virtual void V3() = 0;
    virtual void V4() = 0;
    virtual void V5() = 0;
    virtual void V6() = 0;
    virtual void V7() = 0;
    virtual void V8() = 0;
    virtual void V9() = 0;
    virtual void V10() = 0;
    virtual void V11() = 0;
    virtual void V12() = 0;
    virtual void V13() = 0;
    virtual void V14() = 0;
    virtual void V15() = 0;
    virtual void V16() = 0;
    virtual void V17() = 0;
    virtual void V18() = 0;
    virtual void V19() = 0;
    virtual void V20() = 0;
    virtual void V21() = 0;
    virtual void V22() = 0;
    virtual void V23() = 0;
    virtual void Draw(Class_Surface_00696e90 *to, Rect_004dd4a0 *src, Rect_004dd4a0 *dst, int a, Rect_004dd4a0 *clip, int b) = 0;
};
#endif

void FUN_004bc7f0(Rect_004dd4a0 *outer, Rect_004dd4a0 *inner, int mode);
void FUN_004d6320();
int FUN_004d6510(Rect_004dd4a0 *clip);
void FUN_004d6370();

// One drawable frame of an image: its box and offset.
struct Class_Frame_004ccf50 {
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
    int m_14;
    int m_18;
    int m_1c;
    void *m_20;
    void FUN_004f1160(int x, int y, void *bits, int flag);
};

// An entry of an image's frame table: what it is, and a value.
struct Class_Entry_004e8c60 {
    int m_00;
    unsigned char m_04;
    int m_08;
};

// An image of the resource (another object file).
class Class_Image_004cc9c0 {
public:
    Class_Entry_004e8c60 *FUN_004e8c60(int index);
#if VERSION >= V1_0_0_26
    char m_00[0x10];
#else
    char m_00[0x14];
#endif
    Class_Entry_004e8c60 *m_14;
};

// The resource a picture was loaded from (another object file).
class Class_Handle_004cc9c0 {
public:
    Class_Image_004cc9c0 *FUN_004cc9c0(int image);
    int FUN_004ccb30(int image);
    int FUN_004ccb60(int image, int frame);
    Class_Frame_004ccf50 *FUN_004ccf50(int image, int frame, int a, int b, int c, int d, unsigned *flags);
    bool FUN_004ccff0(int image, int frame, int a, Rect_004dd4a0 *rect);
    void FUN_004cd340(int image, int frame, int a, int x, int y, Class_004ceb30 *style, int b);
    int FUN_004ed280();
    int FUN_004ed290();
    Class_Pic_004dd4a0 *m_00;
    int m_04;
#if VERSION <= 8
    bool IsPic() const { return (m_08 & 1) != 0; }
#endif
#if VERSION <= 8
    Class_Pic_004ddd90 *Pic() { if (m_08 & 1) return m_10; return 0; }
#endif
    unsigned char m_08;
    char m_09[7];
    Class_Pic_004ddd90 *m_10;
};

// The manager of the screen-wide tables (obj_004b9b50): slot 19 maps a frame number.
class Class_004b9b50 {
public:
    virtual void V0() = 0;
    virtual void V1() = 0;
    virtual void V2() = 0;
#if VERSION > 8
#if BUILD_OF_9 == 1
#else
    virtual void v1522_0c();
#endif
#endif
    virtual void V3() = 0;
    virtual void V4() = 0;
    virtual void V5() = 0;
    virtual void V6() = 0;
    virtual void V7() = 0;
    virtual void V8() = 0;
    virtual void V9() = 0;
    virtual void V10() = 0;
    virtual void V11() = 0;
    virtual void V12() = 0;
    virtual void V13() = 0;
    virtual void V14() = 0;
    virtual void V15() = 0;
    virtual void V16(Class_00500700 *style, Rect_004dd4a0 *clip) = 0;
    virtual void V17() = 0;
    virtual void V18() = 0;
    virtual int V19(int frame) = 0;
};
Class_004b9b50 *FUN_004b9b50();

#if VERSION > 8
// Small functions of 2018; their names are ours: copies out of headers there; of which classes is not known (FITTED).
struct Part_v1522_00686800 {
    void Reset();
    char m_00_[0x8];
    int m_08;
};
// FUNCTION v1522 0x00686800
void Part_v1522_00686800::Reset()
{
    m_08 = 0;
}
struct Part_v1522_00686810 {
    int Get() const;
    char m_00_[0x18];
    int m_18;
};
#if VERSION <= 8 || PROGRAM_OF_9 != 2
// FUNCTION v1522 0x00686810
int Part_v1522_00686810::Get() const
{
    return m_18;
}
#endif
struct Part_v1522_00686820 {
    int Get() const;
    char m_00_[0x2c];
    int m_2c;
};
// FUNCTION v1522 0x00686820
int Part_v1522_00686820::Get() const
{
    return m_2c;
}
#endif
#if VERSION > 8
// A copy out of a header there; of which class is not known (FITTED).
struct Part_v1522_00686830 {
    void Nothing();
};
// FUNCTION v1522 0x00686830
void Part_v1522_00686830::Nothing()
{
}
#endif
#if VERSION > 8 && PROGRAM_OF_9 == 2

// A copy out of a header there; of which class is not known (FITTED).
struct Part_v902_005733a0 {
    int Get() const;
    char m_00[0x2c];
    int m_2c;
};
// FUNCTION v902 0x005733a0
int Part_v902_005733a0::Get() const
{
    return m_2c;
}
#endif

#if VERSION > 8
// A copy out of a header there; of which class is not known (FITTED).
struct Part_v1522_00686840 {
    void Nothing();
};
// FUNCTION v1522 0x00686840
void Part_v1522_00686840::Nothing()
{
}
#endif

#if VERSION > 8
struct Part_v1522_00686c50 {
    int Get() const;
    char m_00[0x4];
    int m_04;
};
#endif
// Brings a frame number into the range of the image: it counts the frames of the image and wraps the number
// down by 6 or 3 when it is past the end (the number of frames is the image's first value).
#if VERSION > 8
// FUNCTION v1522 0x00686850
static int WrapFrame(int r, int n)
{
    if (n <= r) {
        if (r >= 6)
            r -= 6;
        if ((n <= r && (r -= 3, n <= r)) || r < 0)
            r = 0;
    }
    return r;
}
#define ClampFrame(handle, image, f) WrapFrame(f, (handle)->FUN_004ccb30(image))      // (the program has no copy of a function)
#else
inline int ClampFrame(Class_Handle_004cc9c0 *handle, int image, int f)
{
    int n = handle->FUN_004ccb30(image);
    int r = f;
    if (n <= r) {
        if (r >= 6)
            r -= 6;
        if ((n <= r && (r -= 3, n <= r)) || r < 0)
            r = 0;
    }
    return r;
}
#endif

// A picture or animation that is loaded on demand: m_00 says what it is made of (1 = image, 2 = picture).
class Class_004dceb0 {
public:
    Class_004dceb0();
    Class_004dceb0(int mode);
    Class_004dceb0(int mode, int unused);
    void Reset();
    void Release();
    void Copy(const Class_004dceb0 &o);
    void FUN_004dd190(unsigned f);
    void SetMode(int mode);
    void SetId(int id);
    void SetImage(int image);
    void SetFrameBase(int base);
    void Show(int frame);
    void SetFlags(unsigned f);
    void ClearFlags(unsigned f);
    void SetHotSpot(int x, int y);
    void SetShift(int v);
    int Normalize(int f);
    Class_Image_004cc9c0 *Image() { return m_2c != 0 ? m_2c->FUN_004cc9c0(m_14) : 0; }
    bool Release2();
    bool GetFrameRect(int frame, int image, int *rect);
    void FUN_004dd4a0(Rect_004dd4a0 *clip, int image, int mode, int x, int y, int frame);
    void FUN_004dd8d0(Rect_004dd4a0 *clip, int frame);
    void Save(Class_004c0630 *w);
    void FUN_004ddb80(int v, bool b, int c);
    bool GetFrameSize(int frame, int image, int *w, int *h);
    bool FUN_004dd420(int frame, int *rect);
    bool FUN_004dd440(int frame, int *w, int *h);
    bool Load();
    bool Advance(int frame);
    int m_00;
    Class_00500700 m_04;
    int m_10;
    int m_14;
    int m_18;
    int m_1c;
    int m_20;
    int m_24;
    int m_28;
    Class_Handle_004cc9c0 *m_2c;
    Class_004ceb30 m_30;
    Class_0050c000 m_5c;
};

// Which DirectX is installed; the original was made from an example of the DirectX SDK (CREDITS.md), this text is ours.
// The interface of DirectX 6 is declared here: the ddraw.h that comes with the compiler is older.
#if VERSION < 9
typedef IUnknown *LPDIRECTDRAWSURFACE4;
extern "C" const GUID IID_IDirectDrawSurface4;
#endif
typedef HRESULT(WINAPI *MakeDraw)(GUID *, LPDIRECTDRAW *, IUnknown *);
typedef HRESULT(WINAPI *MakeInput)(HINSTANCE, DWORD, LPDIRECTINPUT *, IUnknown *);

#if VERSION <= 8     // (2018: an object of its own, src/cglib/DirectXCheck.cpp)
#if !AUTOMENU       // (not in AutoMenu: its imports come in another order there)
// FUNCTION 0x004dcb10
void FUN_004dcb10(DWORD *version, DWORD *windows)
#include "cglib/directxbody.h"
#endif
#endif

// FUNCTION 0x004dceb0
void Class_004dceb0::Reset()
{
    m_10 = 0;
    m_14 = 0;
    m_18 = 0;
    m_20 = 0;
    m_1c = 0;
    m_24 = 0;
    m_28 = 0;
    m_2c = 0;
}

// FUNCTION 0x004dced0
Class_004dceb0::Class_004dceb0()
{
#if VERSION > 8
    if (0) Release();         // (FITTED: no code; the order of the functions)
#endif
    Reset();
    m_00 = 0;
}

// FUNCTION 0x004dcf10
Class_004dceb0::Class_004dceb0(int mode)
{
#if VERSION > 8
    if (0) Release();         // (FITTED: no code; the order of the functions)
#endif
    Reset();
    m_00 = mode;
}

// FUNCTION 0x004dcf60
Class_004dceb0::Class_004dceb0(int mode, int unused)
{
#if VERSION > 8
    if (0) Release();         // (FITTED: no code; the order of the functions)
#endif
    Reset();
    m_00 = mode;
    m_10 = mode;
}

// FUNCTION 0x004dcfb0
void Class_004dceb0::Release()
{
#if VERSION > 8
    if (0) ((Part_v1522_00686c50 *)0)->Get();         // (FITTED: no code; the order of the functions)
#endif
    if (m_2c != 0) {
        switch (m_00) {
        case 1:
        case 2:
            Class_004ca8e0::Instance_004ca8e0()->Close((int)m_2c, 1);
            m_2c = 0;
            break;
        }
    }
}

// FUNCTION 0x004dcfe0
void Class_004dceb0::SetMode(int mode)
{
    Release();
    m_00 = mode;
}

// FUNCTION 0x004dd030
void Class_004dceb0::SetId(int id)
{
    Release();
    m_10 = id;
}

// FUNCTION 0x004dd080
void Class_004dceb0::SetImage(int image)
{
    m_14 = image;
    Show(0);
}

// FUNCTION 0x004dd0a0
void Class_004dceb0::SetFrameBase(int base)
{
    m_18 = base;
}

// FUNCTION 0x004dd0b0
void Class_004dceb0::Copy(const Class_004dceb0 &o)
{
    SetMode(o.m_00);
    m_04.V0(&o.m_04);
    SetId(o.m_10);
    SetImage(o.m_14);
    SetFrameBase(o.m_18);
    m_1c = o.m_1c;
    SetShift(o.m_20);
    SetHotSpot(o.m_24, o.m_28);
    m_5c = o.m_5c;
}

// FUNCTION 0x004dd190
void Class_004dceb0::FUN_004dd190(unsigned f)
{
    unsigned kind = f & 0x1f;
    if (kind != 0) {
        switch (kind) {
        case 2:
            SetMode(1);
            break;
        case 4:
            SetMode(2);
            break;
        }
    }
    SetFlags(f);
}

// FUNCTION 0x004dd250
void Class_004dceb0::SetFlags(unsigned f)
{
    if (f & 0x10000)
        m_04.m_04 |= 0x10000;
    if (f & 0x20000)
        m_04.m_04 |= 0x20000;
    if (f & 0x40000)
        m_04.m_04 |= 0x40000;
    if (f & 0x80000)
        m_04.m_04 |= 0x80000;
}

// FUNCTION 0x004dd290
void Class_004dceb0::ClearFlags(unsigned f)
{
    if (f & 0x10000)
        m_04.m_04 &= ~0x10000;
    if (f & 0x20000)
        m_04.m_04 &= ~0x20000;
    if (f & 0x40000)
        m_04.m_04 &= ~0x40000;
    if (f & 0x80000)
        m_04.m_04 &= ~0x80000;
}

// FUNCTION 0x004dd2d0
int Class_004dceb0::Normalize(int f)
{
    if (m_2c != 0) {
        switch (m_00) {
        default:
            return FUN_004b9b50()->V19(f);
        case 1: {
            int n = m_2c->FUN_004ccb30(m_14);
            int r = f;
            if (n <= r) {
                if (r >= 6)
                    r -= 6;
                if ((n <= r && (r -= 3, n <= r)) || r < 0)
                    r = 0;
            }
            return r;
        }
        }
    }
    return FUN_004b9b50()->V19(f);
}

// FUNCTION 0x004dd330
bool Class_004dceb0::GetFrameRect(int frame, int image, int *rect)
{
    bool found = false;
    Class_Handle_004cc9c0 *handle = m_2c;
    if (handle != 0) {
        switch (m_00) {
        case 1: {
            int f = ClampFrame(handle, image, frame);
            Class_Frame_004ccf50 *fr = handle->FUN_004ccf50(image, f, 0, 0, 0, 0, 0);
            if (fr != 0) {
#if VERSION >= V1_0_0_26
                if (rect != 0) {
                    rect[1] = -fr->m_1c;
                    rect[3] = rect[1] + fr->m_0c;
                    rect[0] = -fr->m_18;
                    rect[2] = rect[0] + fr->m_10;
                }
#else
                int dy = -fr->m_1c;
                rect[1] = dy;
                rect[3] = fr->m_0c + dy;
                int dx = -fr->m_18;
                rect[0] = dx;
                rect[2] = fr->m_10 + dx;
#endif
                found = true;
            }
        }
        }
    }
    return found;
}

// FUNCTION 0x004dd3c0
bool Class_004dceb0::GetFrameSize(int frame, int image, int *w, int *h)
{
    int rect[4];
    if (GetFrameRect(frame, image, rect)) {
        *w = rect[2] - rect[0];
        *h = rect[3] - rect[1];
        return true;
    }
    *w = 0;
    *h = 0;
    return false;
}

// FUNCTION 0x004dd420
bool Class_004dceb0::FUN_004dd420(int frame, int *rect)
{
    return GetFrameRect(frame, m_14, rect);
}

// FUNCTION 0x004dd440
bool Class_004dceb0::FUN_004dd440(int frame, int *w, int *h)
{
    int rect[4];
    if (GetFrameRect(frame, m_14, rect)) {
        *w = rect[2] - rect[0];
        *h = rect[3] - rect[1];
        return true;
    }
    *w = 0;
    *h = 0;
    return false;
}

#if VERSION > 8
// FUNCTION 0x004dd4a0
void Class_004dceb0::FUN_004dd4a0(Rect_004dd4a0 *clip, int image, int mode, int x, int y, int frame)
{
#if VERSION > 8
    if (0) ((Part_v1522_00686c50 *)0)->Get();         // (FITTED: no code; the order of the functions)
#endif
    Rect_004dd4a0 rc;
    Rect_004dd4a0 dst;
    Rect_004dd4a0 area = *clip;
    OFFSET(area, -area.left, -area.top)
    if (m_2c == 0)
        return;
    switch (m_00) {
    case 1:
        FUN_004d6320();
        if (FUN_004d6510(clip) != 0) {
            Rect_004dd4a0 save;
            gF_00696e90->SwapClipRect(&gE_00656e08, &save);
            Class_Handle_004cc9c0 *handle = m_2c;
            unsigned flags = 0x40000000;
            int f = ClampFrame(handle, image, frame);
            if (handle->FUN_004ccb60(m_14, f) <= m_1c)
                m_1c = 0;
            if (m_04.m_04 & 0x40000) {
                Class_Frame_004ccf50 *fr = handle->FUN_004ccf50(image, f, m_1c, 0, 0, 0, &flags);
                if (fr != 0 && ((unsigned char)~(unsigned char)(flags >> 0x1e) & 1) != 0) {
                    rc.left = 0;
                    rc.top = 0;
                    rc.bottom = fr->m_0c;
                    rc.right = fr->m_10;
                    if (mode == 2) {
                        int top = fr->m_1c;
                        FUN_004bc7f0(clip, &rc, mode);
                        for (int y = rc.top; y < clip->bottom; y += fr->m_0c)
                            fr->FUN_004f1160(rc.left, y + top, fr->m_20, 0);
                    } else if (mode == 8) {
                        int left = fr->m_18;
                        FUN_004bc7f0(clip, &rc, mode);
                        for (int x = rc.left; x < clip->right; x += fr->m_10)
                            fr->FUN_004f1160(x + left, rc.top, fr->m_20, 0);
                    } else {
                        int left = fr->m_18;
                        int top = fr->m_1c;
                        FUN_004bc7f0(clip, &rc, 1);
                        for (int y = rc.top; y < clip->bottom; y += fr->m_0c) {
                            for (int x = rc.left; x < clip->right; x += fr->m_10)
                                fr->FUN_004f1160(x + left, y + top, fr->m_20, 0);
                        }
                    }
                }
            } else if (handle->FUN_004ccff0(image, f, m_1c, &rc)) {
                int dx = rc.left;
                int dy = rc.top;
                OFFSET(rc, -rc.left, -rc.top)
                OFFSET(rc, x, y)
                FUN_004bc7f0(&area, &rc, mode);
                OFFSET(rc, clip->left, clip->top)
                handle->FUN_004cd340(image, f, m_1c, rc.left - dx, rc.top - dy, &m_30, 0);
            }
            FUN_004b9b50()->V16(&m_04, clip);
            gF_00696e90->SetClipRect((int *)&save);
        }
        FUN_004d6370();
        break;
    case 2: {
        Class_Handle_004cc9c0 *handle = m_2c;
        rc.left = 0;
        rc.top = 0;
        rc.bottom = handle->FUN_004ed280();
        rc.right = handle->FUN_004ed290();
        dst = rc;
        OFFSET(dst, x, y)
        FUN_004bc7f0(&area, &dst, mode);
        OFFSET(dst, clip->left, clip->top)
        handle->m_00->Draw(gF_00696e90, &rc, &dst, 0, &gE_00656e08, 0);
        break;
    }
    }
}
#elif VERSION > 7
// FUNCTION 0x004dd4a0
void Class_004dceb0::FUN_004dd4a0(Rect_004dd4a0 *clip, int image, int mode, int x, int y, int frame)
{
    Rect_004dd4a0 rc;
    Rect_004dd4a0 dst;
    Rect_004dd4a0 area = *clip;
    area.Offset(-area.left, -area.top);
    if (m_2c == 0)
        return;
    switch (m_00) {
    case 1:
        FUN_004d6320();
        if (FUN_004d6510(clip) != 0) {
            Rect_004dd4a0 save;
            gF_00696e90->SwapClipRect(&gE_00656e08, &save);
            Class_Handle_004cc9c0 *handle = m_2c;
            unsigned flags = 0x40000000;
            int f = ClampFrame(handle, image, frame);
            if (handle->FUN_004ccb60(m_14, f) <= m_1c)
                m_1c = 0;
            if (m_04.m_04 & 0x40000) {
                Class_Frame_004ccf50 *fr = handle->FUN_004ccf50(image, f, m_1c, 0, 0, 0, &flags);
                if (fr != 0 && ((unsigned char)~(unsigned char)(flags >> 0x1e) & 1) != 0) {
                    rc.left = 0;
                    rc.top = 0;
                    rc.bottom = fr->m_0c;
                    rc.right = fr->m_10;
                    if (mode == 2) {
                        int top = fr->m_1c;
                        FUN_004bc7f0(clip, &rc, mode);
                        for (int y = rc.top; y < clip->bottom; y += fr->m_0c)
                            fr->FUN_004f1160(rc.left, y + top, fr->m_20, 0);
                    } else if (mode == 8) {
                        int left = fr->m_18;
                        FUN_004bc7f0(clip, &rc, mode);
                        for (int x = rc.left; x < clip->right; x += fr->m_10)
                            fr->FUN_004f1160(x + left, rc.top, fr->m_20, 0);
                    } else {
                        int left = fr->m_18;
                        int top = fr->m_1c;
                        FUN_004bc7f0(clip, &rc, 1);
                        for (int y = rc.top; y < clip->bottom; y += fr->m_0c) {
                            for (int x = rc.left; x < clip->right; x += fr->m_10)
                                fr->FUN_004f1160(x + left, y + top, fr->m_20, 0);
                        }
                    }
                }
            } else if (handle->FUN_004ccff0(image, f, m_1c, &rc)) {
                int dx = rc.left;
                int dy = rc.top;
                rc.Offset(-rc.left, -rc.top);
                rc.Offset(x, y);
                FUN_004bc7f0(&area, &rc, mode);
                rc.Offset(clip->left, clip->top);
                handle->FUN_004cd340(image, f, m_1c, rc.left - dx, rc.top - dy, &m_30, 0);
            }
            FUN_004b9b50()->V16(&m_04, clip);
            gF_00696e90->SetClipRect((int *)&save);
        }
        FUN_004d6370();
        break;
    case 2: {
        Class_Handle_004cc9c0 *handle = m_2c;
        rc.left = 0;
        rc.top = 0;
        rc.bottom = handle->FUN_004ed280();
        rc.right = handle->FUN_004ed290();
        dst = rc;
        dst.Offset(x, y);
        FUN_004bc7f0(&area, &dst, mode);
        dst.Offset(clip->left, clip->top);
        handle->m_00->Draw(gF_00696e90, &rc, &dst, 0, &gE_00656e08, 0);
        break;
    }
    }
}
#else
// FUNCTION 0x004dd4a0
void Class_004dceb0::FUN_004dd4a0(Rect_004dd4a0 *clip, int image, int mode, int x, int y, int frame)
{
    Rect_004dd4a0 rc;
    Rect_004dd4a0 dst;
    Rect_004dd4a0 area = *clip;
    area.Offset(-area.left, -area.top);
    if (m_2c == 0)
        return;
    switch (m_00) {
    case 1:
        FUN_004d6320();
        if (FUN_004d6510(clip) != 0) {
            Rect_004dd4a0 save = gF_00696e90->m_40;
            gF_00696e90->SetClip(&gE_00656e08);
            Class_Handle_004cc9c0 *handle = m_2c;
            unsigned flags = 0x40000000;
            int f = ClampFrame(handle, image, frame);
            if (handle->FUN_004ccb60(m_14, f) <= m_1c)
                m_1c = 0;
            if (m_04.m_04 & 0x40000) {
                Class_Frame_004ccf50 *fr = handle->FUN_004ccf50(image, f, m_1c, 0, 0, 0, &flags);
                if (fr != 0 && ((unsigned char)~(unsigned char)(flags >> 0x1e) & 1) != 0) {
                    rc.left = 0;
                    rc.top = 0;
                    rc.bottom = fr->m_0c;
                    rc.right = fr->m_10;
                    if (mode == 2) {
                        FUN_004bc7f0(clip, &rc, mode);
                        for (int y = rc.top; y < clip->bottom; y += fr->m_0c)
                            fr->FUN_004f1160(rc.left, y, fr->m_20, 0);
                    } else if (mode == 8) {
                        FUN_004bc7f0(clip, &rc, mode);
                        for (int x = rc.left; x < clip->right; x += fr->m_10)
                            fr->FUN_004f1160(x, rc.top, fr->m_20, 0);
                    } else {
                        FUN_004bc7f0(clip, &rc, 1);
                        for (int y = rc.top; y < clip->bottom; y += fr->m_0c) {
                            for (int x = rc.left; x < clip->right; x += fr->m_10)
                                fr->FUN_004f1160(x, y, fr->m_20, 0);
                        }
                    }
                }
            } else if (handle->FUN_004ccff0(image, f, m_1c, &rc)) {
                int dx = rc.left;
                int dy = rc.top;
                rc.Offset(-rc.left, -rc.top);
                rc.Offset(x, y);
                FUN_004bc7f0(&area, &rc, mode);
                rc.Offset(clip->left, clip->top);
                handle->FUN_004cd340(image, f, m_1c, rc.left - dx, rc.top - dy, &m_30, 0);
            }
            FUN_004b9b50()->V16(&m_04, clip);
            gF_00696e90->SetClip(&save);
        }
        FUN_004d6370();
        break;
    case 2: {
        Class_Handle_004cc9c0 *handle = m_2c;
        rc.left = 0;
        rc.top = 0;
        rc.bottom = handle->FUN_004ed280();
        rc.right = handle->FUN_004ed290();
        dst = rc;
        dst.Offset(x, y);
        FUN_004bc7f0(&area, &dst, mode);
        dst.Offset(clip->left, clip->top);
        handle->m_00->Draw(gF_00696e90, &rc, &dst, 0, &gE_00656e08, 0);
        break;
    }
    }
}
#endif

// FUNCTION 0x004dd8d0
void Class_004dceb0::FUN_004dd8d0(Rect_004dd4a0 *clip, int frame)
{
    FUN_004dd4a0(clip, m_14, m_20, m_24, m_28, frame);
}

// FUNCTION 0x004dd900
void Class_004dceb0::SetHotSpot(int x, int y)
{
#if VERSION > 8
    if (0) ((Part_v1522_00686c50 *)0)->Get();         // (FITTED: no code; the order of the functions)
#endif
    m_24 = x;
    m_28 = y;
    if (m_00 == 2 && m_2c != 0 && (m_2c->m_08 & 1) != 0)
        m_2c->m_10->V24(x, y, 0, 0);
}

// FUNCTION 0x004dd940
void Class_004dceb0::SetShift(int v)
{
    m_20 = v;
}

// FUNCTION 0x004dd950
bool Class_004dceb0::Load()
{
    if (m_10 != 0 && m_2c == 0) {
        switch (m_00) {
        case 1:
            m_2c = (Class_Handle_004cc9c0 *)Class_004ca8e0::Instance_004ca8e0()->Open(0, 'GAMI', m_10, 0, 0x80000000, 0 MORE);
            Show(0);
            break;
        case 2:
            m_2c = (Class_Handle_004cc9c0 *)Class_004ca8e0::Instance_004ca8e0()->Open(0, 'TCIP', m_10, 0, 0x80000000, 0 MORE);
            if (m_2c != 0 && (m_2c->m_08 & 1) != 0) {
                Class_Pic_004ddd90 *pic = m_2c->m_10;
                pic->V6(2);
                pic->V25(m_5c.m_00 == 2);
                SetHotSpot(m_24, m_28);
                pic->Start();
            }
            break;
        }
        return m_2c != 0;
    }
    return true;
}

// FUNCTION 0x004dda50
bool Class_004dceb0::Release2()
{
#if VERSION > 8
    // Release(), in line in the program.
    if (m_2c != 0) {
        switch (m_00) {
        case 1:
        case 2:
            Class_004ca8e0::Instance_004ca8e0()->Close((int)m_2c, 1);
            m_2c = 0;
            break;
        }
    }
#else
    Release();
#endif
    return true;
}

// FUNCTION 0x004dda90
void Class_004dceb0::Show(int frame)
{
#if VERSION > 8
    if (0) ((Part_v1522_00686c50 *)0)->Get();         // (FITTED: no code; the order of the functions)
#endif
    if ((m_5c.m_0c & 1) != 0 && m_2c != 0) {
        Class_Image_004cc9c0 *image = m_2c->FUN_004cc9c0(m_14);
        if (image != 0) {
            Class_Entry_004e8c60 *e = image->FUN_004e8c60(m_18 + Normalize(frame));
            if (e != 0 || (e = image->m_14) != 0) {
                int kind;
                if (e->m_00 == 1)
                    kind = 1;
                else if (e->m_00 == 2)
                    kind = (e->m_04 & 1) ? 2 : 4;
                else if (e->m_00 == 4)
                    kind = (e->m_04 & 1) ? 3 : 5;
                else
                    kind = 2;
                m_5c.m_00 = kind;
                if (kind == 0)
                    m_5c.m_0c |= 1;
                m_5c.m_04 = e->m_08;
            }
        }
    }
}
#if VERSION > 8
#define Kind() m_00       // (read directly: the program keeps no copy of a function for it)
#endif

// FUNCTION 0x004ddb80
void Class_004dceb0::FUN_004ddb80(int v, bool b, int c)
{
#if VERSION > 8
    if (0) ((Part_v1522_00686c50 *)0)->Get();         // (FITTED: no code; the order of the functions)
#endif
    m_5c.SetKind(v);
    m_5c.SetOnce(false);
    m_5c.SetCount(0);
    if (m_00 == 2 && m_2c != 0) {
        Class_Handle_004cc9c0 *h = m_2c;
#if VERSION > 8
        if ((h->m_08 & 1) != 0)
#else
        if (h->IsPic())
#endif
#if VERSION > 8
            ((h->m_08 & 1) ? h->m_10 : 0)->V25(m_5c.Kind() == 2);
#else
            h->Pic()->V25(m_5c.Kind() == 2);
#endif
    } else if (m_00 == 1 && m_2c != 0 && b) {
        Class_Handle_004cc9c0 *h = m_2c;
        Class_Image_004cc9c0 *image = 0;
        if (h != 0)
            image = h->FUN_004cc9c0(m_14);
        if (image != 0 && image->m_14 != 0)
            m_5c.m_04 = image->m_14->m_08;
    }
    if (!b && c != 0)
        m_5c.m_04 = c;
}

// FUNCTION 0x004ddc20
bool Class_004dceb0::Advance(int frame)
{
    bool changed = false;
    int f = Normalize(frame);
    switch (m_00) {
    case 1: {
#if VERSION > 8
        Class_Handle_004cc9c0 *v2 = m_2c;
        int v3 = m_14;
        int n = v2->FUN_004ccb60(v3, f);
#else
        int n = m_2c->FUN_004ccb60(m_14, f);
#endif
        if (n != 0) {
            if (m_5c.m_00 == 4) {
                if (m_1c < n - 1) {
                    m_1c++;
                    changed = true;
                }
            } else if (m_5c.m_00 == 2) {
                m_1c++;
                if (m_1c >= n)
                    m_1c = 0;
                changed = true;
            } else if (m_5c.m_00 == 5) {
                if (m_1c > 0) {
                    m_1c--;
                    changed = true;
                }
            } else if (m_5c.m_00 == 3) {
                m_1c--;
                if (m_1c < 0)
                    m_1c = n - 1;
                changed = true;
            }
        }
        break;
    }
    case 2:
        changed = true;
        break;
    }
    return changed;
}

// FUNCTION 0x004ddd10
void Class_004dceb0::Save(Class_004c0630 *w)
{
    if (m_10 != 0) {
        w->FUN_004c0d10();
        gH_00697c04.FUN_005016b0(w, 0xc);
        w->FUN_004c0c20();
        w->FUN_004c0ba0(m_10);
        w->FUN_004c0c70();
        w->FUN_004c0d10();
        gH_00697c04.FUN_005016b0(w, 0xd);
        w->FUN_004c0c20();
        w->FUN_004c0ba0(m_14);
        w->FUN_004c0c70();
    }
    m_5c.FUN_0050c080(w);
}

#if VERSION > 8
// Small functions of 2018; their names are ours, and nothing calls them but where a comment says so.
// FUNCTION v1522 0x00686c50
int Part_v1522_00686c50::Get() const
{
    return m_04 & 1;
}
#endif
#if VERSION > 8 && PROGRAM_OF_9 == 2

// A copy out of a header there; of which class is not known (FITTED).
struct Part_v902_005737d0 {
    int Get() const;
    char m_00[0x8];
    int m_08;
};
// FUNCTION v902 0x005737d0
int Part_v902_005737d0::Get() const
{
    return m_08 & 1;
}
#endif
#if VERSION > 8 && PROGRAM_OF_9 == 2

// A copy out of a header there; of which class is not known (FITTED).
struct Part_v902_005737e0 {
    int Get() const;
    char m_00[0x8];
    int m_08, m_0c, m_10;
};
// FUNCTION v902 0x005737e0
int Part_v902_005737e0::Get() const
{
    return m_08 & 1 ? m_10 : 0;
}
#endif


