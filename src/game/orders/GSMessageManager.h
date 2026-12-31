#ifndef OBJ_00485C60_H
#define OBJ_00485C60_H
// The message classes that stand in the precompiled part of GSMessageManager.cpp: their inline functions come between two waves of
// template members, so the original read them from a header (as src/common/message.h for obj150). They are not one file with
// src/common/message.h yet: the classes there are seen with other members.

// The buffer a message is sent as (CreateBuildingMessage.cpp: Packet).
#if VERSION > 8
#if BUILD_OF_9 == 1
// FITTED, as Length_1524 below: a length in front of GetSize
inline void Front_1524(int *a)
{
    a[0] = 0; a[1] = 1; a[2] = 2;
}
#endif
#endif
class Packet {
public:
#if VERSION > 8
    unsigned GetSize() { return m_size; }
#if BUILD_OF_9 == 1
    void *GetData() { return m_data; }
    unsigned short GetType() { return m_type; }     // FITTED, this and the next: so much stands between GetSize and the constructor
    char IsOwned() { return m_owned; }
#endif
#endif
    Packet(unsigned bytes, unsigned short t);
#if VERSION > 8
    Packet(void *data, unsigned bytes, unsigned short t)
#else
    Packet(unsigned short t, void *data, unsigned bytes)
#endif
    {
        m_data = data;
        m_size = bytes;
        m_type = t;
        m_owned = 0;
    }
    ~Packet();
#if VERSION > 8
#if BUILD_OF_9 == 1
#else
    void *GetData() { return m_data; }
#endif
#else
    void *GetData() { return m_data; }
#endif
#if VERSION <= 8
    unsigned GetSize() { return m_size; }
#endif
    HGLOBAL m_data;
    unsigned m_size;
    unsigned short m_type;
    char m_owned;
};

#if VERSION <= 8          // (in 2018 an earlier object has the copy)
// FUNCTION 0x0048ecc0
#endif
inline Packet::Packet(unsigned bytes, unsigned short t)
{
    m_data = 0;
    m_size = 0;
    m_type = t;
    m_owned = 1;
    m_data = GlobalAlloc(0, bytes);
    if (m_data)
        m_size = bytes;
}

#if VERSION <= 8          // (in 2018 an earlier object has the copy)
// FUNCTION 0x0048ed00
#endif
inline Packet::~Packet()
{
    if (m_owned && m_data)
        GlobalFree(m_data);
}

class Message {
public:
    int m_04;
#if VERSION <= 7
    virtual void V0(int a);
#endif
    virtual ~Message();
#if VERSION > 8
    virtual Packet *V2() = 0;
    virtual void V3(Packet *p) = 0;
    virtual void V4(Packet *p) = 0;
    virtual unsigned short V5() = 0;
#else
    virtual Packet *V2();
    virtual void V3(Packet *p);
    virtual void V4(Packet *p);
    virtual unsigned short V5();
#endif
};

// FUNCTION 0x0048ed20
inline Message::~Message()
{
}
#if VERSION > 8
#if BUILD_OF_9 == 1
// FITTED: called by nothing and without a copy. It stands for inline code of this length whose text is NOT KNOWN.
inline void Length_1524(int *a)
{
    a[0] = 0; a[1] = 1; a[2] = 2; a[3] = 3;
}
#endif
#endif

#endif
