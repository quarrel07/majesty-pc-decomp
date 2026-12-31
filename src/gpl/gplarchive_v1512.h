// The archives the script's data is written to and read from in 1.5.1.2: a class each, and a function each for the two ways
// (before 2011 one function did both, by a flag of the archive). A block with a version stands around the larger records.
#ifndef GPLARCHIVE_V1512_H
#define GPLARCHIVE_V1512_H
#if VERSION > 7
class Class_004c0630 {
public:
    int FUN_004c0750(int v);
    int FUN_004c07a0(unsigned long v);
    int FUN_v26_004cd470(unsigned int v);
    int FUN_v26_004cd560(unsigned short v);
    int FUN_v26_004cd660(char v);
    int FUN_v1512_004eef00(bool v);
    int FUN_004c0630();
    int Text(CYString &s) { return s.FUN_v1512_004e6730(this); }
};
class Class_004c0d80 {
public:
    Class_004c0d80(const CYString &path, int mode, int how);
    ~Class_004c0d80();
    int FUN_v1512_004efcf0();                   // open?
    int FUN_004c0e50(void *p);
    int FUN_v26_004cdd00(void *p);
    int FUN_v26_004cdcb0(void *p);
    int FUN_v26_004cde00(void *p);
    int FUN_v1512_004ef9d0(bool *p);
    int FUN_004c0d80();
    int m_pad[7];
};
class Block_v1512_00665df0 {
public:
    Block_v1512_00665df0();
    Block_v1512_00665df0(int version);
    ~Block_v1512_00665df0();
    int FUN_v1512_00665e20(Class_004c0630 *a);
    int FUN_v1512_00665e60(Class_004c0630 *a);
    int FUN_v1512_00665ed0(Class_004c0d80 *a);
    int FUN_v1512_00665f10(Class_004c0d80 *a);
    int m_00;
    int m_04;
    int m_08;
};
// AT v1512 0x00665df0 ??0Block_v1512_00665df0@@QAE@H@Z
// AT v1512 0x004ef470 ??0Class_004c0d80@@QAE@ABVCYString@@HH@Z
// AT v1512 0x004ef680 ??1Class_004c0d80@@QAE@XZ
// AT v1512 0x00665de0 ??0Block_v1512_00665df0@@QAE@XZ
// AT v1512 0x00665e10 ??1Block_v1512_00665df0@@QAE@XZ
#endif
#endif
