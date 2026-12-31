// The picture class of src/cglib/CYPixSprite.cpp.
#ifndef OBJ_0050B8B0_H
#define OBJ_0050B8B0_H
#include "common/version.h"

class Class_004c0d80;
class Class_004c0630;
class Class_004ea4c0;
class Class_004ebc00;
class Class_0050d550;
struct Header_0050b090;
#if VERSION > 7
void *__cdecl FUN_004c8db0(void *h, int lock);
void *__cdecl FUN_004c8cd0(void *h);
unsigned long __cdecl FUN_004c8cc0(void *h);
void *__cdecl FUN_004c8ea0(unsigned long n);
bool __cdecl FUN_v1512_0052a460();
#endif

// The image of an offport (the same class as in CYOffport.cpp).
#if VERSION > 8
// What the cached things have in common: the entry of the cache they belong to.
class Base_004db840 {
public:
    Base_004db840() : m_04(0) {}
    virtual void V00();
    virtual void V04();
    Class_004ea4c0 *m_04;
};
#endif
#if VERSION > 8
// Between the two stands a class of its own with the same functions (the type information names all three).
class Sprite_v1522 : public Base_004db840 {
public:
    Sprite_v1522();
};
class Class_Image_004dab00 : public Sprite_v1522 {
#else
class Class_Image_004dab00 {
#endif
public:
    Class_Image_004dab00(const Header_0050b090 *h);
    Class_Image_004dab00(int kind);
    Class_Image_004dab00(Class_004c0d80 *s, int n);
#if VERSION > 7
#if VERSION < 9
    virtual void V0();
    virtual void V1();
#endif
    virtual ~Class_Image_004dab00();
#else
    ~Class_Image_004dab00();
    virtual void V0();
    virtual void V1();
#endif
#if VERSION >= V1_0_0_26
    unsigned char *FUN_v26_0051f680();
    void FUN_v26_0051f1b0(unsigned char *bits);
    void FUN_v26_0051f670();
#if VERSION > 7
    // The bits may be a movable block of the system's: m_24 is then its handle.
#if VERSION > 8
    bool IsHandle() const { return (unsigned short)(m_14 >> 16) & 1; }
#define Movable IsHandle
#else
    bool Movable() { return (unsigned short)(m_14 >> 16) & 1; }
#endif
    void SetMovable(bool on) { if (on) m_14 |= 0x10000; else m_14 &= ~0x10000; }
    void SetFormat(unsigned f) { m_14 = m_14 & ~0xc | f; }
#if VERSION > 8
    unsigned char *Bits()
    {
        if (m_24 != 0) {
            if (!Movable())
                return m_24;
            return *(unsigned char **)m_24;
        }
        return FUN_v26_0051f680();
    }
#else
    unsigned char *Bits()
    {
        if (m_24 != 0) {
            if (Movable())
                return *(unsigned char **)m_24;
            return m_24;
        }
        return FUN_v26_0051f680();
    }
#endif
    bool Lock();
    bool Unlock();
    unsigned long BlockSize(void *p) { return Movable() ? FUN_004c8cc0(p) : _msize(p); }
    void *NewBlock(unsigned long n) { return Movable() ? FUN_004c8ea0(n) : malloc(n); }
    void FreeBlock(void *p) { if (Movable()) FUN_004c8cd0(p); else free(p); }
#else
    unsigned char *Bits() { if (m_24 != 0) return m_24; return FUN_v26_0051f680(); }     // from the video memory when it is asked for
#endif
#endif
    int FUN_0050aef0();
    Class_004ebc00 *FUN_0050af10();
    void FUN_0050af20();
    void FUN_0050af60(Class_004ebc00 *p);
    void FUN_0050b010();
    Class_004ebc00 *FUN_0050b1e0(int i);
    void FUN_0050b160(int n);
    Class_004ebc00 *FUN_0050b210(int i);
    void FUN_0050b2b0(Class_0050d550 *p);
    Class_Image_004dab00 *FUN_0050b2e0();
    bool FUN_0050b480(Class_004c0630 *s, char flag, int p4);
    bool FUN_0050b600(Class_004c0d80 *s, int n);
    bool FUN_0050b7c0(Class_004c0d80 *s, int n);
    int FUN_0050b7e0();
    int FUN_0050b820();
    int FUN_0050b870();
    void FUN_0050b880(int a, int b);
    void FUN_0050a840(int mode);
#if VERSION > 8
    void FUN_0050ad80(int a);
#else
    void FUN_0050ad80(unsigned char a);
#endif
#if VERSION < 9
    Class_004ea4c0 *m_04;
#endif
    int m_08;
    int m_0c;
    int m_10;
#if VERSION > 7
    unsigned m_14;
#else
    int m_14;
#endif
    int m_18;
    int m_1c;
    int m_20;
    unsigned char *m_24;
    Class_0050d550 *m_28;
    int m_2c;
    int m_30;
    Class_004ebc00 *m_34;
};

#endif
