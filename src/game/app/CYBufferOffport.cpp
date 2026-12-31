// The picture on the screen through Direct3D 9 (1.5.2.28-gog): one texture, filled from the program's own drawing surface, on a strip of two triangles.
#include "common/version.h"
#if VERSION > 8
#include <windows.h>
#include <d3d9.h>
#include "cglib/CYString.h"
#include "cglib/CYOffport.h"
#include "game/app/vecarray_v1522.h"
#include <stddef.h>        // the precompiled part reaches to here (its classes stand behind this file's functions)

// AT v1522 0x00539ef6 _Direct3DCreate9@4
// AT v1522 0x0065c0a0 ?Clear@Class_004da910@@UAEXXZ
// AT v1522 0x0065ccd0 ?FormatFor@Class_004da910@@UAEHHH@Z
// AT v1522 0x0065dd60 ??1Class_004da910@@UAE@XZ
// (the pair of src/cy3d/Matrix3.cpp: one constructor, one name)
struct Class_Vec2_005fbb50 {
    Class_Vec2_005fbb50();
    Class_Vec2_005fbb50(float a, float b);
    float x;
    float y;
};

struct Point_0050ba40 {
    Point_0050ba40();
    Point_0050ba40(float a, float b, float c, float d);
    float x;
    float y;
    float z;
    float w;
};

// (written outside the classes, by their order in the program)
inline Class_Vec2_005fbb50::Class_Vec2_005fbb50() {}
inline Point_0050ba40::Point_0050ba40() {}
inline Class_Vec2_005fbb50::Class_Vec2_005fbb50(float a, float b) { x = a; y = b; }
inline Point_0050ba40::Point_0050ba40(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }

// Four parts from 0 to 1, as one number of four bytes: the last, then the first three.
struct Color_0050ba60 {
    Color_0050ba60() {}
    Color_0050ba60(float a, float b, float c, float d) { m_00 = a; m_04 = b; m_08 = c; m_0c = d; }
    operator unsigned long() const;
    float m_00;
    float m_04;
    float m_08;
    float m_0c;
};

// (nothing calls it; whose it is: NOT KNOWN; FITTED)
struct Small_v1522_0050ba60 {
    Small_v1522_0050ba60(float a, float b, float c, float d);
    float x, y, z, w;
};

// FUNCTION v1522 0x0050ba60
Small_v1522_0050ba60::Small_v1522_0050ba60(float a, float b, float c, float d) : x(a), y(b), z(c), w(d)
{
}

// FUNCTION v1522 0x0050ba80
Color_0050ba60::operator unsigned long() const
{
    unsigned long r = m_00 >= 1.0f ? 0xff : m_00 <= 0.0f ? 0 : (unsigned long)(m_00 * 255.0f + 0.5f);
    unsigned long g = m_04 >= 1.0f ? 0xff : m_04 <= 0.0f ? 0 : (unsigned long)(m_04 * 255.0f + 0.5f);
    unsigned long b = m_08 >= 1.0f ? 0xff : m_08 <= 0.0f ? 0 : (unsigned long)(m_08 * 255.0f + 0.5f);
    unsigned long a = m_0c >= 1.0f ? 0xff : m_0c <= 0.0f ? 0 : (unsigned long)(m_0c * 255.0f + 0.5f);
    return a << 24 | r << 16 | g << 8 | b;
}

struct Corner_0050bbe0 {
    Point_0050ba40 m_00;
    unsigned long m_10;
    Class_Vec2_005fbb50 m_14;
};

// How the picture is to be shown.
struct ScreenWish {
    bool m_00;                  // in a window
    bool m_01;
    bool m_02;                  // without the card's own vertex work (LIKELY)
    bool m_03;                  // waits for the screen
    HWND m_04;
    int m_08;                   // width
    int m_0c;                   // height
};

// What it is shown on.
struct ScreenInfo {
    bool m_00;                  // the full screen
    int m_04;
    int m_08;                   // width
    int m_0c;                   // height
    int m_10;
    unsigned long m_14;         // the card's number, its maker's, its name
    unsigned long m_18;
    unsigned m_1c;              // the size of the picture that fills it, 0: none
    unsigned m_20;
};

// A drawing surface over memory of somebody else's.
class CYBufferOffport : public Class_004da910 {
public:
    CYBufferOffport(int w, int h, int format, void *bits, int pitch, int flags);
    ~CYBufferOffport();
};


extern D3DSURFACE_DESC g_v1522_007e08e8;
extern D3DPRESENT_PARAMETERS g_v1522_007e0908;
extern IDirect3DTexture9 *g_v1522_007e0940;
extern IDirect3DSurface9 *g_v1522_007e0944;
extern IDirect3D9 *g_v1522_007e0948;
extern IDirect3DDevice9 *g_v1522_007e094c;
extern IDirect3DSurface9 *g_v1522_007e0950;
extern IDirect3DSurface9 *g_v1522_007e0954;
extern ScreenInfo g_v1522_007e0958;
extern CYString g_v1522_007e097c;
// AT v1522 0x00759d88 ?g_v1522_00759d88@@3KB
extern const DWORD g_v1522_00759d88 =      // a corner of the strip
#include "v1522_00759d88.h"
;
extern Corner_0050bbe0 g_v1522_007e0988[4];
// The compiler of 2018 lays .bss out from the last definition to the first: this is the program's order, backward.
Corner_0050bbe0 g_v1522_007e0988[4];
int g_v1522_007d505c =                   // the depth (src/game/ui/MenuResolution.cpp reads it)
#include "v1522_007d505c.h"
;
CYString g_v1522_007e097c;                 // the card's name
ScreenInfo g_v1522_007e0958;
IDirect3DSurface9 *g_v1522_007e0954;
IDirect3DSurface9 *g_v1522_007e0950;
IDirect3DDevice9 *g_v1522_007e094c;
IDirect3D9 *g_v1522_007e0948;
IDirect3DSurface9 *g_v1522_007e0944;
IDirect3DTexture9 *g_v1522_007e0940;
D3DPRESENT_PARAMETERS g_v1522_007e0908;
D3DSURFACE_DESC g_v1522_007e08e8;
int g_v1522_007e08d0[6];                 // (nothing refers to it; FITTED by the gap in front of the last one)


#define RELEASE(p) { if (p) p->Release(); p = 0; }

// FUNCTION v1522 0x0050bbf0
IDirect3D9 *FUN_v1522_0050bbf0()
{
    if (!g_v1522_007e0948)
        g_v1522_007e0948 = Direct3DCreate9(D3D_SDK_VERSION);
    return g_v1522_007e0948;
}

// FUNCTION v1522 0x0050bc10
void FUN_v1522_0050bc10()
{
    RELEASE(g_v1522_007e0944);
    RELEASE(g_v1522_007e0940);
}

// FUNCTION v1522 0x0050bc50
bool FUN_v1522_0050bc50()
{
    if (FAILED(g_v1522_007e094c->CreateTexture(g_v1522_007e08e8.Width, g_v1522_007e08e8.Height, 1, D3DUSAGE_DYNAMIC, D3DFMT_A8R8G8B8, D3DPOOL_DEFAULT,
                                               &g_v1522_007e0940, 0)))
        return false;
    g_v1522_007e0940->GetSurfaceLevel(0, &g_v1522_007e0944);
    return true;
}

// FUNCTION v1522 0x0050bca0
bool FUN_v1522_0050bca0()
{
    if (g_v1522_007e0944) {
    D3DSURFACE_DESC desc;
    g_v1522_007e0944->GetDesc(&desc);
    float w = (float)g_v1522_007e08e8.Width;
    float right = w - 0.5f;
    float h = (float)g_v1522_007e08e8.Height;
    float bottom = h - 0.5f;
    float u = w / (float)desc.Width;
    float v = h / (float)desc.Height;
    g_v1522_007e0988[0].m_00 = Point_0050ba40(right, -0.5f, 0.0f, 1.0f);
    g_v1522_007e0988[0].m_10 = 0xffffffff;
    g_v1522_007e0988[1].m_00 = Point_0050ba40(right, bottom, 0.0f, 1.0f);
    g_v1522_007e0988[1].m_10 = 0xffffffff;
    g_v1522_007e0988[2].m_00 = Point_0050ba40(-0.5f, -0.5f, 0.0f, 1.0f);
    g_v1522_007e0988[2].m_10 = 0xffffffff;
    g_v1522_007e0988[3].m_00 = Point_0050ba40(-0.5f, bottom, 0.0f, 1.0f);
    g_v1522_007e0988[3].m_10 = 0xffffffff;
    if (g_v1522_007e0958.m_1c == 0) {
        g_v1522_007e0988[0].m_14 = Class_Vec2_005fbb50(u, 0.0f);
        g_v1522_007e0988[1].m_14 = Class_Vec2_005fbb50(u, v);
        g_v1522_007e0988[2].m_14 = Class_Vec2_005fbb50(0.0f, 0.0f);
        g_v1522_007e0988[3].m_14 = Class_Vec2_005fbb50(0.0f, v);
    } else {
        unsigned cw;
        unsigned ch;
        float screen = w / h;
        float wide = (float)g_v1522_007e0958.m_1c;
        float high = (float)g_v1522_007e0958.m_20;
        float picture = wide / high;
        if (screen <= picture) {
            cw = g_v1522_007e0958.m_1c;
            ch = (unsigned)((picture - screen + 1.0) * high);
        } else {
            cw = (unsigned)((screen - picture + 1.0) * wide);
            ch = g_v1522_007e0958.m_20;
        }
        float dx = (float)(g_v1522_007e08e8.Width - cw) / w * 0.5f;
        float dy = (float)(g_v1522_007e08e8.Height - ch) / h * 0.5f;
        g_v1522_007e0988[0].m_14 = Class_Vec2_005fbb50(u - dx, dy);
        g_v1522_007e0988[1].m_14 = Class_Vec2_005fbb50(u - dx, v - dy);
        g_v1522_007e0988[2].m_14 = Class_Vec2_005fbb50(dx, dy);
        g_v1522_007e0988[3].m_14 = Class_Vec2_005fbb50(dx, v - dy);
    }
    return true;
    }
    return false;
}

// FUNCTION v1522 0x0050c060
void FUN_v1522_0050c060()
{
    if (!g_v1522_007e094c)
        return;
    if (g_v1522_007e094c->TestCooperativeLevel() != D3D_OK) {
        FUN_v1522_0050bc10();
        return;
    }
    FUN_v1522_0050bca0();
    g_v1522_007e094c->Clear(0, 0, D3DCLEAR_TARGET, 0, 1.0f, 0);
    if (SUCCEEDED(g_v1522_007e094c->BeginScene())) {
        g_v1522_007e094c->SetTexture(0, g_v1522_007e0940);
        g_v1522_007e094c->SetTextureStageState(0, D3DTSS_COLOROP, D3DTOP_MODULATE);
        g_v1522_007e094c->SetTextureStageState(0, D3DTSS_COLORARG1, D3DTA_TEXTURE);
        g_v1522_007e094c->SetTextureStageState(0, D3DTSS_COLORARG2, D3DTA_DIFFUSE);
        g_v1522_007e094c->SetTextureStageState(0, D3DTSS_ALPHAOP, D3DTOP_DISABLE);
        g_v1522_007e094c->SetFVF(g_v1522_00759d88);
        g_v1522_007e094c->DrawPrimitiveUP(D3DPT_TRIANGLESTRIP, 2, g_v1522_007e0988, sizeof(Corner_0050bbe0));
        g_v1522_007e094c->EndScene();
    }
}

// FUNCTION v1522 0x0050c170
void FUN_v1522_0050c170()
{
    if (SUCCEEDED(g_v1522_007e094c->TestCooperativeLevel()))
        g_v1522_007e094c->Present(0, 0, 0, 0);
}

// FUNCTION v1522 0x0050c1a0
CYBufferOffport::~CYBufferOffport()
{
    m_0c = 0;
}

// FUNCTION v1522 0x0050c220
void FUN_v1522_0050c220(unsigned w, unsigned h)
{
    g_v1522_007e0958.m_20 = h;
    g_v1522_007e0958.m_1c = w;
}

// FUNCTION v1522 0x0050c770
void FUN_v1522_0050c770()
{
    if (0)
        ((Class_004da910 *)0)->Class_004da910::V12();       // FITTED: makes no code; the function stands behind the picture's classes
    RELEASE(g_v1522_007e0944);
    RELEASE(g_v1522_007e0940);
    RELEASE(g_v1522_007e0950);
    RELEASE(g_v1522_007e0954);
    RELEASE(g_v1522_007e094c);
    RELEASE(g_v1522_007e0948);
}

// FUNCTION v1522 0x0050c800
#if BUILD_OF_9 == 1
bool FUN_v1522_0050c800()
#else
bool FUN_v1522_0050c800(bool reset)
#endif
{
    if (0)
        ((Class_004da910 *)0)->Class_004da910::V12();       // FITTED: makes no code; the function stands behind the picture's classes
    RELEASE(g_v1522_007e0944);
    RELEASE(g_v1522_007e0940);
    RELEASE(g_v1522_007e0950);
#if BUILD_OF_9 == 1
    if (g_v1522_007e094c->Reset(&g_v1522_007e0908) != D3D_OK)
#else
    if (reset && g_v1522_007e094c->Reset(&g_v1522_007e0908) != D3D_OK)
#endif
        return false;
    g_v1522_007e094c->SetRenderState(D3DRS_CULLMODE, D3DCULL_NONE);
    g_v1522_007e094c->SetRenderState(D3DRS_LIGHTING, FALSE);
    g_v1522_007e094c->SetRenderState(D3DRS_ZENABLE, D3DZB_FALSE);
    g_v1522_007e094c->GetRenderTarget(0, &g_v1522_007e0950);
    g_v1522_007e0950->GetDesc(&g_v1522_007e08e8);
    g_v1522_007e0958.m_08 = g_v1522_007e0908.BackBufferWidth;
    g_v1522_007e0958.m_0c = g_v1522_007e0908.BackBufferHeight;
    g_v1522_007e0958.m_00 = !g_v1522_007e0908.Windowed;
    return FUN_v1522_0050bc50();
}

// FUNCTION v1522 0x0050c910
CYBufferOffport::CYBufferOffport(int w, int h, int format, void *bits, int pitch, int flags)
{
    Clear();
    int f = FormatFor(format, flags);
    int bpp = FUN_004d8d40(f);
    m_10 = w;
    m_14 = h;
    m_18 = bpp;
    m_38 = 0;
    m_30 = 0;
    m_20 = 0;
    m_24 = 0;
    m_28 = 0;
    m_2c = 0;
    m_3c = 1;
    m_60 = 0;
    m_34 = f;
    m_50.a = 0;
    m_50.b = 0;
    m_50.c = w;
    m_50.d = h;
    m_v1512_6c.m_00 = -1;
    m_v1512_6c.m_04 = 0;
    m_v1512_74.m_00 = -1;
    m_v1512_74.m_04 = 0;
    m_1c = pitch;
    m_0c = (unsigned char *)bits;
}

// FUNCTION v1522 0x0050c9f0
void FUN_v1522_0050c9f0(Class_004da910 *picture)
{
    D3DLOCKED_RECT lock;
    if (g_v1522_007e0944 && SUCCEEDED(g_v1522_007e0944->LockRect(&lock, 0, D3DLOCK_DISCARD))) {
        D3DSURFACE_DESC desc;
        g_v1522_007e0944->GetDesc(&desc);
        Rect4 from;
        picture->ClipRect(&from);
        Rect4 to;
        to.a = 0;
        to.b = 0;
        to.d = desc.Height;
        to.c = desc.Width;
        CYBufferOffport screen(desc.Width, desc.Height, 5, lock.pBits, lock.Pitch, 0);
        picture->V25(&screen, &from, &to, 0);
        g_v1522_007e0944->UnlockRect();
    }
}

// FUNCTION v1522 0x0050cb10
bool FUN_v1522_0050cb10(const ScreenWish *wish)
{
    if (!FUN_v1522_0050bbf0())
        return false;
    D3DADAPTER_IDENTIFIER9 card;
    if (g_v1522_007e0948->GetAdapterIdentifier(0, 0, &card) != D3D_OK)
        return false;
    g_v1522_007e097c = card.Description;
    g_v1522_007e0958.m_14 = card.DeviceId;
    g_v1522_007e0958.m_18 = card.VendorId;
    D3DPRESENT_PARAMETERS how;
    how.BackBufferWidth = wish->m_08;
    how.BackBufferHeight = wish->m_0c;
    how.BackBufferCount = 1;
    how.MultiSampleType = D3DMULTISAMPLE_NONE;
    how.MultiSampleQuality = 0;
    how.SwapEffect = D3DSWAPEFFECT_DISCARD;
    how.hDeviceWindow = wish->m_04;
    how.Windowed = wish->m_00;
    how.EnableAutoDepthStencil = FALSE;
    how.AutoDepthStencilFormat = D3DFMT_UNKNOWN;
    how.BackBufferFormat = D3DFMT_A8R8G8B8;
    how.Flags = wish->m_00 ? 0 : D3DPRESENTFLAG_DEVICECLIP;
    how.FullScreen_RefreshRateInHz = wish->m_00 ? 0 : 60;
    how.PresentationInterval = wish->m_03 ? D3DPRESENT_INTERVAL_DEFAULT : D3DPRESENT_INTERVAL_IMMEDIATE;
    g_v1522_007e0948->GetAdapterCount();
    D3DCAPS9 caps;
    g_v1522_007e0948->GetDeviceCaps(0, D3DDEVTYPE_HAL, &caps);
    if (FAILED(g_v1522_007e0948->CreateDevice(0, D3DDEVTYPE_HAL, wish->m_04, (wish->m_02 ? D3DCREATE_SOFTWARE_VERTEXPROCESSING : D3DCREATE_HARDWARE_VERTEXPROCESSING | D3DCREATE_PUREDEVICE) | D3DCREATE_FPU_PRESERVE, &how, &g_v1522_007e094c)))
        return false;
    g_v1522_007e0908 = how;
#if BUILD_OF_9 == 1
    FUN_v1522_0050c800();
#else
    FUN_v1522_0050c800(false);
#endif
    return true;
}

// FUNCTION v1522 0x0050ccc0
bool FUN_v1522_0050ccc0()
{
    HRESULT hr = g_v1522_007e094c->TestCooperativeLevel();
    if (FAILED(hr)) {
        if (hr == D3DERR_DEVICENOTRESET)
#if BUILD_OF_9 == 1
            return FUN_v1522_0050c800();
#else
            return FUN_v1522_0050c800(true);
#endif
        return false;
    }
    return true;
}

#endif
