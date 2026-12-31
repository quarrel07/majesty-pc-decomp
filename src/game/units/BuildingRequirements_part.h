// The end of the precompiled part of BuildingRequirements.cpp (this version only).
Mgr_004ca8e0 *FUN_004ca8e0();
extern "C" int __cdecl FUN_004c8cc0(void *p);
extern "C" int gG_00656490;

// What a requirement in the table came to.
enum Term_00426c20 { TERM_FALSE, TERM_TRUE };
typedef RWTValOrderedVector<unsigned long> WordList;

// A table the program builds from a resource the first time it is asked for.
class Table_00654908 {
public:
    Table_00654908();
    void FUN_0055ec90(void *data, int size, int flag);
    bool FUN_0055f100(int a, int b, void (__cdecl *fn)(WordList *, RWTValDeque<Term_00426c20> *, unsigned int));
    RWTValMap<unsigned long, WordList, std::less<unsigned long> > m_00;
};

// A unit's numbers, by their tags.
class Props_004c10d0 : public RWTValMap<unsigned long, unsigned long, std::less<unsigned long> > {
public:
    const_iterator Find(unsigned long code) const { return std().find(code); }
    bool Valid(const const_iterator &i) const { return i != end(); }
    int Value(unsigned long code) const { const_iterator i = Find(code); if (Valid(i)) return (*i).second; return 0; }
};

// The game unit: only the members this object uses.
class GSUnit {
public:
    virtual void V120(CYString name);
    Props_004c10d0 m_04;
    char m_14[0x50];
    unsigned long m_64;
    char m_68[0x6c];
    unsigned long m_d4;
    CYString m_d8;
};

class BuildingRec : public GSUnit {
public:
    bool Flag4() const { return (m_64 >> 4 & 1) != 0; }
    virtual int V30();
};

enum BuildState_00654920 { STATE_NONE, STATE_UNFINISHED, STATE_FINISHED };
typedef RWTValMap<unsigned long, BuildState_00654920, std::less<unsigned long> > CountMap;

// (FITTED: the two containers' classes complete here: so the object has no copy of the deque's constant _EEM_DS, and the
// program has none; the map in front of the deque, by the order of their functions)
struct Counts_v1522 {
    CountMap m_00;
};
struct Terms_v1522 {
    std::deque<Term_00426c20> m_00;
};

static Table_00654908 *gN_00654930 = 0;
inline Table_00654908 *FUNAF_004267f0();
inline std::_Aux_cont *Ask1_v1522(std::allocator<std::_Aux_cont> *p, unsigned int n) { return p->allocate(n); }

// FUNCTION 0x004267f0
inline Table_00654908 *FUNAF_004267f0()
{
    if (!gN_00654930) {
        gN_00654930 = new Table_00654908;
        Resource_v1512 *found;
        void *data = FUN_004ca8e0()->Load(0, 0x41544144, 0x50454442, (int)&found);
        if (data) {
            gN_00654930->FUN_0055ec90(data, found->First(), 0);
            FUN_004ca8e0()->Release(data, 0);
        }
    }
    return gN_00654930;
}
