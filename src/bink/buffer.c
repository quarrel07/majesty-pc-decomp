/* binkw32.dll: the BinkBuffer calls, which find the best way to show frames in a window: the primary surface, a DIB section, a
   DirectDraw overlay or an off-screen surface that is stretched. */
#include <windows.h>
#include <ddraw.h>
#include <string.h>
#include "binkint.h"

/* flags of BinkBufferOpen; also what BINKBUFFER.type and the scale flags mean */
#define BINKBUFFERPRIMARY 1
#define BINKBUFFERDIBSECTION 2
#define BINKBUFFERYV12OVERLAY 3
#define BINKBUFFERYUY2OVERLAY 4
#define BINKBUFFERUYVYOVERLAY 5
#define BINKBUFFERYV12OFFSCREEN 6
#define BINKBUFFERYUY2OFFSCREEN 7
#define BINKBUFFERUYVYOFFSCREEN 8
#define BINKBUFFERRGBOFFSCREENVIDEO 9
#define BINKBUFFERRGBOFFSCREENSYSTEM 10
#define BINKBUFFERTYPEMASK 31
#define BINKBUFFERSTRETCHXINT 0x80000000
#define BINKBUFFERSTRETCHX 0x40000000
#define BINKBUFFERSHRINKXINT 0x20000000
#define BINKBUFFERSHRINKX 0x10000000
#define BINKBUFFERSTRETCHYINT 0x08000000
#define BINKBUFFERSTRETCHY 0x04000000
#define BINKBUFFERSHRINKYINT 0x02000000
#define BINKBUFFERSHRINKY 0x01000000
#define BINKBUFFERSCALES 0xff000000

#pragma optimize("a", on) /* no two pointers reach the same thing. INFERRED: the code fits only so */

typedef struct BINKBUFFER {
  U32 Width;               /* 00 */
  U32 Height;              /* 04 */
  U32 WindowWidth;         /* 08 */
  U32 WindowHeight;        /* 0c */
  U32 SurfaceType;         /* 10 */
  void* Buffer;            /* 14 */
  S32 BufferPitch;         /* 18 */
  S32 ClientOffsetX;       /* 1c */
  S32 ClientOffsetY;       /* 20 */
  U32 ScreenWidth;         /* 24 */
  U32 ScreenHeight;        /* 28 */
  U32 ScreenDepth;         /* 2c */
  U32 ExtraWindowWidth;    /* 30 */
  U32 ExtraWindowHeight;   /* 34 */
  U32 ScaleFlags;          /* 38 */
  U32 StretchWidth;        /* 3c */
  U32 StretchHeight;       /* 40 */
  S32 surface;             /* 44 */
  LPDIRECTDRAWSURFACE ddsurface; /* 48 */
  LPDIRECTDRAWCLIPPER ddclipper; /* 4c */
  S32 destx, desty;        /* 50: on the screen */
  S32 wndx, wndy;          /* 58: in the window */
  HWND wnd;                /* 60 */
  S32 ddoverlay;           /* 64 */
  S32 ddoffscreen;         /* 68 */
  S32 lastovershow;        /* 6c */
  S32 issoftcur;           /* 70 */
  U32 cursorcount;         /* 74 */
  void* buffertop;         /* 78 */
  U32 type;                /* 7c */
  S32 noclipping;          /* 80 */
  S32 loadeddd;            /* 84 */
  S32 loadedwin;           /* 88 */
  HBITMAP dibh;            /* 8c */
  void* dibbuffer;         /* 90 */
  S32 dibpitch;            /* 94 */
  BITMAPINFO* dibinfo;     /* 98 */
  HDC dibdc;               /* 9c */
  HGDIOBJ diboldbitmap;    /* a0 */
} BINKBUFFER, *HBINKBUFFER;

typedef HRESULT (WINAPI* DDCREATE)(GUID FAR* guid, LPDIRECTDRAW FAR* dd, IUnknown FAR* outer);

/* INFERRED: the = 0, for the variables stand in the order of their definition */
static S32 softcur = 0;                  /* what BinkIsSoftwareCursor said last */
static char bufdesc[256] = "";
static U32 ScreenDepth = 0;
static S32 ScreenHeight = 0;
static S32 ScreenWidth = 0;
static U32 colorkey = 0;
static char buferr[256] = "";
static S32 cursorheight = 0;
static S32 ddusers = 0;
static LPDIRECTDRAW ddraw = 0;
static LPDIRECTDRAWSURFACE primary = 0;
static U32 reswidth = 0;
static U32 resheight = 0;
static U32 resdepth = 0;
static S32 screenbytes = 0;              /* of a pixel */
static DDCREATE ddcreate = 0;
static HINSTANCE ddlib = 0;
static U32 overscales = 0;               /* what the hardware can do */
static U32 blitscales = 0;
static S32 reschanged = 0;
static S32 winusers = 0;
static HCURSOR softcurcursor = 0;        /* what softcur is for */
static void* softcursurface = 0;
static U32 softcurbits = 0;
static S32 cursorwidth = 0;

static void GetDDInfo(void);
static U32 ColorBits(U32 val, U32 mask);
static void ShowOverlay(HBINKBUFFER buf, U32 how);
static void LoadDD(HWND wnd, S32 setres);
static void LoadDDLibrary(void);
static void UnloadDD(void);
static S32 LoadWin(HWND wnd, S32 setres);
static void UnloadWin(void);
static LPDIRECTDRAWSURFACE CreateOverlaySurface(U32 fourcc, U32 width, U32 height, U32 surface);
static LPDIRECTDRAWSURFACE CreateOffscreenSurface(U32 fourcc, U32 width, U32 height, U32 surface);
static void ClearSurface(void* buf, U32 surface, U32 pitch, U32 width, U32 height, U32 rgb);
static U32 GetDIBMasks(HDC dc, U32* masks);
RADEXPFUNC S32 RADEXPLINK BinkIsSoftwareCursor(LPDIRECTDRAWSURFACE surf, HCURSOR cursor);
RADEXPFUNC S32 RADEXPLINK BinkCheckCursor(HWND wnd, S32 x, S32 y, S32 w, S32 h);
RADEXPFUNC void RADEXPLINK BinkRestoreCursor(S32 count);
RADEXPFUNC S32 RADEXPLINK BinkBufferSetOffset(HBINKBUFFER buf, S32 x, S32 y);
RADEXPFUNC S32 RADEXPLINK BinkBufferSetScale(HBINKBUFFER buf, U32 w, U32 h);
RADEXPFUNC S32 RADEXPLINK BinkDDSurfaceType(void* surf);
RADEXPFUNC S32 RADEXPLINK BinkBufferLock(HBINKBUFFER buf);
RADEXPFUNC S32 RADEXPLINK BinkBufferUnlock(HBINKBUFFER buf);

/* FUNCTION 0x100055b0 */
RADEXPFUNC S32 RADEXPLINK BinkBufferSetDirectDraw(LPDIRECTDRAW dd, LPDIRECTDRAWSURFACE prim)
{
  if (dd && prim) {
    ddraw = dd;
    primary = prim;
    ddusers = 0x8000000;
    GetDDInfo();
    return 1;
  }
  ddraw = 0;
  primary = 0;
  ddusers = 0;
  return 1;
}

/* FUNCTION 0x10005600 */
static void GetDDInfo(void)
{
  DDCAPS_DX3 caps;
  DDPIXELFORMAT pf;
  HDC dc;

  memset(&caps, 0, sizeof(caps));
  caps.dwSize = sizeof(caps);
  IDirectDraw_GetCaps(ddraw, (DDCAPS*)&caps, 0);

  if (caps.dwFXCaps & DDFXCAPS_OVERLAYSTRETCHX)
    overscales |= (BINKBUFFERSTRETCHX | BINKBUFFERSTRETCHXINT);
  if (caps.dwFXCaps & DDFXCAPS_OVERLAYSTRETCHXN)
    overscales |= BINKBUFFERSTRETCHXINT;
  if (caps.dwFXCaps & DDFXCAPS_OVERLAYSHRINKX)
    overscales |= (BINKBUFFERSHRINKX | BINKBUFFERSHRINKXINT);
  if (caps.dwFXCaps & DDFXCAPS_OVERLAYSHRINKXN)
    overscales |= BINKBUFFERSHRINKXINT;
  if (caps.dwFXCaps & DDFXCAPS_OVERLAYSTRETCHY)
    overscales |= (BINKBUFFERSTRETCHY | BINKBUFFERSTRETCHYINT);
  if (caps.dwFXCaps & DDFXCAPS_OVERLAYSTRETCHYN)
    overscales |= BINKBUFFERSTRETCHYINT;
  if (caps.dwFXCaps & DDFXCAPS_OVERLAYSHRINKY)
    overscales |= (BINKBUFFERSHRINKY | BINKBUFFERSHRINKYINT);
  if (caps.dwFXCaps & DDFXCAPS_OVERLAYSHRINKYN)
    overscales |= BINKBUFFERSHRINKYINT;

  if (caps.dwFXCaps & DDFXCAPS_BLTSTRETCHX)
    blitscales |= (BINKBUFFERSTRETCHX | BINKBUFFERSTRETCHXINT);
  if (caps.dwFXCaps & DDFXCAPS_BLTSTRETCHXN)
    blitscales |= BINKBUFFERSTRETCHXINT;
  if (caps.dwFXCaps & DDFXCAPS_BLTSHRINKX)
    blitscales |= (BINKBUFFERSHRINKX | BINKBUFFERSHRINKXINT);
  if (caps.dwFXCaps & DDFXCAPS_BLTSHRINKXN)
    blitscales |= BINKBUFFERSHRINKXINT;
  if (caps.dwFXCaps & DDFXCAPS_BLTSTRETCHY)
    blitscales |= (BINKBUFFERSTRETCHY | BINKBUFFERSTRETCHYINT);
  if (caps.dwFXCaps & DDFXCAPS_BLTSTRETCHYN)
    blitscales |= BINKBUFFERSTRETCHYINT;
  if (caps.dwFXCaps & DDFXCAPS_BLTSHRINKY)
    blitscales |= (BINKBUFFERSHRINKY | BINKBUFFERSHRINKYINT);
  if (caps.dwFXCaps & DDFXCAPS_BLTSHRINKYN)
    blitscales |= BINKBUFFERSHRINKYINT;

  memset(&pf, 0, sizeof(pf));
  pf.dwSize = sizeof(pf);
  IDirectDrawSurface_GetPixelFormat(primary, &pf);
  screenbytes = pf.dwRGBBitCount / 8;

  ScreenWidth = GetSystemMetrics(SM_CXSCREEN);
  ScreenHeight = GetSystemMetrics(SM_CYSCREEN);
  dc = GetDC(0);
  ScreenDepth = GetDeviceCaps(dc, PLANES) * GetDeviceCaps(dc, BITSPIXEL);
  ReleaseDC(0, dc);

  if (ScreenDepth == 8)
    colorkey = 253;
  else
    colorkey = ColorBits(1, pf.dwRBitMask) + ColorBits(1, pf.dwBBitMask);
}

/* the bits of val put where mask has its bits */
/* FUNCTION 0x100057f0 */
static U32 ColorBits(U32 val, U32 mask)
{
  U32 bit = 1;
  U32 vbit = 1;
  U32 ret = 0;
  U32 i;

  for (i = 0; i < 32; i++) {
    if (mask & bit) {
      if (val & vbit)
        ret |= bit;
      vbit <<= 1;
    }
    bit <<= 1;
  }
  return ret;
}

/* FUNCTION 0x10005820 */
LRESULT CALLBACK CursorWndProc(HWND wnd, UINT msg, WPARAM wparam, LPARAM lparam)
{
  PAINTSTRUCT ps;

  switch (msg) {
    case WM_DESTROY:
      return 0;
    case WM_ERASEBKGND:
      return 1;
    case WM_PAINT:
      BeginPaint(wnd, &ps);
      EndPaint(wnd, &ps);
      return 0;
  }
  return DefWindowProc(wnd, msg, (WORD)wparam, lparam);
}

/* Is the cursor drawn into the frame buffer? A small window is put under it, a pixel there is changed behind Windows' back, and the
   cursor is hidden: a software cursor puts the old pixel back. */
/* FUNCTION 0x100058a0 */
RADEXPFUNC S32 RADEXPLINK BinkIsSoftwareCursor(LPDIRECTDRAWSURFACE surf, HCURSOR cursor)
{
  DDSURFACEDESC ddsd;
  WNDCLASS wc;
  MSG msg;
  HINSTANCE inst;
  HWND wnd;
  HDC dc;
  POINT pt, wpt;
  COLORREF col;
  HCURSOR old;
  HRESULT hr;
  S32 count;
  S32 ret;

  if (GetSystemMetrics(SM_MOUSEPRESENT)) {

  memset(&ddsd, 0, sizeof(ddsd));
  ddsd.dwSize = sizeof(ddsd);
  ddsd.dwFlags = DDSD_CAPS;
  ddsd.ddsCaps.dwCaps = DDSCAPS_PRIMARYSURFACE;
  hr = IDirectDrawSurface_Lock(surf, 0, &ddsd, DDLOCK_WAIT, 0);
  while (hr == DDERR_SURFACELOST) {
    if (IDirectDrawSurface_Restore(surf))
      goto no;
    hr = IDirectDrawSurface_Lock(surf, 0, &ddsd, DDLOCK_WAIT, 0);
  }
  if (hr == 0) {
  IDirectDrawSurface_Unlock(surf, ddsd.lpSurface);

  if ((softcurcursor == cursor) && (softcursurface == ddsd.lpSurface) && (softcurbits == ddsd.ddpfPixelFormat.dwRGBBitCount))
    return softcur;

  inst = GetModuleHandle(0);
  wc.style = CS_NOCLOSE;
  wc.lpfnWndProc = CursorWndProc;
  wc.cbClsExtra = 0;
  wc.cbWndExtra = 0;
  wc.hInstance = inst;
  wc.hIcon = 0;
  wc.hCursor = cursor;
  wc.hbrBackground = 0;
  wc.lpszMenuName = 0;
  wc.lpszClassName = "MouseTypeWind";
  RegisterClass(&wc);

  GetCursorPos(&pt);
  wnd = CreateWindowEx(WS_EX_TOPMOST, "MouseTypeWind", "", WS_POPUP | WS_VISIBLE, pt.x - 16, pt.y - 16, 32, 32, 0, 0, inst, 0);
  PeekMessage(&msg, 0, 0, 0, 0);
  wpt = pt;
  ScreenToClient(wnd, &wpt);

  count = 0;
  do {
    ++count;
  } while (ShowCursor(FALSE) >= 0);

  dc = GetDC(wnd);
  col = GetPixel(dc, wpt.x, wpt.y);
  ReleaseDC(wnd, dc);

  old = SetCursor(cursor);
  do {
    --count;
  } while (ShowCursor(TRUE) < 0);
  SetCursor(cursor);

  IDirectDrawSurface_Lock(surf, 0, &ddsd, DDLOCK_WAIT, 0);
  ((U8*)ddsd.lpSurface)[pt.y * ddsd.lPitch + (pt.x * ddsd.ddpfPixelFormat.dwRGBBitCount) / 8] = (col == 0) ? 255 : 0;
  IDirectDrawSurface_Unlock(surf, ddsd.lpSurface);

  do {
    ++count;
  } while (ShowCursor(FALSE) >= 0);

  dc = GetDC(wnd);
  if (col != GetPixel(dc, wpt.x, wpt.y)) {
    SetPixel(dc, wpt.x, wpt.y, col);
    ret = 0;
  } else
    ret = 1;
  ReleaseDC(wnd, dc);

  DestroyWindow(wnd);
  UnregisterClass("MouseTypeWind", inst);

  if (count > 0) {
    while (count--)
      ShowCursor(TRUE);
  } else if (count < 0) {
    while (count++)
      ShowCursor(FALSE);
  }
  SetCursor(old);

  softcurcursor = cursor;
  softcursurface = ddsd.lpSurface;
  softcurbits = ddsd.ddpfPixelFormat.dwRGBBitCount;
  softcur = ret;
  return ret;
  }
  }
no:
  return 0;
}

/* hides the cursor if it is over the rectangle; returns how often */
/* FUNCTION 0x10005bd0 */
RADEXPFUNC S32 RADEXPLINK BinkCheckCursor(HWND wnd, S32 x, S32 y, S32 w, S32 h)
{
  S32 count = 0;
  POINT pt, cur;

  if (cursorwidth == 0) {
    cursorwidth = GetSystemMetrics(SM_CXCURSOR);
    cursorheight = GetSystemMetrics(SM_CYCURSOR);
  }

  pt.x = x;
  pt.y = y;
  if (wnd)
    ClientToScreen(wnd, &pt);
  GetCursorPos(&cur);

  if (((cur.x + cursorwidth) > pt.x) && (cur.x < (pt.x + w)) && ((cur.y + cursorheight) > pt.y) && (cur.y < (pt.y + h)))
    do {
      ++count;
    } while (ShowCursor(FALSE) >= 0);
  return count;
}

/* FUNCTION 0x10005c80 */
RADEXPFUNC void RADEXPLINK BinkRestoreCursor(S32 count)
{
  while (count--)
    ShowCursor(TRUE);
}

/* FUNCTION 0x10005cb0 */
RADEXPFUNC void RADEXPLINK BinkBufferSetResolution(U32 w, U32 h, U32 bits)
{
  reswidth = w;
  resheight = h;
  resdepth = bits;
}

/* FUNCTION 0x10005cd0 */
RADEXPFUNC void RADEXPLINK BinkBufferCheckWinPos(HBINKBUFFER buf, S32* destx, S32* desty)
{
  S32 pos;

  if (buf) {
    if (destx) {
      pos = *destx + buf->ClientOffsetX;
      if (buf->noclipping) {
        if ((S32)(pos + buf->Width) > ScreenWidth)
          pos = ScreenWidth - buf->Width;
        if (pos < 0)
          pos = 0;
      }
      if (screenbytes == 4)
        pos = (pos + 1) & ~1;
      else if (screenbytes == 3)
        pos = (pos + 7) & ~7;
      else
        pos = (pos + 3) & ~3;
      *destx = pos - buf->ClientOffsetX;
    }
    if (desty) {
      pos = *desty + buf->ClientOffsetY;
      if (buf->noclipping) {
        if ((S32)(pos + buf->Height) > ScreenHeight)
          pos = ScreenHeight - buf->Height;
        if (pos < 0)
          pos = 0;
      }
      *desty = pos - buf->ClientOffsetY;
    }
  }
}

/* FUNCTION 0x10005d80 */
RADEXPFUNC S32 RADEXPLINK BinkBufferSetOffset(HBINKBUFFER buf, S32 x, S32 y)
{
  POINT pt;

  if (buf == 0)
    return 0;

  pt.x = pt.y = 0;
  ClientToScreen(buf->wnd, &pt);
  buf->destx = pt.x + x;
  buf->desty = pt.y + y;
  buf->wndx = x;
  buf->wndy = y;
  buf->SurfaceType |= 0x80000000;
  ShowOverlay(buf, 0);
  return 1;
}

/* moves the overlay to where the window is; how: 0 as it was, 1 hide, 2 show */
/* FUNCTION 0x10005e00 */
static void ShowOverlay(HBINKBUFFER buf, U32 how)
{
  RECT src, dest;
  DDOVERLAYFX fx;

  if (buf->ddoverlay) {
    if (IsWindowVisible(buf->wnd)) {
      src.left = 0;
      src.top = 0;
      src.right = buf->Width;
      src.bottom = buf->Height;
      if (buf->destx > 0)
        dest.left = buf->destx;
      else {
        dest.left = 0;
        src.left = -buf->destx;
      }
      if (buf->desty > 0)
        dest.top = buf->desty;
      else {
        dest.top = 0;
        src.top = -buf->desty;
      }
      dest.right = buf->destx + buf->StretchWidth;
      dest.bottom = buf->desty + buf->StretchHeight;
      if (dest.right > ScreenWidth) {
        src.right += ScreenWidth - dest.right;
        dest.right = ScreenWidth;
      }
      if (dest.bottom > ScreenHeight) {
        src.bottom += ScreenHeight - dest.bottom;
        dest.bottom = ScreenHeight;
      }

      if ((src.right >= src.left) && (src.bottom >= src.top) && (dest.right >= dest.left) && (dest.bottom >= dest.top)) {
        switch (how) {
          case 1:
            buf->lastovershow = 0;
            break;
          case 2:
            buf->lastovershow = 1;
            break;
        }
        fx.dwSize = sizeof(fx);
        fx.dckDestColorkey.dwColorSpaceLowValue = colorkey;
        fx.dckDestColorkey.dwColorSpaceHighValue = colorkey;
        IDirectDrawSurface_UpdateOverlay(buf->ddsurface, &src, primary, &dest,
                                         ((buf->lastovershow) ? DDOVER_SHOW : DDOVER_HIDE) | DDOVER_KEYDESTOVERRIDE, &fx);
        return;
      }
    }
    IDirectDrawSurface_UpdateOverlay(buf->ddsurface, 0, primary, 0, DDOVER_HIDE, 0);
  }
}

/* LIKELY: the cast; it is what gives the original's order of operands further down */
#define SETRES(flags) ((U8)((flags) >> 23) & 1)

/* FUNCTION 0x10005f70 */
RADEXPFUNC HBINKBUFFER RADEXPLINK BinkBufferOpen(HWND wnd, U32 width, U32 height, U32 bufferflags)
{
  HBINKBUFFER buf;
  U32 surface = 0;
  LPDIRECTDRAWSURFACE surf = 0;
  S32 issoftcur = 0;
  S32 overlay = 0;
  S32 offscreen = 0;
  S32 noclipping = 0;
  U32 scales = 0;
  BITMAPINFO* info = 0;
  HDC dibdc = 0;
  void* dibbuffer = 0;
  HBITMAP dibh = 0;
  HGDIOBJ oldbitmap = 0;
  S32 loadeddd = 0;
  S32 loadedwin = 0;
  LPDIRECTDRAWCLIPPER clipper = 0;
  U32 needscales = bufferflags & BINKBUFFERSCALES;
  S32 pitch;
  U32 type;
  S32 trytype;
  HDC dc;
  RECT r;

  if ((width == 0) || (height == 0))
    goto fail;

  type = bufferflags & BINKBUFFERTYPEMASK;
  if (type == BINKBUFFERDIBSECTION) {
    if (LoadWin(wnd, SETRES(bufferflags))) {
      loadedwin = 1;
      goto dib;
    }
    loadeddd = 1;
    LoadDD(wnd, SETRES(bufferflags));
    goto trydib;
  }

  loadeddd = 1;
  LoadDD(wnd, SETRES(bufferflags));
  if (ddraw) {
    trytype = (type == 0) ? BINKBUFFERPRIMARY : type;

    for (;;) {
      switch (trytype) {
        case BINKBUFFERYV12OVERLAY:
          if ((overscales & needscales) == needscales) {
            surf = CreateOverlaySurface(MAKEFOURCC('Y', 'V', '1', '2'), width, height, 10);
            if (surf) {
              overlay = 1;
              surface = BinkDDSurfaceType(surf) | 0x4000000;
              type = trytype;
              scales = overscales;
            }
          }
          break;

        case BINKBUFFERYUY2OVERLAY:
          if ((overscales & needscales) == needscales) {
            surf = CreateOverlaySurface(MAKEFOURCC('Y', 'U', 'Y', '2'), width, height, 8);
            if (surf) {
              overlay = 1;
              surface = BinkDDSurfaceType(surf) | 0x4000000;
              type = trytype;
              scales = overscales;
            }
          }
          break;

        case BINKBUFFERUYVYOVERLAY:
          if ((overscales & needscales) == needscales) {
            surf = CreateOverlaySurface(MAKEFOURCC('U', 'Y', 'V', 'Y'), width, height, 9);
            if (surf) {
              overlay = 1;
              surface = BinkDDSurfaceType(surf) | 0x4000000;
              type = trytype;
              scales = overscales;
            }
          }
          break;

        case BINKBUFFERPRIMARY:
          if (needscales == 0) {
            surface = BinkDDSurfaceType(primary);
            if ((surface != 7) && (surface != (U32)-1)) {
              surf = primary;
              surface |= 0x4000000;
              type = trytype;
              noclipping = 1;
              issoftcur = BinkIsSoftwareCursor(surf, (HCURSOR)GetClassLong(wnd, GCL_HCURSOR));
            } else
              strcpy(buferr, "Video mode not supported.");
          }
          break;

        case BINKBUFFERYV12OFFSCREEN:
          if ((blitscales & needscales) == needscales) {
            surf = CreateOffscreenSurface(MAKEFOURCC('Y', 'V', '1', '2'), width, height, 10);
            if (surf) {
              surface = BinkDDSurfaceType(surf) | ((needscales) ? 0x8000000 : 0);
              type = trytype;
              scales = blitscales;
              offscreen = 1;
            }
          }
          break;

        case BINKBUFFERYUY2OFFSCREEN:
          if ((blitscales & needscales) == needscales) {
            surf = CreateOffscreenSurface(MAKEFOURCC('Y', 'U', 'Y', '2'), width, height, 8);
            if (surf) {
              surface = BinkDDSurfaceType(surf) | ((needscales) ? 0x8000000 : 0);
              type = trytype;
              scales = blitscales;
              offscreen = 1;
            }
          }
          break;

        case BINKBUFFERUYVYOFFSCREEN:
          if ((blitscales & needscales) == needscales) {
            surf = CreateOffscreenSurface(MAKEFOURCC('U', 'Y', 'V', 'Y'), width, height, 9);
            if (surf) {
              surface = BinkDDSurfaceType(surf) | ((needscales) ? 0x8000000 : 0);
              type = trytype;
              scales = blitscales;
              offscreen = 1;
            }
          }
          break;

        case BINKBUFFERRGBOFFSCREENVIDEO:
          if ((blitscales & needscales) == needscales) {
            surf = CreateOffscreenSurface(0, width, height, 0);
            goto rgb;
          }
          break;

        case BINKBUFFERRGBOFFSCREENSYSTEM:
          if ((blitscales & needscales) == needscales) {
            surf = CreateOffscreenSurface(1, width, height, 0);
rgb:
            if (surf) {
              surface = BinkDDSurfaceType(surf) | ((needscales) ? 0x8000000 : 0);
              type = trytype;
              scales = blitscales;
              offscreen = 1;
            }
          }
          break;
      }

      if (type)
        break;
      ++trytype;
      buferr[0] = 0;
      if (trytype == BINKBUFFERDIBSECTION)
        goto trydib;
    }

    if (surf == 0) {
      if (buferr[0] == 0)
        strcpy(buferr, "Error opening capable DirectDraw surface.");
      UnloadDD();
      return 0;
    }
    IDirectDraw_CreateClipper(ddraw, 0, &clipper, 0);
    goto done;
  }

  if (type == 0) {
trydib:
  if ((ddraw == 0) || (screenbytes == 0))
    if (LoadWin(wnd, SETRES(bufferflags)))
      loadedwin = 1;

dib:
  if (screenbytes < 2)
    goto nostyle;
  dc = GetDC(wnd);
  dibdc = CreateCompatibleDC(dc);
  ReleaseDC(wnd, dc);
  if (dibdc == 0)
    goto nostyle;
  info = (BITMAPINFO*)radmalloc(sizeof(BITMAPINFOHEADER) + 256 * 4);
  if (info == 0)
    goto nostyle;

  memset(info, 0, sizeof(BITMAPINFOHEADER) + 256 * 4);
  info->bmiHeader.biSize = sizeof(BITMAPINFOHEADER);
  info->bmiHeader.biWidth = ((width * screenbytes + 31) & ~31) / screenbytes;
  info->bmiHeader.biHeight = -(S32)height;
  info->bmiHeader.biPlanes = 1;
  info->bmiHeader.biBitCount = (WORD)(screenbytes * 8);
  info->bmiHeader.biCompression = (screenbytes == 3) ? BI_RGB : BI_BITFIELDS;
  surface = GetDIBMasks(dc, (U32*)info->bmiColors);
  dibh = CreateDIBSection(dibdc, info, DIB_RGB_COLORS, &dibbuffer, 0, 0);
  if (dibh == 0) {
    DeleteDC(dibdc);
    radfree(info);
nostyle:
    strcpy(buferr, "No capable blitting style available.");
    if (loadeddd)
      UnloadDD();
    if (loadedwin)
      UnloadWin();
    return 0;
  }

  oldbitmap = SelectObject(dibdc, dibh);
  type = BINKBUFFERDIBSECTION;
  pitch = (info->bmiHeader.biWidth * screenbytes + 3) & ~3;
  surface |= ((needscales) ? 0x8000000 : 0);
  scales = BINKBUFFERSCALES;
  } else {
    strcpy(buferr, "DirectDraw is not available");
    UnloadDD();
    return 0;
  }

done:
  buf = (HBINKBUFFER)radmalloc(sizeof(BINKBUFFER));
  memset(buf, 0, sizeof(BINKBUFFER));
  buf->Width = width;
  buf->Height = height;
  buf->SurfaceType = surface;
  buf->ScaleFlags = scales;
  buf->ddsurface = surf;
  buf->ddclipper = clipper;
  buf->issoftcur = issoftcur;
  buf->ddoverlay = overlay;
  buf->ddoffscreen = offscreen;
  buf->type = type;
  buf->noclipping = noclipping;
  buf->ScreenWidth = ScreenWidth;
  buf->ScreenHeight = ScreenHeight;
  buf->ScreenDepth = ScreenDepth;
  buf->wnd = wnd;
  buf->dibh = dibh;
  buf->dibpitch = pitch;
  buf->dibbuffer = dibbuffer;
  buf->dibinfo = info;
  buf->dibdc = dibdc;
  buf->diboldbitmap = oldbitmap;
  buf->loadeddd = loadeddd;
  buf->loadedwin = loadedwin;

  GetWindowRect(wnd, &r);
  buf->WindowWidth = r.right - r.left;
  buf->WindowHeight = r.bottom - r.top;
  buf->ClientOffsetX = r.left;
  buf->ClientOffsetY = r.top;
  r.left = 0;
  r.top = 0;
  ClientToScreen(wnd, (POINT*)&r);
  buf->ClientOffsetX = r.left - buf->ClientOffsetX;
  buf->ClientOffsetY = r.top - buf->ClientOffsetY;
  GetClientRect(wnd, &r);
  buf->ExtraWindowWidth = buf->WindowWidth - r.right;
  buf->ExtraWindowHeight = buf->WindowHeight - r.bottom;
  buf->WindowWidth = buf->Width + buf->ExtraWindowWidth;
  buf->WindowHeight = buf->Height + buf->ExtraWindowHeight;
  BinkBufferSetOffset(buf, 0, 0);
  BinkBufferSetScale(buf, buf->Width, buf->Height);
  if (buf->ddclipper)
    IDirectDrawClipper_SetHWnd(buf->ddclipper, 0, wnd);
  return buf;

fail:
  return 0;
}

/* FUNCTION 0x10006740 */
static void LoadDD(HWND wnd, S32 setres)
{
  DDSURFACEDESC ddsd;

  if (ddusers == 0) {
    if (ddlib == 0)
      LoadDDLibrary();
    if ((U32)ddlib < 32)
      return;
    if (ddcreate(0, &ddraw, 0))
      return;

    if (setres)
      if ((reswidth == 0) || (resheight == 0) || (resdepth == 0))
        setres = 0;

    if (IDirectDraw_SetCooperativeLevel(ddraw, wnd, (setres) ? (DDSCL_EXCLUSIVE | DDSCL_FULLSCREEN) : DDSCL_NORMAL)) {
error:
      IDirectDraw_Release(ddraw);
      return;
    }
    if (setres)
      IDirectDraw_SetDisplayMode(ddraw, reswidth, resheight, resdepth);
    reswidth = resheight = resdepth = 0;

    memset(&ddsd, 0, sizeof(ddsd));
    ddsd.dwSize = sizeof(ddsd);
    ddsd.dwFlags = DDSD_CAPS;
    ddsd.ddsCaps.dwCaps = DDSCAPS_PRIMARYSURFACE;
    if (IDirectDraw_CreateSurface(ddraw, &ddsd, &primary, 0))
      goto error;
    GetDDInfo();
  }
  ++ddusers;
}

/* FUNCTION 0x10006880 */
static void LoadDDLibrary(void)
{
  UINT old = SetErrorMode(SEM_NOOPENFILEERRORBOX);

  ddlib = LoadLibrary("DDRAW.DLL");
  SetErrorMode(old);
  if ((U32)ddlib >= 32) {
    ddcreate = (DDCREATE)GetProcAddress(ddlib, "DirectDrawCreate");
    if (ddcreate)
      return;
    FreeLibrary(ddlib);
  }
  ddlib = (HINSTANCE)1;
}

/* FUNCTION 0x100068e0 */
static void UnloadDD(void)
{
  if (--ddusers == 0) {
    IDirectDrawSurface_Release(primary);
    IDirectDraw_Release(ddraw);
    ddraw = 0;
    primary = 0;
  }
}

/* what a window without DirectDraw needs; 0 if DirectDraw is in use */
/* FUNCTION 0x10006910 */
static S32 LoadWin(HWND wnd, S32 setres)
{
  DEVMODE dm;
  HDC dc;

  if (ddusers)
    return 0;

  if (setres && reswidth && resheight && resdepth) {
    dm.dmFields = DM_BITSPERPEL | DM_PELSWIDTH | DM_PELSHEIGHT;
    dm.dmSize = sizeof(dm);
    dm.dmPelsWidth = reswidth;
    dm.dmPelsHeight = resheight;
    dm.dmBitsPerPel = resdepth;
    if (ChangeDisplaySettings(&dm, CDS_FULLSCREEN) == 0)
      reschanged = 1;
    else {
      dm.dmFields = DM_PELSWIDTH | DM_PELSHEIGHT;
      dm.dmSize = sizeof(dm);
      dm.dmPelsWidth = reswidth;
      dm.dmPelsHeight = resheight;
      if (ChangeDisplaySettings(&dm, CDS_FULLSCREEN) == 0)
        reschanged = 1;
    }
    reswidth = resheight = resdepth = 0;
  }

  ScreenWidth = GetSystemMetrics(SM_CXSCREEN);
  ScreenHeight = GetSystemMetrics(SM_CYSCREEN);
  dc = GetDC(wnd);
  ScreenDepth = GetDeviceCaps(dc, PLANES) * GetDeviceCaps(dc, BITSPIXEL);
  ReleaseDC(wnd, dc);
  screenbytes = (S32)ScreenDepth / 8;
  ++winusers;
  return 1;
}

/* FUNCTION 0x10006a70 */
static void UnloadWin(void)
{
  if (--winusers == 0)
    if (reschanged) {
      reschanged = 0;
      ChangeDisplaySettings(0, CDS_FULLSCREEN);
    }
}

/* FUNCTION 0x10006aa0 */
static LPDIRECTDRAWSURFACE CreateOverlaySurface(U32 fourcc, U32 width, U32 height, U32 surface)
{
  DDSURFACEDESC ddsd;
  LPDIRECTDRAWSURFACE surf;

  memset(&ddsd, 0, sizeof(ddsd));
  ddsd.dwSize = sizeof(ddsd);
  ddsd.dwFlags = DDSD_CAPS | DDSD_HEIGHT | DDSD_WIDTH | DDSD_PIXELFORMAT;
  ddsd.ddsCaps.dwCaps = DDSCAPS_OVERLAY | DDSCAPS_VIDEOMEMORY;
  ddsd.dwWidth = width;
  ddsd.dwHeight = height;
  ddsd.ddpfPixelFormat.dwSize = sizeof(DDPIXELFORMAT);
  ddsd.ddpfPixelFormat.dwFlags = DDPF_FOURCC;
  ddsd.ddpfPixelFormat.dwFourCC = fourcc;
  if (IDirectDraw_CreateSurface(ddraw, &ddsd, &surf, 0))
    return 0;

  if (IDirectDrawSurface_Lock(surf, 0, &ddsd, DDLOCK_WAIT, 0)) {
    IDirectDrawSurface_Release(surf);
    return 0;
  }
  ClearSurface(ddsd.lpSurface, surface, ddsd.lPitch, width, height, 0);
  IDirectDrawSurface_Unlock(surf, ddsd.lpSurface);
  return surf;
}

static void __inline radmemset16(void* dest, U16 value, U32 count)
{
  __asm {
    mov edi, [dest]
    mov ax, [value]
    mov ecx, [count]
    shl eax, 16
    cld
    mov ax, [value]
    mov bl, cl
    shr ecx, 1
    rep stosd
    mov cl, bl
    and cl, 1
    rep stosw
  }
}

/* FUNCTION 0x10006b90 */
static void ClearSurface(void* buf, U32 surface, U32 pitch, U32 width, U32 height, U32 rgb)
{
  U8* d = (U8*)buf;
  U32 y;

  switch (surface & BINKSURFACEMASK) {
    case 0:
      width *= screenbytes;
      for (y = 0; y < height; y++) {
        memset(d, 0, width);
        d += pitch;
      }
      break;

    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
      width *= screenbytes;
      for (y = 0; y < height; y++) {
        memset(d, 0, width);
        d += pitch;
      }
      break;

    case 10:
      for (y = 0; y < height; y++) {
        memset(d, 16, width);
        d += pitch;
      }
      width /= 2;
      pitch /= 2;
      height /= 2;
      for (y = 0; y < height; y++) {
        memset(d, 128, width);
        d += pitch;
      }
      for (y = 0; y < height; y++) {
        memset(d, 128, width);
        d += pitch;
      }
      break;

    case 9:
      for (y = 0; y < height; y++) {
        radmemset16(d, 0x0080, width);
        d += pitch;
      }
      break;

    case 8:
      for (y = 0; y < height; y++) {
        radmemset16(d, 0x8000, width);
        d += pitch;
      }
      break;
  }
}

/* fourcc: a YUV format, or 0 for RGB in video memory and 1 for RGB in system memory */
/* FUNCTION 0x10006d80 */
static LPDIRECTDRAWSURFACE CreateOffscreenSurface(U32 fourcc, U32 width, U32 height, U32 surface)
{
  DDSURFACEDESC ddsd;
  LPDIRECTDRAWSURFACE surf;

  memset(&ddsd, 0, sizeof(ddsd));
  ddsd.dwSize = sizeof(ddsd);
  ddsd.dwFlags = DDSD_CAPS | DDSD_HEIGHT | DDSD_WIDTH;
  ddsd.ddsCaps.dwCaps = ((fourcc == 1) ? DDSCAPS_SYSTEMMEMORY : DDSCAPS_VIDEOMEMORY) | DDSCAPS_OFFSCREENPLAIN;
  ddsd.dwWidth = width;
  ddsd.dwHeight = height;
  if (fourcc > 16) {
    ddsd.dwFlags = DDSD_CAPS | DDSD_HEIGHT | DDSD_WIDTH | DDSD_PIXELFORMAT;
    ddsd.ddpfPixelFormat.dwSize = sizeof(DDPIXELFORMAT);
    ddsd.ddpfPixelFormat.dwFlags = DDPF_FOURCC;
    ddsd.ddpfPixelFormat.dwFourCC = fourcc;
  }
  if (IDirectDraw_CreateSurface(ddraw, &ddsd, &surf, 0))
    return 0;

  if (IDirectDrawSurface_Lock(surf, 0, &ddsd, DDLOCK_WAIT, 0)) {
    IDirectDrawSurface_Release(surf);
    return 0;
  }
  ClearSurface(ddsd.lpSurface, surface, ddsd.lPitch, width, height, 0);
  IDirectDrawSurface_Unlock(surf, ddsd.lpSurface);
  return surf;
}

/* the colors of the screen as a DIB's masks; returns the surface type */
/* FUNCTION 0x10006e80 */
static U32 GetDIBMasks(HDC dc, U32* masks)
{
  struct {
    BITMAPINFOHEADER h;
    U32 colors[256];
  } info;
  HBITMAP bm;

  if (screenbytes > 2) {
    masks[0] = 0xff0000;
    masks[1] = 0xff00;
    masks[2] = 0xff;
    return (screenbytes == 3) ? 1 : 2;
  }

  memset(&info, 0, sizeof(info));
  info.h.biSize = sizeof(info.h);
  bm = CreateCompatibleBitmap(dc, 1, 1);
  if (bm) {
    GetDIBits(dc, bm, 0, 1, 0, (BITMAPINFO*)&info, DIB_RGB_COLORS);
    GetDIBits(dc, bm, 0, 1, 0, (BITMAPINFO*)&info, DIB_RGB_COLORS);
    DeleteObject(bm);
    if ((info.h.biCompression == BI_BITFIELDS) && (info.colors[0] == 0xf800)) {
      masks[0] = 0xf800;
      masks[1] = 0x7e0;
      masks[2] = 0x1f;
      return 4;
    }
  }
  masks[0] = 0x7c00;
  masks[1] = 0x3e0;
  masks[2] = 0x1f;
  return 3;
}

/* FUNCTION 0x10006f90 */
RADEXPFUNC void RADEXPLINK BinkBufferClose(HBINKBUFFER buf)
{
  if (buf) {
    if (buf->Width) {
      if (buf->ddoverlay) {
        IDirectDrawSurface_UpdateOverlay(buf->ddsurface, 0, primary, 0, DDOVER_HIDE, 0);
        IDirectDrawSurface_Release(buf->ddsurface);
      }
      if (buf->dibdc) {
        SelectObject(buf->dibdc, buf->diboldbitmap);
        DeleteObject(buf->dibh);
        DeleteDC(buf->dibdc);
        radfree(buf->dibinfo);
      }
      if (buf->loadeddd)
        UnloadDD();
      if (buf->loadedwin)
        UnloadWin();
      memset(buf, 0, sizeof(BINKBUFFER));
      radfree(buf);
    }
  }
}

/* FUNCTION 0x10007040 */
RADEXPFUNC S32 RADEXPLINK BinkBufferLock(HBINKBUFFER buf)
{
  DDSURFACEDESC ddsd;

  if (buf == 0)
    return 0;

  if (buf->ddsurface) {
    memset(&ddsd, 0, sizeof(ddsd));
    ddsd.dwSize = sizeof(ddsd);
    if (buf->issoftcur)
      buf->cursorcount = BinkCheckCursor(0, buf->destx, buf->desty, buf->Width, buf->Height);

    while (IDirectDrawSurface_Lock(buf->ddsurface, 0, &ddsd, DDLOCK_WAIT, 0)) {
      buf->SurfaceType |= 0x80000000;
      if (IDirectDrawSurface_Restore(buf->ddsurface)) {
        if (buf->issoftcur)
          BinkRestoreCursor(buf->cursorcount);
        return 0;
      }
    }

    buf->buffertop = ddsd.lpSurface;
    if ((buf->ddoverlay == 0) && (buf->ddoffscreen == 0))
      buf->Buffer = (U8*)ddsd.lpSurface + (buf->destx * screenbytes) + (buf->desty * ddsd.lPitch);
    else
      buf->Buffer = ddsd.lpSurface;
    buf->BufferPitch = ddsd.lPitch;
  } else if (buf->dibh) {
    buf->Buffer = buf->dibbuffer;
    buf->BufferPitch = buf->dibpitch;
  }
  return 1;
}

/* FUNCTION 0x10007170 */
RADEXPFUNC S32 RADEXPLINK BinkBufferUnlock(HBINKBUFFER buf)
{
  if (buf == 0)
    return 0;

  if (buf->ddsurface) {
    IDirectDrawSurface_Unlock(buf->ddsurface, buf->buffertop);
    if (buf->issoftcur)
      BinkRestoreCursor(buf->cursorcount);
    buf->Buffer = 0;
    buf->BufferPitch = 0;
    ShowOverlay(buf, 2);
  } else if (buf->dibh) {
    buf->Buffer = 0;
    buf->BufferPitch = 0;
  }
  buf->SurfaceType &= 0x7fffffff;
  return 1;
}

/* FUNCTION 0x100071e0 */
RADEXPFUNC void RADEXPLINK BinkBufferBlit(HBINKBUFFER buf, BINKRECT* rects, U32 numrects)
{
  U32 i;

  if (buf && numrects) {
    if (buf->ddoverlay) {
      DDBLTFX fx;
      RECT dest;

      IDirectDrawSurface_SetClipper(primary, buf->ddclipper);
      fx.dwFillColor = colorkey;
      fx.dwSize = sizeof(fx);
      i = 0;
      if (rects == 0) {
        dest.left = buf->destx;
        dest.top = buf->desty;
        dest.right = buf->destx + buf->StretchWidth;
        dest.bottom = buf->desty + buf->StretchHeight;
        numrects = 0;
        goto key;
      }
      do {
        dest.left = buf->destx + rects[i].Left;
        dest.top = buf->desty + rects[i].Top;
        dest.right = dest.left + rects[i].Width;
        dest.bottom = dest.top + rects[i].Height;
key:
        IDirectDrawSurface_Blt(primary, &dest, 0, &dest, DDBLT_COLORFILL | DDBLT_WAIT, &fx);
        ++i;
      } while (i < numrects);
      IDirectDrawSurface_SetClipper(primary, 0);
    } else if (buf->ddoffscreen) {
      RECT src, dest;

      IDirectDrawSurface_SetClipper(primary, buf->ddclipper);
      i = 0;
      if (rects == 0) {
        dest.left = buf->destx;
        dest.top = buf->desty;
        dest.right = buf->destx + buf->StretchWidth;
        dest.bottom = buf->desty + buf->StretchHeight;
        src.left = src.top = 0;
        src.right = buf->Width;
        src.bottom = buf->Height;
        numrects = 0;
        goto stretch;
      }
      do {
        dest.left = mult64anddiv(rects[i].Left, buf->StretchWidth, buf->Width) + buf->destx;
        dest.top = mult64anddiv(rects[i].Top, buf->StretchHeight, buf->Height) + buf->desty;
        dest.right = mult64anddiv(rects[i].Width, buf->StretchWidth, buf->Width) + dest.left;
        dest.bottom = mult64anddiv(rects[i].Height, buf->StretchHeight, buf->Height) + dest.top;
        src.left = rects[i].Left;
        src.top = rects[i].Top;
        src.right = src.left + rects[i].Width;
        src.bottom = src.top + rects[i].Height;
stretch:
        IDirectDrawSurface_Blt(primary, &dest, buf->ddsurface, &src, DDBLT_WAIT, 0);
        ++i;
      } while (i < numrects);
      IDirectDrawSurface_SetClipper(primary, 0);
    } else if (buf->dibh) {
      HDC dc = GetDC(buf->wnd);
      RECT src, dest;

      SetStretchBltMode(dc, COLORONCOLOR);
      i = 0;
      if (rects == 0) {
        dest.left = buf->wndx;
        dest.top = buf->wndy;
        dest.right = buf->StretchWidth;
        dest.bottom = buf->StretchHeight;
        src.left = 0;
        src.top = 0;
        src.right = buf->Width;
        src.bottom = buf->Height;
        numrects = 0;
        goto dib;
      }
      do {
        dest.left = mult64anddiv(rects[i].Left, buf->StretchWidth, buf->Width) + buf->wndx;
        dest.top = mult64anddiv(rects[i].Top, buf->StretchHeight, buf->Height) + buf->wndy;
        dest.right = mult64anddiv(rects[i].Width, buf->StretchWidth, buf->Width);
        dest.bottom = mult64anddiv(rects[i].Height, buf->StretchHeight, buf->Height);
        src.left = rects[i].Left;
        src.top = rects[i].Top;
        src.right = rects[i].Width;
        src.bottom = rects[i].Height;
dib:
        /* right and bottom hold the width and height here */
        StretchBlt(dc, dest.left, dest.top, dest.right, dest.bottom, buf->dibdc, src.left, src.top, src.right, src.bottom, SRCCOPY);
        ++i;
      } while (i < numrects);
      ReleaseDC(buf->wnd, dc);
    }
  }
}

/* FUNCTION 0x10007560 */
RADEXPFUNC S32 RADEXPLINK BinkBufferSetScale(HBINKBUFFER buf, U32 w, U32 h)
{
  S32 ret = 1;
  U32 flags;

  if (buf == 0)
    return 0;

  if (w == 0)
    w = ScreenWidth;
  if (h == 0)
    h = ScreenHeight;

  flags = 0;
  if ((w != buf->Width) && ((w % buf->Width) == 0))
    flags = BINKBUFFERSTRETCHXINT;
  else if ((w != buf->Width) && ((buf->Width % w) == 0))
    flags = BINKBUFFERSHRINKXINT;
  else if (w > buf->Width)
    flags = BINKBUFFERSTRETCHX;
  else if (w < buf->Width)
    flags = BINKBUFFERSHRINKX;
  if ((buf->ScaleFlags & flags) == flags)
    buf->StretchWidth = w;
  else
    ret = 0;

  flags = 0;
  if ((h != buf->Height) && ((w % buf->Height) == 0)) /* w: so in the DLL */
    flags = BINKBUFFERSTRETCHYINT;
  else if ((h != buf->Height) && ((buf->Height % h) == 0))
    flags = BINKBUFFERSHRINKYINT;
  else if (h > buf->Height)
    flags = BINKBUFFERSTRETCHY;
  else if (h < buf->Height)
    flags = BINKBUFFERSHRINKY;
  if ((buf->ScaleFlags & flags) == flags)
    buf->StretchHeight = h;
  else
    ret = 0;

  buf->WindowWidth = buf->StretchWidth + buf->ExtraWindowWidth;
  buf->WindowHeight = buf->StretchHeight + buf->ExtraWindowHeight;
  return ret;
}

/* FUNCTION 0x10007670 */
RADEXPFUNC S32 RADEXPLINK BinkBufferSetHWND(HBINKBUFFER buf, HWND wnd)
{
  return 0;
}

/* FUNCTION 0x10007680 */
RADEXPFUNC char* RADEXPLINK BinkBufferGetDescription(HBINKBUFFER buf)
{
  if (buf) {
  switch (buf->type) {
    case BINKBUFFERYV12OVERLAY:
      strcpy(bufdesc, "DirectDraw YV12 overlay");
      break;
    case BINKBUFFERYUY2OVERLAY:
      strcpy(bufdesc, "DirectDraw YUY2 overlay");
      break;
    case BINKBUFFERUYVYOVERLAY:
      strcpy(bufdesc, "DirectDraw UYVY overlay");
      break;
    case BINKBUFFERYV12OFFSCREEN:
      strcpy(bufdesc, "DirectDraw YV12 off-screen surface");
      break;
    case BINKBUFFERYUY2OFFSCREEN:
      strcpy(bufdesc, "DirectDraw YUY2 off-screen surface");
      break;
    case BINKBUFFERUYVYOFFSCREEN:
      strcpy(bufdesc, "DirectDraw UYVY off-screen surface");
      break;
    case BINKBUFFERRGBOFFSCREENVIDEO:
      strcpy(bufdesc, "DirectDraw RGB off-screen video surface");
      break;
    case BINKBUFFERRGBOFFSCREENSYSTEM:
      strcpy(bufdesc, "DirectDraw RGB off-screen system surface");
      break;
    case BINKBUFFERPRIMARY:
      strcpy(bufdesc, "DirectDraw primary surface");
      break;
    case BINKBUFFERDIBSECTION:
      strcpy(bufdesc, "DIB Section");
      break;
  }
  return bufdesc;
  }
  return 0;
}

/* FUNCTION 0x10007800 */
RADEXPFUNC char* RADEXPLINK BinkBufferGetError(void)
{
  return buferr;
}

/* FUNCTION 0x10007810 */
RADEXPFUNC S32 RADEXPLINK BinkBufferClear(HBINKBUFFER buf, U32 rgb)
{
  if (BinkBufferLock(buf)) {
    ClearSurface(buf->Buffer, buf->SurfaceType, buf->BufferPitch, buf->Width, buf->Height, rgb);
    BinkBufferUnlock(buf);
    return 1;
  }
  return 0;
}

/* the surface type of a DirectDraw surface, or -1 */
/* FUNCTION 0x10007860 */
RADEXPFUNC S32 RADEXPLINK BinkDDSurfaceType(void* surf)
{
  DDPIXELFORMAT pf;

  if (surf) {
    memset(&pf, 0, sizeof(pf));
    pf.dwSize = sizeof(pf);
    IDirectDrawSurface_GetPixelFormat((LPDIRECTDRAWSURFACE)surf, &pf);

    if (pf.dwFourCC == MAKEFOURCC('U', 'Y', 'V', 'Y'))
      return 9;
    if (pf.dwFourCC == MAKEFOURCC('Y', 'V', '1', '2'))
      return 10;
    if (pf.dwFourCC == MAKEFOURCC('Y', 'U', 'Y', '2'))
      return 8;

    if (pf.dwRGBBitCount == 8)
      return 7;
    if (pf.dwRGBBitCount == 24)
      return 1;
    if (pf.dwRGBBitCount == 32)
      return 2;

    if (pf.dwRBitMask == 0xf800) {
      if ((pf.dwGBitMask == 0x7e0) && (pf.dwBBitMask == 0x1f))
        return 4;
    } else if (pf.dwRBitMask == 0x7c00) {
      if ((pf.dwGBitMask == 0x3e0) && (pf.dwBBitMask == 0x1f))
        return 3;
    } else if (pf.dwRBitMask == 0xfc00) {
      if (pf.dwGBitMask == 0x3e0) {
        if (pf.dwBBitMask == 0x1f)
          return 5;
      } else if (pf.dwGBitMask == 0x3f0) {
        if (pf.dwBBitMask == 0xf)
          return 6;
      }
    }
  }
  return -1;
}
