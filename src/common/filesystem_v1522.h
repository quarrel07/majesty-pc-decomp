// The file system of 1.5.2.28-gog. The names are MADE UP.
#ifndef FILESYSTEM_V1522_H
#define FILESYSTEM_V1522_H
#include "cglib/CYString.h"
class FileSystem_v1522;
FileSystem_v1522 *FUN_v1512_005019f0();

// The platform's file system, as this program has it: other slots than 1.5.1.2's (src/common/filesystem_v1512.h).
class FileSystem_v1522 {
public:
    virtual void s00();    virtual void s04();    virtual void s08();    virtual void s0c();
    virtual void s10();    virtual void s14();    virtual void s18();    virtual void s1c();
    virtual void s20();    virtual void s24();    virtual void s28();    virtual void s2c();
    virtual void s30();    virtual void s34();    virtual void s38();    virtual void s3c();
    virtual void s40();    virtual void s44();    virtual void s48();    virtual void s4c();
    virtual void EndFind(void *find);
    virtual int BeginFind(const CYString &pattern, int a, void **find);
    virtual void s58();
    virtual bool NextFound(void *find, CYString *name);
    virtual int Attributes(void *find);
    virtual void s64();    virtual void s68();    virtual void s6c();
    virtual void Real(const CYString &path, CYString *out);
    virtual void s74();
    virtual bool IsWhole(const CYString &path);         // whether it starts at a drive
    virtual void FolderOf(const CYString &path, CYString *folder);
    virtual void s80();    virtual void s84();    virtual void s88();    virtual void s8c();
    virtual void Join(const CYString &name, const CYString &folder, int a);
    virtual void s94();
    virtual void PutBefore(CYString *path, const CYString &rest);
    virtual void Tidy(CYString *path);
};
#endif
