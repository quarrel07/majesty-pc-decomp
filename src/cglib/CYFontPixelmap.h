// The font classes of src/cglib/CYFontPixelmap.cpp as AutoMenu's linker shows them: their inline functions stand at the end of that
// object, after its initializers, so the classes were in a header. The game's own files give those functions to
// the next object.
#include "common/version.h"
#if VERSION >= V1_0_0_26
typedef int WIDTH;
#else
typedef unsigned short WIDTH;
#endif
struct Info_005222b0;
class Style_005224c0;
class Surface_005224c0;

class Class_00522b70 {
public:
    Class_00522b70();
    virtual void vf_0();
    virtual void vf_1();
    virtual void vf_2(Info_005222b0 *p);
    virtual unsigned char *vf_3();
    virtual int vf_4() = 0;
    virtual int vf_5() = 0;
    virtual void vf_6();
    virtual int vf_7(unsigned short ch, int x);
    virtual WIDTH vf_8(unsigned short ch, int x);
    virtual bool vf_9(unsigned short ch, int *out, int x);
    virtual void vf_10(unsigned short ch, int x, int y, Style_005224c0 *st, Surface_005224c0 *s);
    virtual void vf_11(unsigned a, unsigned b, unsigned *outA, unsigned *outB, char *obj);
    virtual int V30() { return 0; }
    virtual ~Class_00522b70();
    virtual int vf_14(unsigned short ch);
};

#if VERSION < V1_0_0_26
class Class_00521fd0 : public Class_00522b70 {
public:
    Class_00521fd0(unsigned char *data);
    virtual void vf_2(Info_005222b0 *p);
    virtual unsigned char *vf_3();
    virtual int vf_4() { return 0; }
    virtual int vf_5() { return 0; }
    virtual void vf_6();
    virtual int vf_7(unsigned short ch, int x);
    virtual WIDTH vf_8(unsigned short ch, int x);
    virtual bool vf_9(unsigned short ch, int *out, int x);
    virtual void vf_10(unsigned short ch, int x, int y, Style_005224c0 *st, Surface_005224c0 *s);
    virtual void vf_11(unsigned a, unsigned b, unsigned *outA, unsigned *outB, char *obj);
    virtual ~Class_00521fd0();
    virtual int vf_14(unsigned short ch);
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
    short m_14;
    short m_16;
    short m_18;
    short m_1a;
    class Class_004ea2f0 *m_1c;
    unsigned char *m_20;
    int m_24;
    int m_28;
    int m_2c;
    int m_30;
    unsigned char *m_34;
    unsigned short *m_38;
    int m_3c;
};
#endif
