// The game's own file layer (BReadStream.cpp): a file on disk, an open handle or a block of memory. From 1.0.0.26 on it is
// a class; 1.0.0.4 has plain functions over a structure, which each file declares for itself.
#ifndef DATAFILE_H
#define DATAFILE_H
#include "common/version.h"

#if VERSION >= V1_0_0_26

class File_00503ab0 {
public:
    File_00503ab0(void *src, int mode);
#if VERSION > 7
    File_00503ab0(const File_00503ab0 &o);          // the same handle or block, read anew from its start
    virtual ~File_00503ab0();
    bool FUN_v26_0051a260();                        // it is open
#else
    ~File_00503ab0();
    virtual bool FUN_v26_0051a260();                // it is open
#endif
    int FUN_00503840(char *to, unsigned n);         // reads n bytes
    int FUN_00503960();                             // where it stands
    int FUN_005039b0(int off, int whence);          // moves
    bool FUN_00503ab0(int size);
    int FUN_00503ad0();                             // the bytes left to read
    void FUN_00503b70(bool close);                  // closes the file and deletes the object
    int FUN_00503bc0();                             // the last error
    void FUN_v26_0051a640(int error);
    // One number each; "swapped" from the other byte order. The second kind returns the error.
    unsigned short FUN_00503d00();
    unsigned short FUN_00503d40();
    int FUN_v26_0051a830(short *v);
    int FUN_v26_0051a860(short *v);
    int FUN_v26_0051a890(unsigned short *v);
    int FUN_v26_0051a8c0(unsigned short *v);
    unsigned FUN_00503d20();
    int FUN_v26_0051a910(int *v);
    int FUN_v26_0051a940(int *v);
    int FUN_v26_0051a970(unsigned *v);
    int FUN_v26_0051a9a0(unsigned *v);
    int FUN_v26_0051a9d0(long *v);
    unsigned long FUN_00503d60();
    unsigned char FUN_00503d80();
    int FUN_v26_0051aa40(void *v);
    int FUN_v26_0051aa60(float *v);
    int FUN_v26_0051aa90(float *v);
    int FUN_v26_0051aac0(unsigned long *v);
    int FUN_v26_0051aaf0(unsigned long *v);

    int m_00;               // the handle, or the block
    int m_04;               // the last error
    int m_08, m_0c;         // what it is (1 a file by name, 2 an open handle, 3 a block); the position, or the bytes in the buffer
    int m_10;
    int m_14;
#if VERSION > 7
    int m_at;               // where the handle stands
#endif
    void *m_18;
    int m_1c;
    bool m_20;
};

File_00503ab0 *__cdecl FUN_00503780(void *src, int mode);

#ifndef DATAFILE_CLASS
// The calls as 1.0.0.4 writes them.
#define FUN_00503840(f, to, n) (((File_00503ab0 *)(f))->FUN_00503840((char *)(to), (n)))
#define FUN_00503960(f) (((File_00503ab0 *)(f))->FUN_00503960())
#define FUN_005039b0(f, off, whence) (((File_00503ab0 *)(f))->FUN_005039b0((off), (whence)))
#define FUN_00503ad0(f) (((File_00503ab0 *)(f))->FUN_00503ad0())
#define FUN_00503b70(f, close) (((File_00503ab0 *)(f))->FUN_00503b70((close)))
#define FUN_00503bc0(f) (((File_00503ab0 *)(f))->FUN_00503bc0())
#define FUN_00503d00(f) (((File_00503ab0 *)(f))->FUN_00503d00())
#define FUN_00503d80(f) (((File_00503ab0 *)(f))->FUN_00503d80())
#endif

#endif
#endif
