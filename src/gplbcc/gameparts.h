// The game's own classes as far as the program's own part uses them (their sources: src/).
#ifndef GPLBCC_GAMEPARTS_H
#define GPLBCC_GAMEPARTS_H

class GplSymbols {
public:
    GplSymbols();
    virtual ~GplSymbols();
    void FUN_005d9490(int i, const class SymbolEntry &v, const CYString &key);
    class SymbolEntry *FUN_005d96c0(const CYString &name);
    bool FUN_005d9780(const CYString &name) const;
    int FUN_v1512_00640530(class Class_004c0630 *to);
    int m_pad[0x20];
};

class GplDataSet {
public:
    void FUN_v901_00425130(const CYString &name, const CYString &value);
    void FUN_v901_00421e40(const CYString &value);
};

class GplDataInitializationTable {
public:
    GplDataInitializationTable();
    virtual ~GplDataInitializationTable();
    class GplDataSet &FUN_v901_004242d0(const CYString &set);
    bool FUN_v901_00427490(const CYString &set);
    int FUN_v1512_0062ce00(class Class_004c0630 *to);
    int m_pad[0x10];
};

class GplTapeStoreContainer {
public:
    GplTapeStoreContainer();
    virtual ~GplTapeStoreContainer();
    int FUN_v1512_0061c110(class Class_004c0630 *to);
    int m_pad[0x10];
};
#endif
