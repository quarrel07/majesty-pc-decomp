// CL_FLAGS: /O2 /GX /Ob2 /YX+
// The second half of the picture tables (reading, writing, letting go) for the programs of version 9. Not a file of its own: src/cglib/CYImage.cpp includes it. The programs
// have these functions behind the others because each calls one that is written in the round before: no request made up for the order is needed.
#include "common/version.h"
#if VERSION > 8
#define OUT_STREAM(s) ((ostream *)((const Stream_004ca070 &)*(s)).Stream())
class Class_004c0d80 {
public:
    Class_004c0d80(istream *f) : m_00(f), m_04(0), m_08(0), v26_09(0), m_v1512_14(0), m_v1512_18(-1) {}
    ~Class_004c0d80();
    istream *m_00;
    int m_04;
    char m_08;
    char v26_09;
    int v26_0c;
    int v26_10;
    int m_v1512_14;
    int m_v1512_18;
};
#define HANDLER(r, type) (*(Class_00502f10 **)((char *)(r)->m_20 + 0xc))
#define KEEP 3

// FUNCTION v1522 0x0067df10
Class_004cc970::Class_004cc970(Stream_004ca070 *s) : m_00(0), m_04(0), m_08(0), m_0c(0), m_10(0)
{
    FUN_004cc0e0(s);
}

// FUNCTION v1522 0x0067df40
bool Class_004cc970::FUN_004cc170(OutStream_004c08f0 *s, int version)
{
    Head_004cbd20 h;
    h.m_00 = version;
    h.m_04 = 0;
    h.m_08 = 0;
    h.m_0c = 0;
    h.m_10 = m_08;
    h.m_14 = m_0c;
    ostream *obj = OUT_STREAM(s);
    int start = obj->tellp();
    if (s->FUN_004c08f0(&h, sizeof(h)) == 0) {
        int at = OUT_STREAM(s)->tellp();
        Index_004cbd20 e;
        int i;
        for (i = 0; s->FUN_004c0630() == 0 && i < m_0c; i++) {
            e.m_00 = FUN_004ccad0(i)->m_00;
            e.m_04 = 0;
            s->FUN_004c08f0(&e, sizeof(e));
        }
        for (i = 0; s->FUN_004c0630() == 0 && i < m_0c; i++) {
            Class_004e7d30 *p = FUN_004ccad0(i);
            e.m_00 = p->m_00;
            e.m_04 = OUT_STREAM(s)->tellp() - (std::streamoff)start;
            OUT_STREAM(s)->seekp(at);
            s->FUN_004c08f0(&e, sizeof(e));
            at += sizeof(e);
            if (s->FUN_004c0630() == 0) {
                OUT_STREAM(s)->seekp(e.m_04 + start);
                p->FUN_004e8020(s, version);
            }
        }
        return true;
    }
    return false;
}

// New in 1.0.0.26: looks over the groups' entries.
struct Entry_v26_004d8cc0 {             // 0x5c bytes
    char m_00[0x40];
    int m_40;
    char m_44[0x5c - 0x44];
};
struct Group_v26_004d8cc0 {             // 0x2c bytes
    int m_00;
    int m_04;
    int m_08;
    char m_0c[0x20 - 0xc];
    Entry_v26_004d8cc0 *m_20;
    char m_24[0x2c - 0x24];
    Entry_v26_004d8cc0 *Entry(int i) { return i < m_08 ? &m_20[i] : 0; }
};
class Groups_v26_004d8cc0 {
public:
    bool FUN_v26_004d8cc0(int id, int i, char **name);
    void FUN_v26_004d8130(int a);
    void FUN_v26_004d7fc0(int a, int how);
    char m_00[0xc];
    int m_0c;
    Group_v26_004d8cc0 *m_10;
};

// AT v26 0x004d7fc0 ?FUN_v26_004d7fc0@Groups_v26_004d8cc0@@QAEXHH@Z
#endif

#if VERSION >= V1_0_0_26

// FUNCTION v1522 0x0067e120
void Groups_v26_004d8cc0::FUN_v26_004d8130(int a)
{
    bool any = false;
    for (int k = 0; k < m_0c; k++) {
        Group_v26_004d8cc0 *g = &m_10[k];
        int count = g->m_08;
        for (int i = 0; i < count; i++)
#if VERSION > 8
            if (((Entry_v26_004d8cc0 *)((Class_004e7d30 *)g)->Frame(i))->m_40)      // (one name for one copy: 005da9e0)
#else
            if (g->Entry(i)->m_40)
#endif
                any = true;
    }
    if (any)
#if VERSION > 8
        ((Class_004cc970 *)this)->FUN_004cc170((OutStream_004c08f0 *)a, 5);
#else
        FUN_v26_004d7fc0(a, 5);
#endif
    else
#if VERSION > 8
        ((Class_004cc970 *)this)->FUN_004cc170((OutStream_004c08f0 *)a, 4);
#else
        FUN_v26_004d7fc0(a, 4);
#endif
}

// FUNCTION v1522 0x0067e1b0
bool Class_004cc970::FUN_004cc320(int id, unsigned char how)
{
    if (m_04 != 0) {
        int index = 0;
        Frame_004ccb60 *f;
        while ((f = FUN_004ccbb0(id, index++)) != 0) {
            for (int x = 0; x < f->m_58; x++) {
                for (int y = 0; y < f->m_56; y++) {
                    Cell_004cce40 *c = f->Cell(x, y);
                    Tile_004ccec0 &v = c->m_00;
                    if ((v.Flag() && (v.m_00 & 0x18000000) == 0)) {
                        FUN_v26_004fc790(m_04, v.Id(), how);
                    }
                }
            }
        }
    }
    return true;
}

// FUNCTION v1522 0x0067e2a0
bool Class_004cc970::FUN_004cc3f0(int id, int index, unsigned char how)
{
    if (m_04 != 0) {
        Frame_004ccb60 *f = FUN_004ccbb0(id, index);
        if (f != 0) {
            for (int x = 0; x < f->m_58; x++) {
                for (int y = 0; y < f->m_56; y++) {
                    Cell_004cce40 *c = f->Cell(x, y);
                    Tile_004ccec0 &v = c->m_00;
                    if ((v.Flag() && (v.m_00 & 0x18000000) == 0)) {
                        FUN_v26_004fc790(m_04, v.Id(), how);
                    }
                }
            }
        }
    }
    return true;
}

// FUNCTION v1522 0x0067e380
void Class_004cc970::FUN_004cc4b0()
{
    if (m_04 != 0) {
        int i = 0;
        int id;
        while ((id = FUN_004ccaa0(i++)) != -1) {
            int index = 0;
            Frame_004ccb60 *f;
            while ((f = FUN_004ccbb0(id, index++)) != 0) {
                for (int x = 0; x < f->m_58; x++) {
                    for (int y = 0; y < f->m_56; y++) {
                        Cell_004cce40 *c = f->Cell(x, y);
                        Tile_004ccec0 &v = c->m_00;
                        if ((v.Flag() && (v.m_00 & 0x18000000) == 0)) {
                            ((Class_004ea090 *)m_04)->FUN_004e9d60(0x454c4954, v.Id(), 0);
                        }
                    }
                }
            }
        }
    }
}

// FUNCTION v1522 0x0067e4b0
int Class_004cc970::FUN_004cc970(unsigned int key)
{
    key &= 0xffffff;
    for (int n = 1; n < 0x100; n++) {
        if (FUN_004cc9c0((n << 24) | key) == 0) {
            return n;
        }
    }
    return 0;
}

// FUNCTION v1522 0x0067e510
int Class_004cc970::FUN_004ccb60(int id, int index)
{
    Class_004e7d30 *e = FUN_004cc9c0(id);
    if (e != 0) {
        Frame_004ccb60 *f = e->Frame(index);
        if (f != 0) {
            return f->m_58;
        }
    }
    return 0;
}

// FUNCTION v1522 0x0067e550
Class_004cc970::~Class_004cc970()
{
    FUN_004cc4b0();
    delete[] m_10;
}

#if VERSION > 8
// FITTED for the order of the functions: nobody calls it, and no code comes of it.
inline void Drop_v1522_0067e580(Class_004cc970 *p)
{
    delete p;
}
#endif

// FUNCTION v1522 0x0067e5d0
bool Class_004cc970::FUN_004cc2e0(unsigned char how)
{
    if (m_04 != 0) {
        int i = 0;
        int id;
        while ((id = FUN_004ccaa0(i++)) != -1) {
            FUN_004cc320(id, how);
        }
    }
    return true;
}

// FUNCTION v1522 0x0067e620
int __cdecl FUN_004cc5d0(int lib, int type, int id, int rec, int what, int flags, int arg)
{
    Class_004ea2f0 *r = (Class_004ea2f0 *)rec;
    switch (what) {
    case 2:
        if (r->m_10 != 0) {
            Class_00502f10 *h = HANDLER(r, type);
            if (h != 0) {
                int state = h->V18(r, arg, 1);
                if (state == 1 || state == 2) {
                    return 0;
                }
                h->V21(r->Size());
            }
            if (r->m_18 == KEEP) {
                FUN_00504580(lib, type, id, rec, 2, flags, arg);
            }
            if (r->m_18 == 0 || r->m_18 == 1) {
                delete (Class_004cc970 *)r->m_10;
            }
            r->FUN_004ea2f0();
            FUN_005036e0(type, 4);
        }
        break;
    case 3: {
        int n = r->Size();
        int pos = r->Pos();
        char *buf = (char *)malloc(n);
        if (buf != 0) {
            if (((Class_004ea090 *)lib)->FUN_004e9cf0(pos, n, buf) == 0) {
                {
                    istrstream in(buf, n);
#if VERSION > 8
                    Class_004c0d80 s(&in);
                    Class_004cc970 *image = new Class_004cc970((Stream_004ca070 *)&s);
#else
                    Stream_004ca070 s(&in, false);
                    Class_004cc970 *image = new Class_004cc970(&s);
#endif
                    image->m_04 = lib;
                    image->m_00 = r;
                    r->FUN_004ea2f0();
                    r->m_18 = flags;
                    r->m_10 = (int)image;
                }
                free(buf);
                Class_00502f10 *h = HANDLER(r, type);
                if (h != 0) {
                    h->V22(r->Size());
                }
                if (flags == KEEP) {
                    return FUN_00504580(lib, type, id, rec, 3, flags, arg);
                } else {
                    FUN_005036e0(type, 3);
                }
            } else {
                free(buf);
                return 0;
            }
        }
        break;
    }
    default: {
        Class_00502f10 *h = r != 0 ? HANDLER(r, type) : FUN_004ca8e0()->FUN_004c9640(type);
        if (h != 0) {
            return h->V8(lib, type, rec, what, flags, arg);
        }
        break;
    }
    }
    return 1;
}

// FUNCTION v1522 0x0067e8e0
void Class_004cc970::FUN_004cbc80(char keep)
{
    if (m_00 != 0) {
        if (keep == 0 && m_00->FUN_004ea500()) {
            m_04 = 0;
        }
        m_00->FUN_004ea4c0();
    } else {
        if (keep == 0) {
            m_04 = 0;
        }
        delete this;
    }
}

#endif
