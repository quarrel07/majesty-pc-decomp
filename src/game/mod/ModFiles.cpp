// CL_FLAGS: /O2 /GX /Ob2 /GR /YX+
// The files of XML's form that say what a mod or a data set is made of: finding, adding and taking away their nodes, and the lists of files
// that a data set loads and unloads. New in 1.5.2.28-gog. The functions this object has from the older versions stand elsewhere.
#include "common/version.h"
#if VERSION > 8
#include "game/mod/ModFiles_own_v1522.h"
#include <stddef.h>          // (the precompiled part ends here)
#if VERSION > 8 && PROGRAM_OF_9 == 2
#include "common/angle.h"
#endif
#endif
#if VERSION > 8
// AT v1522 0x004f9b40 ?f@Small_v1522_004f9b40@@QAEAAVCYString@@ABV2@HH@Z
// AT v1522 0x004f9b60 ?Get@RGSPlayer@@QBEABDXZ
// AT v1522 0x004f9b70 ?Ref@Part_v1522_004f9b70@@QAEPAHXZ
// AT v1522 0x004f9b90 ??0ModSource@@QAE@XZ
// AT v1522 0x004f9bc0 ?At1c@Small_v1522_004f9bc0@@QAEPAHXZ
// AT v1522 0x004f9d70 ?f@Small_v1522_004f9d70@@QAEPAHXZ
// AT v1522 0x004fea40 ??4FileKey@@QAEAAU0@ABU0@@Z
// AT v1522 0x004f95c0 ??0Part_v1522_004f95c0@@QAE@XZ
// AT v1522 0x004f95d0 ??D?$_Vector_const_iterator@PAVElement@CyXml@@V?$allocator@PAVElement@CyXml@@@std@@@std@@QBEABQAVElement@CyXml@@XZ
// AT v1522 0x004f9610 ??E?$_Vector_const_iterator@PAVElement@CyXml@@V?$allocator@PAVElement@CyXml@@@std@@@std@@QAEAAV01@XZ
// AT v1522 0x004fc1c0 ?begin@?$vector@PAVElement@CyXml@@V?$allocator@PAVElement@CyXml@@@std@@@std@@QBE?AV?$_Vector_const_iterator@PAVElement@CyXml@@V?$allocator@PAVElement@CyXml@@@std@@@std@@2@XZ
// AT v1522 0x004fc1f0 ?end@?$vector@PAVElement@CyXml@@V?$allocator@PAVElement@CyXml@@@std@@@std@@QBE?AV?$_Vector_const_iterator@PAVElement@CyXml@@V?$allocator@PAVElement@CyXml@@@std@@@std@@2@XZ
CYString FUN_v1522_00686660(const GUID &id, int braces);            // an id's text
int FUN_v1512_0052e6e0(CyXml::Element *node, Class_004c0630 *file, int indent);     // writes a tree to an open file
int FUN_v1522_006a2a60(const CYString &path, CyXml::Element *e);    // reads one
int FUN_v1522_006a2990(const char *p, int n, CyXml::Element *e);    // reads one from memory
const CYString &FUN_v1522_005ad4b0();       // the folders that stand for the names in paths
const CYString &FUN_v1512_004b8630();
const CYString &FUN_v1522_005ad530();
const CYString &FUN_v1522_004ee290();
const CYString &FUN_v1522_004ee2c0();
const CYString &FUN_v1522_004ef160();

// (a macro: Visual C++ 2008 gives a function that is compiled a round later a body for every helper it takes in line, and the program has none)
#define AddPart(to, s, from, end) (s.isWide() ? ((Bytes_v1512 *)to)->appendPart_v1512_004e4cc0((const unsigned short *)s.data(), from, end) \
    : ((Bytes_v1512 *)to)->appendPart_v1512_004e4a00(s.data(), from, end))

CYString FUN_v1522_004fa790(const CYString &path);
#define NodeText(e) (const_cast<CyXml::Element *>(static_cast<const CyXml::Element *>(e))->m_10.FUN_00533ff0())      // (a macro: the program has no copy)
#if VERSION > 8 && PROGRAM_OF_9 == 2       // (the editor's program has no copies of the getters; which of the functions wait a round is FITTED)
#define PATH_OF_MOD m_04
#define FOLDER_OF_MOD &m_10
#define ASK_LATER
#define ASK_LATER_TOO if (0) ((DataConfig *)0)->DataConfig::~DataConfig()
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
#define PATH_OF_MOD (CYString &)((RGSPlayer *)this)->Get()
#define FOLDER_OF_MOD (CYString *)((Part_v1522_004f9b70 *)this)->Ref()
#define ASK_LATER if (0) ((Small_v1522_004f9bc0 *)0)->At1c()      // FITTED: a round later, and the copy
#define ASK_LATER_TOO ASK_LATER
#endif
typedef PathList Paths;
static PathList g_v1522_007e0828;           // what a list that is not there reads as
static FileList_v1522 g_v1522_007e0844;

#if VERSION > 8
template <> template <> __declspec(dllimport) __forceinline std::list<CYString>::_Const_iterator<true> std::list<CYString>::_Const_iterator<true>::operator++(int) { std::list<CYString>::_Const_iterator<true> t = *this; ++*this; return t; }         // (FITTED: no copy)
#endif
#if VERSION > 8 && PROGRAM_OF_9 == 2
static inline void AskList_v902() { std::allocator<std::_Aux_cont> *a = 0; a->allocate(1); }       // FITTED: no copy; the lists' constructors are then made a round earlier
#endif
// FUNCTION v1522 0x004fba20
ModFile::ModFile() : m_00(0)
{
    m_1c = 0;
    FUN_v1522_004f9fe0();
}

// FUNCTION v1522 0x004f8c70
ModFile::~ModFile()
{
    delete m_1c;
}

// FUNCTION v1522 0x004f8ce0
CyXml::Element *ModFile::FUN_v1522_004f8ce0()
{
    return m_1c->Child("Majesty", 0);
}

// FUNCTION v1522 0x004f8d00
const CyXml::Element *ModFile::FUN_v1522_004f8d00() const
{
    return m_1c->Child("Majesty", 0);
}

// FUNCTION v1522 0x004f9da0
bool ModFile::FUN_v1522_004f9da0(const CYString &path)
{
    PATH_OF_MOD = path;
    CYString s;
    FUN_v1512_005019f0()->FolderOf(path, FOLDER_OF_MOD);
    delete m_1c;
    m_1c = new CyXml::ElementTag("Root");
    return FUN_v1522_006a2a60(path, m_1c) == 0;
}

// FUNCTION v1522 0x004f9ec0
bool ModFile::FUN_v1522_004f9ec0(const char *p, int n, const CYString &path)
{
    PATH_OF_MOD = path;
    CYString s;
    FUN_v1512_005019f0()->FolderOf(path, FOLDER_OF_MOD);
    delete m_1c;
    m_1c = new CyXml::ElementTag("Root");
    return FUN_v1522_006a2990(p, n, m_1c) == 0;
}

// FUNCTION v1522 0x004f9fe0
void ModFile::FUN_v1522_004f9fe0()
{
    ASK_LATER;
    delete m_1c;
    m_1c = new CyXml::ElementTag("Root");
    m_1c->Add(new CyXml::ElementTag("Majesty"));
    m_20.FUN_v1522_004f9bb0();
}

// FUNCTION v1522 0x004f8d20
bool ModFile::FUN_v1522_004f8d20(Class_004c0630 *file)
{
    CyXml::Element *e = FUN_v1522_004f8ce0();
    if (!e->IsNull())
        return FUN_v1512_0052e6e0(e, file, 0) == 0;
    return false;
}

// FUNCTION v1522 0x004f8d60
const CyXml::Element *ModFile::FUN_v1522_004f8d60(const CyXml::Element *in, const char *tag, GUID id) const
{
    if (!in->IsNull()) {
        int i = 0;
        const CyXml::Element *e = in->Child(tag, i);
        while (!e->IsNull()) {
            const CyXml::Attribute *a = e->Attr("id");
            if (!a->IsNull()) {
                GUID other;
                if (FUN_v1522_006867c0(a->Value(), &other) && IsEqualGUID(id, other))
                    return e;
            }
            e = in->Child(tag, ++i);
        }
    }
    return &g_v1522_007db4b8;
}

// FUNCTION v1522 0x004f8e70
CyXml::Element *ModFile::FUN_v1522_004f8e70(CyXml::Element *in, const char *tag, GUID id)
{
    if (!in->IsNull()) {
        int i = 0;
        CyXml::Element *e = in->Child(tag, i);
        while (!e->IsNull()) {
            CyXml::Attribute *a = e->Attr("id");
            if (!a->IsNull()) {
                GUID other;
                if (FUN_v1522_006867c0(a->Value(), &other) && IsEqualGUID(id, other))
                    return e;
            }
            e = in->Child(tag, ++i);
        }
    }
    return &g_v1522_007db4b8;
}

// FUNCTION v1522 0x004f8f80
const CyXml::Element *ModFile::FUN_v1522_004f8f80(const char *tag, GUID id) const
{
    return FUN_v1522_004f8d60(FUN_v1522_004f8d00(), tag, id);
}

// FUNCTION v1522 0x004f9000
CyXml::Element *ModFile::FUN_v1522_004f9000(const char *tag, GUID id)
{
    return FUN_v1522_004f8e70(FUN_v1522_004f8ce0(), tag, id);
}

// FUNCTION v1522 0x004fa130
const CyXml::Element *ModFile::FUN_v1522_004fa130(const CyXml::Element *in, const char *tag, const char *name) const
{
    ASK_LATER;
    if (!in->IsNull()) {
        int i = 0;
        const CyXml::Element *e = in->Child(tag, i);
        while (!e->IsNull()) {
            const CyXml::Attribute *a = e->Attr("name");
            if (!a->IsNull()) {
                const CYString &v = a->Value();
                if (v.compareTo(name, CYString::exact) == 0)
                    return e;
            }
            e = in->Child(tag, ++i);
        }
    }
    return &g_v1522_007db4b8;
}

// FUNCTION v1522 0x004fa1e0
CyXml::Element *ModFile::FUN_v1522_004fa1e0(CyXml::Element *in, const char *tag, const char *name)
{
    ASK_LATER;
    if (!in->IsNull()) {
        int i = 0;
        CyXml::Element *e = in->Child(tag, i);
        while (!e->IsNull()) {
            CyXml::Attribute *a = e->Attr("name");
            if (!a->IsNull()) {
                const CYString &v = a->Value();
                if (v.compareTo(name, CYString::exact) == 0)
                    return e;
            }
            e = in->Child(tag, ++i);
        }
    }
    return &g_v1522_007db4b8;
}

// FUNCTION v1522 0x004fa290
const CyXml::Element *ModFile::FUN_v1522_004fa290(const char *tag, const char *name) const
{
    return FUN_v1522_004fa130(FUN_v1522_004f8d00(), tag, name);
}

// FUNCTION v1522 0x004fa2c0
CyXml::Element *ModFile::FUN_v1522_004fa2c0(const char *tag, const char *name)
{
    return FUN_v1522_004fa1e0(FUN_v1522_004f8ce0(), tag, name);
}

// FUNCTION v1522 0x004f9080
const CyXml::Element *ModFile::FUN_v1522_004f9080(const CyXml::Element *in, const char *tag, int skip) const
{
    if (!in->IsNull())
        return in->Child(tag, skip);
    return &g_v1522_007db4b8;
}

// FUNCTION v1522 0x004f90c0
CyXml::Element *ModFile::FUN_v1522_004f90c0(CyXml::Element *in, const char *tag, int skip)
{
    if (!in->IsNull())
        return in->Child(tag, skip);
    return &g_v1522_007db4b8;
}

// FUNCTION v1522 0x004f9100
const CyXml::Element *ModFile::FUN_v1522_004f9100(const char *tag, int skip) const
{
#if VERSION > 8 && PROGRAM_OF_9 == 2
    return FUN_v1522_004f9080(FUN_v1522_004f8d00(), tag, skip);
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
    const CyXml::Element *in = FUN_v1522_004f8d00();
    if (!in->IsNull())
        return in->Child(tag, skip);
    return &g_v1522_007db4b8;
#endif
}

// FUNCTION v1522 0x004f9150
CyXml::Element *ModFile::FUN_v1522_004f9150(const char *tag, int skip)
{
#if VERSION > 8 && PROGRAM_OF_9 == 2
    return FUN_v1522_004f90c0(FUN_v1522_004f8ce0(), tag, skip);
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
    CyXml::Element *in = FUN_v1522_004f8ce0();
    if (!in->IsNull())
        return in->Child(tag, skip);
    return &g_v1522_007db4b8;
#endif
}

// FUNCTION v1522 0x004f91a0
bool ModFile::FUN_v1522_004f91a0(const CyXml::Element *e, GUID *id) const
{
    if (!e->IsNull()) {
        const CyXml::Attribute *a = e->Attr("id");
        if (!a->IsNull())
            return FUN_v1522_006867c0(a->Value(), id);
    }
    return false;
}

// FUNCTION v1522 0x004fa2f0
bool ModFile::FUN_v1522_004fa2f0(const CyXml::Element *e, CYString *name) const
{
    ASK_LATER;
    if (!e->IsNull()) {
        const CyXml::Attribute *a = e->Attr("name");
        if (!a->IsNull()) {
            *name = a->Value();
            return true;
        }
    }
    return false;
}

// FUNCTION v1522 0x004f91f0
CyXml::Element *ModFile::FUN_v1522_004f91f0(const char *tag)
{
    CyXml::Element *in = FUN_v1522_004f8ce0();
    if (!in->IsNull()) {
        CyXml::Element *e = new CyXml::ElementTag(tag);
        in->Add(e);
        return e;
    }
    return &g_v1522_007db4b8;
}

// FUNCTION v1522 0x004f92e0
CyXml::Element *ModFile::FUN_v1522_004f92e0(CyXml::Element *in, const char *tag)
{
    if (!in->IsNull()) {
        CyXml::Element *e = new CyXml::ElementTag(tag);
        in->Add(e);
        return e;
    }
    return &g_v1522_007db4b8;
}

// FUNCTION v1522 0x004fa340
CyXml::Element *ModFile::FUN_v1522_004fa340(const char *tag, const char *name)
{
    ASK_LATER_TOO;
    CyXml::Element *e = FUN_v1522_004f91f0(tag);
    if (!e->IsNull()) {
        e->SetAttr("name", name);
        return e;
    }
    return &g_v1522_007db4b8;
}

// FUNCTION v1522 0x004fa410
CyXml::Element *ModFile::FUN_v1522_004fa410(const char *tag, GUID id)
{
    ASK_LATER_TOO;
    CyXml::Element *e = FUN_v1522_004f91f0(tag);
    if (!e->IsNull()) {
        CYString s = FUN_v1522_00686660(id, 1);
        e->SetAttr("id", s);
        return e;
    }
    return &g_v1522_007db4b8;
}

// FUNCTION v1522 0x004fa500
int FileKey::operator==(const FileKey &o) const
{
    if (0) ((Small_v1522_004f9d70 *)this)->f();         // FITTED: keeps the copy
    return m_00 == o.m_00 && m_0c == o.m_0c;
}

// FUNCTION v1522 0x004fa550
int FileKey::operator!=(const FileKey &o) const
{
    return m_00 != o.m_00 || m_0c != o.m_0c;
}

// FUNCTION v1522 0x004f93c0
bool DataFiles::operator==(const DataFiles &o) const
{
    for (int i = 0; i < 7; ++i)
        if (m_00[i] != o.m_00[i])
            return false;
    return true;
}

// FUNCTION v1522 0x004f9400
bool DataFiles::operator!=(const DataFiles &o) const
{
    for (int i = 0; i < 7; ++i)
        if (m_00[i] != o.m_00[i])
            return true;
    return false;
}

// FUNCTION v1522 0x004f9440
const PathList &DataFiles::FUN_v1522_004f9460(int kind) const
{
    return m_00[kind];
}

// FUNCTION v1522 0x004f9460
PathList &DataFiles::FUN_v1522_004f9460(int kind)
{
    return m_00[kind];
}

// FUNCTION v1522 0x004f9480
inline DataConfig::~DataConfig()
{
}

#if VERSION <= 8 || PROGRAM_OF_9 != 2
#include "game/mod/ModFiles_names.h"
#endif

// FUNCTION v1522 0x004fa5b0
DataConfig::DataConfig(CyXml::Element *e, const CYString &folder)
{
    if (0) ((DataConfig *)0)->DataConfig::~DataConfig();         // FITTED: keeps the copy
    FUN_v1522_004f9560(e);
    FUN_v1522_004f9d80(folder);
}

// FUNCTION v1522 0x004fa630
DataConfig::DataConfig(const CyXml::Element *e, const CYString &folder)
{
    FUN_v1522_004f9580(e);
    FUN_v1522_004f9d80(folder);
}

// FUNCTION v1522 0x004fa6b0
unsigned DataConfig::FUN_v1522_004fa6b0() const
{
    ASK_LATER_TOO;
    if (!FUN_v1522_004f95a0()->IsNull()) {
        const CyXml::Element *e = FUN_v1522_004f95a0()->Child("Dataset", 0);
        if (!e->IsNull()) {
            const CyXml::Attribute *a = e->Attr("base");
            if (a->IsNull())
                return 0x6c6552;
            {
                const CYString &v = a->Value();
                if (v.compareTo("Majesty", CYString::ignoreCase) == 0)
                    return 0x6c6552;
            }
            {
                const CYString &v = a->Value();
                if (v.compareTo("MajestyExpansion", CYString::ignoreCase) == 0)
                    return 0x406c6552;
            }
            const CYString &v = a->Value();
            if (v.compareTo("Any", CYString::ignoreCase) == 0)
                return 0x20594e41;
        }
    }
    return 0;
}

// FUNCTION v1522 0x004fa790
CYString FUN_v1522_004fa790(const CYString &path)
{
    CYString p(path);
    CYString s;
    int at;
    if ((at = p.index("$(MajestyDataPath)", 0, CYString::ignoreCase)) != -1) {
        p.remove(at, at + 18);
        s = FUN_v1522_005ad4b0();
    } else if ((at = p.index("$(MajestyExpansionDataPath)", 0, CYString::ignoreCase)) != -1) {
        p.remove(at, at + 27);
        s = FUN_v1512_004b8630();
    } else if ((at = p.index("$(MajestyBytecodeDataPath)", 0, CYString::ignoreCase)) != -1) {
        p.remove(at, at + 26);
        s = FUN_v1522_005ad530();
    } else if ((at = p.index("$(MajestyExpansionBytecodeDataPath)", 0, CYString::ignoreCase)) != -1) {
        p.remove(at, at + 35);
        s = FUN_v1522_004ee290();
    } else if ((at = p.index("$(MajestySDKPath)", 0, CYString::ignoreCase)) != -1) {
        p.remove(at, at + 17);
        s = FUN_v1522_004ee2c0();
    } else if ((at = p.index("$(MajestyUserQuestPath)", 0, CYString::ignoreCase)) != -1) {
        p.remove(at, at + 23);
        s = FUN_v1522_004ef160();
    } else {
        FUN_v1512_005019f0()->Real(path, &s);
        FUN_v1512_005019f0()->Tidy(&s);
        return s;
    }
    if (FUN_v1512_005019f0()->IsWhole(p))
        s = p;
    else
        FUN_v1512_005019f0()->PutBefore(&s, p);
    FUN_v1512_005019f0()->Tidy(&s);
    return s;
}

// FUNCTION v1522 0x004fa9d0
CYString DataConfig::FUN_v1522_004fa9d0(const CYString &path) const
{
    if (0) ((Small_v1522_004f9b40 *)this)->f(path, 0, 0);         // FITTED: keeps the copy
    CYString p(path);
    CYString s;
    int at;
    if ((at = p.index("$(MajestyDataPath)", 0, CYString::ignoreCase)) != -1) {
        p.remove(at, at + 18);
        s = FUN_v1522_005ad4b0();
    } else if ((at = p.index("$(MajestyExpansionDataPath)", 0, CYString::ignoreCase)) != -1) {
        p.remove(at, at + 27);
        s = FUN_v1512_004b8630();
    } else if ((at = p.index("$(MajestyBytecodeDataPath)", 0, CYString::ignoreCase)) != -1) {
        p.remove(at, at + 26);
        s = FUN_v1522_005ad530();
    } else if ((at = p.index("$(MajestyExpansionBytecodeDataPath)", 0, CYString::ignoreCase)) != -1) {
        p.remove(at, at + 35);
        s = FUN_v1522_004ee290();
    } else if ((at = p.index("$(MajestySDKPath)", 0, CYString::ignoreCase)) != -1) {
        p.remove(at, at + 17);
        s = FUN_v1522_004ee2c0();
    } else if ((at = p.index("$(MajestyUserQuestPath)", 0, CYString::ignoreCase)) != -1) {
        p.remove(at, at + 23);
        s = FUN_v1522_004ef160();
    } else
        s = m_0c;
    if (FUN_v1512_005019f0()->IsWhole(p))
        s = p;
    else
        FUN_v1512_005019f0()->PutBefore(&s, p);
    FUN_v1512_005019f0()->Tidy(&s);
    return s;
}

// FUNCTION v1522 0x004fabd0
CYString DataConfig::FUN_v1522_004fabd0(const CYString &path) const
{
    if (path.index(m_0c, 0, CYString::ignoreCase) == 0) {
        CYString s;
        unsigned n = m_0c.length();
        if (n < (unsigned)path.length() && (path.at(n).wide == '\\' || path.at(n).wide == '/'))
            ++n;
        AddPart(&s, path, n, path.length());
        FUN_v1512_005019f0()->Tidy(&s);
        return s;
    }
    return path;
}

// FUNCTION v1522 0x004fad00
bool DataConfig::FUN_v1522_004fad00(const CyXml::Element *in, const char *tag, const CYString &path) const
{
    CYString p(path);
    FUN_v1512_005019f0()->Tidy(&p);
    int i = 0;
    const CyXml::Element *e = in->Child(tag, i);
    for (;;) {
        if (e->IsNull())
            return false;
        {
            CYString s(NodeText(e));
            FUN_v1512_005019f0()->Tidy(&s);
            if (s.compareTo(p, CYString::ignoreCase) == 0)
                return true;
        }
        e = in->Child(tag, ++i);
    }
}

// FUNCTION v1522 0x004fae50
bool DataConfig::FUN_v1522_004fae50(const CyXml::Element *in, const char *tag, const CYString &path, const CyXml::Element **out) const
{
    CYString p(path);
    FUN_v1512_005019f0()->Tidy(&p);
    int i = 0;
    const CyXml::Element *e = in->Child(tag, i);
    for (;;) {
        if (e->IsNull())
            return false;
        {
        CYString s(NodeText(e));
        FUN_v1512_005019f0()->Tidy(&s);
        if (s.compareTo(p, CYString::ignoreCase) == 0) {
            if (out)
                *out = e;
            return true;
        }
        int j = 0;
        const CyXml::Element *t = e->Child("Target", j);
        while (!t->IsNull()) {
            s = NodeText(t);
            FUN_v1512_005019f0()->Tidy(&s);
            if (s.compareTo(p, CYString::ignoreCase) == 0) {
                if (out)
                    *out = e;
                return true;
            }
            t = e->Child("Target", ++j);
        }
        }
        e = in->Child(tag, ++i);
    }
}

// FUNCTION v1522 0x004fb060
bool DataConfig::FUN_v1522_004fb060(CyXml::Element *in, const char *tag, const CYString &path, CyXml::Element **out)
{
    CYString p(path);
    FUN_v1512_005019f0()->Tidy(&p);
    int i = 0;
    CyXml::Element *e = in->Child(tag, i);
    for (;;) {
        if (e->IsNull())
            return false;
        {
        CYString s(NodeText(e));
        FUN_v1512_005019f0()->Tidy(&s);
        if (s.compareTo(p, CYString::ignoreCase) == 0) {
            if (out)
                *out = e;
            return true;
        }
        int j = 0;
        CyXml::Element *t = e->Child("Target", j);
        while (!t->IsNull()) {
            s = NodeText(t);
            FUN_v1512_005019f0()->Tidy(&s);
            if (s.compareTo(p, CYString::ignoreCase) == 0) {
                if (out)
                    *out = e;
                return true;
            }
            t = e->Child("Target", ++j);
        }
        }
        e = in->Child(tag, ++i);
    }
}

// FUNCTION v1522 0x004fb270
CyXml::Element *DataConfig::FUN_v1522_004fb270(CyXml::Element *in, const char *tag, const CYString &path)
{
    const CyXml::Element *found;
    if (FUN_v1522_004fae50(in, tag, path, &found)) {
        CyXml::Element *e = const_cast<CyXml::Element *>(found);
        if (e->Child("Target", 0)->IsNull()) {
            e->Text(FUN_v1522_0063bfa0());
            CyXml::Element *t = new CyXml::ElementTag("Target");
            t->Text(path);
            e->Add(t);
        }
        return e;
    }
    CyXml::Element *e = new CyXml::ElementTag(tag);
    CyXml::Element *t = new CyXml::ElementTag("Target");
    t->Text(path);
    e->Add(t);
    in->Add(e);
    return e;
}

#if VERSION > 8 && PROGRAM_OF_9 == 2
#include "game/mod/ModFiles_names.h"
#endif
// FITTED: never called and leaves no function; it asks for the lists' operator= and copy constructor before the functions below use them.
static inline void Ask_v1522() { NamedLists *n = 0; *n = *n; const std::list<CYString> *q = 0; std::list<CYString> r(*q); }
// FUNCTION v1522 0x004fc600
const PathList &FileList_v1522::FUN_v1522_004fc600(const char *name) const
{
    for (const_iterator i = begin(); i != end(); ++i)
        if ((*i).m_00.compareTo(name, CYString::exact) == 0)
            return (*i).m_0c;
    return g_v1522_007e0828;
}

// FUNCTION v1522 0x004fc6a0
const PathList &FileList_v1522::FUN_v1522_004fc6a0(const CYString &name) const
{
    for (const_iterator i = begin(); i != end(); ++i)
        if ((*i).m_00.compareTo(name, CYString::exact) == 0)
            return (*i).m_0c;
    return g_v1522_007e0828;
}

// FUNCTION v1522 0x004fc750
PathList *FileList_v1522::FUN_v1522_004fc750(const char *name)
{
    for (iterator i = begin(); i != end(); ++i)
        if ((*i).m_00.compareTo(name, CYString::exact) == 0)
            return &(*i).m_0c;
    return 0;
}

// FUNCTION v1522 0x004fc7e0
PathList *FileList_v1522::FUN_v1522_004fc7e0(const CYString &name)
{
    for (iterator i = begin(); i != end(); ++i)
        if ((*i).m_00.compareTo(name, CYString::exact) == 0)
            return &(*i).m_0c;
    return 0;
}

#if VERSION <= 8 || PROGRAM_OF_9 != 2
// (FITTED: back() of the list of lists asks for this too; the program has no copy with a place for it, and made this way it leaves none)
template <> template <> __declspec(dllimport) __forceinline FileList_v1522 &std::list<FileList_v1522>::_Iterator<true>::operator*() const
{
    return (FileList_v1522 &)**(const std::list<FileList_v1522>::_Const_iterator<true> *)this;
}
#endif
// FUNCTION v1522 0x004ff6b0
FileList_v1522 &NamedLists::FUN_v1522_004ff6b0(const CYString &name)
{
    if (0) { FileKey *k = 0; *k = *k; PathList *p = 0; *p = *p; }         // FITTED: asks for the functions here
    for (iterator i = begin(); i != end(); ++i)
    {
#if VERSION > 8 && PROGRAM_OF_9 == 2
        FileList_v1522 &f = *i;
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
        FileList_v1522 &f = (FileList_v1522 &)*(std::list<CYString>::const_iterator &)i;      // (FITTED: the iterator's own * has no free place; this one, of 001, has the same bytes)
#endif
        if (f.m_1c.compareTo(name, CYString::ignoreCase) == 0)
            return f;
    }
    push_back(FileList_v1522(name));
    return back();
}

// FUNCTION v1522 0x004fc890
const FileList_v1522 &NamedLists::FUN_v1522_004fc890(const CYString &name) const
{
    for (const_iterator i = begin(); i != end(); ++i)
    {
        const FileList_v1522 &f = *i;
        if (f.m_1c.compareTo(name, CYString::ignoreCase) == 0)
            return f;
    }
    return g_v1522_007e0844;
}

// FUNCTION v1522 0x004fc940
void DataConfig::FUN_v1522_004fc940(int kind, int what, const PathList *l)
{
    if (!FUN_v1522_004f95b0()->IsNull()) {
        if (FUN_v1522_004f95b0()->Child("Dataset", 0)->IsNull())
            FUN_v1522_004f95b0()->Add(new CyXml::ElementTag("Dataset"));
        CyXml::Element *d = FUN_v1522_004f95b0()->Child("Dataset", 0);
        if (!d->IsNull()) {
            if (d->Child(FUN_v1522_004f9540(what), 0)->IsNull())
                d->Add(new CyXml::ElementTag(FUN_v1522_004f9540(what)));
            CyXml::Element *w = d->Child(FUN_v1522_004f9540(what), 0);
            if (!w->IsNull()) {
                const char *tag = FUN_v1522_004f94e0(kind);
                if (tag) {
                    for (PathList::const_iterator i = l->begin(); i != l->end(); ++i) {
                        CYString p = FUN_v1522_004fabd0(*i);
                        if (!FUN_v1522_004fad00(w, tag, p)) {
                            CyXml::Element *e = new CyXml::ElementTag(tag);
                            e->Text(p);
                            w->Add(e);
                        }
                    }
                }
            }
        }
    }
}

// FUNCTION v1522 0x004fcca0
void DataConfig::FUN_v1522_004fcca0(CyXml::Element *in, const char *tag, const PathList &l)
{
    int n = 0;
    CyXml::Element *e = in->Child(tag, 0);
    while (!e->IsNull()) {
        {
            CYString s(NodeText(e));
            FUN_v1512_005019f0()->Tidy(&s);
            bool has = false;
            for (PathList::const_iterator i = l.begin(); i != l.end(); ++i) {
                CYString p(*i);
                FUN_v1512_005019f0()->Tidy(&p);
                if (s.compareTo(p, CYString::ignoreCase) == 0) {
                    has = true;
                    break;
                }
            }
            if (!has)
                in->Remove(tag, n);
            else
                ++n;
        }
        e = in->Child(tag, n);
    }
}

// FUNCTION v1522 0x004fd580
bool DataConfig::FUN_v1522_004fd580(int kind, int what, PathList *out) const
{
    bool any;            // (never cleared)
    if (!FUN_v1522_004f95a0()->IsNull()) {
        const CyXml::Element *w = FUN_v1522_004f95a0()->Child("Dataset", 0);
        if (!w->IsNull()) {
            w = w->Child(FUN_v1522_004f9540(what), 0);
            if (!w->IsNull()) {
                const char *tag = FUN_v1522_004f94e0(kind);
                if (tag && true && true) {          // FITTED: the weight of two more tests; see 004ff8d0
                    int n = 0;
                    for (const CyXml::Element *e = w->Child(tag, n); !e->IsNull(); e = w->Child(tag, ++n)) {
                        if (!e->Children()) {
                            CYString s(NodeText(e));
                            if (s.length() != 0) {
                                CYString p = FUN_v1522_004fa9d0(s);
                                { PathList::const_iterator i = ((Paths *)out)->Find(p); if (i != out->end()) out->erase(i); out->push_back(p); }
                                any = true;
                            }
                        } else {
                            int m = 0;
                            for (const CyXml::Element *t = e->Child("Target", m); !t->IsNull(); t = e->Child("Target", ++m)) {
                                {
                                CYString s(NodeText(t));
                                if (s.length() != 0) {
                                    CYString p = FUN_v1522_004fa9d0(s);
                                    { PathList::const_iterator i = ((Paths *)out)->Find(p); if (i != out->end()) out->erase(i); out->push_back(p); }
                                    any = true;
                                }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    return any;
}

// FUNCTION v1522 0x004fd160
void DataConfig::FUN_v1522_004fd160(const PathList &in, PathList *out) const
{
#if VERSION <= 8 || PROGRAM_OF_9 != 2
    if (0) { NamedLists::iterator *i = 0; PathList::const_iterator *k = 0; (*k)->length(); (*i)++; }         // FITTED: asks for the functions the program has copies of
#endif
    for (PathList::const_iterator i = in.begin(); i != in.end(); ++i) {
        CYString p = FUN_v1522_004fabd0(*i);
        if (p.length() > 0)
            out->push_back(p);
    }
}

#if VERSION <= 8 || PROGRAM_OF_9 != 2
// FUNCTION v1522 0x004fd8c0
void DataFiles::FUN_v1522_004fd8c0(const GUID &id, const char *name)
{
    FUN_v1522_004f9d60().push_back(DataKey(id, name));
}

// FUNCTION v1522 0x004fd970
void DataFiles::FUN_v1522_004fd970(const GUID &id, const CYString &name)
{
    FUN_v1522_004f9d60().push_back(DataKey(id, name));
}

// FUNCTION v1522 0x004fda20
void DataFiles::FUN_v1522_004fda20(const std::list<DataKey> &l)
{
    for (std::list<DataKey>::const_iterator i = l.begin(); i != l.end(); ++i)
        FUN_v1522_004f9d60().push_back(*i);
}

#endif
// FUNCTION v1522 0x004fdcf0
void DataConfig::FUN_v1522_004fdcf0(int kind, int what, const PathList *l)
{
    if (!FUN_v1522_004f95b0()->IsNull()) {
        CyXml::Element *d = FUN_v1522_004f95b0()->Child("Dataset", 0);
        if (!d->IsNull()) {
            CyXml::Element *w = d->Child(FUN_v1522_004f9540(what), 0);
            if (!w->IsNull()) {
                const char *tag = FUN_v1522_004f94e0(kind);
                if (tag) {
                    if (!l) {
                        while (!w->Remove(tag, 0)->IsNull())
                            ;
                    } else {
                        PathList all;
                        PathList::const_iterator i(l->begin());
                        for (i = l->begin(); i != l->end(); ++i) {
                            CYString p = FUN_v1522_004fa9d0(*i);
                            all.push_back(p);
                        }
                        int n = 0;
                        CyXml::Element *e = w->Child(tag, 0);
                        while (!e->IsNull()) {
                            {
                            CYString s(NodeText(e));
                            if (s.length() != 0) {
                                CYString p = FUN_v1522_004fa9d0(s);
                                if (((Paths *)&all)->Find(p) != ((Paths *)&all)->end())
                                    w->Remove(tag, n);
                                else
                                    ++n;
                            } else
                                ++n;
                            }
                            e = w->Child(tag, n);
                        }
                    }
                }
            }
        }
    }
}

// FUNCTION v1522 0x004fdfb0
void DataConfig::FUN_v1522_004fdfb0(int kind, int what, const NamedLists *l)
{
    if (0) { PathList *q = 0; const PathList *r = 0; q->insert(q->end(), r->begin(), r->end()); }         // FITTED: asks for the functions here
    if (!FUN_v1522_004f95b0()->IsNull()) {
        if (FUN_v1522_004f95b0()->Child("Dataset", 0)->IsNull())
            FUN_v1522_004f95b0()->Add(new CyXml::ElementTag("Dataset"));
        CyXml::Element *d = FUN_v1522_004f95b0()->Child("Dataset", 0);
        if (!d->IsNull()) {
            if (d->Child(FUN_v1522_004f9540(what), 0)->IsNull())
                d->Add(new CyXml::ElementTag(FUN_v1522_004f9540(what)));
            CyXml::Element *w = d->Child(FUN_v1522_004f9540(what), 0);
            if (!w->IsNull()) {
                const char *tag = FUN_v1522_004f94e0(kind);
                if (tag) {
                    for (NamedLists::const_iterator i = l->begin(); i != l->end(); ++i) {
                        const FileList_v1522 &f = *i;
                        CYString p = FUN_v1522_004fabd0(f.m_1c);
                        if (p.length() > 0) {
                            if (f.FUN_v1522_004fba10()) {
                                CyXml::Element *e = FUN_v1522_004fb270(w, tag, p);
                                if (e) {
                                    for (FileList_v1522::const_iterator k = f.begin(); k != f.end(); ++k) {
                                        const FileKey &key = *k;
                                        if (key.m_00.compareTo("Target", CYString::ignoreCase) != 0) {
                                            PathList paths;
                                            FUN_v1522_004fd160(key.m_0c, &paths);
                                            for (PathList::const_iterator q = paths.begin(); q != paths.end(); ++q) {
                                                if (!FUN_v1522_004fad00(e, "Source", *q)) {
                                                    CyXml::Element *s = new CyXml::ElementTag("Source");
                                                    s->Text(*q);
                                                    e->Add(s);
                                                }
                                            }
                                            FUN_v1522_004fcca0(e, "Source", paths);
                                        }
                                    }
                                }
                            } else {
                                CyXml::Element *e;
                                if (!FUN_v1522_004fb060(w, tag, p, &e)) {
                                    CyXml::Element *s = new CyXml::ElementTag(tag);
                                    s->Text(p);
                                    w->Add(s);
                                } else if (e) {
                                    PathList none;
                                    FUN_v1522_004fcca0(e, "Source", none);
                                }
                            }
                        }
                    }
                }
            }
        }
    }
}

#if VERSION > 8 && PROGRAM_OF_9 == 2
__declspec(noinline) inline FileKey::FileKey() {}         // (FITTED: called where the game has it in line)
#endif
// FUNCTION v1522 0x004fe900
void DataFiles::FUN_v1522_004fe900(int kind, const PathList &l)
{
    m_00[kind] = l;
}

// FUNCTION v1522 0x004feca0
FileList_v1522::FileList_v1522()
{
}

// FUNCTION v1522 0x004fed00
FileList_v1522::FileList_v1522(const char *name)
{
    if (name)
        m_1c = name;
}

// FUNCTION v1522 0x004fed80
FileList_v1522::FileList_v1522(const CYString &name)
{
    m_1c = name;
}

// The files of that name; a new, empty list if there is none yet. 004fee60 is the one for a const char *, 004ff010 the one for a string.
// LIKELY one template: FileKey's constructor (004fe720) is first asked for where the templates are made, not in the text.
template <class S> PathList &FileList_v1522::Get_v1522(S name)
{
    for (iterator i = begin(); i != end(); ++i)
        if ((*i).m_00.compareTo(name, CYString::exact) == 0)
            return (*i).m_0c;
    if (0) { insert(*(const_iterator *)0, *(const_iterator *)0, *(const_iterator *)0); }         // FITTED: waits for insert (004fee30)
    push_back(FileKey());
    back().m_00 = name;
    return back().m_0c;
}
template PathList &FileList_v1522::Get_v1522<const char *>(const char *);
template PathList &FileList_v1522::Get_v1522<const CYString &>(const CYString &);
// FITTED: asks for these functions here; nothing calls it, and it leaves no copy
inline void AskKeys_v1522(FileList_v1522 *l) { FileList_v1522::iterator i = l->begin(); ++i; l->push_back(*i); l->back(); }

// FUNCTION v1522 0x004ff850
DataFiles::DataFiles()
{
}

// FUNCTION v1522 0x004ff8d0
bool DataConfig::FUN_v1522_004ff8d0(int kind, int what, PathList *out, NamedLists *names) const
{
    bool any;            // (never cleared)
    if (!FUN_v1522_004f95a0()->IsNull()) {
        const CyXml::Element *w = FUN_v1522_004f95a0()->Child("Dataset", 0);
        if (!w->IsNull()) {
            w = w->Child(FUN_v1522_004f9540(what), 0);
            if (!w->IsNull()) {
                const char *tag = FUN_v1522_004f94e0(kind);
                if (tag && true) {          // FITTED: the weight of one more test, without which the compiler takes the list's end into the line
                    int n = 0;
                    for (const CyXml::Element *e = w->Child(tag, n); !e->IsNull(); e = w->Child(tag, ++n)) {
                        const std::vector<CyXml::Element *> *c = e->Children();
                        if (!c) {
                            CYString s(NodeText(e));
                            if (s.length() != 0) {
                                CYString p = FUN_v1522_004fa9d0(s);
                                { PathList::const_iterator i = ((Paths *)out)->Find(p); if (i != out->end()) out->erase(i); out->push_back(p); }
                                any = true;
                            }
                        } else {
                            const CyXml::Element *t = e->Child("Target", 0);
                            if (!t->IsNull()) {
                                CYString s(NodeText(t));
                                if (s.length() != 0) {
                                    CYString p = FUN_v1522_004fa9d0(s);
                                    { PathList::const_iterator i = ((Paths *)out)->Find(p); if (i != out->end()) out->erase(i); out->push_back(p); }
                                    any = true;
                                    for (std::vector<CyXml::Element *>::const_iterator k = c->begin(); k != c->end(); ++k) {
                                        const CyXml::Element *q = *k;
                                        const CYString &name = q->m_04;
                                        if (name.compareTo("Target", CYString::ignoreCase) != 0) {
                                            CYString r(NodeText(q));
                                            if (r.length() != 0) {
                                                FileList_v1522 &f = names->FUN_v1522_004ff6b0(p);
                                                PathList &l = f.Get_v1522<const CYString &>(name);
                                                CYString v = FUN_v1522_004fa9d0(r);
                                                { PathList::const_iterator i = ((Paths *)&l)->Find(v); if (i != l.end()) l.erase(i); l.push_back(v); }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    return any;
}

// FUNCTION v1522 0x004ffd40
bool DataConfig::FUN_v1522_004ffd40(DataFiles *out, const DataFiles *o) const
{
    int n = 0;
#if VERSION <= 8 || PROGRAM_OF_9 != 2
    if (o)
        out->FUN_v1522_004fda20(o->m_e0);
#endif
    for (int kind = 0; kind < 7; ++kind) {
        PathList l;
        if (o)
#if VERSION > 8 && PROGRAM_OF_9 == 2
            l = const_cast<DataFiles *>(o)->FUN_v1522_004f9460(kind);      // (this one the one that is not const, the next one the const one: read from the calls)
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
            l = o->m_00[kind];
#endif
        PathList off;
        NamedLists names;
        NamedLists offNames;
        FUN_v1522_004ff8d0(kind, 0, &l, &names);
        FUN_v1522_004ff8d0(kind, 1, &off, &offNames);
#if VERSION > 8 && PROGRAM_OF_9 == 2
        PathList &to = const_cast<PathList &>(const_cast<const DataFiles *>(out)->FUN_v1522_004f9460(kind));
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
        PathList &to = out->m_00[kind];
#endif
        to.clear();
        for (PathList::const_iterator i = l.begin(); i != l.end(); ++i) {
            if (((Paths *)&off)->Find(*i) == ((Paths *)&off)->end()) {
                to.push_back(*i);
                const FileList_v1522 &f = names.FUN_v1522_004fc890(*i);
                if (f.FUN_v1522_004fba10())
                    out->FUN_v1522_004f9d50().push_back(f);
                ++n;
            }
        }
    }
    return n > 0;
}

// FUNCTION v1522 0x00500230
DataFiles &DataFiles::operator=(const DataFiles &o)
{
    for (int i = 0; i < 7; ++i)
        m_00[i] = o.m_00[i];
    m_c4 = o.m_c4;
#if VERSION <= 8 || PROGRAM_OF_9 != 2
    m_e0 = o.m_e0;
#endif
    return *this;
}

// FUNCTION v1522 0x00500330
DataFiles::DataFiles(const DataFiles &o)
{
    for (int i = 0; i < 7; ++i)
        m_00[i] = o.m_00[i];
    m_c4 = o.m_c4;
#if VERSION <= 8 || PROGRAM_OF_9 != 2
    m_e0 = o.m_e0;
#endif
}
#endif
// RGSeditor's copies of angle.h's numbers and of <new>'s text pointer, which nothing refers to: read, by the order of the objects
// AT v902 0x005d6e00 _kRadiansPerDegree
// AT v902 0x006147fc __bad_alloc_Message
