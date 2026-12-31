// The classes of src/cglib/CYStrTbl.cpp that stand in the precompiled part.
#ifndef OBJ_004C48F0_H
#define OBJ_004C48F0_H
#include "common/version.h"

struct Class_004ea4c0 {
    void FUN_004ea4c0();
    int m_00[5];
    int m_14;
};

// An output stream.
class Class_004c0630 {
public:
    int FUN_004c0630();
    void FUN_004c06d0(const char *s);
    void FUN_004c0750(int v);
    void FUN_004c07a0(int v);
    void FUN_004c07f0(short v);
    int FUN_004c08f0(void *p, int n);
    void FUN_004c0930(const char *p);
    void FUN_004c0ba0(int v);
    void FUN_004c0cc0();
    void FUN_004c0c70();
};

struct Hdr_004c3d70 {
    short count;
    char type;
    char flag;
};

int FUN_004d2c60(const char *s);

// The text of the names that FUN_005* collects while a list is read (its functions are in ByteBuffer.cpp).
class Class_Buf_00502ad0 {
public:
    Class_Buf_00502ad0(int size, int a);
    bool FUN_00502b90(const void *src, int n);
    bool FUN_00502c10(char c);
    bool FUN_00502d60(int v);
    int m_00[4];
};

// A stream that text is read from.
class Class_004c0d80 {
public:
#if VERSION > 8
    Class_004c0d80(std::istream *s) : m_00(s), m_04(0), m_08(0), m_09(0), m_14(0), m_18(-1) {}
    ~Class_004c0d80();
#endif
    int FUN_004c0d80();
#if VERSION >= V1_0_0_26
    int FUN_004c0e00(int *v);
#endif
#if VERSION > 8
    std::istream *m_00;
    int m_04;
    char m_08;
    char m_09;
    char m_0a[0xa];
    int m_14;
    int m_18;
#endif
};

struct Token_004c38a0 {
    int m_00[3];
    char *m_0c;
};

// The text reader: cuts the stream into words at the given characters.
class Parser_004c38a0 {
public:
    virtual void V0();
    virtual char V1(const char *ends, const char *comment, int a, int b, int c, int d);
    virtual char V2(const char *ends, const char *comment, int a, int b, int c);
    const char *Text() const { return m_04->m_0c; }
    bool AtEnd() const { return m_10->FUN_004c0d80() == 0x2000000a; }
    Token_004c38a0 *m_04;
    int m_08;
    int m_0c;
    Class_004c0d80 *m_10;
};

#if VERSION > 8
// A copy out of a header there; of which class is not known (FITTED).
// AT v1522 0x006796c0 ?Get@Part_v1522_006796c0@@QBEDXZ
struct Part_v1522_006796c0 {
    char Get() const { return m_09; }
    char m_00[0x9];
    char m_09;
};
#endif

class Class_004c36a0;
class Class_004c36a0 {
public:
    Class_004c36a0();
#if VERSION >= V1_0_0_26
    // From 1.0.0.26 on the list's table: a new first slot, then the two Appends and two more ahead of the count.
#if VERSION > 8
    // Pure where the program's table has the runtime's _purecall.
    virtual void v26_00(bool a) = 0;
    virtual Class_004c36a0 *FUN_004c36c0();
    virtual void FUN_004c36d0();
    virtual int S2(int a) = 0;
    virtual int S3(int a) = 0;
    virtual char S8(int a, int b, int c) = 0;
    virtual char S9(int a, int b) = 0;
    virtual int v26_07(int a, int b);
    virtual int v26_08(int a);
    virtual int S4() = 0;
    virtual int S5() = 0;
    virtual int S6(int a) = 0;
    virtual int S7(int a) = 0;
    virtual char S10(int a) = 0;
    virtual char S11(int a) = 0;
    virtual bool v1512_3c(int key, int text) = 0;
    virtual bool v1512_40(int i, int text) = 0;
    virtual int S12(int a) = 0;
    virtual int v1512_48();
#else
    virtual void v26_00(bool a);
    virtual Class_004c36a0 *FUN_004c36c0();
    virtual void FUN_004c36d0();
    virtual int S2(int a);
    virtual int S3(int a);
    virtual char S8(int a, int b, int c);
    virtual char S9(int a, int b);
    virtual int v26_07(int a, int b);
    virtual int v26_08(int a);
    virtual int S4();
    virtual int S5();
    virtual int S6(int a);
    virtual int S7(int a);
    virtual char S10(int a);
    virtual char S11(int a);
#if VERSION > 7
    virtual bool v1512_3c(int key, int text);
    virtual bool v1512_40(int i, int text);
#endif
    virtual int S12(int a);
#if VERSION > 7
    virtual int v1512_48();
#endif
#endif
#else
    virtual Class_004c36a0 *FUN_004c36c0();
    virtual void FUN_004c36d0();
    virtual int S2(int a);
    virtual int S3(int a);
    virtual int S4();
    virtual int S5();
    virtual int S6(int a);
    virtual int S7(int a);
    virtual int S8(int a, int b, int c);
    virtual int S9(int a, int b);
    virtual int S10(int a, int b);
    virtual int S11(int a);
    virtual int S12(int a);
    virtual int S13(int a);
#endif
    // FUNCTION 0x004c4970
    virtual ~Class_004c36a0() {}
    int Append(int text) { return S9(S4(), text); }
    int Append(int text, int key) { return S8(S4(), text, key); }
    
    
    Class_004ea4c0 *m_04;
    char m_08;
#if VERSION >= V1_0_0_26
    bool v26_09;
#endif
};

#endif
