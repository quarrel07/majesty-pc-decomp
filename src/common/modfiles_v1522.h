// The files that say what a mod or a data set is made of: a tree of XML's nodes with a counter (src/game/mod/ModFiles.cpp), and the
// mods themselves (src/game/mod/ModDefinition.cpp). 1.5.2.28-gog only. Class names made up, but for CyXml and Modding::Definition.
#ifndef MODFILES_V1522_H
#define MODFILES_V1522_H
#include <windows.h>
#include <list>
#if VERSION > 8
#include <vector>
#ifdef HELD_V1522               // (src/game/app/GS_GlobalData.h asks for it)
#define HELD_BY_COUNT 1
#else
#define HELD_BY_COUNT 0
#endif
#endif
#include "cglib/CYString.h"
#include "common/filesystem_v1522.h"
// AT v1522 0x0063c240 ??0CYString@@QAE@XZ
// AT v1522 0x0063c370 ??0CYString@@QAE@PBD@Z
// AT v1522 0x0063edb0 ??0CYString@@QAE@ABV0@@Z
// AT v1522 0x0063c520 ??1CYString@@QAE@XZ
// AT v1522 0x0063cc40 ?Assign_v1522@CYString@@QAEAAV1@ABV1@@Z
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
#if VERSION > 8
    virtual const std::vector<Element *> *Children() const;       // 0: it has none
#else
    virtual const std::list<Element *> *Children() const;       // 0: it has none
#endif
#if VERSION > 8
    virtual std::vector<Element *> *v10();
#else
    virtual std::list<Element *> *v10();
#endif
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
#if VERSION <= 8 || PROGRAM_OF_9 != 2       // (the editor's stands behind Definition)
struct ModKey {
    ModKey();
    ModKey(const GUID &id);
    ModKey(const GUID &id, const CYString &name);
    ModKey(const ModKey &o);
    void Id(const GUID &id) { m_00 = id; }
    GUID m_00;
    CYString m_10;
};
#endif

// Where a file was found.
struct ModSource {
    ModSource();
    void FUN_v1522_004f9bb0();
#if VERSION > 8 && PROGRAM_OF_9 == 2
    bool Here() const { return m_04; }
    void Here(bool on) { m_04 = on; }
    void Coming(bool on) { m_06 = on; }
    void Old(bool on) { m_05 = on; }
    int Kind() const { return m_00; }
#endif
#ifdef MODS_OF_538C50                   // (src/game/mod/ModsActive.cpp makes one of its four parts)
    ModSource(int kind, bool here, bool old, bool coming) : m_00(kind), m_04(here), m_05(old), m_06(coming) {}
#endif
    int m_00;
    bool m_04;
    bool m_05;
    bool m_06;
};

#if VERSION > 8
#if HELD_BY_COUNT
// A copy that stands among the templates; of which class is not known (FITTED).
#include "common/byte_v1522.h"
// What is held by a count (as src/cglib/TextTables.cpp has it).
template <class T> struct Held_v1522 {
    Held_v1522() : m_00(0) {}
    T *AddRef() { ++m_00; return (T *)this; }
    int Release()
    {
        int n = --m_00;
        if (n <= 0)
            delete (T *)this;
        return n;
    }
    int m_00;
};
#endif
#endif
// A file of XML's form, held by all that read it.
#if VERSION > 8
#if HELD_BY_COUNT
class ModFile : public Held_v1522<ModFile> {
public:
    ModFile();
    ~ModFile();
#else
class ModFile {
public:
    ModFile();
    ~ModFile();
    void AddRef() { ++m_00; }
    void Release() { if (--m_00 <= 0) delete this; }
#endif
#else
class ModFile {
public:
    ModFile();
    ~ModFile();
    void AddRef() { ++m_00; }
    void Release() { if (--m_00 <= 0) delete this; }
#endif
    const CYString &Path() const { return m_04; }
#if VERSION > 8 && PROGRAM_OF_9 == 2
    const ModSource &Source() const { return m_20; }
    ModSource &Source() { return m_20; }
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
    int Kind() const { return m_20.m_00; }
#endif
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
#if VERSION > 8
#if !HELD_BY_COUNT
    int m_00;
#endif
#else
    int m_00;
#endif
    CYString m_04;              // its path
    CYString m_10;              // its folder
    CyXml::Element *m_1c;
    ModSource m_20;
};

// Paths, found without regard to capitals.
class PathList : public std::list<CYString> {
public:
#if VERSION > 8 && PROGRAM_OF_9 == 2
#ifdef PATHLIST_CONSTRUCTOR     // (LIKELY: written out, it asks for the list's constructor before the set's: src/rgseditor/RGSeditor.cpp)
    PathList() {}
#endif
#endif
    bool operator==(const PathList &o) const;
    bool operator!=(const PathList &o) const;
    const CYString &FUN_v1522_004f1720(unsigned n);         // the nth one
#if VERSION > 8
#ifdef PATHLIST_FIND_CONST          // (as in src/game/app/WinMain.h)
    const_iterator Find(const CYString &path) const
    {
        for (const_iterator i = begin(); i != end(); ++i)
            if ((*i).compareTo(path, CYString::ignoreCase) == 0)
                return i;
        return end();
    }
#elif !HELD_BY_COUNT          // (it would put the list's functions behind the templates)
    iterator Find(const CYString &path)
    {
        for (iterator i = begin(); i != end(); ++i)
            if (i->compareTo(path, CYString::ignoreCase) == 0)
                return i;
        return end();
    }
#endif
#else
    iterator Find(const CYString &path)
    {
        for (iterator i = begin(); i != end(); ++i)
            if (i->compareTo(path, CYString::ignoreCase) == 0)
                return i;
        return end();
    }
#endif
};

// AT v1522 0x004025b0 ?Find@PathList@@QAE?AV?$_Iterator@$00@?$list@VCYString@@V?$allocator@VCYString@@@std@@@std@@ABVCYString@@@Z

// The files of one name.
struct FileKey {
    FileKey();
#if VERSION > 8
    FileKey &operator=(const FileKey &o);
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
#if VERSION > 8 && PROGRAM_OF_9 == 2
    int FUN_v1522_004fba10() const { return size() > 0; }   // (in line in the editor)
    const CYString &Name() const { return m_1c; }           // (its copy is the editor's 0040ef40)
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
    int FUN_v1522_004fba10() const;
#endif
    const PathList &FUN_v1522_004fc600(const char *name) const;
    const PathList &FUN_v1522_004fc6a0(const CYString &name) const;
    PathList *FUN_v1522_004fc750(const char *name);
    PathList *FUN_v1522_004fc7e0(const CYString &name);
    PathList &FUN_v1522_004fee60(const char *name);
    PathList &FUN_v1522_004ff010(const CYString &name);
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
#if VERSION <= 8        // (the program has the compiler's own)
    ~DataFiles();
#endif
    bool operator==(const DataFiles &o) const;
    bool operator!=(const DataFiles &o) const;
    NamedLists &FUN_v1522_004f9d50();
#if VERSION > 8
#if BUILD_OF_9 <= 2
#ifdef DATAFILES_KEYS_OUTSIDE
    std::list<DataKey> &FUN_v1522_004f9d60();
#endif
#else
    std::list<DataKey> &FUN_v1522_004f9d60();
#endif
#else
    std::list<DataKey> &FUN_v1522_004f9d60();
#endif
    void FUN_v1522_004fe900(int kind, const PathList &l);
    void FUN_v1522_004fd8c0(const GUID &id, const char *name);
    void FUN_v1522_004fd970(const GUID &id, const CYString &name);
    void FUN_v1522_004fda20(const std::list<DataKey> &l);
    PathList &FUN_v1522_004f9460(int kind);
    const PathList &FUN_v1522_004f9460(int kind) const;
#if VERSION > 8
    // AT v1522 0x004f06c0 ?Lists@DataFiles@@QAEAAVNamedLists@@XZ
    NamedLists &Lists() { return m_c4; }
#if VERSION > 8
#if BUILD_OF_9 <= 2
#ifndef DATAFILES_KEYS_OUTSIDE
#if VERSION <= 8 || PROGRAM_OF_9 != 2
    std::list<DataKey> &FUN_v1522_004f9d60() { return m_e0; }
#endif
#endif
#endif
#endif
#endif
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
#if VERSION > 8
#if HELD_BY_COUNT
    ~DataConfig();
#endif
#if PROGRAM_OF_9 == 2
#ifdef DATACONFIG_ELSEWHERE       // (its destructor is ModFiles.cpp's)
    ~DataConfig();
#endif
#endif
#endif
    DataConfig(CyXml::Element *e, const CYString &folder);
    DataConfig(const CyXml::Element *e, const CYString &folder);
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
inline bool SameText(const CYString &a, const char *b) { return a.compareTo(b, CYString::exact) == 0; }
inline bool SameWord(const CYString &a, const char *b) { return a.compareTo(b, CYString::ignoreCase) == 0; }

// The texts of the language by their names.
class Texts_v1522 {
public:
    const CYString &FUN_v1522_00662f90(const char *id);
#if VERSION > 8
    // AT v1522 0x006633d0 ?FUN_v1522_006633d0@Texts_v1522@@QAE_NPAVTextSet@@@Z
    bool FUN_v1522_006633d0(class TextSet *set);
    // AT v1522 0x006636f0 ?FUN_v1522_006636f0@Texts_v1522@@QAEXPAVTextSet@@@Z
    void FUN_v1522_006636f0(class TextSet *set);
#endif
};
Texts_v1522 *FUN_v1522_006613b0();
const CYString &FUN_v1522_0063bfa0();       // the empty text

// A mod: its id, and the node of a file that says the rest.
namespace Modding {
class Definition {
public:
    Definition();
    Definition(const Definition &o);
    Definition(GUID id, ModFile *file);
    Definition(GUID id, unsigned long base);
    ~Definition();
    virtual const char *Tag() const;
    virtual const char *NameTag() const;
    virtual const char *DisplayNameTag() const;
    virtual const char *DescriptionTag() const;
    virtual const char *ShortText() const;
    virtual const char *LongText() const;
    virtual const char *DisplayNameText() const;
    void FUN_v1522_00534940(unsigned long base);
    void FUN_v1522_00534b20();
    const CyXml::Element *FUN_v1522_00534c00() const;
    void FUN_v1522_00535080(const CYString &name);
    unsigned long FUN_v1522_00535140() const;
    bool FUN_v1522_00535220(DataFiles *out, const DataFiles *o) const;
    void FUN_v1522_00535320(int kind, int what, const PathList *l);
    void FUN_v1522_00535400(int kind, int what, const PathList *l);
    void FUN_v1522_005354e0(int kind, int what, const NamedLists *l);
    const CyXml::Element *FUN_v1522_005355c0(const char *tag, int language) const;
    CyXml::Element *FUN_v1522_00535710(const char *tag, int language);
    CYString FUN_v1522_005358b0(const char *tag, int language) const;
    CYString FUN_v1522_005359b0(int language) const;
    void FUN_v1522_00535a50(const CYString &s, int language);
    CYString FUN_v1522_00535d60(const char *which, int language, bool raw) const;
    void FUN_v1522_00535ee0(const char *which, const CYString &s, int language);
    bool FUN_v1522_005370f0(int a, int b, const char *name, FileList_v1522 *out) const;
    bool FUN_v1522_00537260(int kind, int b, PathList *out) const;
    bool FUN_v1522_005373a0(int a, int b, NamedLists *out) const;
    void FUN_v1522_00536bd0();
    void FUN_v1522_00536bf0(const GUID &id);
    void FUN_v1522_00536c20(GUID id, ModFile *file);
    void FUN_v1522_00536d50(GUID id, unsigned long base);
    const GUID &Id() const { return m_04; }
    unsigned Sum() const { return m_20; }
#if VERSION > 8
#ifdef FILE_IN_THE_TEXT                 // src/game/mod/ModDialog.cpp has it in front of its first function
    ModFile *File() const;
#else
    ModFile *File() const { return m_24; }
#ifdef MODS_OF_538C50
    ModFile *File() { return m_24; }    // (LIKELY: the program has a second copy of it in that file)
#endif
#endif
#else
    ModFile *File() const { return m_24; }
#endif
    GUID m_04;
    CYString m_14;
    unsigned m_20;              // the id's sum
    ModFile *m_24;
};
}
unsigned __cdecl FUN_v1522_00536b10(const GUID &id);

#if VERSION > 8 && PROGRAM_OF_9 == 2
#ifdef MODS_OF_538C50
// A constructor without a text, out of a header there; of which class is not known (FITTED)
struct Part_v902_00453eb0 { Part_v902_00453eb0() {} };
#endif
struct ModKey {
    ModKey();
    ModKey(const GUID &id);
    ModKey(const GUID &id, const CYString &name);
    ModKey(const ModKey &o);
    const GUID &Id() const { return m_00; }
    void Id(const GUID &id) { m_00 = id; }
    void Name(const CYString &name) { m_10 = name; }
    GUID m_00;
    CYString m_10;
};
#endif
// Mods in an order, found by the sums of their ids.
class ModList : public std::list<Modding::Definition *> {
public:
    ModList();
    const Modding::Definition *Find(unsigned sum) const;
    Modding::Definition *Find(unsigned sum);
    void Remove(unsigned sum);
    void Move(unsigned sum, bool up);
};

// The mods that were found and those that are active (src/game/mod/ModsActive.cpp).
const ModList &FUN_v1522_00538c50();
const ModList &FUN_v1522_00538c60();
ModList &FUN_v1522_00538c70();
ModList &FUN_v1522_00538c80();
bool FUN_v1522_00538c40();
bool FUN_v1522_00538cb0();
bool FUN_v1522_00538cc0();
bool FUN_v1522_00538cd0();
void FUN_v1522_00538e90();
void FUN_v1522_00538cf0(bool on);
void FUN_v1522_005393a0();
#endif
