// Bitmap files (.bmp), from 1.0.0.26 on: BitmapFile.cpp reads and writes them.
#ifndef BITMAPFILE_H
#define BITMAPFILE_H
#include "common/version.h"
#if VERSION >= V1_0_0_26

class Class_004ebb40;           // a palette
class CYString;

// Takes a picture as it is read, line by line. Each call returns 0, or an error.
class PictureTarget_v26_00640304 {
public:
    virtual ~PictureTarget_v26_00640304() {}
    virtual int Start(int kind, int width, int height, int format, Class_004ebb40 *pal, int e) = 0;
    virtual int Line(const void *from, int y, int width, int format, Class_004ebb40 *pal) = 0;
    virtual int SetPalette(Class_004ebb40 *pal) = 0;
    virtual int Finish(int error) = 0;
};

int __cdecl FUN_v26_00523020(void *src, int mode, PictureTarget_v26_00640304 *to);

#endif
#endif
