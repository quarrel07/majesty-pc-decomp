// A list of files by a pattern, sorted by name (1.0.0.26 on); up to 1.0.0.4 the data libraries' start had a table of its own.
#ifndef FILELIST_H
#define FILELIST_H
#include <string.h>
#include <vector>
#include <algorithm>
#include <functional>                   // the including file has "rw/tvordvec.h" too

#if VERSION > 7
#include <list>
#if VERSION > 8
#ifdef FILEENTRY_LATE
struct Fix {
    Fix() {}
    Fix(int v) { m_00 = v; }
    Fix(const Fix &o) { m_00 = o.m_00; }
    Fix &operator=(const Fix &o) { Through((class Class_Stream_004c0dc0 *)0); m_00 = o.m_00; return *this; }
    operator int() const { return m_00; }
    int m_00;
};
#endif
#endif
struct FileEntry_v26 {
    FileEntry_v26(const CYString &name, int flags);
    bool operator<(const FileEntry_v26 &b) const { return m_00.compareTo(b.m_00, CYString::ignoreCase) < 0; }
    CYString m_00;
#if VERSION > 8
#ifdef FILEENTRY_LATE
    Fix m_104;                          // (its assignment waits a round, and so this one's: FITTED)
#else
    int m_104;
#endif
#else
    int m_104;
#endif
};
#else
struct FileEntry_v26 {
    FileEntry_v26(const char *name, int flags);
    char m_00[0x104];
    int m_104;
};
#endif

class GE_FilenameList {
public:
    virtual ~GE_FilenameList();
    virtual void Empty();
#if VERSION > 7
    virtual bool Add(const CYString &name, int flags);
    virtual bool Read(const CYString &pattern, std::list<CYString> *folders);  // adds the files of the folders that fit; 0: the usual ones
#else
    virtual bool Add(const char *name, int flags);
    virtual bool Read(const char *pattern);     // adds the files of the DATA folder that fit
#endif
    int Size() const { return files.entries(); }
#if VERSION > 8
    FileEntry_v26 &At(int i);
#endif
    RWTValOrderedVector<FileEntry_v26> files;
};
// AT v26 0x00592370 ??1GE_FilenameList@@UAE@XZ
// AT v26 0x00592620 ?Empty@GE_FilenameList@@UAEXXZ
// AT v26 0x005923d0 ?Add@GE_FilenameList@@UAE_NPBDH@Z
// AT v26 0x00592670 ?Read@GE_FilenameList@@UAE_NPBD@Z
// AT v26 0x00592310 ??0FileEntry_v26@@QAE@PBDH@Z
// AT v1512 0x005d7ec0 ??1GE_FilenameList@@UAE@XZ
// AT v1512 0x005d8070 ?Empty@GE_FilenameList@@UAEXXZ
// AT v1512 0x005d7fd0 ?Add@GE_FilenameList@@UAE_NABVCYString@@H@Z
// AT v1512 0x005d80c0 ?Read@GE_FilenameList@@UAE_NABVCYString@@PAV?$list@VCYString@@V?$allocator@VCYString@@@std@@@std@@@Z
// AT v1512 0x005d87f0 ??0FileEntry_v26@@QAE@ABU0@@Z
// AT v1512 0x005d7e60 ??0FileEntry_v26@@QAE@ABVCYString@@H@Z
#endif
