// CL_FLAGS: /O2 /GX /Ob2 /GR /YX+
// The mods that were found, those that are active, and what they change in the lists of the data's files. New in 1.5.2.28-gog.
#include "common/version.h"
#if VERSION > 8
#if VERSION > 8 && PROGRAM_OF_9 == 2
#define MODS_OF_538C50
#endif
#include "common/modfiles_v1522.h"
#if BUILD_OF_9 <= 2
#include "common/steam_v1524.h"
#if VERSION > 8 && PROGRAM_OF_9 == 2
#include "common/angle.h"
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
inline ModSource::ModSource() : m_00(1), m_04(true), m_05(false), m_06(false) {}
#endif
#endif
void FUN_004bb6a0(const char *format, ...);
// The game's own data sets, by the tag of the game they belong to.
class DataSets_v1522 {
public:
    const DataFiles *FUN_v1522_004f0030(unsigned long base) const;
};
extern DataSets_v1522 *g_006568a8;

static bool g_v1522_007e0c00;                   // whether those that are active count
static std::list<ModKey> g_v1522_007e0c04;      // the ids and names of the active ones, for a game that is saved
static ModList g_v1522_007e0c20;                // all that were found
static ModList g_v1522_007e0c3c;                // those that are active

// (FITTED: that the text has it is NOT KNOWN; the program has Definition's deleting destructor in front of the next function)
static inline void Free_00538c20(Modding::Definition *d) { delete d; }
#if VERSION > 8 && PROGRAM_OF_9 == 2
// (FITTED: no copy; in the program the copies of these come in this order)
static inline void Order_v902(std::vector<unsigned __int64> &v, const std::list<ModKey> &k)
{
    for (std::vector<unsigned __int64>::const_iterator i = v.begin(); i != v.end(); ++i) *i;
    for (std::list<ModKey>::const_iterator j = k.begin(); j != k.end(); ++j) *j;
}
#endif

#if VERSION > 8
template <> template <> __declspec(dllimport) __forceinline std::list<CYString>::_Const_iterator<true> std::list<CYString>::_Const_iterator<true>::operator++(int) { std::list<CYString>::_Const_iterator<true> t = *this; ++*this; return t; }         // (FITTED: no copy)
#endif
// FUNCTION v1522 0x00538c40
bool FUN_v1522_00538c40()
{
    return true;
}

// FUNCTION v1522 0x00538c50
const ModList &FUN_v1522_00538c50()
{
    return g_v1522_007e0c20;
}

// FUNCTION v1522 0x00538c60
const ModList &FUN_v1522_00538c60()
{
    return g_v1522_007e0c3c;
}

// FUNCTION v1522 0x00538c70
ModList &FUN_v1522_00538c70()
{
    return g_v1522_007e0c20;
}

// FUNCTION v1522 0x00538c80
ModList &FUN_v1522_00538c80()
{
    return g_v1522_007e0c3c;
}

#if VERSION > 8 && PROGRAM_OF_9 == 2
// (FITTED: no copy; ModKey's destructor stands in front of the next function)
static inline void Order2_v902() { ModKey k; }
#endif
// FUNCTION v1522 0x00538c90
const std::list<ModKey> *FUN_v1522_00538c90()
{
    return &g_v1522_007e0c04;
}

// FUNCTION v1522 0x00538cb0
bool FUN_v1522_00538cb0()
{
    return g_v1522_007e0c20.size() > 0;
}

// FUNCTION v1522 0x00538cc0
bool FUN_v1522_00538cc0()
{
    return g_v1522_007e0c3c.size() > 0;
}

// FUNCTION v1522 0x00538cd0
bool FUN_v1522_00538cd0()
{
#if VERSION > 8 && PROGRAM_OF_9 == 2
    return FUN_v1522_00538cc0() ? g_v1522_007e0c00 : false;
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
    return g_v1522_007e0c3c.size() > 0 ? g_v1522_007e0c00 : false;
#endif
}

// FUNCTION v1522 0x00538cf0
void FUN_v1522_00538cf0(bool on)
{
#if VERSION > 8 && PROGRAM_OF_9 == 2
    g_v1522_007e0c00 = FUN_v1522_00538cc0() ? on : false;
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
    g_v1522_007e0c00 = g_v1522_007e0c3c.size() > 0 ? on : false;
#endif
}

// FUNCTION v1522 0x00538d10
bool FUN_v1522_00538d10(const Modding::Definition *d)
{
#if VERSION > 8 && PROGRAM_OF_9 == 2
    const ModList &l = FUN_v1522_00538c50();
    for (ModList::const_iterator i = l.begin(); i != l.end(); ++i)
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
    for (ModList::iterator i = g_v1522_007e0c20.begin(); i != g_v1522_007e0c20.end(); ++i)
#endif
        if (*i == d)
            return true;
    return false;
}

// FUNCTION v1522 0x00538d90
void FUN_v1522_00538d90()
{
#if VERSION > 8 && PROGRAM_OF_9 == 2
    if (0) ((std::list<ModKey> *)0)->clear();       // FITTED: no code, only for the order
#endif
    for (ModList::iterator i = g_v1522_007e0c20.begin(); i != g_v1522_007e0c20.end(); ++i)
        delete *i;
    g_v1522_007e0c20.clear();
    g_v1522_007e0c3c.clear();
}

// FUNCTION v1522 0x00538e90
void FUN_v1522_00538e90()
{
    FUN_v1522_00538d90();
}

// FUNCTION v1522 0x00538ea0
Modding::Definition *FUN_v1522_00538ea0(const GUID &id)
{
#if VERSION > 8 && PROGRAM_OF_9 == 2
    if (0) ((std::list<ModKey> *)0)->clear();       // FITTED: no code, only for the order
#endif
#if VERSION > 8 && PROGRAM_OF_9 == 2
    ModList &l = FUN_v1522_00538c70();
    for (ModList::iterator i = l.begin(); i != l.end(); ++i) {
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
    for (ModList::iterator i = g_v1522_007e0c20.begin(); i != g_v1522_007e0c20.end(); ++i) {
#endif
        Modding::Definition *d = *i;
        if (d->m_04 == id)
            return d;
    }
    return 0;
}

// FUNCTION v1522 0x00538f30
void FUN_v1522_00538f30(unsigned long base, std::list<ModKey> *out)
{
    out->clear();
#if VERSION > 8 && PROGRAM_OF_9 == 2
    if (FUN_v1522_00538cd0()) {
        for (ModList::const_iterator i = FUN_v1522_00538c60().begin(); i != FUN_v1522_00538c60().end(); ++i) {
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
    if (g_v1522_007e0c3c.size() > 0 && g_v1522_007e0c00) {
        for (ModList::iterator i = g_v1522_007e0c3c.begin(); i != g_v1522_007e0c3c.end(); ++i) {
#endif
            Modding::Definition *d = *i;
            if (d->FUN_v1522_00535140() == base || d->FUN_v1522_00535140() == 0x20594e41) {
                out->push_back(ModKey());
                out->back().Id(d->m_04);
#if VERSION > 8 && PROGRAM_OF_9 == 2
                out->back().Name(d->FUN_v1522_005359b0(-1));
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
                out->back().m_10.Assign_v1522(d->FUN_v1522_005359b0(-1));
#endif
            }
        }
    }
}

// FUNCTION v1522 0x00539150
bool FUN_v1522_00539150(const std::list<ModKey> *in, std::list<ModKey> *missing)
{
    bool ok = true;
    if (missing)
        missing->clear();
    if (in->size() > 0) {
        for (std::list<ModKey>::const_iterator i = in->begin(); i != in->end(); ++i) {
            const ModKey &k = *i;
            if (!FUN_v1522_00538ea0(k.m_00)) {
                if (missing)
                    missing->push_back(k);
                ok = false;
            }
        }
    }
    return ok;
}

// FUNCTION v1522 0x00539240
bool FUN_v1522_00539240(const std::list<ModKey> *in, std::list<ModKey> *missing)
{
    bool ok = true;
    if (missing)
        missing->clear();
    if (in->size() > 0) {
#if VERSION > 8 && PROGRAM_OF_9 == 2
        ModList &l = FUN_v1522_00538c80();
        l.clear();
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
        g_v1522_007e0c3c.clear();
#endif
        for (std::list<ModKey>::const_iterator i = in->begin(); i != in->end(); ++i) {
            const ModKey &k = *i;
            Modding::Definition *d = FUN_v1522_00538ea0(k.m_00);
            if (d) {
#if VERSION > 8 && PROGRAM_OF_9 == 2
                l.push_back(d);
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
                g_v1522_007e0c3c.push_back(d);
#endif
            } else {
                if (missing)
                    missing->push_back(k);
                ok = false;
            }
        }
#if VERSION > 8 && PROGRAM_OF_9 == 2
        FUN_v1522_00538cf0(true);
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
        g_v1522_007e0c00 = g_v1522_007e0c3c.size() > 0;
#endif
    } else
#if VERSION > 8 && PROGRAM_OF_9 == 2
        FUN_v1522_00538cf0(false);
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
        g_v1522_007e0c00 = false;
#endif
    return ok;
}

// FUNCTION v1522 0x005393a0
void FUN_v1522_005393a0()
{
    g_v1522_007e0c04.clear();
#if VERSION > 8 && PROGRAM_OF_9 == 2
    const ModList &l = FUN_v1522_00538c60();
    for (ModList::const_iterator i = l.begin(); i != l.end(); ++i) {
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
    for (ModList::iterator i = g_v1522_007e0c3c.begin(); i != g_v1522_007e0c3c.end(); ++i) {
#endif
        Modding::Definition *d = *i;
        g_v1522_007e0c04.push_back(ModKey());
        g_v1522_007e0c04.back().Id(d->m_04);
#if VERSION > 8 && PROGRAM_OF_9 == 2
        g_v1522_007e0c04.back().Name(d->FUN_v1522_005359b0(-1));
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
        g_v1522_007e0c04.back().m_10.Assign_v1522(d->FUN_v1522_005359b0(-1));
#endif
    }
}

// (as CYString::print, but the wide mark is asked for in one step)
class Bytes_v1512 : public CYString {
public:
    bool toBytes_v1512_004e3e80(CYString *to) const;
};

#define Shown(s) ((const char *)(s).narrow_ - ((s).bits_ >> 23 & 2))
#define SameText(a, b) ((a).compareTo(b, CYString::exact) == 0)       // (as in modfiles_v1522.h, which leaves a copy)

// FUNCTION v1522 0x00539590
bool __cdecl FUN_v1522_00539590(ModFile *f, const CyXml::Element *e, const ModSource *from)
{
#if VERSION > 8 && PROGRAM_OF_9 == 2
    if (0) { std::list<ModKey> none; };       // FITTED: no code, only for the order
#endif
    if (SameText(e->m_04, "Mod")) {
        const CyXml::Attribute *a = e->Attr("id");
        if (!a->IsNull()) {
            GUID id;
            if (FUN_v1522_006867c0(a->Value(), &id)) {
                Modding::Definition *d = FUN_v1522_00538ea0(id);
#if VERSION > 8 && PROGRAM_OF_9 == 2
                if (!d || d->File()->Source().Kind() != from->Kind()) {
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
                if (!d || d->File()->Kind() != from->m_00) {
#endif
                    d = new Modding::Definition(id, f);
                    d->FUN_v1522_00535320(3, 0, 0);
                    d->FUN_v1522_00535320(3, 1, 0);
#if VERSION > 8 && PROGRAM_OF_9 == 2
                    f->Source() = *from;
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
                    f->m_20 = *from;
#endif
                    g_v1522_007e0c20.push_back(d);
                    return true;
                } else {
                    CYString s;
                    if (f->Path().isWide())
                        ((const Bytes_v1512 &)f->Path()).toBytes_v1512_004e3e80(&s);
                    FUN_004bb6a0("Mod definition %s uses a duplicate ID.  Make new IDs for mods with a GUID creator!\r\n", s.length() > 0 ? Shown(s) : Shown(f->Path()));
                }
            }
        }
    }
    return false;
}

// FUNCTION v1522 0x00539760
bool __cdecl FUN_v1522_00539760(ModFile *f, const ModSource *from)
{
    bool any = false;
    int i = 0;
    CyXml::Element *e = f->FUN_v1522_004f8ce0()->Child("Mod", i);
    while (!e->IsNull()) {
        if (FUN_v1522_00539590(f, e, from))
            any = true;
        ++i;
        e = f->FUN_v1522_004f8ce0()->Child("Mod", i);
    }
    return any;
}

// FUNCTION v1522 0x005397e0
bool __cdecl FUN_v1522_005397e0(const CYString &path, const ModSource *from)
{
    bool any = false;
    ModFile *f = new ModFile;
    ++f->m_00;
    if (f->FUN_v1522_004f9da0(path))
        any = FUN_v1522_00539760(f, from);
    if (--f->m_00 <= 0)
        delete f;
    return any;
}

// FUNCTION v1522 0x00539890
void __cdecl FUN_v1522_00539890(const CYString &folder, bool deep, const ModSource *from)
{
    CYString name("*.mmxml");
    void *find;
    FUN_v1512_005019f0()->Join(name, folder, 1);
    if (FUN_v1512_005019f0()->BeginFind(name, 0, &find)) {
        CYString found;
        while (FUN_v1512_005019f0()->NextFound(find, &found)) {
            FUN_v1512_005019f0()->Join(found, folder, 1);
            FUN_v1522_005397e0(found, from);
        }
        FUN_v1512_005019f0()->EndFind(find);
    }
    if (deep) {
        name = "*.*";
        FUN_v1512_005019f0()->Join(name, folder, 1);
        if (FUN_v1512_005019f0()->BeginFind(name, 0, &find)) {
            CYString found;
            while (FUN_v1512_005019f0()->NextFound(find, &found)) {
                if ((FUN_v1512_005019f0()->Attributes(find) & 0x10) && !SameText(found, ".") && !SameText(found, "..")) {
                    FUN_v1512_005019f0()->Join(found, folder, 1);
                    FUN_v1522_00539890(found, deep, from);
                }
            }
            FUN_v1512_005019f0()->EndFind(find);
        }
    }
}

#if BUILD_OF_9 <= 2
// FUNCTION v1524 0x00525ca0
// FUNCTION v1528 0x0053a560
// The mods that the player has taken from the Workshop.
void FUN_v1522_00538c10()
{
#if VERSION > 8 && PROGRAM_OF_9 == 2
    if (0) { ((const ModFile *)0)->Source(); Part_v902_00453eb0 none; }       // FITTED: no code, only for the two copies
#endif
    if (!SteamUGC())
        return;
    unsigned n = SteamUGC()->Vc8();
    if (n > 0) {
        std::vector<unsigned __int64> ids;
        ids.resize(n);
        n = SteamUGC()->Vcc(&ids.front(), ids.size());
        ids.resize(n);
        if (n > 0) {
            for (std::vector<unsigned __int64>::const_iterator i = ids.begin(); i != ids.end(); ++i) {
                unsigned state = SteamUGC()->Vd0(*i);
#if VERSION > 8 && PROGRAM_OF_9 == 2
                ModSource from(1, true, false, false);
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
                ModSource from;
#endif
                if (state & 0x10) {              // (it is on its way)
#if VERSION > 8 && PROGRAM_OF_9 == 2
                    from.Coming(true);
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
                    from.m_06 = true;
#endif
                } else if (state & 4) {          // (it is here)
#if VERSION > 8 && PROGRAM_OF_9 == 2
                    from.Here(true);
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
                    from.m_04 = true;
#endif
                    if (state & 8)               // (a newer one is there)
#if VERSION > 8 && PROGRAM_OF_9 == 2
                        from.Old(true);
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
                        from.m_05 = true;
#endif
                } else {
#if VERSION > 8 && PROGRAM_OF_9 == 2
                    from.Here(false);
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
                    from.m_04 = false;
#endif
                }
#if VERSION > 8 && PROGRAM_OF_9 == 2
                if (!from.Here())
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
                if (!from.m_04)
#endif
                    continue;
                unsigned __int64 bytes;
                char folder[MAX_PATH + 1];
                unsigned time;
                if (SteamUGC()->Vd4(*i, &bytes, folder, sizeof(folder), &time))
                    FUN_v1522_00539890(CYString(folder), true, &from);
            }
        }
    }
}
#endif

// FUNCTION v1522 0x00539b00
DataFiles __cdecl FUN_v1522_00539b00(unsigned long base)
{
    DataFiles r;
    const DataFiles *own = g_006568a8->FUN_v1522_004f0030(base);
    if (own)
        r = *own;
#if VERSION > 8 && PROGRAM_OF_9 == 2
    if (FUN_v1522_00538cd0()) {
        const ModList &l = FUN_v1522_00538c60();
        for (ModList::const_iterator i = l.begin(); i != l.end(); ++i) {
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
    if (g_v1522_007e0c3c.size() > 0 && g_v1522_007e0c00) {
        for (ModList::iterator i = g_v1522_007e0c3c.begin(); i != g_v1522_007e0c3c.end(); ++i) {
#endif
            Modding::Definition *d = *i;
            if (d->FUN_v1522_00535140() == base || d->FUN_v1522_00535140() == 0x20594e41) {
                DataFiles f;
                d->FUN_v1522_00535220(&f, &r);
                r = f;
            }
        }
    }
    return r;
}

// FUNCTION v1522 0x00539c90
DataFiles __cdecl FUN_v1522_00539c90(const Modding::Definition *d)
{
    DataFiles r;
    const CyXml::Element *e = d->FUN_v1522_00534c00();
    if (!e->IsNull()) {
#if VERSION <= 8 || PROGRAM_OF_9 != 2
        r.FUN_v1522_004fd970(d->m_04, d->m_14);
#endif
        DataConfig c(e, d->m_24->Folder());
        if (!FUN_v1522_00538d10(d))
            c.FUN_v1522_004ffd40(&r, &FUN_v1522_00539b00(d->FUN_v1522_00535140()));
        else
            c.FUN_v1522_004ffd40(&r, g_006568a8->FUN_v1522_004f0030(d->FUN_v1522_00535140()));
    }
    return r;
}

// FUNCTION v1522 0x00539dd0
DataFiles __cdecl FUN_v1522_00539dd0(unsigned long base)
{
    return FUN_v1522_00539b00(base);
}

// FUNCTION v1522 0x00539e30
int __cdecl FUN_v1522_00539e30(const Modding::Definition *d, int kind, std::list<CYString> *out)
{
    *out = FUN_v1522_00539c90(d).FUN_v1522_004f9460(kind);
    return out->size() > 0;
}
#endif

// This file calls the copy at:
// AT v1522 0x0063ca50 ?copyTo@CYString@@QBE_NPAV1@@Z


#if VERSION > 8
#endif
// RGSeditor's copies of angle.h's numbers and of <new>'s text pointer, which nothing refers to: read, by the order of the objects
// AT v902 0x005d9b88 _kRadiansPerDegree
// AT v902 0x0061529c __bad_alloc_Message
