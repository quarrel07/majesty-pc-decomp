// The messages' base class (type information in config/1.0.0.4/classes.tsv). In a header, read in the precompiled part: its
// deleting destructor is the last function of obj150.
#ifndef MESSAGE_H
#define MESSAGE_H
class Stream_0057c620;
class Packet;

class Message {
public:
    int m_04;
#if VERSION <= 7
    virtual void V0(Stream_0057c620 *s) = 0;
#endif
    virtual ~Message() {}
    virtual Packet *V2() = 0;
    virtual void V3(Packet *p) = 0;
    virtual void V4(Packet *p) = 0;
    virtual unsigned short V5() = 0;
};
#endif
