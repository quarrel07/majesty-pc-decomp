#ifndef OBJ_004C9200_V1522_H
#define OBJ_004C9200_V1522_H
// A library function asked for in the precompiled part: the constructors of the containers' bases wait for it. Nothing calls this and it leaves no copy. FITTED.
inline std::_Aux_cont *Ask1_v1522(std::allocator<std::_Aux_cont> *p, unsigned int n) { return p->allocate(n); }
// The records, groups and libraries of the handle manager as 1.5.2.28 has them (their small functions come out behind the templates: they stand in the precompiled part).
class Class_004ea090;
#if VERSION > 8
#if PROGRAM_OF_9 == 1
// (a comparison that nothing calls there: LIKELY one more std::less; its name is ours)
struct Less_v901_004584b0 {
    // FUNCTION v901 0x004584b0
    bool operator()(const unsigned &a, const unsigned &b) const { return a < b; }
};
#endif
#endif
// An input stream and its error; a copy does not own the stream.
class Stream_004ca070 {
public:
    void Seek(int pos) { m_00->seekg(pos); }
    Stream_004ca070(const CYString &path, int mode, int prot);
    int IsOpen_v1512_004efcf0();
    Stream_004ca070(const Stream_004ca070 &o);
    ~Stream_004ca070();
    int FUN_004c0d80();
    int FUN_004c0dc0(void *p, int n);
    int FUN_004c0e50(int *v);
    istream *m_00;
    int m_04;
    bool m_08;
    char v26_09;
    int v26_0c;
    int v26_10;
    int m_v1512_14;
    int m_v1512_18;
};

// 0x2c-byte record, 0x14-byte group and the library of the manager; fields not identified yet.
class Class_004ea2f0 {
public:
    int Id() const;
    const char *Name() const;
    int Pos() const;
    int m_00, m_04, m_08, m_0c;
    int m_10;
    int m_14, m_18, m_1c, m_v1512_20, m_20, m_24, m_28;
    void FUN_004ea2f0();
    void FUN_004ea350(void *p);
    void FUN_004ea4c0();
    bool FUN_004ea500();
    void FUN_004ea5c0();
};

// The elements of the vectors below, by the names src/cglib/LibraryIndex.cpp has for them.
struct Rec_004eac90 : public Class_004ea2f0 {};
class Class_004e9970 {
public:
    int Id() const;
    int Count() const;
    Class_004ea2f0 *At(int i);
    int m_00, m_04, m_08;
    char v26_0c[4];
    RWTValVector<Rec_004eac90> recs_v1522;
};
struct Row_004eac90 : public Class_004e9970 {};

// A registered library: its name is at +0x10, its data in m_04.
class Class_004ea090;
class Entry_004c97a0 {
public:
    Entry_004c97a0();
    int m_00;
    Class_004ea090 *m_04;
    int m_08;
    Stream_004ca070 *m_0c;
    CYString m_10;
};

class Class_004ea090 {
public:
    Class_004ea090(int file);
    ~Class_004ea090();
    Class_004e9970 *FUN_004e99a0(int id);
    int FUN_004e9a50(int id, int arg, int mode);
    void FUN_004e9b40(int id);
    int FUN_004e9cf0(int pos, int n, void *buf);
    void FUN_004e9d60(int type, int id, int mode);
    void FUN_004e9f20(unsigned char flags);
    int FUN_004e9c90();
    void FUN_004e9640();
    int Count() const;
    Class_004e9970 *At(int i);
    int m_00, m_04;
    RWTValVector<Row_004eac90> rows_v1522;
    Entry_004c97a0 *m_10;
};

inline Stream_004ca070::Stream_004ca070(const Stream_004ca070 &o) : m_00(o.m_00), m_04(o.m_04), m_08(false), v26_09(0), m_v1512_14(0), m_v1512_18(-1) {}
inline int Class_004ea2f0::Id() const { return m_00; }
inline const char *Class_004ea2f0::Name() const { return (const char *)m_04; }
inline int Class_004ea2f0::Pos() const { return m_08; }
#if VERSION > 8
#if PROGRAM_OF_9 == 1
struct Part_v901_00458520 {        // (nothing calls it there: its name is ours)
    int Get() const;
    char m_00_[0x10];
    int m_10;
};
// FUNCTION v901 0x00458520
inline int Part_v901_00458520::Get() const { return m_10; }
#endif
#endif
inline int Class_004e9970::Id() const { return m_00; }
inline Entry_004c97a0::Entry_004c97a0() : m_00(0), m_04(0), m_08(-1), m_0c(0) {}
inline int Class_004e9970::Count() const { return recs_v1522.length(); }
#if VERSION > 8
#if PROGRAM_OF_9 == 1       // (the program has no copy of it: the one place with its bytes is the vector's own)
#define GROUP_AT(g, i) (&(g)->recs_v1522(i))
#else
inline Class_004ea2f0 *Class_004e9970::At(int i) { return &recs_v1522(i); }
#define GROUP_AT(g, i) (g)->At(i)
#endif
#else
inline Class_004ea2f0 *Class_004e9970::At(int i) { return &recs_v1522(i); }
#endif
inline int Class_004ea090::Count() const { return rows_v1522.length(); }
inline Class_004e9970 *Class_004ea090::At(int i) { return &rows_v1522(i); }
#endif
