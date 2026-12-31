// CL_FLAGS: /O2 /GX /Ob2 /YX
// Object obj of the link (config/1.0.0.4/sources.tsv): loader of a RIFF palette.
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x005e94fb _malloc
// AT 0x005e8b95 _free
// AT 0x004ebb40 ??0Class_004ebb40@@QAE@H@Z
#include "common/version.h"
#include <iostream>
#include "common/angle.h"
#include <stdlib.h>

// The first and the third byte of a color.
#if VERSION > 7
#define RED 2
#define BLUE 0
#else
#define RED 0
#define BLUE 2
#endif

// A palette (0x418 bytes); its constructor is in another object file.
class Class_004ebb40 {
public:
    Class_004ebb40(int n);
#if VERSION > 7
    char m_pad[0x1c];
#else
    char m_pad[0x18];
#endif
    unsigned char m_18[0x400];
};

#if VERSION >= V1_0_0_26
#include "cglib/datafile.h"
#define FUN_00503780(src, mode) ((void *)FUN_00503780((void *)(src), (int)(mode)))
#else
void *__cdecl FUN_00503780(int a, int b);
unsigned __cdecl FUN_00503840(void *h, void *buf, unsigned n);
void __cdecl FUN_00503b70(void *h, int c);
#endif

// FUNCTION 0x005108a0
Class_004ebb40 *__cdecl FUN_005108a0(int a, int b)
{
    unsigned char *buf = 0;
    Class_004ebb40 *pal = 0;
    void *h = FUN_00503780(a, b);
    if (h == 0)
        return pal;
    {
        struct {
#if VERSION > 8
            char id[4];
            int size;
        } hdr;
        struct {
            unsigned short ver;
            unsigned short count;
            int entry;
        } data;
        if (FUN_00503840(h, &hdr, 8) == 8 && *(int *)hdr.id == 0x46464952 && FUN_00503840(h, &hdr, 4) == 4 && *(int *)hdr.id == 0x204c4150 && FUN_00503840(h, &hdr, 8) == 8 && FUN_00503840(h, &data.ver, 4) == 4) {
            unsigned size = data.count * 4;
            buf = (unsigned char *)malloc(size);
            if (buf != 0 && FUN_00503840(h, buf, size) == size) {
                pal = new Class_004ebb40(data.count);
                if (pal != 0) {
                    for (unsigned i = 0; i < data.count; i++) {
#else
            int id;
            int size;
            unsigned short ver;
            unsigned short count;
        } hdr;
        if (FUN_00503840(h, &hdr, 8) == 8 && hdr.id == 0x46464952 && FUN_00503840(h, &hdr, 4) == 4 && hdr.id == 0x204c4150 && FUN_00503840(h, &hdr, 8) == 8 && FUN_00503840(h, &hdr.ver, 4) == 4) {
            unsigned size = hdr.count * 4;
            buf = (unsigned char *)malloc(size);
            if (buf != 0 && FUN_00503840(h, buf, size) == size) {
                pal = new Class_004ebb40(hdr.count);
                if (pal != 0) {
                    for (unsigned i = 0; i < hdr.count; i++) {
#endif
                        pal->m_18[i * 4 + RED] = buf[i * 4];
                        pal->m_18[i * 4 + 1] = buf[i * 4 + 1];
                        pal->m_18[i * 4 + BLUE] = buf[i * 4 + 2];
                        pal->m_18[i * 4 + 3] = 0;
                    }
                }
            }
        }
        FUN_00503b70(h, 0);
        if (buf != 0)
            free(buf);
        return pal;
    }
}
