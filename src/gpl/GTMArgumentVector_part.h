// Stands in the precompiled part of 1.5.2.28 in GTMArgumentVector.cpp: templates that a header of that part uses are made there and stand behind the file's own in the compiler's queue.
// Nothing calls these functions and they leave no copy. FITTED: which headers of the authors used the templates is NOT KNOWN
#ifndef PART_005D2050_H
#define PART_005D2050_H
class GplType;
// (FITTED: the program has no free place for a copy of this one; made this way it leaves none)
inline void Ask1_v1522(RW_VSeq<std::vector<GplType **, std::allocator<GplType **> >, RWTValOrderedVector<GplType **> > *p) { p->clear(); }
inline std::_Vector_iterator<GplType **, std::allocator<GplType **> > & Ask2_v1522(std::_Vector_iterator<GplType **, std::allocator<GplType **> > *p, int a0) { return p->operator+=(a0); }
inline std::_Vector_const_iterator<GplType *, std::allocator<GplType *> > & Ask3_v1522(std::_Vector_const_iterator<GplType *, std::allocator<GplType *> > *p) { return p->operator++(); }
inline void Ask4_v1522(RWTValOrderedVector<GplType *> *p) { typedef RWTValOrderedVector<GplType *> T; p->~T(); }
#endif
