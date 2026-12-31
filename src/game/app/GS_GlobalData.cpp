// CL_FLAGS: /O2 /GX /Ob2 /GR /YX+
// CL_FLAGS 1.5.1.2: /O2 /GX /Ob2 /GR /YX
// An object of 1.0.0.26 and later (config/1.0.0.26/sources.tsv): one object of a class made on first use, the calls
// that hand it out, drop it and replace it, and the stream library's static objects.
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x005e1930 ??3@YAXPAX@Z
// AT v26 0x005496f0 ??0GE_GlobalData@@QAE@XZ
// AT v26 0x005497e0 ??1GE_GlobalData@@UAE@XZ
// AT v26 0x00549890 ?FUN_v26_00549890@GE_GlobalData@@UAEXH@Z
#include "common/version.h"
#if VERSION >= 9        // (written so for tools/vc9.py: the precompiled part ends inside)
#if BUILD_OF_9 == 2
#include "game/app/GS_GlobalData_front_v1528.h"
#endif
#include <fstream.h>
#include <iostream>
#include "common/angle.h"
#include <list>
#include <math.h>
#if VERSION > 8 && PROGRAM_OF_9 == 2
#include "common/debugcheck_v902.h"
// A character as the editor reads it (CYChar.h, line 183): it must be a narrow one.
#define CYCHAR_COMPARED \
    operator unsigned short() const { return wide; } \
    char Narrow() const \
    { \
        if (wide & 0xff00) \
            FUN_v902_004ee030(183, TEXT_v902_005cf170, 0, 0); \
        return (char)wide; \
    }
#endif
#include "game/app/GS_GlobalData.h"
#include <stddef.h>
#pragma hdrstop

// The volumes as they were (the file before keeps them there; that they are defined here: LIKELY, by their place behind its last data).
#if VERSION <= 8 || PROGRAM_OF_9 != 2
int g_v1522_007d4f38 =
#include "v1522_007d4f38.h"
;
int g_v1522_007d4f3c =
#include "v1522_007d4f3c.h"
;
int g_v1522_007d4f40 =
#include "v1522_007d4f40.h"
;
#endif
Entry_v1512 g_v1512_006c3648[9] = {
#include "v1512_006c3648.h"
};

// Small functions of 2018; their names are ours, and nothing calls them but where a comment says so.
// A copy out of a header there; of which class is not known (FITTED).
struct Part_v1522_004efe20 {
    int Get() const;
    char m_00[0x20];
    int m_20;
};
#if VERSION <= 8 || PROGRAM_OF_9 != 2
// FUNCTION v1522 0x004efe20
int Part_v1522_004efe20::Get() const
{
    return m_20;
}
#endif

// A copy out of a header there; of which class is not known (FITTED).
struct Part_v1522_004efe30 {
    char Get() const;
    char m_00[0x8];
    char m_08;
};
// FUNCTION v1522 0x004efe30
char Part_v1522_004efe30::Get() const
{
    return m_08;
}

// A copy out of a header there; of which class is not known (FITTED).
struct Part_v1522_004efe40 {
    int *Get();
    char m_00[0x40];
    int m_40;
};
// FUNCTION v1522 0x004efe40
int *Part_v1522_004efe40::Get()
{
    return &m_40;
}

static
// FUNCTION v1512 0x004b9bb0
void FUN_v1512_004b9bb0(const Entry_v1512 *e)
{
    int file = FUN_v26_0054a800(e->file);
    if (file) {
        Class_Entry_004ea2b0 *entry = FUN_004ca8e0()->Entry(file, e->kind, e->name, 0, 0);
        if (entry)
            entry->FUN_004ea330();
    }
}

// The entries that the expansion has of its own. (A macro: as a function its copy has no place in the program.)
#define HIDE(file, kind, name) \
    { \
        Class_Entry_004ea2b0 *entry = FUN_004ca8e0()->Entry(file, kind, name, 0, 0); \
        if (entry) \
            entry->FUN_004ea330(); \
    }

static void HideTexts()
{
    int file = FUN_v26_0054a800("mx_textdata.cam");
    if (file) {
        HIDE(file, 'TRTS', 'KMPA');
        HIDE(file, 'UNMS', 'KMPA');
    }
}

// FUNCTION v1522 0x004effb0
void FUN_v1522_004effb0()
{
    if (g_v1512_006c3fa5) {
        const Entry_v1512 *e = g_v1512_006c3648;
        for (int i = 0; i < 9; i++)
            FUN_v1512_004b9bb0(e++);
    }
}

// FUNCTION v26 0x004a6e00
GS_GlobalData::GS_GlobalData()
    : m_v1512_38(0)
    , m_v1522_344(0), m_v1522_348(0), m_v1522_34c(0)
{
}

// FUNCTION v26 0x004a6e40
GS_GlobalData::~GS_GlobalData()
{
    if (FUN_v1522_006613a0()) {
        FUN_v1522_006613b0()->FUN_v1522_006633d0(m_v1522_344);
        delete m_v1522_344;
        FUN_v1522_006613b0()->FUN_v1522_006633d0(m_v1522_348);
        delete m_v1522_348;
        FUN_v1522_006613b0()->FUN_v1522_006633d0(m_v1522_34c);
        delete m_v1522_34c;
    }
}

// FUNCTION v1522 0x004f0000
// FUNCTION v1512 0x004b9df0
void GS_GlobalData::FUN_v1512_004b9df0()
{
    if (m_v1512_38) {
        FUN_004ca8e0()->Remove(m_v1512_38);
        m_v1512_38 = 0;
    }
}

// The files of the data set of this number: the first game's or the second one's.
// FUNCTION v1522 0x004f0030
DataFiles *GS_GlobalData::FUN_v1522_004f0030(unsigned kind)
{
    if (kind == 0x6c6552)
        return &m_v1522_50;
    if (kind == 0x406c6552)
        return &m_v1522_14c;
    return 0;
}

// The files of the data set of this name.
// FUNCTION v1522 0x004f0060
const DataFiles *GS_GlobalData::FUN_v1522_004f0060(const char *name) const
{
    if (name) {
        if (!strcmp(name, "Majesty"))
            return &m_v1522_50;
        if (!strcmp(name, "MajestyExpansion"))
            return &m_v1522_14c;
    }
    return 0;
}

#if VERSION > 8 && PROGRAM_OF_9 == 2
// The number that starts at a place of a text, and the place behind it.
// FUNCTION v1522 0x004f0710
static int Number(const CYString &s, int start, int *number)
{
    int i = start;
    int n = 0;
    while (i < s.length()) {
        char c = s.at(i).Narrow();
        if (c < '0' || c > '9')
            break;
        n = n * 10 + c - '0';
        i++;
    }
    *number = n;
    return i == start ? -1 : i;
}

#endif
// FUNCTION v1522 0x004f00f0
void GS_GlobalData::Init_v1522()
{
    FUN_0058f1c0(new GS_UnitManager_v1522);
    GE_GlobalData::Init_v1522();
}

// A copy out of a header there; of which class is not known (FITTED).
struct Part_v1522_004f0170 {
    int Get() const;
    char m_00[0x1c];
    int m_1c;
};
#if BUILD_OF_9 == 1
#else
// FUNCTION v1522 0x004f0170
int Part_v1522_004f0170::Get() const
{
    return m_1c;
}
#endif

// (The table of the class has it behind v1522_v4: GE_GlobalData.cpp has the base's.)
// FUNCTION v1522 0x004f0180
Class_00533080 *GS_GlobalData::New_v1522()
{
    return (Class_00533080 *)new Menus_00454ac0;
}

// Reads which files the two sets are made of.
// FUNCTION v1522 0x004f0b50
void GS_GlobalData::FUN_v1522_004f0b50()
{
    {
        ModFile *f = new ModFile;
        f->AddRef();
        bool read;
        {
            CYString name("MajestyDatasetDefinitions.xml");
            read = f->FUN_v1522_004f9da0(*FUN_v1512_005d7d90(name, 0));
        }
        if (read) {
            const CyXml::Element *e = ((const ModFile *)f)->FUN_v1522_004fa290("DataConfiguration", "Majesty");
            if (!e->IsNull()) {
                DataConfig c(e, f->Folder());
#if VERSION > 8 && PROGRAM_OF_9 == 2
                c.FUN_v1522_004ffd40(&m_v1522_50, 0);
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
                DataFiles *to = &m_v1522_50;
                c.FUN_v1522_004ffd40(to, 0);
                to->FUN_v1522_004fd8c0(gG_v1522_00759314, "Majesty");
#endif
            }
        }
        f->Release();
    }
    {
        ModFile *f = new ModFile;
        f->AddRef();
        bool read;
        {
            CYString name("MajestyExpansionDatasetDefinitions.xml");
            read = f->FUN_v1522_004f9da0(*FUN_v1512_004b85d0(name, 0));
        }
        if (read) {
            const CyXml::Element *e = ((const ModFile *)f)->FUN_v1522_004fa290("DataConfiguration", "MajestyExpansion");
            if (!e->IsNull()) {
                DataConfig c(e, f->Folder());
                const DataFiles *own = FUN_v1522_004f0030(c.FUN_v1522_004fa6b0());
#if VERSION > 8 && PROGRAM_OF_9 == 2
                c.FUN_v1522_004ffd40(&m_v1522_14c, own);
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
                DataFiles *to = &m_v1522_14c;
                c.FUN_v1522_004ffd40(to, own);
                to->FUN_v1522_004fd8c0(gG_v1522_00759324, "MajestyExpansion");
#endif
            }
        }
        f->Release();
    }
}

// FITTED: nothing calls the two; only the order of the functions asks for them, one a round behind the other. (Finished names with a place: the holders of
// src/game/debug/GplDebugView_Profiler_v1522.h and src/common/messageptr.h, whose text has no chain.)
class Message;
class GplTapeStoreContainer;
template <class T> struct MessagePtr {
#if VERSION <= 8 || PROGRAM_OF_9 != 2
    T *operator->() const { if (0) ((const Byte_v1522<unsigned char> *)0)->Get(); return m_00; }
#endif
    T *m_00;
};
#if VERSION > 8 && PROGRAM_OF_9 == 2
class CMFCPropertyGridProperty;
#endif
template <class T> struct Held_v1522_00411df0 {
#if VERSION <= 8 || PROGRAM_OF_9 != 2
    T *operator->() const { if (0) ((const MessagePtr<Message> *)0)->operator->(); return m_00; }
#endif
#if VERSION > 8 && PROGRAM_OF_9 == 2
    __declspec(dllimport) __forceinline T *operator->() const { return m_00; }          // (FITTED: no copy; the editor has no free place for one)
#endif
    T *m_00;
};
// Makes a set of data the one the game has loaded: what differs from the one before is put away and read again.
#if BUILD_OF_9 <= 2
CYString *FUN_v1522_00525c60(unsigned n);                       // the texts that are kept by number
CYString FUN_v1522_00686660(const GUID &id, bool braces);       // an id's text
#endif
#define AT(i) (*(std::list<CYString>::const_iterator &)(i))     // (FITTED: the * of iterator has no place before 197's)
// FUNCTION v1522 0x004f1aa0
bool GS_GlobalData::FUN_v1522_004f1aa0(DataFiles &files)
{
    bool ok = true;
    if (0)                      // (FITTED: nothing calls that copy)
        ((const Held_v1522_00411df0<GplTapeStoreContainer> *)0)->operator->();
    DataFiles &now = m_v1522_248;
    bool descriptions = files.FUN_v1522_004f9460(4) != now.FUN_v1522_004f9460(4);
    bool data = files.FUN_v1522_004f9460(0) != now.FUN_v1522_004f9460(0);
    bool scripts = files.FUN_v1522_004f9460(1) != now.FUN_v1522_004f9460(1);
    bool constants = files.FUN_v1522_004f9460(2) != now.FUN_v1522_004f9460(2);
    bool texts = files.FUN_v1522_004f9460(5) != now.FUN_v1522_004f9460(5);
#if VERSION <= 8 || PROGRAM_OF_9 != 2
#if BUILD_OF_9 <= 2
    // the ids and names of what is loaded, a line each
    CYString *list = FUN_v1522_00525c60(1);
    if (list) {
        list->clear();
        const std::list<DataKey> &keys = files.FUN_v1522_004f9d60();
        for (std::list<DataKey>::const_iterator i = keys.begin(); i != keys.end(); ++i) {
            *list += FUN_v1522_00686660((*i).m_00, true);
            if ((*i).m_10.length() > 0) {
                *list += " ";
                *list += (*i).m_10;
            }
            *list += "\r\n";
        }
    }
#endif
#endif
    if (!constants)
        constants = FUNE_005a4990()->m_08;
    if (data || scripts || constants || descriptions) {
#if VERSION <= 8 || PROGRAM_OF_9 != 2
        FUN_00540a80()->Stop();
        if (FUN_004d4370())
            FUN_004d4370()->Stop();
        FUN_v1522_00409bd0();
#endif
        if (data || descriptions) {
            g_006fac84->FUN_0053bab0();
            g_006fac74->FUN_0053bab0();
            g_006fac7c->FUN_0053bab0();
            gG_006fa8b4->FUN_0053bab0();
            gG_006fa8a8->FUN_0053bab0();
            g_006fac60->FUN_0053bab0();
            g_006fac68->FUN_0053bab0();
            g_006fac48->FUN_0053bab0();
        }
        if (texts) {
            FUN_v1522_006613b0()->FUN_v1522_006633d0(m_v1522_344);
            FUN_v1522_006613b0()->FUN_v1522_006633d0(m_v1522_348);
            FUN_v1522_006613b0()->FUN_v1522_006633d0(m_v1522_34c);
            delete m_v1522_34c;
            m_v1522_34c = 0;
        }
        if (data) {
#if VERSION > 8 && PROGRAM_OF_9 == 2
            FUN_v1512_004b9df0();
            FUNHWO_004b6a80()->FUN_v1522_00513b30();
            void *file;
            while ((file = ((DataFiles_v1522 *)FUN_004ca8e0())->File(0)) != 0)
                FUN_004ca8e0()->Remove(file);
        }
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
            if (m_v1512_38) {
                FUN_004ca8e0()->Remove(m_v1512_38);
                m_v1512_38 = 0;
            }
            FUNHWO_004b6a80()->FUN_v1522_00513b30();
            ClearRecords_v1512();
            FUN_v1512_004d8380();
            FUN_00441b40();
            FUN_v1522_00487340();
            if (g_006544fc)
                g_006544fc->FUN_v1522_004242d0();
            if (FUN_004b9b50())
                FUN_004b9b50()->Close();
            FUN_v1522_004ece50();
            if (FUN_004d4370())
                FUN_004d4370()->Close();
            FUN_0043b2a0()->Close();
            void *file;
            while ((file = ((DataFiles_v1522 *)FUN_004ca8e0())->File(0)) != 0)
                FUN_004ca8e0()->Remove(file);
        }
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
        if (scripts) {
            FUN_005c4170()->FUN_v26_005e3eb0();
            FUN_v26_0057bc00();
        }
#endif
        if (data) {
            PathList &l = files.FUN_v1522_004f9460(0);
            for (PathList::iterator i = l.begin(); i != l.end(); ++(std::list<CYString>::const_iterator &)i) {
                if (!FUN_004ca8e0()->Add(AT(i))) {
                    ok = false;
                    FUN_004bb6a0("Unable to load file %s", AT(i).print());
                }
            }
        }
#if VERSION <= 8 || PROGRAM_OF_9 != 2
        if (scripts) {
            const PathList &l = files.FUN_v1522_004f9460(1);
            for (PathList::const_reverse_iterator i = l.rbegin(); i != l.rend(); ++i) {
                if (!((Facade_005c70c0 *)FUN_005c4170())->FUN_v26_005e41e0(*i)) {
                    ok = false;
                    FUN_004bb6a0("Unable to load file %s", (*i).print());
                }
            }
        }
#endif
        if (data) {
            FUN_v1512_004b9c40();
            HideTexts();
#if VERSION > 8 && PROGRAM_OF_9 == 2
            FUN_v1522_004effb0();
        }
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
            if (g_v1512_006c3fa5)
                for (unsigned i = 0; i < sizeof(g_v1512_006c3648) / sizeof(g_v1512_006c3648[0]); i++)
                    FUN_v1512_004b9bb0(&g_v1512_006c3648[i]);
        }
        if (scripts)
            FUN_005c4170()->FUN_v26_005e42b0();
#endif
        if (data || descriptions) {
            FUN_0053ccf0()->FUN_v1522_005c6950();
            PathList &l = files.FUN_v1522_004f9460(4);
            for (PathList::iterator i = l.begin(); i != l.end(); ++(std::list<CYString>::const_iterator &)i)
                FUN_0053ccf0()->FUN_v1522_005c6960(AT(i));
            FUN_00585e80();
            FUN_00583610();
            FUN_0053ccf0()->On(true);
            FUN_00585be0();
            FUN_0053fe80();
            FUN_0053ea30();
            FUN_0053ccf0()->On(false);
            FUN_00585be0();
            FUN_0053fe80();
            FUN_0053ea30();
#if VERSION > 8 && PROGRAM_OF_9 == 2
        }
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
            if (data) {
                FUN_0043b2a0()->Open();
                if (FUN_004d4370())
                    FUN_004d4370()->Open();
                if (FUN_004b9b50())
                    FUN_004b9b50()->Open();
                if (g_006544fc)
                    g_006544fc->FUN_v1522_004242f0();
                FUN_v1512_004d8230();
                FUN_v1512_004d83b0(true);
            }
        }
#endif
        if (texts) {
            PathList &l = files.FUN_v1522_004f9460(5);
            if (l.size() > 0) {
                delete m_v1522_34c;
                m_v1522_34c = new TextSet((char *)FUN_v1522_006613b0() + 0x40);
                for (PathList::iterator i = l.begin(); i != l.end(); ++(std::list<CYString>::const_iterator &)i)
                    FUN_v1522_0069df20(AT(i), "Majesty", m_v1522_34c, 0);
                FUN_v1522_006613b0()->FUN_v1522_006636f0(m_v1522_34c);
            }
        }
        if (data || texts) {
            FUN_004a41a0();
#if VERSION <= 8 || PROGRAM_OF_9 != 2
            FUN_v1522_004ece20();
#endif
        }
        if (constants) {
            PathList &l = files.FUN_v1522_004f9460(2);
            unsigned n = l.size();
            if (n) {
                if (!FUNHWO_004b6a80()->FUN_v1522_005150b0(l.FUN_v1522_004f1720(n - 1), FUNE_005a4990()))
                    ok = false;
            }
        }
        if (ok)
            now = files;
    }
#if VERSION <= 8 || PROGRAM_OF_9 != 2
    Facade_005c70c0::FUN_v26_005e45f0();
    FUN_v1522_00571690();
    PathList &own = files.FUN_v1522_004f9460(6);
    if (own.size() > 0) {
        for (PathList::iterator i = own.begin(); i != own.end(); ++(std::list<CYString>::const_iterator &)i) {
            CYString path(AT(i));
            ((Paths_v1522 *)FUN_v1512_005019f0())->Tidy(&path);
            Facade_005c70c0::FUN_v26_005e45f0();
            FUN_v1522_00571e40(path);
        }
    }
    if (files.Lists().size() > 0) {
        const NamedLists &lists = files.Lists();
        for (NamedLists::const_iterator i = lists.begin(); i != lists.end(); ++i) {
            PathList &l = (PathList &)(*i).FUN_v1522_004fc600("Source");
            for (PathList::iterator j = l.begin(); j != l.end(); ++(std::list<CYString>::const_iterator &)j) {
                const CYString &path = AT(j);
                CYString s;
                ((Paths_v1522 *)FUN_v1512_005019f0())->Extension(path, &s);
                if (s.compareTo("gpl", CYString::ignoreCase) == 0) {
                    ((Paths_v1522 *)FUN_v1512_005019f0())->Name(path, &s);
                    ((Paths_v1522 *)FUN_v1512_005019f0())->Tidy(&s);
                    Facade_005c70c0::FUN_v26_005e45f0();
                    FUN_v1522_00571e40(s);
                    Facade_005c70c0::FUN_v26_005e45f0();
                    FUN_v1522_00571f20(path);
                }
            }
        }
    }
    for (std::list<CYString>::iterator k = g_v1522_007df404.begin(); k != g_v1522_007df404.end(); ++(std::list<CYString>::const_iterator &)k) {
        Facade_005c70c0::FUN_v26_005e45f0();
        FUN_v1522_00571e40(AT(k));
    }
#endif
    return ok;
}

// FITTED: a function under a finished name (Rogue Wave's list, src/game/debug/GplDebugView.cpp) that asks for the step back of the const iterator one round behind the text.
#if VERSION > 8 && PROGRAM_OF_9 == 2     // (the editor has no such list in front of this file: a function of its compiler's class, with the same bytes)
class CCompiler {
public:
    const CYString &GetProgram() const { if (0) *--((const ::std::list<CYString> *)0)->end(); return *(const CYString *)this; }
};
#define ASK_STEP_BACK() ((const CCompiler *)0)->GetProgram()
#else
class GplDebugView_BaseController;
template <class T> class RWTValDlist {
public:
    ::std::list<T> &std() { if (0) *--((const ::std::list<CYString> *)0)->end(); return *(::std::list<T> *)this; }
};
#define ASK_STEP_BACK() ((RWTValDlist<GplDebugView_BaseController *> *)0)->std()
#endif

#if VERSION > 8 && PROGRAM_OF_9 == 2
// AT v902 0x00417bc0 ?FUN_v1522_004f1720@PathList@@QAEABVCYString@@I@Z
inline              // (a copy: a dialog of the editor has it first)
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
// FUNCTION v1522 0x004f1720
#endif
const CYString &PathList::FUN_v1522_004f1720(unsigned n)
{
    if (0)                      // (FITTED: asks for the step back of the const iterator)
#if VERSION > 8
        ASK_STEP_BACK();
#else
        ((const PathList *)this)->back();
#endif
    for (iterator it = begin(); it != end(); ++(std::list<CYString>::const_iterator &)it) {
        if (n-- == 0)
            return AT(it);
    }
    return FUN_v1522_0063bfa0();
}

// Opens the data file for the size of the screen: its own, else the one that is the least smaller.
// FUNCTION v1512 0x004b9c40
bool GS_GlobalData::FUN_v1512_004b9c40()
{
    CYString name;
#if VERSION > 8 && PROGRAM_OF_9 == 2
    int w = 1024;
    int h = 768;
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
    int w = g_00698d8c->Width();
    int h = g_00698d8c->Height();
#endif
    FUN_v26_004d3a90(&name, "UIData_%d_%d.dat", w, h);
    int file = FUN_v26_0054a800(name);
    if (!file) {
        const CYString *path = FUN_v1512_005d7d90(name, 0);
        name = *path;
        FUN_v1512_004b9df0();
        const Size_v1512 *size = FUN_v1512_004b9e20(w, h);
        if (size) {
            FUN_v26_004d3a90(&name, "UIData_%d_%d.dat", size->w, size->h);
            name = *FUN_v1512_005d7d90(name, 0);
            void *added = FUN_004ca8e0()->Add(name);
            if (added) {
                m_v1512_38 = added;
                return true;
            }
        }
        return false;
    }
    FUN_004ca8e0()->Move(file, FUN_004ca8e0()->Count() - 1);
    return true;
}

// FUNCTION v1512 0x004b9e20
const Size_v1512 *GS_GlobalData::FUN_v1512_004b9e20(int w, int h) const
{
    const Size_v1512 *found = 0;
    int best = 0x7fffffff;
    for (std::vector<Size_v1512>::const_iterator it = m_v1512_3c.begin(); it != m_v1512_3c.end(); ++it) {
        int dw = w - (*it).w;
        int dh = h - (*it).h;
        if (dw >= 0 && dh >= 0 && dw + dh < best) {
            best = dw + dh;
            found = &*it;
            if (best == 0)
                break;
        }
    }
    return found;
}

#if VERSION <= 8 || PROGRAM_OF_9 != 2
// The number that starts at a place of a text, and the place behind it.
// FUNCTION v1522 0x004f0710
static int Number(const CYString &s, int start, int *number)
{
    int i = start;
    int n = 0;
    while (i < s.length()) {
        char c = s.at(i).narrow;
        if (c < '0' || c > '9')
            break;
        n = n * 10 + c - '0';
        i++;
    }
    *number = n;
    return i == start ? -1 : i;
}

#endif
// Finds the sizes of the screen that have a data file.
// FUNCTION v1512 0x004b9e70
void GS_GlobalData::FUN_v1512_004b9e70()
{
    m_v1512_3c.clear();
    m_v1512_3c.reserve(10);
    CYString path("UIData_*.dat");
    path = *FUN_v1512_005d7d90(path, 0);
    void *find;
    if (FUN_v1512_005019f0()->FindFirst(path, 0, &find)) {
        CYString name;
        while (FUN_v1512_005019f0()->FindNext(find, &name)) {
            Size_v1512 size = { -1, -1 };
            int start = strlen("UIData_");
            int end = Number(name, start, &size.w);
#if VERSION > 8 && PROGRAM_OF_9 == 2
            if (end != -1 && end < name.length() && name.at(end).Narrow() == '_') {
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
            if (end != -1 && end < name.length() && (char)name.at(end).narrow == '_') {
#endif
                end = Number(name, end + 1, &size.h);
#if VERSION > 8 && PROGRAM_OF_9 == 2
                if (end != -1 && end < name.length() && name.at(end).Narrow() == '.') {
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
                if (end != -1 && end < name.length() && (char)name.at(end).narrow == '.') {
#endif
                    if (size.w >= 800 && size.h >= 600)
                        m_v1512_3c.push_back(size);
                }
            }
        }
        FUN_v1512_005019f0()->FindEnd(find);
    }
}

// FUNCTION v1522 0x004f2c70
bool GS_GlobalData::FUN_v1522_004f2c70()
{
    if (0) {                    // (FITTED: only other files call these two)
        FUN_v1522_004f06d0(0);
        FUN_v1522_004f2910(0);
    }
    {
        CYString name("ImageSetIDXRef.xml");
        FUN_v1522_005c6590(*FUN_v1512_005d7d90(name, 0));
    }
    FUN_v1512_004b9e70();
#if VERSION > 8 && PROGRAM_OF_9 == 2
    return FUN_v1522_004f2910(0x406c6552);
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
    DataFiles *files = &m_v1522_14c;
    if (files)
        return FUN_v1522_004f1aa0(*files);
    return false;
#endif
}

// FUNCTION v26 0x004a6e50
GS_GlobalData *FUN_v26_004a6e50()
{
    if (gQYX_006568a8 == 0)
    {
        gQYX_006568a8 = new GS_GlobalData;
        gQYX_006568a8->Init_v1522();
    }
    return gQYX_006568a8;
}

// FUNCTION v1522 0x004f01e0
// FUNCTION v26 0x004a6ec0
void FUN_v26_004a6ec0()
{
    delete gQYX_006568a8;
    gQYX_006568a8 = 0;
}

// FUNCTION v1522 0x004f0200
// FUNCTION v26 0x004a6ee0
void FUN_v26_004a6ee0(GS_GlobalData *p)
{
    delete gQYX_006568a8;
    gQYX_006568a8 = p;
}

// A copy out of a header there; of which class is not known (FITTED).
struct Part_v1522_004f2fb0 {
    int *Get();
#if BUILD_OF_9 == 2
    char m_00[0x15c];
#else
    char m_00[0x164];
#endif
    int m_164;
};
#if BUILD_OF_9 == 1      // (src/game/app/GSNetwork.cpp has the copy)
#else
// FUNCTION v1522 0x004f2fb0
int *Part_v1522_004f2fb0::Get()
{
    if (0)                  // (FITTED: it comes behind the object's maker)
        FUN_v26_004a6e50();
    return &m_164;
}
#endif
// AT v1522 0x004f0710 ?Number@@YAHABVCYString@@HPAH@Z
// AT v1522 0x00448da0 ??0GS_UnitManager_v1522@@QAE@XZ
#else
#if VERSION > 7             // (FITTED, the headers' order: the places of the initializers and of CYString::at)
#include <fstream.h>
#include <iostream>
#include "common/angle.h"
#include <list>
#include <math.h>
#include "cglib/CYString.h"
#include "common/files_v1512.h"
#pragma hdrstop
#include <vector>
#else
#include <iostream>
#include "common/angle.h"
#endif
#if VERSION > 7

// The size of a screen that has a data file of its own.
struct Size_v1512 {
    int w, h;
};
#endif

// The base is the class of GE_GlobalData.cpp as 1.0.0.26 makes it; only its size is used here.
class GE_GlobalData {
public:
    GE_GlobalData();
    virtual ~GE_GlobalData();
#if VERSION > 8
    virtual void Init_v1522();
#endif
    virtual void FUN_v26_00549890(int mode);
#if VERSION > 7
#if VERSION > 8
    char v26_04[0x20];
#else
    char v26_04[0x24];
#endif
#else
    char v26_04[0x1c];
#endif
};

#if VERSION > 8
// The files of a data set and the texts of the language (src/cglib/TextTables.cpp).
#define FILESYSTEM_V1522_H      // (the file system goes by the class of files_v1512.h here)
#include "common/modfiles_v1522.h"
class TextSet {
public:
    TextSet(void *names);
    ~TextSet();
    int m_00[8];
};
bool FUN_v1522_006613a0();

#endif
class GS_GlobalData : public GE_GlobalData {
public:
#if VERSION > 8
    void FUN_v1522_004f0b50();
    bool FUN_v1522_004f2c70();
    const DataFiles *FUN_v1522_004f0060(const char *name) const;
    DataFiles *FUN_v1522_004f0030(unsigned kind);
    bool FUN_v1522_004f06d0(unsigned kind);
    bool FUN_v1522_004f2910(unsigned kind);
#endif
    GS_GlobalData();
    virtual ~GS_GlobalData();
#if VERSION > 8
    virtual void Init_v1522();
    bool FUN_v1522_004f1aa0(DataFiles &files);
#endif
#if VERSION >= V1_1_0_11
    void FUN_v111_004b5340(int kind);
#endif
#if VERSION > 7
    bool FUN_v1512_004b9850();
    bool FUN_v1512_004b9c40();
    void FUN_v1512_004b9df0();
    const Size_v1512 *FUN_v1512_004b9e20(int w, int h) const;
    void FUN_v1512_004b9e70();
#endif
    int m_20;                   // which set of the game's data is in use
#if VERSION > 7
    CYString m_v1512_2c;
    void *m_v1512_38;                       // the screen's own data file
    std::vector<Size_v1512> m_v1512_3c;     // the sizes that have one
#endif
#if VERSION > 8
    DataFiles m_v1522_50, m_v1522_14c, m_v1522_248;
    TextSet *m_v1522_344, *m_v1522_348, *m_v1522_34c;
#endif
};

extern GS_GlobalData *gQYX_006568a8;

// FUNCTION v26 0x004a6e00
GS_GlobalData::GS_GlobalData()
#if VERSION > 8
    : m_v1512_38(0)
#else
    : m_20(0)
#if VERSION > 7
    , m_v1512_38(0)
#endif
#endif
#if VERSION > 8
    , m_v1522_344(0), m_v1522_348(0), m_v1522_34c(0)
#endif
{
}

// FUNCTION v26 0x004a6e40
GS_GlobalData::~GS_GlobalData()
{
#if VERSION > 8
    if (FUN_v1522_006613a0()) {
        FUN_v1522_006613b0()->FUN_v1522_006633d0(m_v1522_344);
        delete m_v1522_344;
        FUN_v1522_006613b0()->FUN_v1522_006633d0(m_v1522_348);
        delete m_v1522_348;
        FUN_v1522_006613b0()->FUN_v1522_006633d0(m_v1522_34c);
        delete m_v1522_34c;
    }
#endif
}

#if VERSION > 8
class GE_UnitManager {
public:
    GE_UnitManager();
    int m_00[2];
};
void FUN_0058f1c0(GE_UnitManager *p);

// The files of the data set of this number: the first game's or the second one's.
// FUNCTION v1522 0x004f0030
DataFiles *GS_GlobalData::FUN_v1522_004f0030(unsigned kind)
{
    if (kind == 0x6c6552)
        return &m_v1522_50;
    if (kind == 0x406c6552)
        return &m_v1522_14c;
    return 0;
}

// The files of the data set of this name.
// FUNCTION v1522 0x004f0060
const DataFiles *GS_GlobalData::FUN_v1522_004f0060(const char *name) const
{
    if (name) {
        if (!strcmp(name, "Majesty"))
            return &m_v1522_50;
        if (!strcmp(name, "MajestyExpansion"))
            return &m_v1522_14c;
    }
    return 0;
}

// FUNCTION v1522 0x004f00f0
void GS_GlobalData::Init_v1522()
{
    FUN_0058f1c0(new GE_UnitManager);
    GE_GlobalData::Init_v1522();
}
#endif

#if VERSION > 8
// Small functions of 2018; their names are ours, and nothing calls them but where a comment says so.
// A copy out of a header there; of which class is not known (FITTED).
struct Part_v1522_004f0170 {
    int Get() const;
    char m_00[0x1c];
    int m_1c;
};
// FUNCTION v1522 0x004f0170
int Part_v1522_004f0170::Get() const
{
    return m_1c;
}

class Menus_00454ac0 {
public:
    // AT v1522 0x004549c0 ??0Menus_00454ac0@@QAE@XZ
    Menus_00454ac0();
    int m_00, m_04;
};
// FUNCTION v1522 0x004f0180
Menus_00454ac0 *FUN_v1522_004f0180()
{
    return new Menus_00454ac0;
}

// Whether the set is the one that is loaded.
// FUNCTION v1522 0x004f06d0
bool GS_GlobalData::FUN_v1522_004f06d0(unsigned kind)
{
    DataFiles *files = FUN_v1522_004f0030(kind);
    if (files)
        return *files == m_v1522_248;
    return false;
}

struct Part_v1522_004f0770 : public ModFile {
    int Release();
};
// FUNCTION v1522 0x004f0770
int Part_v1522_004f0770::Release()
{
    int n = --m_00;
    if (n <= 0)
        delete (ModFile *)this;
    return n;
}

CYString *__cdecl FUN_v1512_005d7d90(const CYString &name, CYString *out);
CYString *__cdecl FUN_v1512_004b85d0(const CYString &name, CYString *out);
bool __cdecl FUN_v1522_005c6590(const CYString &path);
// AT v1522 0x00759314 ?gG_v1522_00759314@@3U_GUID@@B
// AT v1522 0x00759324 ?gG_v1522_00759324@@3U_GUID@@B
extern const GUID gG_v1522_00759314, gG_v1522_00759324;     // the two sets' ids

// Reads which files the two sets are made of.
// FUNCTION v1522 0x004f0b50
void GS_GlobalData::FUN_v1522_004f0b50()
{
    {
        ModFile *f = new ModFile;
        f->AddRef();
        bool read;
        {
            CYString name("MajestyDatasetDefinitions.xml");
            read = f->FUN_v1522_004f9da0(*FUN_v1512_005d7d90(name, 0));
        }
        if (read) {
            const CyXml::Element *e = ((const ModFile *)f)->FUN_v1522_004fa290("DataConfiguration", "Majesty");
            if (!e->IsNull()) {
                DataConfig c(e, f->Folder());
                DataFiles *to = &m_v1522_50;
                c.FUN_v1522_004ffd40(to, 0);
                to->FUN_v1522_004fd8c0(gG_v1522_00759314, "Majesty");
            }
        }
        f->Release();
    }
    {
        ModFile *f = new ModFile;
        f->AddRef();
        bool read;
        {
            CYString name("MajestyExpansionDatasetDefinitions.xml");
            read = f->FUN_v1522_004f9da0(*FUN_v1512_004b85d0(name, 0));
        }
        if (read) {
            const CyXml::Element *e = ((const ModFile *)f)->FUN_v1522_004fa290("DataConfiguration", "MajestyExpansion");
            if (!e->IsNull()) {
                DataConfig c(e, f->Folder());
                const DataFiles *own = FUN_v1522_004f0030(c.FUN_v1522_004fa6b0());
                DataFiles *to = &m_v1522_14c;
                c.FUN_v1522_004ffd40(to, own);
                to->FUN_v1522_004fd8c0(gG_v1522_00759324, "MajestyExpansion");
            }
        }
        f->Release();
    }
}

// FUNCTION v1522 0x004f1720
const CYString &PathList::FUN_v1522_004f1720(unsigned n)
{
    for (iterator it = begin(); it != end(); ++(std::list<CYString>::const_iterator &)it) {
        if (n-- == 0)
            return *it;
    }
    return FUN_v1522_0063bfa0();
}
#endif

#if VERSION >= V1_1_0_11
class Lists_0053be00 {
public:
    void FUN_0053bab0();
    void FUN_0053c9a0(int a);
};
extern Lists_0053be00 *gG_006fa8b4;
extern Lists_0053be00 *gG_006fa8a8;
extern Lists_0053be00 *g_006fac48;
class Class_005c4170 {
public:
    void FUN_v26_005e3eb0();
    void FUN_v26_005e42b0();
};
Class_005c4170 *__cdecl FUN_005c4170();
void __cdecl FUN_004dc960(int tag, char *out);
#if VERSION > 7
typedef std::list<CYString> Folders;
void __cdecl FUN_v26_0054a5a0(const char *name);
void __cdecl FUN_v26_0054a1b0(const char *name, Folders *first, Folders *second);
int __cdecl FUN_v26_0054a800(const CYString &name);         // the number of an open data file
const CYString &FUN_v1512_004b8630();
CYString *FUN_v1111_004b40f0(const char *name, CYString *out);
CYString *__cdecl FUN_v1512_005d7d90(const CYString &name, CYString *out);
int FUN_v26_004d3a90(CYString *s, const char *fmt, ...);
int FUN_004bb6a0(const char *fmt, ...);
void __cdecl FUN_v1512_004c3e10();
void __cdecl FUN_v107_004beaa0();
class Manager_00538370;
Manager_00538370 *__cdecl FUN_00538370();
void __cdecl FUN_v1512_0052e530(void *data, int size, Manager_00538370 *root);

class Class_Entry_004ea2b0 {
public:
    void FUN_004ea330();
    int m_00[3];
    int m_0c;                   // its size
};

// The data files (another object file); only the calls used here.
class Class_004ca8e0 {
public:
    virtual void s00(); virtual void s04(); virtual void s08(); virtual void s0c(); virtual void s10(); virtual void s14();
    virtual void s18(); virtual void s1c(); virtual void s20();
    virtual int Count();
    virtual void s28();
    virtual void Move(int file, int place);
    virtual void s30(); virtual void s34();
    virtual void *Load(int id, int kind, int name, int a, int b, Class_Entry_004ea2b0 **entry, int c);
    virtual void s3c();
    virtual void Drop(void *data, int a);
    virtual void s44();
    virtual Class_Entry_004ea2b0 *Entry(int file, int kind, int name, int a, int b);
    virtual void s4c(); virtual void s50(); virtual void s54(); virtual void s58(); virtual void s5c(); virtual void s60();
    virtual void s64(); virtual void s68(); virtual void s6c();
    virtual void *Add(const CYString &path);
    virtual void Remove(void *file);
};
Class_004ca8e0 *__cdecl FUN_004ca8e0();

// The screen (another object file).
class Class_00698d8c {
public:
    virtual void s00(); virtual void s04(); virtual void s08(); virtual void s0c(); virtual void s10();
    virtual int Width();
    virtual void s18();
    virtual int Height();
};
extern Class_00698d8c *g_00698d8c;

// The entries of the base game's data files that the expansion's take the place of.
struct Entry_v1512 {
    const char *file;
    int kind;
    int name;
};
Entry_v1512 g_v1512_006c3648[9] = {
#include "v1512_006c3648.h"
};
extern bool g_v1512_006c3fa4;               // the program with the data of the expansion
extern bool g_v1512_006c3fa5;               // and with the large pictures

inline void Hide(int file, int kind, int name)
{
    Class_Entry_004ea2b0 *entry = FUN_004ca8e0()->Entry(file, kind, name, 0, 0);
    if (entry)
        entry->FUN_004ea330();
}

inline void HideTexts()
{
    int file = FUN_v26_0054a800("mx_textdata.cam");
    if (file) {
        Hide(file, 'TRTS', 'KMPA');
        Hide(file, 'UNMS', 'KMPA');
    }
}

#if VERSION > 8
static
#endif
void FUN_v1512_004b9bb0(const Entry_v1512 *e);
// (the calls of the two functions below are inlined to different depths: FITTED)
inline void HideAll()
{
    int file = FUN_v26_0054a800("mx_textdata.cam");
    if (file) {
        Hide(file, 'TRTS', 'KMPA');
        Hide(file, 'UNMS', 'KMPA');
    }
    if (g_v1512_006c3fa5)
        for (unsigned i = 0; i < sizeof(g_v1512_006c3648) / sizeof(g_v1512_006c3648[0]); i++)
            FUN_v1512_004b9bb0(&g_v1512_006c3648[i]);
}
#else
void __cdecl FUN_v26_0054a5a0(const char *name);
void __cdecl FUN_v26_0054a1b0(const char *name, int a);
#endif
void __cdecl FUN_v26_0057bc00();
void FUN_004a41a0();

// Reads the game's data again when another set of it is wanted.
// FUNCTION v111 0x004b5340
void GS_GlobalData::FUN_v111_004b5340(int kind)
{
    if (kind != m_20) {
        m_20 = kind;
        char tag[8];
        FUN_004dc960(kind + 0x30000000, tag);
        gG_006fa8b4->FUN_0053bab0();
        gG_006fa8a8->FUN_0053bab0();
        g_006fac48->FUN_0053bab0();
        FUN_v26_0054a5a0(tag);
        FUN_005c4170()->FUN_v26_005e3eb0();
        FUN_v26_0057bc00();
#if VERSION > 7
        Folders folders;
        folders.push_back(FUN_v1512_004b8630());
        folders.push_back(*FUN_v1111_004b40f0("data", 0));
        FUN_v26_0054a1b0(tag, &folders, &folders);
        FUN_v1512_004b9c40();
        HideTexts();
        if (g_v1512_006c3fa5)
            for (unsigned i = 0; i < sizeof(g_v1512_006c3648) / sizeof(g_v1512_006c3648[0]); i++)
                FUN_v1512_004b9bb0(&g_v1512_006c3648[i]);
#else
        FUN_v26_0054a1b0(tag, 0);
#endif
        FUN_005c4170()->FUN_v26_005e42b0();
        gG_006fa8b4->FUN_0053c9a0(0);
        gG_006fa8a8->FUN_0053c9a0(0);
        g_006fac48->FUN_0053c9a0(0);
        FUN_004a41a0();
    }
}
#endif

#if VERSION > 7
// Opens the game's data files, those of the base game first.
// FUNCTION v1512 0x004b9850
bool GS_GlobalData::FUN_v1512_004b9850()
{
    FUN_v1512_004b9e70();
    FUN_v1512_004c3e10();
    FUN_v107_004beaa0();
    if (g_v1512_006c3fa4) {
        Class_Entry_004ea2b0 *entry = 0;
        void *data = FUN_004ca8e0()->Load(0, 'ATAD', '1LMX', 0, 1, &entry, 0);
        if (data) {
            int size = entry->m_0c;
            FUN_v1512_0052e530(data, size, FUN_00538370());
            FUN_004ca8e0()->Drop(data, 0);
            CYString base;
            FUN_v1111_004b40f0("data", &base);
            Folders first;
            first.push_back(base);
            Folders second;
            second.push_back(FUN_v1512_004b8630());
            second.push_back(*FUN_v1111_004b40f0("data", 0));
            FUN_v26_0054a1b0("MajestyCommonData", &first, &second);
            CYString path(base);
            FUN_v1512_005019f0()->Below(&path, "addinterface_se.cam");
            if (FUN_v1512_005019f0()->Exists(path))
                FUN_004ca8e0()->Add(path);
            first.clear();
            first.push_back(FUN_v1512_004b8630());
            FUN_v26_0054a1b0("MajXCommonData", &first, &second);
            FUN_v1512_004b9c40();
            HideAll();
            FUN_005c4170()->FUN_v26_005e42b0();
            return true;
        }
        FUN_004bb6a0("Unable to read XML data from CAM\r\n");
    }
    return false;
}

// FUNCTION v1512 0x004b9bb0
#if VERSION > 8
static
#endif
void FUN_v1512_004b9bb0(const Entry_v1512 *e)
{
    int file = FUN_v26_0054a800(e->file);
    if (file) {
        Class_Entry_004ea2b0 *entry = FUN_004ca8e0()->Entry(file, e->kind, e->name, 0, 0);
        if (entry)
            entry->FUN_004ea330();
    }
}

#if VERSION > 8
// What the loading of a set of data calls in other files. The names of the classes and slots are made up.
class Sounds_v1522 {
public:
    virtual void s00();
    virtual void s04();
    virtual void s08();
    virtual void s0c();
    virtual void s10();
    virtual void s14();
    virtual void s18();
    virtual void s1c();
    virtual void s20();
    virtual void Stop();
};
Sounds_v1522 *__cdecl FUN_00540a80();
class Class_v1522_004d4370 {
public:
    virtual void s00();
    virtual void s04();
    virtual void s08();
    virtual void s0c();
    virtual void Stop();
    virtual void s14();
    virtual void s18();
    virtual void s1c();
    virtual void Close();
    virtual void Open();
};
Class_v1522_004d4370 *__cdecl FUN_004d4370();
class Class_v1522_004b9b50 {
public:
    virtual void s00();
    virtual void s04();
    virtual void s08();
    virtual void s0c();
    virtual void s10();
    virtual void s14();
    virtual void s18();
    virtual void s1c();
    virtual void s20();
    virtual void s24();
    virtual void s28();
    virtual void s2c();
    virtual void s30();
    virtual void s34();
    virtual void s38();
    virtual void s3c();
    virtual void s40();
    virtual void s44();
    virtual void s48();
    virtual void s4c();
    virtual void s50();
    virtual void s54();
    virtual void s58();
    virtual void s5c();
    virtual void s60();
    virtual void s64();
    virtual void s68();
    virtual void s6c();
    virtual void s70();
    virtual void s74();
    virtual void s78();
    virtual void s7c();
    virtual void s80();
    virtual void s84();
    virtual void s88();
    virtual void s8c();
    virtual void s90();
    virtual void s94();
    virtual void s98();
    virtual void Close();
    virtual void Open();
};
Class_v1522_004b9b50 *__cdecl FUN_004b9b50();
class Cursor_v1522 {
public:
    virtual void s00();
    virtual void s04();
    virtual void s08();
    virtual void s0c();
    virtual void s10();
    virtual void s14();
    virtual void s18();
    virtual void s1c();
    virtual void s20();
    virtual void s24();
    virtual void s28();
    virtual void s2c();
    virtual void s30();
    virtual void s34();
    virtual void s38();
    virtual void s3c();
    virtual void s40();
    virtual void s44();
    virtual void s48();
    virtual void s4c();
    virtual void s50();
    virtual void s54();
    virtual void s58();
    virtual void s5c();
    virtual void s60();
    virtual void s64();
    virtual void s68();
    virtual void Close();
    virtual void Open();
};
Cursor_v1522 *__cdecl FUN_0043b2a0();
class DataFiles_v1522 {
public:
    virtual void s00();
    virtual void s04();
    virtual void s08();
    virtual void s0c();
    virtual void s10();
    virtual void s14();
    virtual void s18();
    virtual void s1c();
    virtual void s20();
    virtual void s24();
    virtual void *File(int at);
    virtual void s2c();
    virtual void s30();
    virtual void s34();
    virtual void s38();
    virtual void s3c();
    virtual void s40();
    virtual void s44();
    virtual void s48();
    virtual void s4c();
    virtual void s50();
    virtual void s54();
    virtual void s58();
    virtual void s5c();
    virtual void s60();
    virtual void s64();
    virtual void s68();
    virtual void s6c();
    virtual void *Add(const CYString &path);
    virtual void Remove(void *file);
};
class Class_005b4630 {
public:
    char m_00[8];
    bool m_08;
};
Class_005b4630 *__cdecl FUNE_005a4990();
class Class_004b5de0 {
public:
    void FUN_v1522_00513b30();
    bool FUN_v1522_005150b0(const CYString &path, Class_005b4630 *to);
};
Class_004b5de0 *__cdecl FUNHWO_004b6a80();
class Class_v1522_006544fc {
public:
    void FUN_v1522_004242d0();
    void FUN_v1522_004242f0();
};
extern Class_v1522_006544fc *g_006544fc;
class Class_0053cc60 {
public:
    void FUN_v1522_005c6950();
    void FUN_v1522_005c6960(const CYString &path);
    char m_00[0x40];
    bool m_40;
};
Class_0053cc60 *__cdecl FUN_0053ccf0();
class Facade_005c70c0 {
public:
    static Facade_005c70c0 *FUN_v26_005e45f0();
    bool FUN_v26_005e41e0(const CYString &path);
};
class Paths_v1522 {
public:
    virtual void s00();
    virtual void s04();
    virtual void s08();
    virtual void s0c();
    virtual void s10();
    virtual void s14();
    virtual void s18();
    virtual void s1c();
    virtual void s20();
    virtual void s24();
    virtual void s28();
    virtual void s2c();
    virtual void s30();
    virtual void s34();
    virtual void s38();
    virtual void s3c();
    virtual void s40();
    virtual void s44();
    virtual void s48();
    virtual void s4c();
    virtual void s50();
    virtual void s54();
    virtual void s58();
    virtual void s5c();
    virtual void s60();
    virtual void s64();
    virtual void s68();
    virtual void s6c();
    virtual void s70();
    virtual void s74();
    virtual void s78();
    virtual void Name(const CYString &path, CYString *name);
    virtual void s80();
    virtual void Extension(const CYString &path, CYString *ext);
    virtual void s88();
    virtual void s8c();
    virtual void s90();
    virtual void s94();
    virtual void s98();
    virtual void Tidy(CYString *path);
};
bool __cdecl FUN_v1522_0069df20(const CYString &path, const char *name, TextSet *to, int a);
void __cdecl FUN_v1522_00409bd0();
void __cdecl ClearRecords_v1512();
void __cdecl FUN_v1512_004d8380();
void __cdecl FUN_00441b40();
void __cdecl FUN_v1522_00487340();
void __cdecl FUN_v1522_004ece50();
void __cdecl FUN_v1522_004ece20();
void __cdecl FUN_v1522_00571690();
void __cdecl FUN_v1522_00571e40(const CYString &path);
void __cdecl FUN_v1522_00571f20(const CYString &path);
void __cdecl FUN_v1512_004d8230();
void __cdecl FUN_v1512_004d83b0(bool on);
char __cdecl FUN_00585e80();
bool __cdecl FUN_00583610();
char __cdecl FUN_00585be0();
char __cdecl FUN_0053fe80();
bool __cdecl FUN_0053ea30();
extern Lists_0053be00 *g_006fac84, *g_006fac74, *g_006fac7c, *g_006fac60, *g_006fac68;
// AT v1522 0x007df404 ?g_v1522_007df404@@3V?$list@VCYString@@V?$allocator@VCYString@@@std@@@std@@A
extern std::list<CYString> g_v1522_007df404;    // the scripts that are always read
// AT v1522 0x007d4f48 ?g_v1512_006c3648@@3PAUEntry_v1512@@A
// AT v1522 0x0069e160 ??9PathList@@QBE_NABV0@@Z
// AT v1522 0x00500230 ??4DataFiles@@QAEAAV0@ABV0@@Z
// AT v1522 0x00663690 ??0TextSet@@QAE@PAX@Z

// Makes a set of data the one the game has loaded: what differs from the one before is put away and read again.
// FUNCTION v1522 0x004f1aa0
bool GS_GlobalData::FUN_v1522_004f1aa0(DataFiles &files)
{
    bool ok = true;
    DataFiles &now = m_v1522_248;
    bool descriptions = files.FUN_v1522_004f9460(4) != now.FUN_v1522_004f9460(4);
    bool data = files.FUN_v1522_004f9460(0) != now.FUN_v1522_004f9460(0);
    bool scripts = files.FUN_v1522_004f9460(1) != now.FUN_v1522_004f9460(1);
    bool constants = files.FUN_v1522_004f9460(2) != now.FUN_v1522_004f9460(2);
    bool texts = files.FUN_v1522_004f9460(5) != now.FUN_v1522_004f9460(5);
    if (!constants)
        constants = FUNE_005a4990()->m_08;
    if (data || scripts || constants || descriptions) {
        FUN_00540a80()->Stop();
        if (FUN_004d4370())
            FUN_004d4370()->Stop();
        FUN_v1522_00409bd0();
        if (data || descriptions) {
            g_006fac84->FUN_0053bab0();
            g_006fac74->FUN_0053bab0();
            g_006fac7c->FUN_0053bab0();
            gG_006fa8b4->FUN_0053bab0();
            gG_006fa8a8->FUN_0053bab0();
            g_006fac60->FUN_0053bab0();
            g_006fac68->FUN_0053bab0();
            g_006fac48->FUN_0053bab0();
        }
        if (texts) {
            FUN_v1522_006613b0()->FUN_v1522_006633d0(m_v1522_344);
            FUN_v1522_006613b0()->FUN_v1522_006633d0(m_v1522_348);
            FUN_v1522_006613b0()->FUN_v1522_006633d0(m_v1522_34c);
            delete m_v1522_34c;
            m_v1522_34c = 0;
        }
        if (data) {
            if (m_v1512_38) {
                FUN_004ca8e0()->Remove(m_v1512_38);
                m_v1512_38 = 0;
            }
            FUNHWO_004b6a80()->FUN_v1522_00513b30();
            ClearRecords_v1512();
            FUN_v1512_004d8380();
            FUN_00441b40();
            FUN_v1522_00487340();
            if (g_006544fc)
                g_006544fc->FUN_v1522_004242d0();
            if (FUN_004b9b50())
                FUN_004b9b50()->Close();
            FUN_v1522_004ece50();
            if (FUN_004d4370())
                FUN_004d4370()->Close();
            FUN_0043b2a0()->Close();
            void *file;
            while ((file = ((DataFiles_v1522 *)FUN_004ca8e0())->File(0)) != 0)
                FUN_004ca8e0()->Remove(file);
        }
        if (scripts) {
            FUN_005c4170()->FUN_v26_005e3eb0();
            FUN_v26_0057bc00();
        }
        if (data) {
            PathList &l = files.FUN_v1522_004f9460(0);
            for (PathList::iterator i = l.begin(); i != l.end(); ++(std::list<CYString>::const_iterator &)i) {
                if (!FUN_004ca8e0()->Add(*i)) {
                    ok = false;
                    FUN_004bb6a0("Unable to load file %s", (*i).print());
                }
            }
        }
        if (scripts) {
            PathList &l = files.FUN_v1522_004f9460(1);
            for (PathList::reverse_iterator i = l.rbegin(); i != l.rend(); ++i) {
                if (!((Facade_005c70c0 *)FUN_005c4170())->FUN_v26_005e41e0(*i)) {
                    ok = false;
                    FUN_004bb6a0("Unable to load file %s", (*i).print());
                }
            }
        }
        if (data) {
            FUN_v1512_004b9c40();
            HideTexts();
            if (g_v1512_006c3fa5)
                for (unsigned i = 0; i < sizeof(g_v1512_006c3648) / sizeof(g_v1512_006c3648[0]); i++)
                    FUN_v1512_004b9bb0(&g_v1512_006c3648[i]);
        }
        if (scripts)
            FUN_005c4170()->FUN_v26_005e42b0();
        if (data || descriptions) {
            FUN_0053ccf0()->FUN_v1522_005c6950();
            PathList &l = files.FUN_v1522_004f9460(4);
            for (PathList::iterator i = l.begin(); i != l.end(); ++(std::list<CYString>::const_iterator &)i)
                FUN_0053ccf0()->FUN_v1522_005c6960(*i);
            FUN_00585e80();
            FUN_00583610();
            FUN_0053ccf0()->m_40 = true;
            FUN_00585be0();
            FUN_0053fe80();
            FUN_0053ea30();
            FUN_0053ccf0()->m_40 = false;
            FUN_00585be0();
            FUN_0053fe80();
            FUN_0053ea30();
            if (data) {
                FUN_0043b2a0()->Open();
                if (FUN_004d4370())
                    FUN_004d4370()->Open();
                if (FUN_004b9b50())
                    FUN_004b9b50()->Open();
                if (g_006544fc)
                    g_006544fc->FUN_v1522_004242f0();
                FUN_v1512_004d8230();
                FUN_v1512_004d83b0(true);
            }
        }
        if (texts) {
            PathList &l = files.FUN_v1522_004f9460(5);
            if (l.size() > 0) {
                delete m_v1522_34c;
                m_v1522_34c = new TextSet((char *)FUN_v1522_006613b0() + 0x40);
                for (PathList::iterator i = l.begin(); i != l.end(); ++(std::list<CYString>::const_iterator &)i)
                    FUN_v1522_0069df20(*i, "Majesty", m_v1522_34c, 0);
                FUN_v1522_006613b0()->FUN_v1522_006636f0(m_v1522_34c);
            }
        }
        if (data || texts) {
            FUN_004a41a0();
            FUN_v1522_004ece20();
        }
        if (constants) {
            PathList &l = files.FUN_v1522_004f9460(2);
            unsigned n = l.size();
            if (n) {
                if (!FUNHWO_004b6a80()->FUN_v1522_005150b0(l.FUN_v1522_004f1720(n - 1), FUNE_005a4990()))
                    ok = false;
            }
        }
        if (ok)
            now = files;
    }
    Facade_005c70c0::FUN_v26_005e45f0();
    FUN_v1522_00571690();
    PathList &own = files.FUN_v1522_004f9460(6);
    if (own.size() > 0) {
        for (PathList::iterator i = own.begin(); i != own.end(); ++(std::list<CYString>::const_iterator &)i) {
            CYString path(*i);
            ((Paths_v1522 *)FUN_v1512_005019f0())->Tidy(&path);
            Facade_005c70c0::FUN_v26_005e45f0();
            FUN_v1522_00571e40(path);
        }
    }
    if (files.Lists().size() > 0) {
        for (NamedLists::iterator i = files.Lists().begin(); i != files.Lists().end(); ++i) {
            const PathList &l = (*i).FUN_v1522_004fc600("Source");
            for (PathList::const_iterator j = l.begin(); j != l.end(); ++j) {
                const CYString &path = *j;
                CYString s;
                ((Paths_v1522 *)FUN_v1512_005019f0())->Extension(path, &s);
                if (s.compareTo("gpl", CYString::ignoreCase) == 0) {
                    ((Paths_v1522 *)FUN_v1512_005019f0())->Name(path, &s);
                    ((Paths_v1522 *)FUN_v1512_005019f0())->Tidy(&s);
                    Facade_005c70c0::FUN_v26_005e45f0();
                    FUN_v1522_00571e40(s);
                    Facade_005c70c0::FUN_v26_005e45f0();
                    FUN_v1522_00571f20(path);
                }
            }
        }
    }
    for (std::list<CYString>::iterator k = g_v1522_007df404.begin(); k != g_v1522_007df404.end(); ++(std::list<CYString>::const_iterator &)k) {
        Facade_005c70c0::FUN_v26_005e45f0();
        FUN_v1522_00571e40(*k);
    }
    return ok;
}
#endif

#if VERSION > 8
// FUNCTION v1522 0x004f2910
bool GS_GlobalData::FUN_v1522_004f2910(unsigned kind)
{
    DataFiles *files = FUN_v1522_004f0030(kind);
    if (files)
        return FUN_v1522_004f1aa0(*files);
    return false;
}

// FUNCTION v1522 0x004f2c70
bool GS_GlobalData::FUN_v1522_004f2c70()
{
    {
        CYString name("ImageSetIDXRef.xml");
        FUN_v1522_005c6590(*FUN_v1512_005d7d90(name, 0));
    }
    FUN_v1512_004b9e70();
    DataFiles *files = &m_v1522_14c;
    if (files)
        return FUN_v1522_004f1aa0(*files);
    return false;
}
#endif

// Opens the data file for the size of the screen: its own, else the one that is the least smaller.
// FUNCTION v1512 0x004b9c40
bool GS_GlobalData::FUN_v1512_004b9c40()
{
    CYString name;
    int w = g_00698d8c->Width();
    int h = g_00698d8c->Height();
    FUN_v26_004d3a90(&name, "UIData_%d_%d.dat", w, h);
    int file = FUN_v26_0054a800(name);
    if (!file) {
#if VERSION > 8
        const CYString *path = FUN_v1512_005d7d90(name, 0);
        name = *path;
#else
        name = *FUN_v1512_005d7d90(name, 0);
#endif
        FUN_v1512_004b9df0();
        const Size_v1512 *size = FUN_v1512_004b9e20(w, h);
        if (size) {
            FUN_v26_004d3a90(&name, "UIData_%d_%d.dat", size->w, size->h);
            name = *FUN_v1512_005d7d90(name, 0);
            void *added = FUN_004ca8e0()->Add(name);
            if (added) {
                m_v1512_38 = added;
                return true;
            }
        }
        return false;
    }
    FUN_004ca8e0()->Move(file, FUN_004ca8e0()->Count() - 1);
    return true;
}

// FUNCTION v1522 0x004f0000
// FUNCTION v1512 0x004b9df0
void GS_GlobalData::FUN_v1512_004b9df0()
{
    if (m_v1512_38) {
        FUN_004ca8e0()->Remove(m_v1512_38);
        m_v1512_38 = 0;
    }
}

// FUNCTION v1512 0x004b9e20
const Size_v1512 *GS_GlobalData::FUN_v1512_004b9e20(int w, int h) const
{
#if VERSION > 8
    const Size_v1512 *found = 0;
    int best = 0x7fffffff;
#else
    int best = 0x7fffffff;
    const Size_v1512 *found = 0;
#endif
    for (std::vector<Size_v1512>::const_iterator it = m_v1512_3c.begin(); it != m_v1512_3c.end(); ++it) {
        int dw = w - it->w;
        int dh = h - it->h;
        if (dw >= 0 && dh >= 0 && dw + dh < best) {
            best = dw + dh;
            found = &*it;
            if (best == 0)
                break;
        }
    }
    return found;
}

// The number that starts at a place of a text, and the place behind it.
#if VERSION > 8
// FUNCTION v1522 0x004f0710
static int Number(const CYString &s, int start, int *number)
{
    int i = start;
    int n = 0;
    while (i < s.length()) {
        char c = s.at(i).narrow;
        if (c < '0' || c > '9')
            break;
        n = n * 10 + c - '0';
        i++;
    }
    *number = n;
    return i == start ? -1 : i;
}
#else
inline int Number(const CYString &s, int i, int *number)
{
    int n = 0;
    while (i < s.length()) {
        char c = s.at(i).narrow;
        if (c < '0' || c > '9')
            break;
        n = n * 10 + c - '0';
        i++;
    }
    *number = n;
    return i;
}
#endif

// Finds the sizes of the screen that have a data file.
// FUNCTION v1512 0x004b9e70
void GS_GlobalData::FUN_v1512_004b9e70()
{
    m_v1512_3c.clear();
    m_v1512_3c.reserve(10);
    CYString path("UIData_*.dat");
    path = *FUN_v1512_005d7d90(path, 0);
    void *find;
    if (FUN_v1512_005019f0()->FindFirst(path, 0, &find)) {
        CYString name;
        while (FUN_v1512_005019f0()->FindNext(find, &name)) {
            Size_v1512 size = { -1, -1 };
            int start = strlen("UIData_");
            int end = Number(name, start, &size.w);
#if VERSION > 8
            if (end != -1 && end < name.length() && (char)name.at(end) == '_') {
#else
            if (end != start && end != -1 && end < name.length() && (char)name.at(end) == '_') {
#endif
#if VERSION > 8
                end = Number(name, end + 1, &size.h);
#else
                start = end + 1;
                end = Number(name, start, &size.h);
#endif
#if VERSION > 8
                if (end != -1 && end < name.length() && (char)name.at(end) == '.') {
#else
                if (end != start && end != -1 && end < name.length() && (char)name.at(end) == '.') {
#endif
                    if (size.w >= 800 && size.h >= 600)
                        m_v1512_3c.push_back(size);
                }
            }
        }
        FUN_v1512_005019f0()->FindEnd(find);
    }
}
#endif

#if VERSION > 8
// Small functions of 2018; their names are ours, and nothing calls them but where a comment says so.
// FUNCTION v1522 0x004effb0
void FUN_v1522_004effb0()
{
    if (g_v1512_006c3fa5) {
        const Entry_v1512 *e = g_v1512_006c3648;
        for (int i = 0; i < 9; i++)
            FUN_v1512_004b9bb0(e++);
    }
}
#endif

// FUNCTION v26 0x004a6e50
GS_GlobalData *FUN_v26_004a6e50()
{
    if (gQYX_006568a8 == 0)
#if VERSION > 8
    {
        gQYX_006568a8 = new GS_GlobalData;
        gQYX_006568a8->Init_v1522();
    }
#else
        gQYX_006568a8 = new GS_GlobalData;
#endif
    return gQYX_006568a8;
}

#if VERSION > 8
// Small functions of 2018; their names are ours, and nothing calls them but where a comment says so.
// A copy out of a header there; of which class is not known (FITTED).
struct Part_v1522_004f2fb0 {
    int *Get();
#if BUILD_OF_9 == 2
    char m_00[0x15c];
#else
    char m_00[0x164];
#endif
    int m_164;
};
// FUNCTION v1522 0x004f2fb0
int *Part_v1522_004f2fb0::Get()
{
    return &m_164;
}
#endif

// FUNCTION v1522 0x004f01e0
// FUNCTION v26 0x004a6ec0
void FUN_v26_004a6ec0()
{
    delete gQYX_006568a8;
    gQYX_006568a8 = 0;
}

// FUNCTION v1522 0x004f0200
// FUNCTION v26 0x004a6ee0
void FUN_v26_004a6ee0(GS_GlobalData *p)
{
    delete gQYX_006568a8;
    gQYX_006568a8 = p;
}

#if VERSION > 8
// Small functions of 2018; their names are ours, and nothing calls them but where a comment says so.
// A copy out of a header there; of which class is not known (FITTED).
struct Part_v1522_004f0240 {
    int *Add();
    int m_00;
};
// FUNCTION v1522 0x004f0240
int *Part_v1522_004f0240::Add()
{
    ++m_00;
    return &m_00;
}

// A copy out of a header there; of which class is not known (FITTED).
struct Part_v1522_004f0460 {
    char Get() const;
    char m_00;
};
// FUNCTION v1522 0x004f0460
char Part_v1522_004f0460::Get() const
{
    return m_00;
}

struct Part_v1522_004f06a0 {
    void Set(char v);
    char m_00[0x40];
    char m_40;
};
// FUNCTION v1522 0x004f06a0
void Part_v1522_004f06a0::Set(char v)
{
    m_40 = v;
}
#endif
// AT v1522 0x004f0710 ?Number@@YAHABVCYString@@HPAH@Z
// AT v1522 0x00448da0 ??0GE_UnitManager@@QAE@XZ
#endif
// RGSeditor's copies of angle.h's numbers and of <new>'s text pointer, which nothing refers to: read, by the order of the objects
// AT v902 0x005d81c4 _kRadiansPerDegree
// AT v902 0x00615130 __bad_alloc_Message
