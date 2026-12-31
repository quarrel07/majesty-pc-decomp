// The node of src/rgs/RGSLayoutNode.cpp in 1.5.2.28-gog, in a header of its own: its FUN_005acde0 comes behind the containers' members there,
// where the precompiled part's functions stand.
#ifndef OBJ_005ACF90_H
#define OBJ_005ACF90_H
#include "rw/tvordvec.h"
#include "cglib/CYString.h"

typedef std::ostream ostream;
typedef std::istream istream;
typedef RWTValOrderedVector<char> CharVec;

class RGSNode {
public:
    RGSNode();
    RGSNode(unsigned a, void *b);
    RGSNode(const RGSNode &o);
    virtual ~RGSNode();
    virtual void V0();
    int m_04;
    int m_08;
};

class RGSLayoutNode : public RGSNode {
public:
    RGSLayoutNode();
    RGSLayoutNode(const CYString &name, unsigned a, void *b, char c);
    RGSLayoutNode(const CYString &name, unsigned a, void *b);
    RGSLayoutNode(const RGSLayoutNode &o);
    RGSLayoutNode &operator=(const RGSLayoutNode &o);
    virtual ~RGSLayoutNode();
    char FUN_005acb50(int idx);
    void FUN_005acbc0(char c);
    char FUN_005acd50(char c);
    void FUN_005acd90();
    int FUN_005acdd0();
#if VERSION > 8 && PROGRAM_OF_9 == 2
    void FUN_005acde0(const CYString &s) { if (0) FUN_005ace30(); m_0c = s; }      // FITTED: it stands a round later there
#else
    void FUN_005acde0(const CYString &s) { m_0c = s; }
#endif
    const CYString &FUN_005ace30();
    virtual void V0();
    unsigned long FUN_005ac000();
    friend ostream *__cdecl FUN_005ac780(ostream *os, RGSLayoutNode *o);
    friend istream *__cdecl FUN_005ac900(istream *is, RGSLayoutNode *o);
    bool FUN_005ace50();
    CYString m_0c;
    CharVec m_10;
};

#endif
