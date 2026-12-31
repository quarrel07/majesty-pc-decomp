// CL_FLAGS: /O2 /GX /Ob2 /YX+
// CL_FLAGS 1.5.2.28: /EHsc
// Object obj of the link (config/1.0.0.4/sources.tsv).
// AT 0x005e94fb _malloc
// AT 0x005e8b95 _free
// AT 0x006147a8 ??_7BLKHeaderEx@@6B@
// AT 0x004c03f0 ?FUN_004c03f0@BLKHeaderEx@@QAEHXZ
// AT 0x004c03f0 ?V0@BLKHeaderEx@@UAEHXZ
// AT 0x004c04e0 ?V2@BLKHeaderEx@@UAEHXZ
#include <iostream>
#include "common/angle.h"
#include <stdlib.h>

#if VERSION > 8
#define Class_004c0dc0 Class_Stream_004c0dc0       // (the constructors of BLKHeader are one function for all files there: one name)
#endif
class Class_004c0dc0;
class Class_005c2770 {
public:
#if VERSION > 7
    void FUN_005c2770(Class_004c0dc0 *p);
    void FUN_005c26b0(Class_004c0dc0 *p);
#else
    void FUN_005c2770(void *p);
    void FUN_005c26b0(void **buf, int *size);
#endif
};
class Class_005c29d0 {
public:
    Class_005c2770 *m_00;
};
extern "C" Class_005c2770 *FUN_005c29d0(void);

class Class_004c0dc0 {
public:
    void *FUN_004c0dc0(void *p, int size);
    int FUN_004c08f0(void *p, int size);
    int FUN_004c0d80();
};

class BLKHeader {
public:
#if VERSION > 8
    BLKHeader(Class_004c0dc0 *s, unsigned tag, int size) : m_18(s)
    {
        m_1c = 0;
        m_04 = tag;
        m_08 = size;
        m_0c = 8;
        m_14 = 0;
    }
#else
    BLKHeader(unsigned tag, Class_004c0dc0 *s) : m_18(s)
    {
        m_1c = 0;
        m_04 = tag;
        m_08 = 0;
        m_0c = 8;
        m_14 = 0;
    }
#endif
    virtual int V0();
    virtual int V1();
    virtual int V2();
    virtual int V3();
    unsigned m_04;
    int m_08;
    int m_0c;
    int m_10;
    char m_14;
    Class_004c0dc0 *m_18;
    int m_1c;
};

class BLKHeaderEx : public BLKHeader {
public:
    virtual int V0();
    virtual int V1();
    virtual int V2();
    virtual int V3();
#if VERSION > 8
    BLKHeaderEx(Class_004c0dc0 *s, unsigned tag, unsigned size, int version, int count) : BLKHeader(s, tag, size)
    {
        m_20 = version;
        m_24 = count;
        m_0c = 0x10;
    }
#else
    BLKHeaderEx(unsigned tag, int size, Class_004c0dc0 *s) : BLKHeader(tag, s)
    {
        m_24 = 0;
        m_0c = 0x10;
        m_08 = size;
        m_20 = 1;
    }
#endif
    int FUN_004c03f0();
    int m_20;
    int m_24;
};

struct Request_005d40e0 {
    int m_00;
    Class_004c0dc0 *m_04;
    unsigned *m_08;
};

struct Class_005d4080 {
    int m_00;
    Class_004c0dc0 *m_04;
    int m_08;
    int m_0c;
    int m_10;
    int m_14;
    int m_18;
    int m_1c;
    int m_20;
    int m_24;
    int m_28;
};

class Class_005d4060 {
public:
    Class_005d4060 *FUN_005d4060();
    void *FUN_005d4070();
    int m_00;
    int m_04;
    char m_08;
};

#if VERSION > 7
// FUNCTION 0x005d4080
int FUN_005d4080(Class_005d4080 *p)
{
    Class_004c0dc0 *obj = p->m_04;
    if (p->m_28 == 1) {
        FUN_005c29d0()->FUN_005c2770(obj);
        return obj->FUN_004c0d80();
    }
    return 0xc0000001;
}
#else
// FUNCTION 0x005d4080
int FUN_005d4080(Class_005d4080 *p)
{
    Class_004c0dc0 *obj = p->m_04;
    if (p->m_28 == 1) {
        int size = p->m_10;
        void *buf = malloc(size);
        int r = (int)obj->FUN_004c0dc0(buf, size);
        if (r == 0)
            FUN_005c29d0()->FUN_005c2770(buf);
        free(buf);
        return r;
    }
    return 0xc0000001;
}
#endif

#if VERSION > 7
// FUNCTION 0x005d40e0
int FUN_005d40e0(Request_005d40e0 *r)
{
    Class_004c0dc0 *s = r->m_04;
#if VERSION > 8
    BLKHeaderEx hdr(s, *r->m_08, 0, 0, 0);
    hdr.m_08 = 0;
    hdr.m_20 = 1;
#else
    BLKHeaderEx hdr(*r->m_08, 0, s);
#endif
    int rc = hdr.BLKHeaderEx::V0();
    if (rc == 0) {
        FUN_005c29d0()->FUN_005c26b0(s);
        hdr.BLKHeaderEx::V2();
    }
    return rc;
}
#else
// FUNCTION 0x005d40e0
int FUN_005d40e0(Request_005d40e0 *r)
{
    void *buf = 0;
    int size;
    FUN_005c29d0()->FUN_005c26b0(&buf, &size);
    Class_004c0dc0 *s = r->m_04;
#if VERSION > 8
    BLKHeaderEx hdr(s, *r->m_08, 0, 0, 0);
    hdr.m_08 = size;
    hdr.m_20 = 1;
#else
    BLKHeaderEx hdr(*r->m_08, size, s);
#endif
    int rc = hdr.FUN_004c03f0();
    if (rc == 0)
        rc = s->FUN_004c08f0(buf, size);
    if (buf)
        free(buf);
    return rc;
}
#endif
