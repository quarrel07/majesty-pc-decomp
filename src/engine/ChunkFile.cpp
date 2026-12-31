// CL_FLAGS: /O2 /GX /Ob2 /YX+
// Object obj396 of the link (config/1.0.0.4/sources.tsv).
// AT 0x005e683a ?seekg@istream@@QAEAAV1@JW4seek_dir@ios@@@Z
// AT 0x006147a8 ??_7BLKHeaderEx@@6B@
#include <iostream>
#include "common/angle.h"
#include <iostream.h>

// The stream wrapper the chunks are read from.
class Class_Stream_004c0dc0 {
public:
    int FUN_004c0d80();
    istream *m_00;
};

#if VERSION > 8
#include "common/blkheader_v1522.h"
#else
// The header of one chunk: its tag, its size and the stream it comes from or goes to.
class BLKHeader {
public:
    BLKHeader()
    {
        m_18 = 0;
        m_1c = 0;
        m_04 = 0;
        m_08 = 0;
        m_0c = 8;
        m_14 = 0;
    }
    BLKHeader(Class_Stream_004c0dc0 *in) : m_1c(in)
    {
        m_18 = 0;
        m_04 = 0;
        m_08 = 0;
        m_0c = 8;
        m_14 = 0;
    }
    BLKHeader(unsigned tag, Class_Stream_004c0dc0 *out) : m_18(out)
    {
        m_1c = 0;
        m_04 = tag;
        m_08 = 0;
        m_0c = 8;
        m_14 = 0;
    }
#if VERSION > 8
    BLKHeader(unsigned tag, int size);
#endif
    virtual int Slot0();
    virtual int Slot1();
    virtual int Slot2();
    virtual int Slot3();
    int FUN_004c0510();
    int FUN_004c03b0();
    int FUN_004c03f0();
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
    virtual int Slot0();
    virtual int Slot1();
    virtual int Slot2();
    virtual int Slot3();
    BLKHeaderEx() { m_20 = 0; m_24 = 0; m_0c = 0x10; }
    BLKHeaderEx(Class_Stream_004c0dc0 *in) : BLKHeader(in) { m_20 = 0; m_24 = 0; m_0c = 0x10; }
    BLKHeaderEx(unsigned tag, Class_Stream_004c0dc0 *out) : BLKHeader(tag, out) { m_20 = 0; m_24 = 0; m_0c = 0x10; }
#if VERSION > 8
    BLKHeaderEx(unsigned tag, int size, int version, int count);
#endif
    int m_20;
    int m_24;
};
#endif

class Loader_00564d60;
class Writer_005651b0;
typedef int (*Read_00564e00)(BLKHeaderEx *h, void *a);
typedef int (*Read2_00564e00)(BLKHeaderEx *h, void *a, void *b);
typedef int (*Write_00565200)(BLKHeaderEx *h, void *e);

// What reads one kind of chunk: the whole chunk, or its PRBI and SECD parts.
struct Entry_0053ec90 {
    int m_00;
    int (*m_04)(Loader_00564d60 *l);
    Read_00564e00 m_08;
    Read_00564e00 m_0c;
};
// What writes one kind of chunk: the whole chunk, or its parts in order.
struct Entry_0053ee40 {
    int m_00;
    int (*m_04)(Writer_005651b0 *w, void *e);
    Write_00565200 m_08[2];
};
class Class_0053eb00 {
public:
    Entry_0053ec90 *FUN_0053ec90(int tag);
    Entry_0053ee40 *FUN_0053ee40(int tag);
    int *FUN_0053ee70(int index);
};

// Reads the chunks of a stream with the readers registered for them.
class Loader_00564d60 {
public:
    Loader_00564d60(Class_0053eb00 *readers);
    Loader_00564d60(Class_0053eb00 *readers, Class_Stream_004c0dc0 *in);
    Entry_0053ec90 *FUN_00564db0(int tag);
    int FUN_00564dc0();
    Read_00564e00 FUN_00564e00(int part);
    int FUN_00564e30(int n, void *a);
    int FUN_00564ef0(int n, void *a, void *b);
    int FUN_00564fb0(int n, void *a, void *b);
    int FUN_00565070();
    int FUN_005650b0();
    int FUN_00565130();
    Class_0053eb00 *m_00;
    Class_Stream_004c0dc0 *m_04;
    BLKHeaderEx m_08;
    Entry_0053ec90 *m_30;
    int m_34;
    int m_38;
    int m_3c;
};

// Writes chunks with the writers registered for them.
class Writer_005651b0 {
public:
    Writer_005651b0(Class_0053eb00 *writers, Class_Stream_004c0dc0 *out);
    Entry_0053ee40 *FUN_005651d0(int tag);
    int FUN_005651e0(int index);
    Write_00565200 FUN_00565200(int part);
    int FUN_00565220(BLKHeaderEx *h, void *e);
    int FUN_00565270(unsigned tag, void *e);
    int FUN_00565310(int tag, void *e);
    Class_0053eb00 *m_00;
    Class_Stream_004c0dc0 *m_04;
    Entry_0053ee40 *m_08;
    int m_0c;
    int m_10;
};

#if VERSION > 8
// FUNCTION 0x00564d20
Loader_00564d60::Loader_00564d60(Class_0053eb00 *readers) : m_08(0, 0, 0, 0)
{
    m_00 = readers;
    m_04 = 0;
    m_30 = 0;
    m_34 = 0;
    m_38 = 0;
    m_3c = 0;
}

// FUNCTION 0x00564d60
Loader_00564d60::Loader_00564d60(Class_0053eb00 *readers, Class_Stream_004c0dc0 *in) : m_08((Class_004c0d80 *)in, 0, 0, 0, 0)
{
    m_00 = readers;
    m_04 = in;
    m_30 = 0;
    m_34 = 0;
    m_38 = 0;
    m_3c = 0;
}
#else
// FUNCTION 0x00564d20
Loader_00564d60::Loader_00564d60(Class_0053eb00 *readers)
{
    m_00 = readers;
    m_04 = 0;
    m_30 = 0;
    m_34 = 0;
    m_38 = 0;
    m_3c = 0;
}

// FUNCTION 0x00564d60
Loader_00564d60::Loader_00564d60(Class_0053eb00 *readers, Class_Stream_004c0dc0 *in) : m_08(in)
{
    m_00 = readers;
    m_04 = in;
    m_30 = 0;
    m_34 = 0;
    m_38 = 0;
    m_3c = 0;
}
#endif

// FUNCTION 0x00564db0
Entry_0053ec90 *Loader_00564d60::FUN_00564db0(int tag)
{
    return m_00->FUN_0053ec90(tag);
}

// FUNCTION 0x00564dc0
int Loader_00564d60::FUN_00564dc0()
{
#if VERSION > 8
    if (0) m_08.Set(0, 0);      // (FITTED: for the order of the functions)
#endif
#if VERSION > 8
    int err = m_08.V3();
#else
    int err = m_08.Slot3();
#endif
    if (err == 0)
        m_30 = FUN_00564db0(m_08.m_04);
    else
        m_30 = 0;
    return err;
}

// FUNCTION 0x00564e00
Read_00564e00 Loader_00564d60::FUN_00564e00(int part)
{
    switch (part) {
    case 'MIRP':
        return m_30->m_08;
    case 'DCES':
        return m_30->m_0c;
    }
    return 0;
}

// FUNCTION 0x00564e30
int Loader_00564d60::FUN_00564e30(int n, void *a)
{
    int err = 0;
    for (int i = 0; i < n && err == 0; i++) {
#if VERSION > 8
        BLKHeaderEx h((Class_004c0d80 *)m_04, 0, 0, 0, 0);
#else
        BLKHeaderEx h(m_04);
#endif
        err = h.FUN_004c0510();
        if (err == 0) {
            Read_00564e00 fn = FUN_00564e00(h.m_04);
            if (fn)
                err = fn(&h, a);
            else
                err = h.FUN_004c03b0();
        }
    }
    return err;
}

// FUNCTION 0x00564ef0
int Loader_00564d60::FUN_00564ef0(int n, void *a, void *b)
{
    int err = 0;
    for (int i = 0; i < n && err == 0; i++) {
#if VERSION > 8
        BLKHeaderEx h((Class_004c0d80 *)m_04, 0, 0, 0, 0);
#else
        BLKHeaderEx h(m_04);
#endif
        err = h.FUN_004c0510();
        if (err == 0) {
            Read2_00564e00 fn = (Read2_00564e00)FUN_00564e00(h.m_04);
            if (fn)
                err = fn(&h, a, b);
            else
                err = h.FUN_004c03b0();
        }
    }
    return err;
}

// FUNCTION 0x00564fb0
int Loader_00564d60::FUN_00564fb0(int n, void *a, void *b)
{
    int err = 0;
    for (int i = 0; i < n && err == 0; i++) {
#if VERSION > 8
        BLKHeaderEx h((Class_004c0d80 *)m_04, 0, 0, 0, 0);
#else
        BLKHeaderEx h(m_04);
#endif
        err = h.FUN_004c0510();
        if (err == 0) {
            Read2_00564e00 fn = (Read2_00564e00)FUN_00564e00(h.m_04);
            if (fn)
                err = fn(&h, a, b);
            else
                err = h.FUN_004c03b0();
        }
    }
    return err;
}

// FUNCTION 0x00565070
int Loader_00564d60::FUN_00565070()
{
#if VERSION > 8
    if (0) m_08.Set(0, 0);      // (FITTED: for the order of the functions)
#endif
    if (m_30 && m_30->m_04)
        return m_30->m_04(this);
    m_04->m_00->seekg(m_08.m_08, ios::cur);
    return m_04->FUN_004c0d80();
}

// FUNCTION 0x005650b0
int Loader_00564d60::FUN_005650b0()
{
    int err = FUN_00564dc0();
    if (err == 0)
        err = FUN_00565070();
    else if (err == 0x2000000a)
        err = 0x26;
    return err;
}

// FUNCTION 0x00565130
int Loader_00564d60::FUN_00565130()
{
    int err;
    do {
        err = FUN_005650b0();
    } while (err == 0);
    if (err == 0x26)
        err = 0;
    return err;
}

// FUNCTION 0x005651b0
Writer_005651b0::Writer_005651b0(Class_0053eb00 *writers, Class_Stream_004c0dc0 *out)
{
    m_00 = writers;
    m_04 = out;
    m_08 = 0;
    m_0c = 0;
    m_10 = 0;
}

// FUNCTION 0x005651d0
Entry_0053ee40 *Writer_005651b0::FUN_005651d0(int tag)
{
    return m_00->FUN_0053ee40(tag);
}

// FUNCTION 0x005651e0
int Writer_005651b0::FUN_005651e0(int index)
{
    int *p = m_00->FUN_0053ee70(index);
    if (p)
        return *p;
    return 0;
}

// FUNCTION 0x00565200
Write_00565200 Writer_005651b0::FUN_00565200(int part)
{
    if (part < 2)
        return m_08->m_08[part];
    return 0;
}

// FUNCTION 0x00565220
int Writer_005651b0::FUN_00565220(BLKHeaderEx *h, void *e)
{
    int err = 0;
    for (int i = 0; err == 0 && i < 2; i++) {
        Write_00565200 fn = m_08->m_08[i];
        if (fn)
            err = fn(h, e);
    }
    if (err == 0)
#if VERSION > 8
        err = h->V2();
#else
        err = h->Slot2();
#endif
    return err;
}

// FUNCTION 0x00565270
int Writer_005651b0::FUN_00565270(unsigned tag, void *e)
{
#if VERSION > 8
    BLKHeaderEx h(m_04, tag, 0, 0, 0);
#else
    BLKHeaderEx h(tag, m_04);
#endif
    int err = h.FUN_004c03f0();
    if (err == 0)
        err = FUN_00565220(&h, e);
    return err;
}

// FUNCTION 0x00565310
int Writer_005651b0::FUN_00565310(int tag, void *e)
{
    int err = 0;
    if (e) {
        m_08 = m_00->FUN_0053ee40(tag);
        if (m_08 && m_08->m_04)
            err = m_08->m_04(this, e);
    }
    return err;
}

#if VERSION > 8
// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_005eb880 {
    int f();
    int m;
};

// FUNCTION v1522 0x005eb880
int Small_v1522_005eb880::f()
{
    return m;
}
#endif

#if VERSION > 8
// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_005eb890 {
    int f();
    char pad0[0x8];
    int m;
};

// FUNCTION v1522 0x005eb890
int Small_v1522_005eb890::f()
{
    return m;
}
#endif
#if VERSION > 8
#include "common/blkheader_v1522_inl.h"
#endif
