// The names of the files: data, scripts and the output.
#ifndef GPLBCC_PATHTABLE_H
#define GPLBCC_PATHTABLE_H
#include "rw/tvordvec.h"

class GplPathTable {
public:
    GplPathTable();
    virtual ~GplPathTable();
    void AddDataFile(const CYString &s);
    void AddScript(const CYString &s);
    void SetOutput(const CYString &s);
    CYString DataFile(unsigned i) const;
    CYString Script(unsigned i) const;
    CYString Output() const;

    RWTValOrderedVector<CYString> m_04;
    RWTValOrderedVector<CYString> m_1c;
    CYString m_34;
};
#endif
