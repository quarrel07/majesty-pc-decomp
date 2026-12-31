// The body of the function that finds out which DirectX is installed; the older programs have it in DirectXVersion.cpp,
// those of 2018 in an object of its own, DirectXCheck.cpp. VERSION gets 0x100 to 0x600 (0: none), WINDOWS the kind of
// Windows. It asks for one part of DirectX after the other, each of which came with a certain version, and stops at the
// first that isn't there. The order of the steps, the texts and what is left unreleased are the program's.
{
    HRESULT result;
    HINSTANCE drawDll = 0, inputDll = 0;
    LPDIRECTDRAW draw = 0;
    LPDIRECTDRAW2 draw2 = 0;
    MakeDraw makeDraw = 0;
    MakeInput makeInput = 0;
    OSVERSIONINFO system;
    LPDIRECTDRAWSURFACE screen = 0;
    LPDIRECTDRAWSURFACE3 screen3 = 0;
    LPDIRECTDRAWSURFACE4 screen4 = 0;

    system.dwOSVersionInfoSize = sizeof(system);
    if (!GetVersionEx(&system)) {
        *version = 0;
        *windows = 0;
        return;
    }

    if (system.dwPlatformId == VER_PLATFORM_WIN32_NT) {
        *windows = VER_PLATFORM_WIN32_NT;
        if (system.dwMajorVersion < 4) {            // no DirectX there
            *windows = 0;
            return;
        }
        if (system.dwMajorVersion == 4) {           // NT 4.0: 2, or 3 with a service pack, which brings DirectInput
            *version = 0x200;
            inputDll = LoadLibrary("DINPUT.DLL");
            if (inputDll == 0) {
                OutputDebugString("Couldn't LoadLibrary DInput\r\n");
                return;
            }
            makeInput = (MakeInput)GetProcAddress(inputDll, "DirectInputCreateA");
            FreeLibrary(inputDll);
            if (makeInput == 0) {
                OutputDebugString("Couldn't GetProcAddress DInputCreate\r\n");
                return;
            }
            *version = 0x300;
            return;
        }
    } else {
        *windows = VER_PLATFORM_WIN32_WINDOWS;
    }

    // DirectDraw at all: 1
    drawDll = LoadLibrary("DDRAW.DLL");
    if (drawDll == 0) {
        *version = 0;
        *windows = 0;
        FreeLibrary(drawDll);
        return;
    }
    makeDraw = (MakeDraw)GetProcAddress(drawDll, "DirectDrawCreate");
    if (makeDraw == 0) {
        *version = 0;
        *windows = 0;
        FreeLibrary(drawDll);
        OutputDebugString("Couldn't LoadLibrary DDraw\r\n");
        return;
    }
    result = makeDraw(NULL, &draw, NULL);
    if (FAILED(result)) {
        *version = 0;
        *windows = 0;
        FreeLibrary(drawDll);
        OutputDebugString("Couldn't create DDraw\r\n");
        return;
    }
    *version = 0x100;

    // its second interface: 2
    result = draw->QueryInterface(IID_IDirectDraw2, (void **)&draw2);
    if (FAILED(result)) {
        draw->Release();
        FreeLibrary(drawDll);
        OutputDebugString("Couldn't QI DDraw2\r\n");
        return;
    }
    draw2->Release();
    *version = 0x200;

    // DirectInput: 3
    inputDll = LoadLibrary("DINPUT.DLL");
    if (inputDll == 0) {
        OutputDebugString("Couldn't LoadLibrary DInput\r\n");
        draw->Release();
        FreeLibrary(drawDll);
        return;
    }
    makeInput = (MakeInput)GetProcAddress(inputDll, "DirectInputCreateA");
    FreeLibrary(inputDll);
    if (makeInput == 0) {
        FreeLibrary(drawDll);
        draw->Release();
        OutputDebugString("Couldn't GetProcAddress DInputCreate\r\n");
        return;
    }
    *version = 0x300;

    // the screen's surface with its third interface: 5, with its fourth: 6
    DDSURFACEDESC wanted;
    memset(&wanted, 0, sizeof(wanted));
    wanted.dwSize = sizeof(wanted);
    wanted.dwFlags = DDSD_CAPS;
    wanted.ddsCaps.dwCaps = DDSCAPS_PRIMARYSURFACE;
    result = draw->SetCooperativeLevel(NULL, DDSCL_NORMAL);
    if (FAILED(result)) {
        draw->Release();
        FreeLibrary(drawDll);
        *version = 0;
        OutputDebugString("Couldn't Set coop level\r\n");
        return;
    }
    result = draw->CreateSurface(&wanted, &screen, NULL);
    if (FAILED(result)) {
        draw->Release();
        FreeLibrary(drawDll);
        *version = 0;
        OutputDebugString("Couldn't CreateSurface\r\n");
        return;
    }
    if (FAILED(screen->QueryInterface(IID_IDirectDrawSurface3, (void **)&screen3))) {
        draw->Release();
        FreeLibrary(drawDll);
        return;
    }
    *version = 0x500;
    if (FAILED(screen->QueryInterface(IID_IDirectDrawSurface4, (void **)&screen4))) {
        draw->Release();
        FreeLibrary(drawDll);
        return;
    }
    *version = 0x600;
    screen->Release();
    draw->Release();
    FreeLibrary(drawDll);
}
