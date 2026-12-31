// The platform's file system of 1.5.1.2, the class itself (src/cglib/CYWinFileSystem.cpp; its table goes with WinMain.cpp): the headers filesystem_v1512.h, files_v1512.h and
// filehandles_v1512.h show the same object to its users. What the later files call is named by the slot's offset.
#ifndef PLATFORMFILES_V1512_H
#define PLATFORMFILES_V1512_H
#if VERSION > 7
// The names of the two classes are the program's own (its type information).
class CYFileSystem {
public:
    virtual int Open(const CYString &path, int mode) = 0;
    virtual int Create(const CYString &path, int mode) = 0;
    virtual int Delete(const CYString &path) = 0;
    virtual int GetAttributes(const CYString &path, unsigned long *to) = 0;
    virtual int SetAttributes(const CYString &path, unsigned long to) = 0;
    virtual int Rename(const CYString &from, const CYString &to) = 0;
    virtual bool Exists(const CYString &path);                          // the common part's (005019c0)
    virtual int Close(int h) = 0;
    virtual int Read(int h, void *to, unsigned long n) = 0;
    virtual int Write(int h, const void *from, unsigned long n) = 0;
    virtual int Seek(int h, long pos, unsigned long whence) = 0;
    virtual int Size(int h) = 0;
    virtual int Truncate(int h) = 0;                                        // cuts the file off here
    virtual int MakeFolder(const CYString &path) = 0;
    virtual int CurrentFolder(CYString *to) = 0;
    virtual int SetCurrentFolder(const CYString &path) = 0;
    virtual void ProgramFolder(CYString *to) = 0;
    virtual int FreeSpace(const CYString &drive, unsigned long *to) = 0;
    virtual int DriveType(const CYString &drive, unsigned long *to) = 0;
    virtual unsigned Speed(const CYString &path, unsigned size, unsigned block) = 0;  // bytes a second
    virtual void FindEnd(void *find) = 0;
    virtual int FindFirst(const CYString &pattern, int a, void **find) = 0;
    virtual int Fits(const CYString &name, const CYString &pattern) = 0;
    virtual bool FindNext(void *find, CYString *name) = 0;
    virtual unsigned long FoundAttributes(void *find) = 0;
    virtual unsigned long FoundTime(void *find) = 0;
    virtual unsigned long FoundSize(void *find) = 0;
    virtual CYString &Resolve(const CYString &path, CYString *to) = 0;
    virtual int FullPath(const CYString &path, CYString *to) = 0;
    virtual int V74(int a) = 0;
#if VERSION > 8
    virtual bool FromRoot_v1522(const CYString &path) = 0;             // begins with two slashes, or a drive's letter, ':' and a slash
#endif
    virtual void Folder(const CYString &path, CYString *to) = 0;
    virtual void Stem(const CYString &path, CYString *to) = 0;
    virtual void Extension(const CYString &path, CYString *to) = 0;
    virtual int SetExtension(CYString *path, const CYString &ext, char replace) = 0;
    virtual void FileName(const CYString &path, CYString *to) = 0;
    virtual void SetFolder(CYString *path, const CYString &folder, char always) = 0;
#if VERSION > 8
    virtual void Below(CYString *folder, const CYString &name, bool plain = false) = 0;
    virtual void Append_v1522(CYString *folder, const CYString &name) = 0;
    virtual void BackSlashes_v1522(CYString *path) = 0;
#else
    virtual void Below(CYString *folder, const CYString &name) = 0;
#endif
};
class CYWinFileSystem : public CYFileSystem {
public:
    virtual int Open(const CYString &path, int mode);
    virtual int Create(const CYString &path, int mode);
    virtual int Delete(const CYString &path);
    virtual int GetAttributes(const CYString &path, unsigned long *to);
    virtual int SetAttributes(const CYString &path, unsigned long to);
    virtual int Rename(const CYString &from, const CYString &to);
    virtual int Close(int h);
    virtual int Read(int h, void *to, unsigned long n);
    virtual int Write(int h, const void *from, unsigned long n);
    virtual int Seek(int h, long pos, unsigned long whence);
    virtual int Size(int h);
    virtual int Truncate(int h);
    virtual int MakeFolder(const CYString &path);
    virtual int CurrentFolder(CYString *to);
    virtual int SetCurrentFolder(const CYString &path);
    virtual void ProgramFolder(CYString *to);
    virtual int FreeSpace(const CYString &drive, unsigned long *to);
    virtual int DriveType(const CYString &drive, unsigned long *to);
    virtual unsigned Speed(const CYString &path, unsigned size, unsigned block);
    virtual void FindEnd(void *find);
    virtual int FindFirst(const CYString &pattern, int a, void **find);
    virtual int Fits(const CYString &name, const CYString &pattern);
    virtual bool FindNext(void *find, CYString *name);
    virtual unsigned long FoundAttributes(void *find);
    virtual unsigned long FoundTime(void *find);
    virtual unsigned long FoundSize(void *find);
    virtual CYString &Resolve(const CYString &path, CYString *to);
    virtual int FullPath(const CYString &path, CYString *to);
    virtual int V74(int a);
#if VERSION > 8
    virtual bool FromRoot_v1522(const CYString &path);
#endif
    virtual void Folder(const CYString &path, CYString *to);
    virtual void Stem(const CYString &path, CYString *to);
    virtual void Extension(const CYString &path, CYString *to);
    virtual int SetExtension(CYString *path, const CYString &ext, char replace);
    virtual void FileName(const CYString &path, CYString *to);
    virtual void SetFolder(CYString *path, const CYString &folder, char always);
#if VERSION > 8
    virtual void Below(CYString *folder, const CYString &name, bool plain = false);
    virtual void Append_v1522(CYString *folder, const CYString &name);
    virtual void BackSlashes_v1522(CYString *path);
#else
    virtual void Below(CYString *folder, const CYString &name);
#endif
};
// AT v1512 0x005019c0 ?Exists@CYFileSystem@@UAE_NABVCYString@@@Z
#ifndef FILEHANDLES_V1512_H                // (that header declares the same function with its own class)
class FileSystem_v1512;
FileSystem_v1512 *__cdecl FUN_v1512_005019f0();
// AT v1512 0x005019f0 ?FUN_v1512_005019f0@@YAPAVFileSystem_v1512@@XZ
#define FILES ((CYFileSystem *)FUN_v1512_005019f0())
#endif
#endif
#endif
