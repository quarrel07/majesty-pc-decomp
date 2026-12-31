// What src/engine/GE_UnitDescList.cpp has in its precompiled part in Majesty Gold HD 1.5.2.28: the inline functions the program has behind those of the text.
#ifndef OBJ_0053FEE0_H
#define OBJ_0053FEE0_H
// FUNCTION v1522 0x005b39c0
inline void SetKind_v1522(int id, unsigned *kind)
{
    if (kind && !*kind) {
        if ((id & 0xff) == 'A')
            *kind = 1;
        else if ((id & 0xff) == 'B')
            *kind = 2;
    }
}

// The headers of the file's blocks: src/common/blkheader_v1522.h's classes with the three functions that object has besides.
#define BLKHEADER_V1522_H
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
    // FUNCTION v1522 0x005b39f0
    unsigned Tag() { return m_04; }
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
    // FUNCTION v1522 0x005b3a00
    int Count() { return m_24; }
    // FUNCTION v1522 0x005b3a10
    void AddCount(int n) { m_24 += n; }
    int m_20;
    int m_24;
};

class Class_Names_0053c2d0;
class GameDescData;
class GameDescList {
public:
    GameDescList();
    virtual ~GameDescList();
    virtual CYString FUN_v1522_005c29c0(GameDescData *);
    virtual bool V1(Class_Names_0053c2d0 *);
    virtual bool V2(const CYString &);
    virtual unsigned int V3(unsigned int);
    virtual unsigned int V4();
    virtual void V5(GameDescData *);
    virtual GameDescData *V6(int);
    virtual int V7(GameDescData *);
    virtual void V8();
    virtual int V9(GameDescData *);
    virtual int V10(GameDescData *);
    virtual void V11();
    virtual int V12(GameDescData *);
    // FUNCTION v1522 0x005b3a20
    char Loaded() { return m_19; }
    // FUNCTION v1522 0x005b3a30
    NumberNames &Kinds() { return m_38; }
    int m_04;
    CYString m_08;
    char m_14[0x21];
    char m_19;
    char m_1a[2];
    NumberNames m_38;
};
#endif
