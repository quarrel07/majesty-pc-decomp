// The slots of the program's object for files as the Sound Editor calls them.
#ifndef FILES_V20_H
#define FILES_V20_H

struct Entry_v20 {
    int m_00;
    char *m_04;
};
class Files_v20 {
public:
    virtual void V0(); virtual void V1(); virtual void V2(); virtual void V3(); virtual void V4(); virtual void V5();
    virtual void V6(); virtual void V7(); virtual void V8(); virtual void V9(); virtual void V10(); virtual void V11();
    virtual void V12(); virtual void V13(); virtual void V14(); virtual void V15(); virtual void V16();
    virtual Entry_v20 *V17(int lib, unsigned type, int id, int a, int b);
    virtual void V18(); virtual void V19(); virtual void V20(); virtual void V21(); virtual void V22(); virtual void V23();
    virtual void V24(); virtual void V25();
    virtual void *V26(const char *name);
};
#define FILES ((Files_v20 *)FUN_004ca8e0())

#endif
