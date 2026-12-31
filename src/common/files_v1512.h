// The platform's file system of 1.5.1.2 as the files that make names of files see it: the same object as in filesystem_v1512.h,
// with the types of the slots that take a string of the program's own (never include both).
#ifndef FILES_V1512_H
#define FILES_V1512_H
class Files_v1512 {
public:
    virtual int OpenResolved(const CYString &path, int mode);
    virtual int Open(const CYString &path, int mode);
    virtual int Delete(const CYString &path);
    virtual void s0c(); virtual void s10(); virtual void s14(); virtual bool Exists(const CYString &path);
    virtual int Close(int h);
    virtual int Read(int h, void *to, int size);
    virtual int Write(int h, const void *from, int size); virtual int Seek(int h, int at, int from); virtual int Size(int h); virtual void s30();
    virtual int MakeFolder(const CYString &path);
    virtual void CurrentFolder(CYString *out); virtual void s3c(); virtual void s40(); virtual void s44(); virtual void s48(); virtual void s4c();
    virtual void FindEnd(void *h);
    virtual int FindFirst(const CYString &pattern, int a, void **h);
    virtual void s58();
    virtual bool FindNext(void *h, CYString *name);
#if VERSION > 8
    virtual unsigned long FoundAttributes(void *h); virtual void s64(); virtual void s68();
#else
    virtual void s60(); virtual void s64(); virtual void s68();
#endif
    virtual CYString &Resolve(const CYString &path, int a);
    virtual void Expand(const CYString &path, CYString *out); virtual void s74();
#if VERSION > 8
    virtual void s78_v1522();
#endif
    virtual void s78();
    virtual void Stem(const CYString &path, CYString *name);
    virtual void s80();
    virtual void SetExtension(CYString *path, const CYString &ext, bool b);
    virtual void FileName(const CYString &path, CYString *file);
    virtual void SetFolder(CYString *path, const CYString &folder, bool b);
#if VERSION > 8
    virtual void Below(CYString *folder, const CYString &name, bool plain = false);
#else
    virtual void Below(CYString *folder, const CYString &name);
#endif
};
Files_v1512 *__cdecl FUN_v1512_005019f0();
// A string that is made wide from bytes.
struct Wide_v1512 : public CYString {
    void FUN_v1512_004e4340(const char *s);
};
#endif
