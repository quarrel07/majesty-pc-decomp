// The chunk reader/writer of src/engine/ChunkReaders.cpp in the program of 2018: its lists of entries, in a header of its own.
#ifndef OBJ_0053F140_H
#define OBJ_0053F140_H
// A library function asked for in the precompiled part: the constructors of the lists' bases wait for it. Nothing calls this and it leaves no copy. FITTED.
inline std::_Aux_cont *Ask1_v1522(std::allocator<std::_Aux_cont> *p, unsigned int n) { return p->allocate(n); }
extern "C" {
void *__cdecl malloc(unsigned int n);
void __cdecl free(void *p);
void __stdcall FUN_004d2eeb(const void *src, void *dst, unsigned int n);
}

// A chunk entry of the first list; its tag is the first field, -1 stands for a value not given.
struct Entry_0053eb00 {
    int m_00;
    int m_04;
    int m_08[2];
};

// A chunk entry of the second list.
struct Entry_0053ee40 {
    int m_00;
    int m_04;
    int m_08[2];
    int m_10;
};

// The chunk reader/writer: two lists of entries.
// How a list of descriptions is read from a file of XML's form (the first) and written to one (the second), by the list's name. The
// names are made up.
struct Entry_v1522_1c {
    Entry_v1522_1c() { m_0c = 0; m_10[0] = 0; m_10[1] = 0; }
    CYString m_00;
    int m_0c;
    void *m_10[2];
};
struct Entry_v1522_54 {
    Entry_v1522_54() { m_0c = 0; m_10[0] = 0; m_10[1] = 0; }
    CYString m_00;
    int m_0c;
    void *m_10[2];
};
// The order in which the lists are made (FITTED: it decides the order of their members in the program).
enum { OneList_v1522 = sizeof(RWTValDlist<Entry_0053eb00 *>) };
enum { TwoList_v1522 = sizeof(RWTValDlist<Entry_0053ee40 *>) };
class Class_0053eb00 {
public:
    Class_0053eb00();
    ~Class_0053eb00();
    Entry_0053eb00 *FUN_0053ec90(int tag);
    bool FUN_0053ecc0(const Entry_0053eb00 *e);
    void FUN_0053ee00(int a, int b, int c, int d);
    Entry_0053ee40 *FUN_0053ee40(int tag);
    Entry_0053ee40 *FUN_0053ee70(unsigned int i);
    bool FUN_0053eeb0(const Entry_0053ee40 *e, int at);
    void FUN_0053f060(int a, int b, int c, int d, int e, int n);
    RWTValDlist<Entry_0053eb00 *> m_00;
    std::list<Entry_v1522_1c> v1522_1c;
    RWTValDlist<Entry_0053ee40 *> m_0c;
    std::list<Entry_v1522_54> v1522_54;
    Entry_v1522_1c *FUN_v1522_005ccf30(const char *name);
    Entry_v1522_54 *FUN_v1522_005ccfc0(const char *name);
    bool FUN_v1522_005cd710(const char *name, unsigned n, void *read);
    bool FUN_v1522_005cd7d0(const char *name, unsigned n, void *write);
};
#endif
