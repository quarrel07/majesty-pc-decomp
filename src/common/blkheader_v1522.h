#ifndef BLKHEADER_V1522_H
#define BLKHEADER_V1522_H
// The header of a block of the file in 1.5.2.28: one constructor to write a block and one to read one, all numbers given
// (0041caf0, 0041cb20 write; 004e5490, 004e54c0 read). The older versions' files keep their own classes.
// The constructors are inline, in blkheader_v1522_inl.h: read behind the class or behind the file's last function, for the order of the functions.
class Class_Stream_004c0dc0;
class Class_004c0d80;
class BLKHeader {
public:
    BLKHeader(Class_Stream_004c0dc0 *s, unsigned tag, int size);
    BLKHeader(Class_004c0d80 *in, unsigned tag, int size);
    BLKHeader(unsigned tag, int size);                       // (no stream yet: 005eb9c0)
    void Set(unsigned tag, unsigned size);                  // (0041c090)
    virtual int V0();
    virtual int V1();
    virtual int V2();
    virtual int V3();
    int FUN_004c03b0();
    unsigned m_04;
    int m_08;
    int m_0c;
    int m_10;
    char m_14;
    Class_Stream_004c0dc0 *m_18;
    Class_004c0d80 *m_1c;
};
class BLKHeaderEx : public BLKHeader {
public:
    BLKHeaderEx(Class_Stream_004c0dc0 *s, unsigned tag, unsigned size, int version, int count);
    BLKHeaderEx(Class_004c0d80 *in, unsigned tag, unsigned size, int version, int count);
    BLKHeaderEx(unsigned tag, int size, int version, int count);   // (005eb9f0)
    virtual int V0();
    virtual int V1();
    virtual int V2();
    virtual int V3();
    int FUN_004c03f0();
    int FUN_004c0510();
    int FUN_004c04e0();
    void AddRecord() { m_24++; }
    int m_20;
    int m_24;
};
#endif
