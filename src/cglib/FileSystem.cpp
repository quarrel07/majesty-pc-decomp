// CL_FLAGS: /O2 /GX /Ob2 /YX
// AT v1512 0x00645bc0 ??3@YAXPAX@Z
// The platform's file system: the one object that every file goes through.
#include "common/version.h"
#if VERSION > 7
#include "common/angle.h"
#include <iostream>

class FileSystem_v1512 {
public:
    virtual int Open(const char *path, int mode);
    virtual void s04();    virtual void s08();    virtual void s0c();
    virtual void s10();    virtual void s14();    virtual void s18();
    virtual int Close(int file);
    bool FUN_v1512_005019c0(const char *path);
};

FileSystem_v1512 *g_v1512_006d8f18;
void FUN_004f5f50(const char *text, ...);

// Says whether a file can be opened.
// FUNCTION v1512 0x005019c0
bool FileSystem_v1512::FUN_v1512_005019c0(const char *path)
{
    int file = Open(path, 0);
    if (file != -1) {
        Close(file);
        return true;
    }
    return false;
}

// FUNCTION v1512 0x005019f0
FileSystem_v1512 *FUN_v1512_005019f0()
{
    if (!g_v1512_006d8f18)
        FUN_004f5f50("Platform specific file system was not instanced first.");
    return g_v1512_006d8f18;
}

// FUNCTION v1512 0x00501a10
void FUN_v1512_00501a10(FileSystem_v1512 *files)
{
    delete (void *)g_v1512_006d8f18;
    g_v1512_006d8f18 = files;
}

// FUNCTION v1512 0x00501a30
void FUN_v1512_00501a30()
{
    delete (void *)g_v1512_006d8f18;
    g_v1512_006d8f18 = 0;
}
#endif
