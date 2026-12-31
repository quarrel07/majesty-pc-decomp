// What ModFiles.cpp reads of the mods' files, with that file's own small functions, as a header of its own: the program has
// this object's inline functions numbered among those of the precompiled part. Classes as in modfiles_v1522.h, but Find is not a member
// of PathList here (a member that uses the list's iterators puts them in the wrong place), and the parts the compiler makes itself are not declared.
#ifndef OBJ_V1522_004F8A40_V1522_H
#define OBJ_V1522_004F8A40_V1522_H
#define IsEqualGUID IsEqualGUID_v1522        // (the program calls the copy another object has; FITTED)
#include <windows.h>
#undef IsEqualGUID
extern "C" int __cdecl IsEqualGUID(REFGUID a, REFGUID b);
#include <shlobj.h>
#include <tchar.h>
#if VERSION > 8 && PROGRAM_OF_9 == 2
#define CYSTRING_BELOW "game/mod/ModFiles_text.h"
#define CYSTRING_FIND_BELOW
#define CYSTRING_BODIES_BELOW
#endif
#include "cglib/CYString.h"
#include <list>
#include <vector>
#include <comdef.h>
#include <commctrl.h>
#include <math.h>
#include "cglib/CYString.h"
#if VERSION <= 8 || PROGRAM_OF_9 != 2
#include "game/mod/ModFiles_text.h"
#endif
#if VERSION > 8 && PROGRAM_OF_9 == 2
inline int CYString::index(const CYString &s, int start, int ignoreCase) const
{
    return s.isWide() ? index((const unsigned short *)s.data(), s.length(), start, ignoreCase) : index(s.data(), s.length(), start, ignoreCase);
}
#endif

// This file makes the first copy of src/rgs/RGSPlayer.cpp's Get (004f9b60); which class the program's copy here is of: NOT KNOWN (FITTED).
class RGSPlayer {
public:
    const char &Get() const;
    char m_00[0x4];
    char m_04;
};
// FUNCTION v1522 0x004f9b60
inline const char &RGSPlayer::Get() const
{
    return m_04;
}

// A copy out of a header there; of which class is not known (FITTED).
struct Part_v1522_004f9b70 {
    int *Ref();
    char m_00[0x10];
    int m_10;
};
// FUNCTION v1522 0x004f9b70
inline int *Part_v1522_004f9b70::Ref()
{
    return &m_10;
}
#include "common/filesystem_v1522.h"
// AT v1522 0x0063c240 ??0CYString@@QAE@XZ
// AT v1522 0x0063c370 ??0CYString@@QAE@PBD@Z
// AT v1522 0x0063edb0 ??0CYString@@QAE@ABV0@@Z
// AT v1522 0x0063c520 ??1CYString@@QAE@XZ
// AT v1522 0x0063cc40 ??4CYString@@QAEAAV0@ABV0@@Z
// AT v1522 0x0063cb30 ??4CYString@@QAEAAV0@PBD@Z
// AT v1522 0x0063d2a0 ?compareTo@CYString@@QBEHPBDW4caseCompare@1@@Z
// AT v1522 0x0063d870 ?index@CYString@@QBEHPBDHHH@Z
// AT v1522 0x0063da90 ?index@CYString@@QBEHPBGHHH@Z
// AT v1522 0x0063fd70 ?setTag@CYString@@QAEXK@Z
// AT v1522 0x0063c630 ?resize@CYString@@QAEXH@Z
// AT v1522 0x0063ca50 ?copyTo@CYString@@QBE_NPAV1@@Z
// AT v1522 0x0063f810 ?unescape@CYString@@QBEXAAV1@@Z
// AT v1522 0x0066fd20 ??0ElementTag@CyXml@@QAE@ABVCYString@@@Z
// AT v1522 0x0066fda0 ??1ElementTag@CyXml@@UAE@XZ
// AT v1522 0x0066f780 ?Child@ElementTag@CyXml@@UAEPAVElement@2@PBDH@Z
// AT v1522 0x006eda2c ??2@YAPAXI@Z
// AT v1522 0x006eda14 ??3@YAXPAX@Z
// AT v1522 0x004f8c70 ??1ModFile@@QAE@XZ
// AT v1522 0x004fba20 ??0ModFile@@QAE@XZ
// AT v1522 0x004fa5b0 ??0DataConfig@@QAE@PAVElement@CyXml@@ABVCYString@@@Z
// AT v1522 0x004fa630 ??0DataConfig@@QAE@PBVElement@CyXml@@ABVCYString@@@Z
// AT v1522 0x004f9480 ??1DataConfig@@QAE@XZ
// AT v1522 0x00534c60 ??0ModKey@@QAE@XZ
// AT v1522 0x00534cb0 ??0ModKey@@QAE@ABU_GUID@@@Z
// AT v1522 0x00534d20 ??0ModKey@@QAE@ABU_GUID@@ABVCYString@@@Z
// AT v1522 0x00534d90 ??0ModKey@@QAE@ABU0@@Z
// AT v1522 0x00535ce0 ??1Definition@Modding@@QAE@XZ
// AT v1522 0x00536e70 ??0Definition@Modding@@QAE@U_GUID@@PAVModFile@@@Z
// AT v1522 0x00536f20 ??0Definition@Modding@@QAE@U_GUID@@K@Z
// AT v1522 0x004ff850 ??0DataFiles@@QAE@XZ

// A text that a name's counter is added to.
class Class_00533ed0 {
public:
    void FUN_00533f40(const CYString &s);
    CYString &FUN_00533ff0();
    CYString m_00;
    int m_0c;
    CYString m_10;
};

class CyXml {
public:
    class Attribute;
    class Element;
    class ElementTag;
};

class CyXml::Attribute {
public:
    virtual ~Attribute();
    virtual CYString &Name();
    virtual const CYString &Value() const;
    virtual void v0c();
    virtual bool IsNull() const;
};

class CyXml::Element {
public:
    virtual ~Element();
    virtual bool IsNull() const;
    virtual bool Add(Element *child);
    virtual const std::vector<Element *> *Children() const;       // 0: it has none
    virtual std::vector<Element *> *v10();
    // (of two functions of one name the later one stands first in the table)
    virtual Element *Child(const char *name, int skip);
    virtual const Element *Child(const char *name, int skip) const;
    virtual Element *Remove(const char *name, int skip);
    virtual void v20();
    virtual Attribute *Attr(const char *name);
    virtual const Attribute *Attr(const char *name) const;
    virtual void SetAttr(const CYString &name, const CYString &value);
    virtual void v30();
    const CYString &Text() const { return const_cast<Element *>(this)->m_10.FUN_00533ff0(); }
    void Text(const CYString &s) { m_10.FUN_00533f40(s); }
    CYString m_04;
    Class_00533ed0 m_10;
};

class CyXml::ElementTag : public CyXml::Element {
public:
    ElementTag(const CYString &name);
    virtual ~ElementTag();
    virtual Element *Child(const char *name, int skip);
    virtual const Element *Child(const char *name, int skip) const;
    int m_2c[12];
};

extern CyXml::Element &g_v1522_007db4b8;        // the node that stands for "not there"

// A name and the id it goes with.
struct ModKey {
    ModKey();
    ModKey(const GUID &id);
    ModKey(const GUID &id, const CYString &name);
    ModKey(const ModKey &o);
    void Id(const GUID &id) { m_00 = id; }
    GUID m_00;
    CYString m_10;
};

// Where a file was found.
struct ModSource {
    ModSource();
    void FUN_v1522_004f9bb0();
    int m_00;
    bool m_04;
    bool m_05;
    bool m_06;
};

// A file of XML's form, held by all that read it.
class ModFile {
public:
    ModFile();
    ~ModFile();
    void AddRef() { ++m_00; }
    void Release() { if (--m_00 <= 0) delete this; }
    const CYString &Path() const { return m_04; }
    int Kind() const { return m_20.m_00; }
    const CYString &Folder() const { return m_10; }
    CyXml::Element *FUN_v1522_004f8ce0();
    const CyXml::Element *FUN_v1522_004f8d00() const;
    bool FUN_v1522_004f8d20(class Class_004c0630 *file);          // writes it to an open file
    const CyXml::Element *FUN_v1522_004f9100(const char *tag, int skip) const;
    CyXml::Element *FUN_v1522_004f9150(const char *tag, int skip);
    bool FUN_v1522_004f91a0(const CyXml::Element *e, GUID *id) const;
    CyXml::Element *FUN_v1522_004f91f0(const char *tag);
    const CyXml::Element *FUN_v1522_004f8d60(const CyXml::Element *in, const char *tag, GUID id) const;
    CyXml::Element *FUN_v1522_004f8e70(CyXml::Element *in, const char *tag, GUID id);
    const CyXml::Element *FUN_v1522_004f8f80(const char *tag, GUID id) const;
    CyXml::Element *FUN_v1522_004f9000(const char *tag, GUID id);
    const CyXml::Element *FUN_v1522_004f9080(const CyXml::Element *in, const char *tag, int skip) const;
    CyXml::Element *FUN_v1522_004f90c0(CyXml::Element *in, const char *tag, int skip);
    CyXml::Element *FUN_v1522_004f92e0(CyXml::Element *in, const char *tag);
    bool FUN_v1522_004f9da0(const CYString &path);
    bool FUN_v1522_004f9ec0(const char *p, int n, const CYString &path);
    void FUN_v1522_004f9fe0();
    const CyXml::Element *FUN_v1522_004fa130(const CyXml::Element *in, const char *tag, const char *name) const;
    CyXml::Element *FUN_v1522_004fa1e0(CyXml::Element *in, const char *tag, const char *name);
    const CyXml::Element *FUN_v1522_004fa290(const char *tag, const char *name) const;
    CyXml::Element *FUN_v1522_004fa2c0(const char *tag, const char *name);
    bool FUN_v1522_004fa2f0(const CyXml::Element *e, CYString *name) const;
    CyXml::Element *FUN_v1522_004fa340(const char *tag, const char *name);
    CyXml::Element *FUN_v1522_004fa410(const char *tag, GUID id);
    int m_00;
    CYString m_04;              // its path
    CYString m_10;              // its folder
    CyXml::Element *m_1c;
    ModSource m_20;
};

enum { Nodes_v1522 = sizeof(std::vector<CyXml::Element *>) };       // FITTED: the vector is made before the lists
// Paths, found without regard to capitals.
class PathList : public std::list<CYString> {
public:
    const_iterator Find(const CYString &path) const
    {
        for (const_iterator i = begin(); i != end(); ++i)
            if ((*i).compareTo(path, CYString::ignoreCase) == 0)
                return i;
        return end();
    }
         // (as the finished src/game/app/WinMain.cpp has it)
    bool operator==(const PathList &o) const;
    bool operator!=(const PathList &o) const;
    const CYString &FUN_v1522_004f1720(unsigned n);         // the nth one
};


// The files of one name.
struct FileKey {
#if VERSION > 8 && PROGRAM_OF_9 == 2
    FileKey();
#endif
    int operator==(const FileKey &o) const;
    int operator!=(const FileKey &o) const;
    CYString m_00;
    PathList m_0c;
};

// Such lists of files, and what they are called together: the parts of one target.
class FileList_v1522 : public std::list<FileKey> {
public:
    FileList_v1522();
    FileList_v1522(const char *name);
    FileList_v1522(const CYString &name);
    int FUN_v1522_004fba10() const;
    const PathList &FUN_v1522_004fc600(const char *name) const;
    const PathList &FUN_v1522_004fc6a0(const CYString &name) const;
    PathList *FUN_v1522_004fc750(const char *name);
    PathList *FUN_v1522_004fc7e0(const CYString &name);
    template <class S> PathList &Get_v1522(S name);
    CYString m_1c;
};

// The lists that have a name.
class NamedLists : public std::list<FileList_v1522> {
public:
    const FileList_v1522 &FUN_v1522_004fc890(const CYString &name) const;
    FileList_v1522 &FUN_v1522_004ff6b0(const CYString &name);
};

// An id and a name, as a data set lists them.
struct DataKey {
    DataKey(GUID id, const char *name);
    DataKey(GUID id, const CYString &name);
    GUID m_00;
    CYString m_10;
};

// The lists of the files of a data set, one a kind.
class DataFiles {
public:
    DataFiles();
    DataFiles(const DataFiles &o);
    DataFiles &operator=(const DataFiles &o);
    bool operator==(const DataFiles &o) const;
    bool operator!=(const DataFiles &o) const;
    NamedLists &FUN_v1522_004f9d50();
#if VERSION > 8 && PROGRAM_OF_9 == 2
    void FUN_v1522_004fe900(int kind, const PathList &l);
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
    std::list<DataKey> &FUN_v1522_004f9d60();
    void FUN_v1522_004fe900(int kind, const PathList &l);
    void FUN_v1522_004fd8c0(const GUID &id, const char *name);
    void FUN_v1522_004fd970(const GUID &id, const CYString &name);
    void FUN_v1522_004fda20(const std::list<DataKey> &l);
#endif
    PathList &FUN_v1522_004f9460(int kind);
    const PathList &FUN_v1522_004f9460(int kind) const;
    // AT v1522 0x004f06c0 ?Lists@DataFiles@@QAEAAVNamedLists@@XZ
    NamedLists &Lists() { return m_c4; }
    PathList m_00[7];
    NamedLists m_c4;
#if VERSION <= 8 || PROGRAM_OF_9 != 2       // (the editor's data sets know no ids)
    std::list<DataKey> m_e0;
#endif
};
// AT v1522 0x0069e070 ??8PathList@@QBE_NABV0@@Z
// AT v1522 0x0069e160 ??9PathList@@QBE_NABV0@@Z
// AT v1522 0x006edbeb ??_L@YGXPAXIHP6EX0@Z1@Z

// The part of a file that lists a data set's files, and the folder they are in.
class DataConfig {
public:
    DataConfig(CyXml::Element *e, const CYString &folder);
    DataConfig(const CyXml::Element *e, const CYString &folder);
    ~DataConfig();
    void FUN_v1522_004f9560(CyXml::Element *e);
    void FUN_v1522_004f9580(const CyXml::Element *e);
    void FUN_v1522_004f9d80(const CYString &folder);
    const CyXml::Element *FUN_v1522_004f95a0() const;
    CyXml::Element *FUN_v1522_004f95b0();
    unsigned FUN_v1522_004fa6b0() const;
    CYString FUN_v1522_004fa9d0(const CYString &path) const;
    CYString FUN_v1522_004fabd0(const CYString &path) const;
    bool FUN_v1522_004fad00(const CyXml::Element *in, const char *tag, const CYString &path) const;
    bool FUN_v1522_004fae50(const CyXml::Element *in, const char *tag, const CYString &path, const CyXml::Element **out) const;
    bool FUN_v1522_004fb060(CyXml::Element *in, const char *tag, const CYString &path, CyXml::Element **out);
    CyXml::Element *FUN_v1522_004fb270(CyXml::Element *in, const char *tag, const CYString &path);
    void FUN_v1522_004fcca0(CyXml::Element *in, const char *tag, const PathList &l);
    void FUN_v1522_004fd160(const PathList &in, PathList *out) const;
    bool FUN_v1522_004fd580(int kind, int what, PathList *out) const;
    bool FUN_v1522_004ff8d0(int kind, int what, PathList *out, NamedLists *names) const;
    bool FUN_v1522_004ffd40(DataFiles *out, const DataFiles *o) const;
    void FUN_v1522_004fc940(int kind, int what, const PathList *l);
    void FUN_v1522_004fdcf0(int kind, int what, const PathList *l);
    void FUN_v1522_004fdfb0(int kind, int what, const NamedLists *l);
    CYString m_00;
    CYString m_0c;
    const CyXml::Element *m_18;
    CyXml::Element *m_1c;
    int m_20;
};

bool FUN_v1522_006867c0(const CYString &s, GUID *id);          // reads an id from its text
inline const CYString *FirstOf_v1522(const PathList &l) { PathList::const_iterator i = l.begin(); if (i != l.end()) return &*i; ++i; return 0; }      // FITTED: asks for the list's functions in the precompiled part
const CYString &FUN_v1522_0063bfa0();       // the empty text
// FUNCTION v1522 0x004f9b90
inline ModSource::ModSource() : m_00(0), m_04(true), m_05(false), m_06(false)
{
}

// FUNCTION v1522 0x004f9bb0
inline void ModSource::FUN_v1522_004f9bb0()
{
    m_00 = 0;
    m_05 = false;
    m_06 = false;
    m_04 = true;
}

// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_004f9bc0 {
    int *At1c();
    char pad00[0x1c];
    int m_1c;
};

// FUNCTION v1522 0x004f9bc0
inline int *Small_v1522_004f9bc0::At1c()
{
    return &m_1c;
}

#if VERSION <= 8 || PROGRAM_OF_9 != 2
// FUNCTION v1522 0x004f9bd0
inline DataKey::DataKey(GUID id, const char *name)
{
    m_00 = id;
    if (name)
        m_10 = name;
}

// FUNCTION v1522 0x004f9c90
inline DataKey::DataKey(GUID id, const CYString &name)
{
    m_00 = id;
    m_10 = name;
}

#endif
// FUNCTION v1522 0x004f9d50
inline NamedLists &DataFiles::FUN_v1522_004f9d50()
{
    return m_c4;
}

#if VERSION <= 8 || PROGRAM_OF_9 != 2
// FUNCTION v1522 0x004f9d60
inline std::list<DataKey> &DataFiles::FUN_v1522_004f9d60()
{
    return m_e0;
}

#endif
// (nothing calls it; whose it is: NOT KNOWN; FITTED)
struct Small_v1522_004f9d70 {
    int *f();
    char m_00[0xc];
    int m_0c;
};

// FUNCTION v1522 0x004f9d70
inline int *Small_v1522_004f9d70::f()
{
    return &m_0c;
}

// FUNCTION v1522 0x004f9d80
inline void DataConfig::FUN_v1522_004f9d80(const CYString &folder)
{
    m_0c = folder;
}

// FUNCTION v1522 0x004fba10
inline int FileList_v1522::FUN_v1522_004fba10() const
{
    return size() > 0;
}
#endif
