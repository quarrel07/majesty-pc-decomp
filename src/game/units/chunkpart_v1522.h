// The chunk headers' small functions in Majesty Gold HD 1.5.2.28, read in the precompiled part by the objects of the descriptions: the copies stand behind the templates of the first of them
// (0041c050 to 0041c0f0, src/game/units/GS_ActionDescList.cpp), and whoever uses them is compiled a round later. After "CYString.h".
#ifndef CHUNKPART_V1522_H
#define CHUNKPART_V1522_H
class Class_Stream_004c0dc0;

// (0041c050)
inline bool Equal_v1522(const CYString &a, const char *b)
{
    return a == b;
}

class BLKHeader {
public:
    // (0041caf0)
    BLKHeader(Class_Stream_004c0dc0 *s, unsigned tag, int size) : m_18(s)
    {
        m_1c = 0;
        Set(tag, size);
    }
    virtual int V0();
    virtual int V1();
    virtual int V2();
    virtual int V3();
    // (0041c060)
    Class_Stream_004c0dc0 *Out() { return m_18; }
    // (0041c070)
    Class_Stream_004c0dc0 *In() { return (Class_Stream_004c0dc0 *)m_1c; }
    // (0041c080)
    void SetLength(int n) { m_0c = n; }
    // (0041c090)
    void Set(unsigned tag, unsigned size)
    {
        m_04 = tag;
        m_08 = size;
        SetLength(8);
        m_14 = 0;
    }
    unsigned m_04;
    int m_08;
    int m_0c;
    int m_10;
    char m_14;
    Class_Stream_004c0dc0 *m_18;
    int m_1c;
};

class BLKHeaderEx : public BLKHeader {
public:
    virtual int V0();
    virtual int V1();
    virtual int V2();
    virtual int V3();
    BLKHeaderEx(Class_Stream_004c0dc0 *s, unsigned tag, unsigned size, int version, int count) : BLKHeader(s, tag, size)
    {
        SetVersion(version, count);
    }
    // (0041c0b0)
    int Version() { return m_20; }
    // (0041c0c0)
    void AddRecord() { m_24++; }
    // (0041c0d0)
    void SetVersion(int version, int count)
    {
        m_20 = version;
        m_24 = count;
        SetLength(0x10);
    }
    int m_20;
    int m_24;
};

// (0041c0f0)
inline void Nothing_v1522() {}          // (what it is there: NOT KNOWN; FITTED)

#include "common/gameparts_v1522.h"
#endif
