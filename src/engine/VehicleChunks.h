// The header of a data chunk of src/engine/VehicleChunks.cpp, read in the precompiled part: its constructor
// stands behind the initializers of the first object that uses it.
#ifndef OBJ_00563D20_H
#define OBJ_00563D20_H

#include "common/version.h"

// The file under a stream.
class File_005e592c {
public:
    void FUN_005e592c(void *buf, int n);
    void FUN_005e59b4(void *buf, int n);
};

// The saved data's stream (reader and writer share the class; its functions are in Archives.cpp).
class Class_Stream_004c0dc0 {
public:
    int FUN_004c0630();
    int FUN_004c08f0(void *p, int n);
    int FUN_004c0d80();
    void FUN_004c0db0(int error);
    int FUN_004c0dc0(void *p, int n);
#if VERSION >= V1_0_0_26
    int FUN_004c0e50(unsigned long *p);
#endif
    File_005e592c *File() { return m_00; }
    File_005e592c *m_00;
    int m_04;
};

#if VERSION > 8
#include "common/blkheader_v1522.h"
#else
// The header of a data chunk (vtable 0x615ad0, the extended form 0x6147a8).
class BLKHeader {
public:
#if VERSION < V1_0_0_26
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
    BLKHeader(unsigned tag, Class_Stream_004c0dc0 *s) : m_18(s)
    {
#if VERSION > 8                 // (Set_00430070 is inline there)
        m_1c = 0;
        m_04 = tag;
        m_08 = 0;
        m_0c = 8;
        m_14 = 0;
#else
        m_1c = 0;
        Set_00430070(tag, 0);
#endif
    }
#if VERSION > 8
    BLKHeader(Class_Stream_004c0dc0 *in)
    {
        m_1c = in;
        m_18 = 0;
#else
    BLKHeader(Class_Stream_004c0dc0 *in) : m_18(0), m_1c(in)
    {
#endif
        Set_00430070(0, 0);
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
    BLKHeaderEx(Class_Stream_004c0dc0 *s, unsigned tag, int version) : BLKHeader(s, tag, 0)
    {
        m_24 = 0;
        m_0c = 0x10;
        m_20 = version;
    }
    BLKHeaderEx(unsigned tag, Class_Stream_004c0dc0 *s) : BLKHeader(tag, s) { FUN_00430090(0, 0); }
    BLKHeaderEx(Class_Stream_004c0dc0 *in) : BLKHeader(in)
    {
        FUN_00430090(0, 0);
    }
    void FUN_00430090(int version, int count)
    {
        m_20 = version;
        m_24 = count;
        m_0c = 0x10;
    }
    void Add() { m_24++; }
    int FUN_004c03f0();
    int FUN_004c04e0();
    int FUN_004c0510();
    int m_20;
    int m_24;
};

#endif

#endif
