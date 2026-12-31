// CL_FLAGS: /O2 /GX /Ob2 /YX+
// An object of 1.0.0.26 and later (config/1.0.0.26/sources.tsv): what the game does when a piece of music ends,
// and the set-up of the music.
// AT v1512 0x004b87e0 ?FUN_v1512_004b87e0@@YAABVCYString@@PBDPAV1@@Z
// AT v1512 0x005d7d90 ?FUN_v1512_005d7d90@@YAABVCYString@@ABV1@PAV1@@Z
// AT v1512 0x004b8890 ?FUN_v1512_004b8890@@YAABVCYString@@PBDPAV1@@Z
#include "common/version.h"
#include <iostream>
#include "common/angle.h"
#if VERSION > V1_1_0_11
#include "cglib/CYString.h"
#if EXPANSION
#include <string.h>
char *FUN_v1111_004b40f0(const char *name, char *out);
char *FUN_004d4040(char *dst, const char *src, char slash);
#endif
#endif

// What the sound object calls about the music, and the two calls that set it up and take it down.
struct Class_00415740 {
    int m_00;                       // the dialog's state; 3 while a game is running
};
Class_00415740 *FUN_00415740();

class Sound_004c7fd0 {
public:
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
    virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
    virtual void v10(); virtual void v11();
#if VERSION > V1_1_0_11
    virtual int v12(const CYString &tracks);
#else
    virtual void v12(const char *tracks);
#endif
    virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18();
    virtual void v19(int (*on)(int, int, int));
#if VERSION > V1_1_0_11
    virtual void v20(int (*on)(int, int, int));
    virtual void v21();
    virtual void v22(const CYString &folder);
#else
    virtual void v20(int (*on)(int));
#endif
};
#include "common/music.h"
extern "C" Sound_004c7fd0 *__cdecl FUN_004c7fd0();

void FUN_v26_00566100(int a, int b, int c);
#if VERSION > V1_1_0_11
void FUN_v26_005662c0(int a, int b, int c);
char *FUN_00533980(const char *name, char *out);
#else
void FUN_v26_005662c0(int a);
#endif
void FUN_v26_00566620(int a);
extern int g_v26_0067e280;

#if VERSION > 8
// FUNCTION v1522 0x00534460
// FUNCTION v26 0x004c0480
void FUN_v26_004c0480()
{
    FUN_v26_00566620(0);
}
#endif

// FUNCTION v26 0x004c03d0
int FUN_v26_004c03d0(int reason, int a, int b)
{
    if (reason == 1) {
        if (g_v26_0067e280 != 0 && FUN_00415740()->m_00 == 3)
            FUN_v26_00566100(1, a, b);
        return 1;
    }
    return 0;
}

// FUNCTION v26 0x004c0410
#if VERSION > V1_1_0_11
int FUN_v26_004c0410(int reason, int a, int b)
{
    if (reason == 1) {
        if (g_v26_0067e280 != 0 && FUN_00415740()->m_00 == 3)
            FUN_v26_005662c0(1, a, b);
        return 1;
    }
    return 0;
}
#else
int FUN_v26_004c0410(int a)
{
    if (g_v26_0067e280 != 0 && FUN_00415740()->m_00 == 3)
        FUN_v26_005662c0(a);
    return 1;
}
#endif

#if VERSION > 7
// Paths of the base game's and the program's folders; without a string to put it in, one of their own.
const CYString &FUN_v1512_004b87e0(const char *name, CYString *to);
const CYString &FUN_v1512_005d7d90(const CYString &name, CYString *to);
const CYString &FUN_v1512_004b8890(const char *name, CYString *to);
#endif

// FUNCTION v26 0x004c0440
bool FUN_v26_004c0440()
{
    FUN_004c7fd0();
    FUN_004c7fd0()->v19(FUN_v26_004c03d0);
    FUN_004c7fd0()->v20(FUN_v26_004c0410);
#if VERSION > 7
    FUN_004c7fd0()->v22(FUN_v1512_004b87e0("Music", 0));
    if (FUN_004c7fd0()->v12("MusicTracks.txt") == 0x6e) {
        if (FUN_004c7fd0()->v12(FUN_v1512_005d7d90("MusicTracks.txt", 0)) == 0x6e)
            FUN_004c7fd0()->v12(FUN_v1512_004b8890("MusicTracks.txt", 0));
    }
#elif VERSION > V1_1_0_11
#if EXPANSION
    // the music is the base game's
    FUN_004c7fd0()->v22(FUN_v1111_004b40f0("Music", 0));
    if (FUN_004c7fd0()->v12("MusicTracks.txt") == 0x6e) {
        if (FUN_004c7fd0()->v12(FUN_00533980("MusicTracks.txt", 0)) == 0x6e) {
            char name[0x104];
            char data[0x104];
            FUN_v1111_004b40f0("data", data);
            strcpy(name, "MusicTracks.txt");
            FUN_004d4040(name, data, 1);
            FUN_004c7fd0()->v12(name);
        }
    }
#else
    FUN_004c7fd0()->v22("Music");
    if (FUN_004c7fd0()->v12("MusicTracks.txt") == 0x6e)
        FUN_004c7fd0()->v12(FUN_00533980("MusicTracks.txt", 0));
#endif
#else
    FUN_004c7fd0()->v12("MusicTracks.txt");
#endif
    return true;
}

#if VERSION <= 8
// FUNCTION v1522 0x00534460
// FUNCTION v26 0x004c0480
void FUN_v26_004c0480()
{
    FUN_v26_00566620(0);
}
#endif
