// What the view draws to and from. In a file of its own: the condition in GSOverheadGameView.h itself moves FUN_00436f40 in 1.0.0.26.
#if VERSION > 7
struct Rect_00436cd0;
typedef Rect_00436cd0 Rect4;
class Class_004da910;
class Class_004ebc00;
class Class_004ea4c0;
struct Class_Image_004dab00;
#include "common/offport_v1512.h"
#define Target_004364e0 Class_004da910
#define LOCK(p) (p)->Lock(9)
#define PITCH(p) (p)->Pitch()
#else
#define LOCK(p) (p)->V20()
#define PITCH(p) (p)->m_1c
class Target_004364e0 {
public:
    virtual void V0(); virtual void V1(); virtual void V2(); virtual void V3(); virtual void V4(); virtual void V5();
    virtual void V6(); virtual void V7(); virtual void V8(); virtual void V9();
    virtual unsigned short *Offset(int x, int y);
    virtual void V11(); virtual void V12(); virtual void V13(); virtual void V14(); virtual void V15(); virtual void V16();
    virtual void V17(); virtual void V18(); virtual void V19();
    virtual void V20();
    virtual void Unlock();
    char m_pad04[0x18];
    int m_1c;
};
#endif
