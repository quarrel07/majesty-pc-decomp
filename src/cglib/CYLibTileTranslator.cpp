// CL_FLAGS: /O2 /GX /Ob2 /YX
// SOUNDEDIT_AS 1.0.0.4
// CL_FLAGS v26: /O2 /GX /Ob2 /YX+
// CL_FLAGS 1.5.1.2: /O2 /GX /Ob2 /YX
// Object obj251 of the link (config/1.0.0.4/sources.tsv).
// AT 0x004ca8e0 ?FUN_004ca8e0@@YAPAVMgr_004ca8e0@@XZ
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x004ebc60 ??0Class_004ebc60@@QAE@PAD@Z
// AT 0x004ebc00 ??1Class_004ebc60@@QAE@XZ
// AT 0x0050d550 ??0Node_0050d550@@QAE@H@Z
// AT 0x0050b090 ??0Class_Image_004dab00@@QAE@PBUHeader_0050b090@@@Z
// AT 0x0050afb0 ??1Class_Image_004dab00@@QAE@XZ
// AT 0x004daa80 ??0Class_004da910@@QAE@PBVClass_Image_004dab00@@H@Z
// AT 0x004daa80 ??0Class_004da910@@QAE@PBVClass_Image_004dab00@@HH@Z
// AT 0x0050d020 ??0Class_0050cc40@@QAE@PAVClass_Image_004dab00@@H@Z
// AT 0x004f5f50 ?FUN_004f5f50@@YAXPBDZZ
// AT 0x005e8b95 _free
// AT 0x005e94fb _malloc
// AT v1522 0x006ab600 ?FUN_v26_0051f1b0@Class_Image_004dab00@@QAEXPAE@Z
#include "common/version.h"

#include <iostream>
#include "common/angle.h"

// The program's central object (its functions are elsewhere); only the slots used here.
class Mgr_004ca8e0 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
#if VERSION > 7
    virtual void v1512_2c();
#endif
    virtual void v11();
#if VERSION >= V1_0_0_26 || SOUNDEDIT
    virtual void v26_0c();
#endif
#if VERSION > 7
    virtual void *v12(int a, int tag, int b, int c, int d, int e, int v1512_f = 0);
#else
    virtual void *v12(int a, int tag, int b, int c, int d, int e);
#endif
    virtual void v13();
    virtual void v14();
    virtual void v15();
#if !AUTOMENU_10
    virtual void v16();
#endif
    virtual void v17();
    virtual void v18();
    virtual class Handler_004eb840 *v19(int a);
};
Mgr_004ca8e0 *FUN_004ca8e0();

int g_00649ccc =
#include "00649ccc.h"
;
#if VERSION > 8
static bool g_v1512_00719543;       // before the next one: .bss is laid out from the last definition to the first
#endif
char g_006971ee;
#if VERSION > 7
int g_v1512_006c71f0[2][8] = {              // by kind of picture
#include "v1512_006c71f0.h"
};
int g_v1512_006c7230[2][8] = {
#include "v1512_006c7230.h"
};
#endif

extern "C" {
void *__cdecl malloc(unsigned int n);
void __cdecl free(void *p);
}
void FUN_004f5f50(const char *msg, ...);
void FUN_005036e0(int a, int b);
class Class_004ea090;
void *__cdecl FUN_004eba40(Class_004ea090 *file, int id);

// The data file an entry is read from.
class Class_004ea090 {
public:
    int FUN_004e9cf0(int pos, int n, void *buf);
#if VERSION >= V1_0_0_26
    int FUN_004e9b80();
#endif
};

// The directory entry of a loaded resource (LibraryEntry.cpp).
class Class_Entry_004ea2b0 {
public:
    void FUN_004ea2f0();
    int m_00;
    char *m_04;
    int m_08;
    int m_0c;
    void *m_10;
    int m_14;
    int m_18;
#if VERSION >= V1_0_0_26
    int m_1c;
#if VERSION > 7
    int m_v1512_20;
#endif
    struct Page_v26 *m_20;
#if VERSION > 8 && PROGRAM_OF_9 == 2
    __declspec(dllimport) __forceinline          // (FITTED: no copy; the editor has no free place for one)
#endif
    struct Page_v26 *Page() const { return m_20; }
#endif
};
extern "C" void __cdecl FUN_004e9240(Class_Entry_004ea2b0 *r);

// What a resource goes to: slot 8 handles a request of another kind.
class Handler_004eb840 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual int v3(Class_004ea090 *file, int id, int format, int f);
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual int v8(Class_004ea090 *file, int id, Class_Entry_004ea2b0 *r, int op, int format, int f);
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual int v18(Class_Entry_004ea2b0 *r, int f, int a);
    virtual void v19(int id, int size, int a, int b);
    virtual void v20();
    virtual void v21(int size);
    virtual void v22(int size);
};

#if VERSION >= V1_0_0_26 && !SOUNDEDIT
// The page that an entry stands in, and the store of loaded data it belongs to.
struct Page_v26 {
    int m_00;
    int m_04;
    int m_08;
    Handler_004eb840 *m_0c;
    Handler_004eb840 *Handler() const { return m_0c; }
};
#if VERSION > 7
#if VERSION > 8
// (FITTED: the page's getter has no free place under its own name; this one, of 022, has the same bytes)
struct Rec80_0053b360 {
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
#if VERSION > 8 && PROGRAM_OF_9 == 2
    __declspec(dllimport) __forceinline          // (FITTED: no copy; the editor has no free place for one)
#endif
    int First() const { return m_0c; }
};
#if PROGRAM_OF_9 == 1           // (the copy of Page() stands further down there: by a name of ours)
struct Part_v901_00450b20 : Class_Entry_004ea2b0 {
    struct Page_v26 *Get() const;
};
#define PAGE_HANDLER(r) ((Handler_004eb840 *)((const Rec80_0053b360 *)((const Part_v901_00450b20 *)(r))->Get())->m_0c)      // (no copy of a getter stands in this program: the field itself)
#else
#define PAGE_HANDLER(r) ((Handler_004eb840 *)((const Rec80_0053b360 *)(r)->Page())->First())
#endif
#define STORE_004eb3c0(id, r) PAGE_HANDLER(r)
#define HANDLER_004eb3c0(id, r) ((r) != 0 ? PAGE_HANDLER(r) : FUN_004ca8e0()->v19(id))
#else
#define STORE_004eb3c0(id, r) (r)->Page()->Handler()
#define HANDLER_004eb3c0(id, r) ((r) != 0 ? (r)->Page()->Handler() : FUN_004ca8e0()->v19(id))
#endif
#else
#define STORE_004eb3c0(id, r) (r)->Page()->Handler()
#endif
#else
#define STORE_004eb3c0(id, r) FUN_004ca8e0()->v19(id)
#endif
#ifndef HANDLER_004eb3c0
#define HANDLER_004eb3c0(id, r) STORE_004eb3c0(id, r)
#endif
// The 0x418-byte record read from a file.
#if VERSION > 8
#define Class_004ebc60 Class_004ebaf0       // one class (one deleting destructor), one name
#endif
class Class_004ebc60 {
public:
#if VERSION > 8
    Class_004ebc60(struct PaletteFile_004ebaf0 *buf);
#else
    Class_004ebc60(char *buf);
#endif
    ~Class_004ebc60();
    char m_00[0x418];
#if VERSION > 7
    int m_v1512_418;
#endif
};

// The 0x1c-byte object at +0x1c of the node: takes the record.
class Part_004ebd70 {
public:
    void FUN_004ebd70(Class_004ebc60 *r);
    void FUN_004ebee0(char *buf);
#if VERSION > 7
    void FUN_004ec8a0(int a);
    char m_00[0x41c];
#endif
};

// The 0x20-byte node: its owner, a count, and the part.
class Node_0050d550 {
public:
    Node_0050d550(int a);
    void FUN_0050d690();
    int m_00;
    Class_Entry_004ea2b0 *m_04;
    int m_08;
    char m_0c[0x10];
    Part_004ebd70 *m_1c;
};

#pragma pack(push, 1)
// The head of an image in the file: the palette count at +0x14, the id of a shared palette at +0x16.
struct Header_0050b090 {
    short m_00, m_02, m_04, m_06;
    unsigned char m_08;
    char m_09[0xb];
    short m_14;
    int m_16;
};
#pragma pack(pop)

#if VERSION > 7
// An image (CYPixSprite.cpp).
class Class_Image_004dab00 {
public:
    Class_Image_004dab00(const Header_0050b090 *h);
    virtual void v0();
    virtual void v1();
    virtual ~Class_Image_004dab00();
    void FUN_0050b160(int n);
    Part_004ebd70 *FUN_0050b1e0(int i);
    void FUN_0050b2b0(void *p);
#if VERSION > 8
    void FUN_v26_0051f1b0(unsigned char *bits);
#else
    void FUN_v1512_00558d80(void *data);
#endif
    int FUN_0050b870();
    Class_Entry_004ea2b0 *m_04;
    char m_08[0xc];
    unsigned m_14 : 16;
    unsigned m_16 : 1;                  // the pixels are a handle
    bool IsHandle() const { return m_16; }
    char m_18[0xc];
    void *m_24;
    char m_28[0x10];
};
// The palettes that images share.
class Palettes_v1512 {
public:
#if VERSION <= 8
    void SetAlpha(int a)
    {
        int n = m_14;
        while (n-- != 0)
            m_1c[n].FUN_004ec8a0(a);
    }
#endif
    char m_00[0x14];
    unsigned m_14;
    int m_18;
    Part_004ebd70 *m_1c;
};
void * __cdecl FUN_004c8ea0(unsigned long size);
void *__cdecl FUN_004c8db0(void * h, int lock);
void * __cdecl FUN_004c8cd0(void * h);
class Files_v1512 {
public:
    virtual void s00(); virtual void s04(); virtual void s08(); virtual void s0c(); virtual void s10(); virtual void s14();
    virtual void s18(); virtual void s1c(); virtual void s20(); virtual void s24();
    virtual int Seek(int h, int pos, int whence);
};
Files_v1512 *__cdecl FUN_v1512_005019f0();
#else
// An image (CYPixSprite.cpp).
class Class_Image_004dab00 {
public:
    Class_Image_004dab00(const Header_0050b090 *h);
    ~Class_Image_004dab00();
    void FUN_0050b160(int n);
    Part_004ebd70 *FUN_0050b1e0(int i);
    void FUN_0050b2b0(void *p);
#if VERSION >= V1_0_0_26
    void FUN_v26_0051f1b0(void *data);
    int FUN_0050b870();
#endif
    int m_00;
    Class_Entry_004ea2b0 *m_04;
    char m_08[0x1c];
    void *m_24;
    char m_28[0x10];
};
#endif

// What an image is turned into for drawing (CYOffportManager.cpp).
class Class_Surf_004d8f10 {
public:
    virtual void v0();
    virtual void v1();
    virtual ~Class_Surf_004d8f10();
    Class_Entry_004ea2b0 *m_04;
};
Class_Surf_004d8f10 *__cdecl FUN_004d8f10(Class_Image_004dab00 *src, int fmt);

class Class_004da910 : public Class_Surf_004d8f10 {
public:
#if VERSION > 7
    Class_004da910(const Class_Image_004dab00 *src, int unused, int v1512_c);
    char m_08[0x74];
#else
    Class_004da910(const Class_Image_004dab00 *src, int unused);
    char m_08[0x60];
#endif
};

class Class_0050cc40 : public Class_Surf_004d8f10 {
public:
    Class_0050cc40(Class_Image_004dab00 *src, int c);
    char m_08[0x70];
};

#if VERSION >= V1_0_0_26
int __cdecl FUN_004d34b0(int h, int pos, int whence);

#endif
#if VERSION > 7
#define TILE_FORMAT_V1512(m) ((m) == 3 || (m) == 4 || (m) == 5 || (m) == 6 || (m) == 7)
// FUNCTION 0x004eb3c0
int __cdecl FUN_004eb3c0(Class_004ea090 *file, int id, int tag, Class_Entry_004ea2b0 *r, int op, int format, int f)
{
    int ok = 0;
    switch (op) {
    case 2: {
        if (r->m_10 != 0) {
            Handler_004eb840 *h = STORE_004eb3c0(id, r);
            if (h != 0) {
                int res = h->v18(r, f, 1);
                if (res == 1 || res == 2)
                    return 0;
            }
            if (TILE_FORMAT_V1512(r->m_18)) {
                if (h != 0)
                    h->v21(r->m_0c);
                Class_Surf_004d8f10 *s = (Class_Surf_004d8f10 *)r->m_10;
                s->m_04 = 0;
                delete s;
                r->FUN_004ea2f0();
                ok = 1;
            } else if (r->m_18 == 8 || r->m_18 == 0 || r->m_18 == 1) {
                Class_Image_004dab00 *img = (Class_Image_004dab00 *)r->m_10;
                if (h != 0)
                    if (img->m_24 != 0)
                        h->v21(r->m_0c);
                    else
                        h->v21(0x1a);
                img->m_04 = 0;
                delete img;
                r->FUN_004ea2f0();
                ok = 1;
            } else
                FUN_004f5f50("CYLibTILETranslator: TILE loaded in unknown format.\r\n");
            FUN_005036e0(id, 4);
        }
        break;
    }
    case 3: {
        int size = r->m_0c;
        int pos = r->m_08;
        int need = size;
        if (format == 8 && f == 0)
            need = sizeof(Header_0050b090);     // the pixels are read when they are asked for
        Handler_004eb840 *h = STORE_004eb3c0(id, r);
        Class_Image_004dab00 *img = (Class_Image_004dab00 *)r->m_10;
        if (h != 0) {
            if (img != 0)
                img->m_04->m_14++;
            h->v19(id, need, 0, 1);
            if (img != 0)
                img->m_04->m_14--;
        }
        Header_0050b090 head;
        if (file->FUN_004e9cf0(pos, sizeof(head), &head) != 0)
            break;
        size -= head.m_14 * 0x408 + sizeof(head);
        if (img == 0)
            img = new Class_Image_004dab00(&head);
        else
            need -= sizeof(head);
        if (img == 0)
            break;
        if (format == 8 && f == 0) {
            int handle = file->FUN_004e9b80();
            if (handle != -1) {
                if (FUN_v1512_005019f0()->Seek(handle, size, 1) < 0) {
                    delete img;
                    break;
                }
            } else {
                delete img;
                break;
            }
        } else {
            void *data;
            if (img->IsHandle())
                data = FUN_004c8ea0(size);
            else
                data = malloc(size);
            if (data != 0) {
                void *to = data;
                if (img->IsHandle()) {
                    FUN_004c8db0(data, 1);
                    to = *(void **)data;
                }
                if (file->FUN_004e9cf0(-1, size, to) == 0) {
#if VERSION > 8
                    img->FUN_v26_0051f1b0((unsigned char *)data);
#else
                    img->FUN_v1512_00558d80(data);
#endif
                    if (img->IsHandle())
                        FUN_004c8db0(data, 0);
                } else {
                    if (img->IsHandle()) {
                        FUN_004c8db0(data, 0);
                        FUN_004c8cd0(data);
                    } else
                        free(data);
                    delete img;
                    break;
                }
            } else {
                need -= size;
                if (need < 0)
                    need = 0;
            }
        }
        if (img->FUN_0050b870() == 0) {
            if (head.m_14 != 0) {
                img->FUN_0050b160(head.m_14);
                int i = 0;
                while (head.m_14--) {
#if VERSION > 8
                    struct {
                        int m_00[0x102];
                    } buf;
                    if (file->FUN_004e9cf0(-1, 0x408, &buf) == 0) {
                        img->FUN_0050b1e0(i)->FUN_004ebee0((char *)&buf);
#else
                    char buf[0x408];
                    if (file->FUN_004e9cf0(-1, 0x408, buf) == 0) {
                        img->FUN_0050b1e0(i)->FUN_004ebee0(buf);
#endif
                        img->FUN_0050b1e0(i)->FUN_004ec8a0(0xff);
                    }
                    i++;
                }
            } else if (head.m_08 & 0x20) {
                Palettes_v1512 *shared = (Palettes_v1512 *)FUN_004eba40(file, head.m_16);
                if (shared != 0)
#if VERSION > 8
                {
                    int n = shared->m_14;
                    while (n-- != 0)
                        shared->m_1c[n].FUN_004ec8a0(0xff);
                }
#else
                    shared->SetAlpha(0xff);
#endif
                img->FUN_0050b2b0(shared);
            }
        }
        if (h != 0)
            h->v22(need);
        r->FUN_004ea2f0();
        r->m_18 = format;
        if (TILE_FORMAT_V1512(format)) {
            if (format == 5)
                r->m_10 = new Class_004da910(img, 0, 0);
            else if (format != 4)
                r->m_10 = FUN_004d8f10(img, 0);
            delete img;
            if (r->m_10 != 0) {
                ((Class_Surf_004d8f10 *)r->m_10)->m_04 = r;
                ok = 1;
            }
        } else {
            img->m_04 = r;
            r->m_10 = img;
            ok = 1;
        }
        FUN_005036e0(id, 3);
        break;
    }
    case 7: {
        Handler_004eb840 *h = FUN_004ca8e0()->v19(id);
        if (h != 0)
            ok = h->v3(file, id, format, f);
        break;
    }
    default: {
        Handler_004eb840 *h = HANDLER_004eb3c0(id, r);
        if (h != 0)
            return h->v8(file, id, r, op, format, f);
        break;
    }
    }
    return ok;
}
#else
// FUNCTION 0x004eb3c0
int __cdecl FUN_004eb3c0(Class_004ea090 *file, int id, int tag, Class_Entry_004ea2b0 *r, int op, int format, int f)
{
    int ok = 0;
    switch (op) {
    case 2: {
        if (r->m_10 == 0)
            break;
        Handler_004eb840 *h = STORE_004eb3c0(id, r);
        if (h != 0) {
            int res = h->v18(r, f, 1);
            if (res == 1 || res == 2)
                return 0;
#if VERSION < V1_0_0_26
            h->v21(r->m_0c);
#endif
        }
        if (r->m_18 == 2 || r->m_18 == 3 || r->m_18 == 4 || r->m_18 == 5 || r->m_18 == 6) {
#if VERSION >= V1_0_0_26
            if (h != 0)
                h->v21(r->m_0c);
#endif
            Class_Surf_004d8f10 *s = (Class_Surf_004d8f10 *)r->m_10;
            s->m_04 = 0;
            delete s;
            r->FUN_004ea2f0();
            ok = 1;
#if VERSION >= V1_0_0_26
        } else if (r->m_18 == 7 || r->m_18 == 0 || r->m_18 == 1) {
#else
        } else if (r->m_18 == 0 || r->m_18 == 1) {
#endif
            Class_Image_004dab00 *img = (Class_Image_004dab00 *)r->m_10;
#if VERSION >= V1_0_0_26
            if (h != 0)
                if (img->m_24 != 0)
                    h->v21(r->m_0c);
                else
                    h->v21(0x1a);
#endif
            img->m_04 = 0;
            delete img;
            r->FUN_004ea2f0();
            ok = 1;
        } else
            FUN_004f5f50("CYLibTILETranslator: TILE loaded in unknown format.\r\n");
        FUN_005036e0(id, 4);
        break;
    }
    case 3: {
        int size = r->m_0c;
        int pos = r->m_08;
#if VERSION >= V1_0_0_26
        int need = size;
        if (format == 7 && f == 0)
            need = sizeof(Header_0050b090);     // the pixels are read when they are asked for
#endif
        Handler_004eb840 *h = STORE_004eb3c0(id, r);
#if VERSION >= V1_0_0_26
        Class_Image_004dab00 *img = (Class_Image_004dab00 *)r->m_10;
        if (h != 0) {
            if (img != 0)
                img->m_04->m_14++;
            h->v19(id, need, 0, 1);
            if (img != 0)
                img->m_04->m_14--;
        }
#else
        if (h != 0)
            h->v19(id, size, 0, 1);
#endif
        Header_0050b090 head;
        if (file->FUN_004e9cf0(pos, sizeof(head), &head) != 0)
            break;
        size -= head.m_14 * 0x408 + sizeof(head);
#if VERSION >= V1_0_0_26
        if (img == 0)
            img = new Class_Image_004dab00(&head);
        else
            need -= sizeof(head);
        if (img == 0)
            break;
        if (format == 7 && f == 0) {
            int handle = file->FUN_004e9b80();
            if (handle == -1 || FUN_004d34b0(handle, size, 1) < 0) {
                delete img;
                img = 0;
            }
        } else {
            void *data = malloc(size);
            if (data != 0) {
                if (file->FUN_004e9cf0(-1, size, data) == 0) {
                    img->FUN_v26_0051f1b0(data);
                } else {
                    free(data);
                    delete img;
                    break;
                }
            } else {
                delete img;
                img = 0;
            }
        }
        if (img == 0)
            break;
        if (img->FUN_0050b870() == 0) {
        if (head.m_14 != 0) {
#else
        Class_Image_004dab00 *img = new Class_Image_004dab00(&head);
        if (img == 0)
            break;
        void *data = malloc(size);
        if (data != 0 && file->FUN_004e9cf0(-1, size, data) == 0) {
            img->m_24 = data;
        } else {
            if (data != 0)
                free(data);
            delete img;
            img = 0;
        }
        if (img != 0 && head.m_14 != 0) {
#endif
            img->FUN_0050b160(head.m_14);
            int i = 0;
            while (head.m_14--) {
                char buf[0x408];
                if (file->FUN_004e9cf0(-1, 0x408, buf) == 0)
                    img->FUN_0050b1e0(i)->FUN_004ebee0(buf);
                i++;
            }
#if VERSION >= V1_0_0_26
        } else if (head.m_08 & 0x20) {
#else
        } else if (img != 0 && (head.m_08 & 0x20)) {
#endif
            img->FUN_0050b2b0(FUN_004eba40(file, head.m_16));
        }
#if VERSION >= V1_0_0_26
        }
        if (h != 0)
            h->v22(need);
#else
        if (img == 0)
            break;
        if (h != 0)
            h->v22(r->m_0c);
#endif
        r->FUN_004ea2f0();
        r->m_18 = format;
        if (format == 2 || format == 3 || format == 4 || format == 5 || format == 6) {
            if (format == 4)
                r->m_10 = new Class_004da910(img, 0);
            else if (format == 3)
                r->m_10 = new Class_0050cc40(img, 2);
            else
                r->m_10 = FUN_004d8f10(img, 0);
            delete img;
            if (r->m_10 != 0) {
                ((Class_Surf_004d8f10 *)r->m_10)->m_04 = r;
                ok = 1;
            }
        } else {
            img->m_04 = r;
            r->m_10 = img;
            ok = 1;
        }
        FUN_005036e0(id, 3);
        break;
    }
    case 7: {
        Handler_004eb840 *h = FUN_004ca8e0()->v19(id);
        if (h != 0)
            ok = h->v3(file, id, format, f);
        break;
    }
    default: {
        Handler_004eb840 *h = STORE_004eb3c0(id, r);
        if (h != 0)
            return h->v8(file, id, r, op, format, f);
        break;
    }
    }
    return ok;
}

#endif

#if VERSION >= V1_0_0_26
#define POS_004eb840 pos
#else
#if AUTOMENU_10
#define POS_004eb840 pos
#else
#define POS_004eb840 r->m_08
#endif
#endif
// FUNCTION 0x004eb840
int __cdecl FUN_004eb840(Class_004ea090 *file, int id, int tag, Class_Entry_004ea2b0 *r, int op, int format, int f)
{
    int ok = 0;
    Class_004ebc60 *rec;
    Node_0050d550 *n;
    switch (op) {
    case 2: {
        n = (Node_0050d550 *)r->m_10;
#if AUTOMENU_10
        if (n != 0) {
            if (n->m_08 <= 0) {
                n->m_04 = 0;
                n->FUN_0050d690();
                r->FUN_004ea2f0();
                return 1;
            }
            return 0;
        }
        break;
#else
        if (n != 0 && n->m_08 <= 0) {
            n->m_04 = 0;
            n->FUN_0050d690();
            r->FUN_004ea2f0();
            ok = 1;
        }
#endif
        break;
    }
    case 3: {
#if VERSION > 8
        struct {
            int m_00[0x102];
        } buf;
#else
        char buf[0x408];
#endif
#if VERSION >= V1_0_0_26
        int pos = r->m_08;
#endif
#if AUTOMENU_10
        int pos = r->m_08;
#endif
#if VERSION > 8
        if (file->FUN_004e9cf0(POS_004eb840, 0x408, &buf) == 0) {
            rec = new Class_004ebc60((struct PaletteFile_004ebaf0 *)&buf);
#else
        if (file->FUN_004e9cf0(POS_004eb840, 0x408, buf) == 0) {
            rec = new Class_004ebc60(buf);
#endif
            n = new Node_0050d550(1);
            n->m_1c->FUN_004ebd70(rec);
            n->m_04 = r;
            delete rec;
            FUN_004e9240(r);
            r->m_10 = n;
            r->m_18 = ok = 1;
        }
        break;
    }
    default: {
        Handler_004eb840 *h = HANDLER_004eb3c0(id, r);
        if (h != 0)
            return h->v8(file, id, r, op, format, f);
        break;
    }
    }
    return ok;
}

// FUNCTION 0x004eb9d0
void __cdecl FUN_004eb9d0(int a, int b)
{
    FUN_004ca8e0()->v12(a, 0x454c4954, b, 0, 1, 0);
}

#if VERSION >= V1_0_0_26
#if VERSION > 7
#define KEPT_FORMAT 8
#else
#define KEPT_FORMAT 7
#endif
// FUNCTION v26 0x004fc790
void __cdecl FUN_v26_004fc790(int a, int b, bool keep)
{
    FUN_004ca8e0()->v12(a, 0x454c4954, b, 0, keep ? KEPT_FORMAT : 1, 0);
}
#endif

// FUNCTION 0x004eba00
int __cdecl FUN_004eba00()
{
    return g_00649ccc;
}

// FUNCTION 0x004eba10
void __cdecl FUN_004eba10(int v)
{
    g_00649ccc = v;
}

// FUNCTION 0x004eba20
char __cdecl FUN_004eba20()
{
    return g_006971ee;
}

// FUNCTION 0x004eba30
void __cdecl FUN_004eba30(char v)
{
    g_006971ee = v;
}

#if VERSION > 7
#if VERSION <= 8
static bool g_v1512_00719543;
#endif

// FUNCTION v1512 0x0052a460
bool __cdecl FUN_v1512_0052a460()
{
    return g_v1512_00719543;
}

// FUNCTION v1512 0x0052a470
void __cdecl FUN_v1512_0052a470(bool on)
{
    g_v1512_00719543 = on;
}
#endif

// FUNCTION 0x004eba40
void *__cdecl FUN_004eba40(Class_004ea090 *file, int id)
{
    return FUN_004ca8e0()->v12((int)file, 0x544c5053, id, 0, 0, 0);
}

#if VERSION > 7
// FUNCTION v1512 0x0052a4b0
void __cdecl FUN_v1512_0052a4b0(int kind, int i, int v)
{
    g_v1512_006c71f0[kind][i] = v;
}

// FUNCTION v1512 0x0052a4d0
int __cdecl FUN_v1512_0052a4d0(int kind, int i)
{
    return g_v1512_006c71f0[kind][i];
}

// FUNCTION v1512 0x0052a4f0
void __cdecl FUN_v1512_0052a4f0(int kind, int i, int v)
{
    g_v1512_006c7230[kind][i] = v;
}

// FUNCTION v1512 0x0052a510
int __cdecl FUN_v1512_0052a510(int kind, int i)
{
    return g_v1512_006c7230[kind][i];
}
#endif
#if VERSION > 8 && PROGRAM_OF_9 == 2

// A copy out of a header there; of which class is not known (FITTED).
struct Part_v902_0051d110 {
    void Reset();
    char m_00[0x4];
    int m_04;
};
// FUNCTION v902 0x0051d110
void Part_v902_0051d110::Reset()
{
    m_04 = 0;
}

// A copy out of a header there; of which class is not known (FITTED).
struct Part_v902_0051d120 {
    void Set(int v);
    char m_00[0x4];
    int m_04;
};
// FUNCTION v902 0x0051d120
void Part_v902_0051d120::Set(int v)
{
    m_04 = v;
}
#endif

#if VERSION > 8
struct Part_v1522_0069d590 {
    int Get() const;
    char m_00_[0x14];
    int m_14;
};
#if PROGRAM_OF_9 == 1
// (small functions of this program that nothing calls: their names are ours)
// FUNCTION v901 0x00450b20
inline struct Page_v26 *Part_v901_00450b20::Get() const
{
    return m_20;
}

struct Part_v901_00450b30 {
    void Clear();
    char m_00_[0x4];
    int m_04;
};
// FUNCTION v901 0x00450b30
void Part_v901_00450b30::Clear()
{
    m_04 = 0;
}

struct Part_v901_00450b40 {
    void Set(int v);
    char m_00_[0x4];
    int m_04;
};
// FUNCTION v901 0x00450b40
void Part_v901_00450b40::Set(int v)
{
    m_04 = v;
}

struct Part_v901_00450b50 {
    int Get() const;
    char m_00_[0xc];
    int m_0c;
};
// FUNCTION v901 0x00450b50
int Part_v901_00450b50::Get() const
{
    return m_0c;
}

#endif
// FUNCTION v1522 0x0069d590
int Part_v1522_0069d590::Get() const
{
    return m_14;
}
struct Item_v1522_0069d5a0 {
    char m_00[0x41c];
};
struct Part_v1522_0069d5a0 {
    Item_v1522_0069d5a0 * At(int i);
    char m_00_[0x1c];
    Item_v1522_0069d5a0 *m_1c;
};
// FUNCTION v1522 0x0069d5a0
Item_v1522_0069d5a0 * Part_v1522_0069d5a0::At(int i)
{
    return m_1c + i;
}
struct Part_v1522_0069d5b0 {
    int Has() const;
    char m_00_[0x24];
    int m_24;
};
// FUNCTION v1522 0x0069d5b0
int Part_v1522_0069d5b0::Has() const
{
    return m_24 != 0;
}
#endif
// AT v1522 0x006ab600 ?FUN_v26_0051f1b0@Class_Image_004dab00@@QAEXPAE@Z
