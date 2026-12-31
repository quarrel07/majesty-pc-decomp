// What src/game/orders/GS_ResearchOrder.cpp of version 9 reads in the precompiled part: the sums that a player keeps. The object has
// the copy of the function behind its own functions of the first round (004e09b0). The names are ours.
#ifndef RESEARCH_V1522_H
#define RESEARCH_V1522_H
class PlayerSums_v1522 {
public:
    void AddResearch(int v) { m_3c += v; }
    char m_00[0x3c];
    int m_3c;                   // the gold that went into research
};
#endif
