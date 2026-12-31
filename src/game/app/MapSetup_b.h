// A setter of the precompiled part (004e44d0), called by nothing; whose it is: NOT KNOWN. FITTED: its place in that part, by the amount of text in front.
// Its string is CYString there: src/game/app/MapSetup.cpp reads that class later, so it has a name of its own here.
#ifndef PART_0049C010_B_H
#define PART_0049C010_B_H
class Text_v1522 {
public:
    Text_v1522 &Set(const Text_v1522 &s);
    int m_00[3];
};
struct Small_v1522_004e44d0 {
    void f(const Text_v1522 &s) { m_fc.Set(s); }        // FUNCTION v1522 0x004e44d0
    char pad00[0xfc];
    Text_v1522 m_fc;
};
#endif
