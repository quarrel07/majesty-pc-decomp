// The offport of 1.5.1.2 (src/cglib/CYOffport.cpp), with its base: 93 virtual functions and 4 members more than before.
// The slots and fields are read from the program's tables and bodies; the names are ours.
#ifndef OFFPORT_V1512_H
#define OFFPORT_V1512_H

class Class_004da910;
class Class_004c0630;

// The head of a compressed picture file (its functions are elsewhere).
class Class_v1512_00557930 {
public:
    int FUN_v1512_00557930();       // the format
    int FUN_v1512_00557a20();       // the bytes of the pixels
    int m_00;
    int m_04;
    int m_08;                       // height
    int m_0c;                       // width
    char m_10[0x6c];
    unsigned char m_7c[4];          // the pixels
};

struct ColorKey_v1512 {
    int m_00;
    int m_04;
};

// Class_004da900: abstract base of the offport. Its own bodies: the first three, c8, cc, e0 and 134 to 154.
#ifndef OFFPORT_BODY
#define OFFPORT_BODY(b) b               // (src/cglib/CYOffport.cpp has the bodies behind its functions in version 9, by their places in the program)
#endif
#if VERSION > 8
class Base_004db840 {                   // CYLibLink: the type records name it as the base, at the same place
public:
#if VERSION > 8 && PROGRAM_OF_9 == 2
    Base_004db840() OFFPORT_BODY(: m_04(0) {})
    Class_004ea4c0 *Link() const OFFPORT_BODY({ return m_04; })
#ifdef OFFPORT_TEXT                     // (in the other files the two more names put library functions in another order)
    bool Linked() const;
#endif
    virtual bool V0() OFFPORT_BODY({ return true; })
    virtual void V0(int a) OFFPORT_BODY({})
#else
    Base_004db840() OFFPORT_BODY(: m_04(0) {})
#ifdef OFFPORT_TEXT                     // (in the other files the two more names put library functions in another order)
    Class_004ea4c0 *Link() const;
    bool Linked() const;
#endif
    virtual bool V0();
    virtual void V0(int a);
#endif
    Class_004ea4c0 *m_04;
};
class Class_004da900 : public Base_004db840 {
public:
#else
class Class_004da900 {
public:
    Class_004da900() { m_04 = 0; m_08 = 0; m_0c = 0; }
#endif
#if VERSION > 8
#if PROGRAM_OF_9 != 2
    virtual bool V0() OFFPORT_BODY({ return true; })            // 04
    virtual void V0(int a) OFFPORT_BODY({})                     // 00
#endif
    Class_004da900() OFFPORT_BODY({ m_08 = 0; m_0c = 0; })      // (here by its place in the program, 0050c270)
#ifdef OFFPORT_TEXT
    explicit Class_004da900(int a) { m_08 = a; m_0c = a; }      // (nothing calls it; FITTED: the table is asked for in front of the destructor)
#endif
#else
    virtual bool V0() { return true; }                          // 04
    virtual void V0(int a) {}                                   // 00
#endif
    virtual ~Class_004da900();                                  // 08
    virtual void V3() = 0;                                      // 0c: releases it
    virtual int Width() = 0;                                    // 14
    virtual void Width(int *out) = 0;                           // 10
    virtual int Height() = 0;                                   // 1c
    virtual void Height(int *out) = 0;                          // 18
    virtual void Size(int *w, int *h) = 0;                      // 20
    virtual void ClipRect(Rect4 *r) = 0;                        // 24: the whole area
    virtual int Flag20() = 0;                                   // 28
    virtual int Pitch() = 0;                                    // 2c
    virtual int SizeBytes() = 0;                                // 30
    virtual int Kind() = 0;                                     // 34
    virtual int Flags() = 0;                                    // 38
    virtual void SetFlags(int f) = 0;                           // 3c
    virtual void ClearFlags(int f) = 0;                         // 44
    virtual void ClearFlags() = 0;                              // 40
    virtual int TestFlags(int f) = 0;                           // 48
    virtual int PixelBytes() = 0;                               // 4c
    virtual int PixelBits() = 0;                                // 50
    virtual int LockCount() = 0;                                // 54
    virtual int Format() = 0;                                   // 58
    virtual bool IsCompressed() = 0;                            // 5c
    virtual int Mode44() = 0;                                   // 60
    virtual void SetMode44(int a) = 0;                          // 64
    virtual int OffsetX() = 0;                                  // 68
    virtual void SetOffsetX(int x) = 0;                         // 6c
    virtual int OffsetY() = 0;                                  // 70
    virtual void SetOffsetY(int y) = 0;                         // 74
    virtual void GetOffset(int *x, int *y) = 0;                 // 78
    virtual void SetOffset(int x, int y) = 0;                   // 7c
    virtual int OriginX() = 0;                                  // 80
    virtual void SetOriginX(int x) = 0;                         // 84
    virtual int OriginY() = 0;                                  // 88
    virtual void SetOriginY(int y) = 0;                         // 8c
    virtual void GetOrigin(int *x, int *y) = 0;                 // 90
    virtual void SetOrigin(int x, int y) = 0;                   // 94
    virtual Rect4 *ClipPtr() = 0;                               // 98
    virtual Rect4 *AreaPtr() = 0;                               // 9c
    virtual void GetClipRect(Rect4 *r) = 0;                     // a4
    virtual Rect4 GetClipRect() = 0;                            // a0
    virtual void SwapClipRect(const Rect4 *r, Rect4 *old) = 0;  // a8
    virtual void SetClipRect(const int *r) = 0;                 // ac
    virtual void ClipToArea(Rect4 *r) = 0;                      // b0
    virtual void *Offset() = 0;                                 // bc: the bits
    virtual int Offset(int x, int y) = 0;                       // b8
    virtual const void *Offset() const = 0;                     // b4
    virtual char Lock(int mode) = 0;                            // c0
#if VERSION > 8
    char LockAll();                                             // (defined behind the text of the files that call it)
#endif
    virtual char Unlock() = 0;                                  // c4
    virtual void Vc8();                                         // c8
    virtual void Vcc();                                         // cc
    virtual int V12() = 0;                                      // d0
    virtual int V13(int a) = 0;                                 // d4
    virtual int V14() = 0;                                      // d8
    virtual int V15(int a) = 0;                                 // dc
#if VERSION > 8
    virtual Class_004da900 *Ve0() OFFPORT_BODY({ return this; })              // e0
#else
    virtual Class_004da900 *Ve0() { return this; }              // e0
#endif
    virtual int V16() = 0;                                      // e4
    virtual char LockGlobals() = 0;                             // e8
    virtual void UnlockGlobals() = 0;                           // ec
    virtual void V24(Class_004da910 *src, const Rect4 *to, const Rect4 *from, Rect4 *clipTo, Rect4 *clipFrom, int mode) = 0;  // f0
    virtual void V25(Class_004da910 *src, const Rect4 *to, const Rect4 *from, int mode) = 0;                                  // f4
    virtual void V26(int x0, int y0, int x1, int y1, unsigned color, bool raw) = 0;                                          // f8
    virtual void ConvertTo(int mode) = 0;                       // fc
    virtual char V28() = 0;                                     // 100
    virtual void Repitch(int pitch) = 0;                        // 104
    virtual Class_004da910 *Clone() = 0;                        // 108
    virtual void Copy(Class_Image_004dab00 *src, const Rect4 *part) = 0;  // 10c
    virtual void SetPalette(Class_004ebc00 *p) = 0;             // 110
    virtual Class_004ebc00 *Palette() = 0;                      // 114
    virtual void SetPaletteOf(Class_004da910 *dst) = 0;         // 118
    virtual void V34() = 0;                                     // 11c
    virtual void V35(int v) = 0;                                // 120
    virtual int GetColorKey(int which, ColorKey_v1512 *out) = 0;        // 124
    virtual int SetColorKey(int which, const ColorKey_v1512 *key) = 0;  // 128
    virtual void Mirror() = 0;                                  // 12c
    virtual void V130() = 0;                                    // 130
#if VERSION > 8
    virtual Class_004da900 *V134(int a) OFFPORT_BODY({ return this; })        // 134
    virtual void V138() OFFPORT_BODY({})                                      // 138
    virtual Class_004da900 *V13c(int a) OFFPORT_BODY({ return this; })        // 13c
    virtual int V140() OFFPORT_BODY({ return 0; })                            // 140
    virtual int V144() OFFPORT_BODY({ return 0; })                            // 144
    virtual void V148(int a) OFFPORT_BODY({})                                 // 148
    virtual int V14c(int a, int b) OFFPORT_BODY({ return 0; })                // 14c
    virtual int V150(int a, int b) OFFPORT_BODY({ return 0; })                // 150
#else
    virtual Class_004da900 *V134(int a) { return this; }        // 134
    virtual void V138() {}                                      // 138
    virtual Class_004da900 *V13c(int a) { return this; }        // 13c
    virtual int V140() { return 0; }                            // 140
    virtual int V144() { return 0; }                            // 144
    virtual void V148(int a) {}                                 // 148
    virtual int V14c(int a, int b) { return 0; }                // 14c
    virtual int V150(int a, int b) { return 0; }                // 150
#endif
    virtual int Save(Class_004c0630 *file);                     // 154
#if VERSION <= 8
    Class_004ea4c0 *m_04;
#endif
    int m_08;
    int m_0c;
};

// Class_004da910: the offport: a pixel buffer with a width, height, bits per pixel and pitch.
class Class_004da910 : public Class_004da900 {
public:
#if VERSION > 8 && PROGRAM_OF_9 == 2
#ifdef OFFPORT_CTOR_BELOW      // (src/cglib/CYDIBOffport.cpp)
    Class_004da910();
#else
    Class_004da910() {}
#endif
#else
#endif
#if VERSION > 8 && PROGRAM_OF_9 != 2
#ifdef OFFPORT_LATE
    Class_004da910();       // (the file has its text further down)
#else
    Class_004da910() {}     // the derived classes of CYDIBOffport.cpp and CYDDOffport.cpp call it
#endif
#endif
#if VERSION <= 8
    Class_004da910() {}     // the derived classes of CYDIBOffport.cpp and CYDDOffport.cpp call it
#endif
    Class_004da910(int w, int h, int format, int flags);
    Class_004da910(Class_Image_004dab00 *src, const Rect4 *part, int flags);
    Class_004da910(Class_v1512_00557930 *dds);
    ~Class_004da910();
    void V3();
    int Width() { return m_10; }
    void Width(int *out) { *out = m_10; }
    int Height() { return m_14; }
    void Height(int *out) { *out = m_14; }
    void Size(int *w, int *h) { *w = m_10; *h = m_14; }
    void ClipRect(Rect4 *r) { *r = m_50; }
    int Flag20() { return TestFlags(0x20); }
    int Pitch() { return m_1c; }
    int SizeBytes();
    int Kind() { return m_3c; }
    int Flags() { return m_38; }
    void SetFlags(int f) { m_38 |= f; }
    void ClearFlags(int f) { m_38 &= ~f; }
    void ClearFlags() { m_38 = 0; }
    int TestFlags(int f) { return (m_38 & f) ? 1 : 0; }
    int PixelBytes() { return (m_18 + 7) >> 3; }
    int PixelBits() { return m_18; }
    int LockCount() { return m_30; }
    int Format() { return m_34; }
    bool IsCompressed();
    int Mode44() { return m_v1512_44; }
    void SetMode44(int a) { m_v1512_44 = a; }
    int OffsetX() { return m_20; }
    void SetOffsetX(int x) { m_20 = x; }
    int OffsetY() { return m_24; }
    void SetOffsetY(int y) { m_24 = y; }
    void GetOffset(int *x, int *y) { *x = m_20; *y = m_24; }
    void SetOffset(int x, int y) { m_20 = x; m_24 = y; }
    int OriginX() { return m_28; }
    void SetOriginX(int x) { m_28 = x; }
    int OriginY() { return m_2c; }
    void SetOriginY(int y) { m_2c = y; }
    void GetOrigin(int *x, int *y) { *x = m_28; *y = m_2c; }
    void SetOrigin(int x, int y) { m_28 = x; m_2c = y; }
    Rect4 *ClipPtr() { return &m_40; }
    Rect4 *AreaPtr() { return &m_50; }
    void GetClipRect(Rect4 *r) { *r = m_40; }
    Rect4 GetClipRect() { return m_40; }
    void SwapClipRect(const Rect4 *r, Rect4 *old) { *old = m_40; SetClipRect((const int *)r); }
    void SetClipRect(const int *r);
    void ClipToArea(Rect4 *r);
#if VERSION > 8 && PROGRAM_OF_9 == 1
    void *Offset();                      // (its text is in src/cglib/CYOffport.cpp: a file with it in line would not link beside that one)
#else
    void *Offset() OFFPORT_BODY({ return m_0c; })
#endif
    int Offset(int x, int y);
    const void *Offset() const { return m_0c; }
    char Lock(int mode);
    char Unlock();
    int V12() { return 1; }
    int V13(int a) { return 0; }
    int V14() { return 0; }
    int V15(int a) { return 0; }
    int V16() { return 0; }
    char LockGlobals();
    void UnlockGlobals();
    void V24(Class_004da910 *src, const Rect4 *to, const Rect4 *from, Rect4 *clipTo, Rect4 *clipFrom, int mode);
    void V25(Class_004da910 *src, const Rect4 *to, const Rect4 *from, int mode);
    void V26(int x0, int y0, int x1, int y1, unsigned color, bool raw);
    void ConvertTo(int mode);
    char V28();
    void Repitch(int pitch);
    Class_004da910 *Clone();
    void Copy(Class_Image_004dab00 *src, const Rect4 *part);
    void SetPalette(Class_004ebc00 *p);
    Class_004ebc00 *Palette() { return m_60; }
    void SetPaletteOf(Class_004da910 *dst);
    void V34();
    void V35(int v);
    int GetColorKey(int which, ColorKey_v1512 *out);
    int SetColorKey(int which, const ColorKey_v1512 *key);
    void Mirror();
    void V130();
    virtual void Clear();                                       // 158
    virtual bool Create(int w, int h, int format, int flags);   // 15c
    virtual void Convert555To565();                             // 160
    virtual void Convert565To555();                             // 164
    virtual void SetPaletteField(Class_004ebc00 *p);            // 168
    virtual int FormatFor(int format, int flags);               // 16c
    virtual void CreateFrom(Class_Image_004dab00 *src, const Rect4 *part, int flags);     // 170
    unsigned char *m_0c;        // 10 (the names of the members are the older versions' offsets)
    int m_10;                   // 14: width
    int m_14;                   // 18: height
    int m_18;                   // 1c: bits per pixel
    int m_1c;                   // 20: pitch
    int m_20;                   // 24
    int m_24;                   // 28
    int m_28;                   // 2c
    int m_2c;                   // 30
    int m_30;                   // 34: locks
    int m_34;                   // 38: format
    int m_38;                   // 3c: flags
    int m_3c;                   // 40
    int m_v1512_44;             // 44
    Rect4 m_40;                 // 48: clip
    Rect4 m_50;                 // 58: area
    Class_004ebc00 *m_60;       // 68
    ColorKey_v1512 m_v1512_6c;  // 6c
    ColorKey_v1512 m_v1512_74;  // 74
};

#endif
