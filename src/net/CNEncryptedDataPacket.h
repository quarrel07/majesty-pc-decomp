// The two classes of coded messages of obj344 (their inline functions stand behind the ordinary ones: a header).
#ifndef OBJ_00527790_H
#define OBJ_00527790_H

#include "common/netlib.h"

// Abstract field whose buffer is kept encoded (V17 decodes, V18 encodes).
class Class_00527790 : public Class_0052aa40 {
public:
    Class_00527790() { m_48 = 0; m_4c = 0; m_50 = 0; }
    virtual ~Class_00527790();
    virtual int V9() = 0;
    virtual short V13(const void *data, unsigned size);
    virtual void *V14(int *size);
    virtual void V17(unsigned char *p, unsigned n) = 0;
    virtual void V18(unsigned char *p, unsigned n) = 0;
    int m_48;
    char *m_4c;
    int m_50;
};

class Class_005278b0 : public Class_00527790 {
public:
    Class_005278b0() {}
    Class_005278b0(int a, const void *data, unsigned size, int key);
    virtual int V9() { return 0x100; }
    virtual void V17(unsigned char *p, unsigned n);
    virtual void V18(unsigned char *p, unsigned n);
};

#endif
