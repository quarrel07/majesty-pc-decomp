// CL_FLAGS: /O2 /GX /Ob2 /YX+
// CL_FLAGS expansion: /O2 /GX /Ob2 /GR /YX+
// Object obj483 of the link (config/1.0.0.4/sources.tsv).
// AT 0x0061de58 ??_7Implementation@MemSerialBlock@@6B@
#include <iostream>
#include "common/angle.h"

struct Id_0059f160;

// The interface of the serializers: one virtual per kind of value, all pure.
class MemSerialBlock {
public:
    class Implementation;
};

class MemSerialBlock::Implementation {
public:
    Implementation();
    virtual ~Implementation() = 0;
    virtual void V1(int *p) = 0;
    virtual void V2(short *p) = 0;
    virtual void V3(long *p) = 0;
    virtual void V4(float *p) = 0;
    virtual void V5(double *p) = 0;
    virtual void V6(char *p) = 0;
    virtual void V7(unsigned char *p) = 0;
    virtual void V8(unsigned int *p) = 0;
    virtual void V9(unsigned short *p) = 0;
    virtual void V10(unsigned long *p) = 0;
    virtual void V11(signed char *p) = 0;
    virtual void V12(char * *p) = 0;
    virtual void V13(unsigned short *p) = 0;
    virtual void V14(unsigned long *p) = 0;
    virtual void V15(unsigned char * *p) = 0;
    virtual void V16(Id_0059f160 *p) = 0;
    virtual void V17(Id_0059f160 *p) = 0;
    virtual void V18(int id) = 0;
    virtual void V19() = 0;
    virtual int V20() const = 0;
    virtual int V21() const = 0;
    virtual int V22() = 0;
    virtual int V23() = 0;
    virtual void * V24() = 0;
    virtual int V25() = 0;
    virtual void V26(int a) = 0;
    virtual int V27() = 0;
    virtual int V28(int a, int b) = 0;
    virtual bool V29(char **path, int *append) = 0;
    virtual void V30(int v) = 0;
};

// FUNCTION 0x0059ecb0
MemSerialBlock::Implementation::Implementation()
{
}

// FUNCTION 0x0059ecc0
MemSerialBlock::Implementation::~Implementation()
{
}
