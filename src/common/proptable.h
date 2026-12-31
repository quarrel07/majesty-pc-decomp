// The table of properties, from a code to a number: a header of the precompiled part of obj020 (its End and Find stand among the
// template members of the later waves, where the compiler writes the inline functions of such headers).
// AT v1522 0x0042e400 ?Get@IdMap_004c1700@@QAEHK@Z
#ifndef PROPTABLE_H
#define PROPTABLE_H
#include "rw/tvmap.h"
#include "common/version.h"

class Class_Stream_004c0dc0;
struct Pair_004c1240;           // (a code and its number)
#if VERSION > 8
#ifdef IDLESS_FROM_LESS         // LIKELY: the comparison itself is std::less's (its copy, 0040a2d0, has that name); set by a file whose object would have a copy of its own
struct IdLess_v1522 : std::less<unsigned long> { };
#else
struct IdLess_v1522 { bool operator()(const unsigned long &a, const unsigned long &b) const { return a < b; } };     // a structure of its own (its temporary is cleared: 004203f0); its name is ours
#endif
#else
#define IdLess_v1522 std::less<unsigned long>
#endif
#if VERSION > 8
class IdMap_004c1700 : public RWTValMap<unsigned long, long, IdLess_v1522> {
#else
class IdMap_004c1700 : public RWTValMap<unsigned long, unsigned long, IdLess_v1522> {
#endif
public:
    IdMap_004c1700() {}
#if VERSION > 8
    ~IdMap_004c1700() {}
#endif
    IdMap_004c1700(const IdMap_004c1700 &o);
#ifndef IDMAP_NO_REMOVE       // (a file of the older programs whose tree functions stand in an order without these two texts sets it: FITTED)
    void Remove(unsigned long code) { std().erase(std().find(code)); }
    void RemoveAll(unsigned long code) { std().erase(code); }
#endif
    void Set(int code, int value) { FUN_004c10d0(code, value); }
#if VERSION > 8
    const_iterator End() const { return RWTValMap<unsigned long, long, IdLess_v1522>::end(); }
#else
    const_iterator End() const { return RWTValMap<unsigned long, unsigned long, IdLess_v1522>::end(); }
#endif
#if EXPANSION     // FITTED for the order of the functions: End and Seek side by side; the text is the same
    const_iterator Seek(unsigned long code) const { const_iterator i = std().find(code); return i; }
#endif
#if VERSION > 8 && PROGRAM_OF_9 == 2         // (RGSeditor has the copy of the class's own std(), 004387b0, in BuildingRec's object; the game has no free place for it)
    const_iterator Find(unsigned long code) const { return std().find(code); }
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
    const_iterator Find(unsigned long code) const { return ((const RW_VBase<container_type, this_type> *)this)->std().find(code); }
#endif
#if VERSION > 8       // (the const look-up is the one at 0042df70: the order of the tree's functions in src/game/app/ScriptOperations.cpp shows it)
    __declspec(noinline) int Get(unsigned long code) { const_iterator i; i = Find(code); return i != End() ? (*i).second : 0; }     // the program calls it everywhere
#else
    iterator Find(unsigned long code) { return std().find(code); }
    int Get(unsigned long code) { iterator i = Find(code); return i != std().end() ? (*i).second : 0; }
#endif
#if VERSION > 8
    int ValueNow(unsigned long code) const { return ((IdMap_004c1700 *)this)->Get(code); }
#elif VERSION == V1_0_0_28 || VERSION > V1_1_0_11
    int ValueNow(unsigned long code) const { const_iterator i; i = Seek(code); return i != End() ? (*i).second : 0; }
#else
    int ValueNow(unsigned long code) { const_iterator i(Find(code)); if (Valid2(i)) return (*i).second; return 0; }
#endif
    bool Missing(unsigned long code) const { return Find(code) == End(); }
    bool Valid(const const_iterator &i) const { return i != End(); }
#if VERSION > 8
    int Value(unsigned long code) const { return ((IdMap_004c1700 *)this)->Get(code); }
#else
    int Value(unsigned long code) const { const_iterator i; i = Seek(code); if (i != End()) return (*i).second; return 0; }
#endif
#if VERSION > 8
    int Prop(unsigned long code) const { return ((IdMap_004c1700 *)this)->Get(code); }
#else
    int Prop(unsigned long code) const { const_iterator i; i = Seek(code); if (Valid(i)) return (*i).second; return 0; }
#endif
    const_iterator Last() const { return end(); }
#if VERSION > 8
    int Count() const { return entries(); }
#endif
    bool Valid2(const const_iterator &i) const { return i != Last(); }
#if VERSION > 8
    int At(unsigned long code) const { return ((IdMap_004c1700 *)this)->Get(code); }
#else
    int At(unsigned long code) const { const_iterator i; i = Seek(code); if (Valid2(i)) return (*i).second; return 0; }
#endif
    // The forms below are FITTED: each is one call deeper or less deep than another, and with it a caller asks for the same one of the
    // look-ups (map::find, RW_VBase::end or End) as in the original; the bytes are the same with any of them.
#if VERSION > 8
    bool Has(unsigned long code) const { return ((IdMap_004c1700 *)this)->Get(code) != 0; }     // the 2018 program asks for the number
    bool HasNow(unsigned long code) { return Get(code) != 0; }
#else
    bool Has(unsigned long code) const
    {
        const_iterator i = Find(code);
#if VERSION >= V1_0_0_26
        unsigned long v = 0;
        if (i != Last())
            v = (*i).second;
        return v != 0;
#else
        return i != Last() && (*i).second;
#endif
    }
    bool HasNow(unsigned long code)
    {
        const_iterator i = Find(code);
#if VERSION >= V1_0_0_26
        return Valid2(i) && (*i).second;
#else
        return Valid(i) && (*i).second;
#endif
    }
#endif
    const_iterator Lookup(unsigned long code) const { const_iterator i(Find(code)); return i; }
    const_iterator Past() const { const_iterator i(End()); return i; }
#if !EXPANSION
    const_iterator Seek(unsigned long code) const { const_iterator i = std().find(code); return i; }
#endif
    bool Inside(const const_iterator &i) const { return i != End() ? true : false; }
#if VERSION > 8
    int ValueOf(unsigned long code) const { return ((IdMap_004c1700 *)this)->Get(code); }
#else
    int ValueOf(unsigned long code) const { const_iterator i = Seek(code); if (Inside(i)) return (*i).second; return 0; }
#endif
    void FUN_004c10d0(int code, int value);
    void FUN_004c1240(const Pair_004c1240 &p);
    void FUN_004c1570(const IdMap_004c1700 &o);
    int FUN_004c1700(Class_Stream_004c0dc0 *s);
    int FUN_004c17c0(Class_Stream_004c0dc0 *s);
    char FUN_004c1980(int code, int *out);
    iterator FUN_004c19e0(int n);
    void FUN_004c1c60(const IdMap_004c1700 &o);
};
#endif
