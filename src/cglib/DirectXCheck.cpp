// Object obj243_2 of 1.5.2.28-gog: which DirectX is installed. The older versions have it in src/cglib/DirectXVersion.cpp; there it stands in front of the picture holder,
// here between two other objects. The original was made from an example of the DirectX SDK (CREDITS.md), this text is ours.
#include "common/version.h"
#if VERSION > 8
#include <windows.h>
#include <ddraw.h>
#include <dinput.h>

typedef HRESULT(WINAPI *MakeDraw)(GUID *, LPDIRECTDRAW *, IUnknown *);
typedef HRESULT(WINAPI *MakeInput)(HINSTANCE, DWORD, LPDIRECTINPUT *, IUnknown *);

// FUNCTION v1522 0x00692100
void FUN_004dcb10(DWORD *version, DWORD *windows)
#include "cglib/directxbody.h"
#endif
