// The header of a data chunk of src/engine/GE_SoundDescList.cpp, read in the precompiled part: its constructor
// stands behind the initializers of the first object that uses it.
#ifndef OBJ_00585C40_H
#define OBJ_00585C40_H

#include "common/version.h"

// The streams (src/engine/VehicleChunks.cpp): writing and reading.
class Class_Stream_004c0dc0 {
public:
    int FUN_004c08f0(const void *p, int n);
    int FUN_004c07a0(int v);
    int FUN_004c0dc0(void *p, int n);
    int FUN_004c0e50(int *v);
};

// The header of a data chunk, and its extended form.
class BLKHeader {
public:
#if VERSION >= V1_0_0_26 && VERSION <= 8        // (the first copy in 2018 is that of src/game/units/GS_ActionDescList.cpp)
    // FUNCTION 0x00563da0
#endif
    BLKHeader(Class_Stream_004c0dc0 *s, unsigned tag, int size) : m_18(s)
    {
#if VERSION > 8                 // (Set_00430070 is inline there)
        m_1c = 0;
        m_04 = tag;
        m_08 = size;
        m_0c = 8;
        m_14 = 0;
#else
        m_1c = 0;
        Set_00430070(tag, size);
#endif
    }
    virtual int V0();
    virtual int V1();
    virtual int V2();
    virtual int V3();
    void Set_00430070(unsigned tag, int size)
    {
        m_04 = tag;
        m_08 = size;
        m_0c = 8;
        m_14 = 0;
    }
    unsigned m_04;
    int m_08;
    int m_0c;
    int m_10;
    char m_14;
    Class_Stream_004c0dc0 *m_18;
    Class_Stream_004c0dc0 *m_1c;
};
class BLKHeaderEx : public BLKHeader {
public:
    virtual int V0();
    virtual int V1();
    virtual int V2();
    virtual int V3();
#if VERSION > 8         // (as in blkheader_v1522.h)
    BLKHeaderEx(Class_Stream_004c0dc0 *s, unsigned tag, unsigned size, int version, int count) : BLKHeader(s, tag, size)
    {
        m_20 = version;
        m_24 = count;
        m_0c = 0x10;
    }
#else
    BLKHeaderEx(Class_Stream_004c0dc0 *s, unsigned tag) : BLKHeader(s, tag, 0) { FUN_00430090(0, 0); }
#endif
    void FUN_00430090(int version, int count)
    {
        m_20 = version;
        m_24 = count;
        m_0c = 0x10;
    }
#if VERSION > 8         // (their bodies in the .cpp file: there stand the copies)
    void SetVersion(int v);
    void SetSize(int n);
#else
    void SetVersion(int v) { m_20 = v; }
    void SetSize(int n) { m_08 = n; }
#endif
    int FUN_004c03f0();
    int m_20;
    int m_24;
};

#endif
