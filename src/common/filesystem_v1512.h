// The platform's own file system of 1.5.1.2: one object that every file goes through (FUN_v1512_005019f0 gives it and says so if it is
// not made yet). Only the slots our files use have a type; the others are named by their offset.
#ifndef FILESYSTEM_V1512_H
#define FILESYSTEM_V1512_H
class CYString;
class FileSystem_v1512 {
public:
    virtual int Open(const CYString &path, int how);    virtual void s04();    virtual void s08();    virtual void s0c();
    virtual void s10();    virtual void s14();    virtual void s18();    virtual int Close(void *h);
    virtual int Read(int h, void *p, int n);    virtual int Write(int h, const void *p, int n);    virtual int Seek(int h, int at, int from);    virtual void s2c();
    virtual void s30();    virtual void s34();    virtual void s38();    virtual void s3c();
    virtual void s40();    virtual void s44();    virtual void s48();    virtual void s4c();
    virtual void s50(void *find);    virtual int s54(const CYString &pattern, int a, void **find);    virtual void s58();    virtual bool s5c(void *find, CYString *name);
    virtual void s60();    virtual void s64();    virtual void s68();
    virtual const CYString &s6c(const CYString &name, int a);
    virtual void s70();    virtual void s74();
#if VERSION > 8
    virtual void s78_v1522();
#endif
    virtual void s78();    virtual void s7c();
    virtual void s80(const CYString &path, CYString *ext);    virtual void s84();    virtual void s88(const CYString &path, CYString *name);    virtual void s8c(char *path, const char *a, int b);
    virtual void s90();    virtual void s94();    virtual void s98();    virtual void s9c();
    virtual void sa0();    virtual void sa4();    virtual void sa8();    virtual void sac();
    virtual void sb0();    virtual void sb4();    virtual void sb8();    virtual void sbc();
};
FileSystem_v1512 *__cdecl FUN_v1512_005019f0();
#endif
