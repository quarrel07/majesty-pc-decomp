// The platform's file system of 1.5.1.2 as the files that read and write by handle see it: the same object as in filesystem_v1512.h,
// with the types of the slots that take a handle (never include both).
#ifndef FILEHANDLES_V1512_H
#define FILEHANDLES_V1512_H
class CYString;
class Handles_v1512 {
public:
    virtual int OpenName(const CYString &path, int mode);
    virtual int Open(const CYString &path, int mode);
    virtual void Delete(const CYString &path);
    virtual void s0c(); virtual void s10();
    virtual void Rename(const CYString &from, const CYString &to);
    virtual void s18();
    virtual int Close(int h);
    virtual int Read(int h, void *to, int n);
    virtual int Write(int h, const void *from, int n);
    virtual int Seek(int h, int pos, int whence);       // the new position, or less than 0
    virtual int Length(int h);                          // -1 if it has none
    virtual void Truncate(int h);                       // cuts the file off here
    virtual void s34(); virtual void s38(); virtual void s3c();
    virtual void Folder(CYString &to);                  // the folder the program writes to
    virtual void s44(); virtual void s48(); virtual void s4c(); virtual void s50(); virtual void s54(); virtual void s58();
    virtual void s5c(); virtual void s60(); virtual void s64(); virtual void s68();
    virtual const CYString &Resolve(const CYString &path, CYString *to);   // where the file really is
    virtual void s70(); virtual void s74();
#if VERSION > 8
    virtual void s78_v1522();
#endif
    virtual void s78(); virtual void s7c(); virtual void s80(); virtual void s84();
    virtual void Name(const CYString &path, CYString *name);              // without its folder
    virtual void PutBelow(CYString &path, const CYString &folder, int flag);
};
Handles_v1512 *__cdecl FUN_v1512_005019f0();
#endif
