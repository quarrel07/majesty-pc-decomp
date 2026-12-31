// A pair of numbers, the packet and the messages' base, in front of CreateBuildingMessage.cpp's text: in 1.5.2.28 their functions stand behind those of the text, so they belong to
// the precompiled part. The older versions have them in the text.
#ifndef OBJ_00482DF0_H
#define OBJ_00482DF0_H
struct Pair_004c1240 {
    Pair_004c1240(unsigned long k, unsigned long v) : key(k), value(v) {}
    unsigned long key;
    unsigned long value;
};

// The message classes (type information in config/1.0.0.4/classes.tsv). A packet is the buffer a message is
// sent as over the network.
class Packet {
public:
    HGLOBAL GetData() { return m_data; }
    Packet(unsigned bytes, unsigned short t)
    {
        m_data = 0;
        m_size = 0;
        m_type = t;
        m_owned = 1;
        m_data = GlobalAlloc(0, bytes);
        if (m_data)
            m_size = bytes;
    }
    ~Packet()
    {
        if (m_owned && m_data)
            GlobalFree(m_data);
    }
    HGLOBAL m_data;
    unsigned m_size;
    unsigned short m_type;
    char m_owned;
};


// (src/common/message.h with the constructor written behind the destructor: its copy stands there)
#define MESSAGE_H
class Stream_0057c620;
class Message {
public:
    int m_04;
    virtual ~Message() {}
    Message();
    virtual Packet *V2() = 0;
    virtual void V3(Packet *p) = 0;
    virtual void V4(Packet *p) = 0;
    virtual unsigned short V5() = 0;
};
inline Message::Message() {}
#endif
