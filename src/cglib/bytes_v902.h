// Stands in the precompiled part of Crc32.cpp in the editor, in front of bytes_v1522.h, and works the same way: what a header of that part uses is made there and stands behind all the
// file's own in the compiler's queue. In the program these stand there: the check sum's flag, the list's std() and eleven of the library's for a vector of bytes. FITTED: which header of the authors
// used them is NOT KNOWN; the steps only set the order, and they leave no copies
#ifndef BYTES_V902_H
#define BYTES_V902_H            // the including file has "rw/tvordvec.h"
struct Keep_v902 {              // LIKELY the check sum itself: its flag, a byte at +20h
    char Get() const { return m_20; }
    char m_00[0x20];
    char m_20;
};
typedef RWTValOrderedVector<unsigned char> List_v902;
template <class V> struct Step3_v902 {
 static void f(V *v, unsigned char *p) { typename V::iterator(p, v); }
};
template <class V> struct Step2_v902 {
 static void f(V *v, unsigned char *p) { v->capacity(); v->begin(); v->end(); typename V::const_iterator(p, v); Step3_v902<V>::f(v, p); }
};
inline void Ask_v902(List_v902 *list, unsigned char *p, std::allocator<unsigned char> &l)
{
    RW_VBase<List_v902::container_type, List_v902> *base = (RW_VBase<List_v902::container_type, List_v902> *)list;
    List_v902::container_type *v = &base->std();
    base->end();
    v->size();
    Step2_v902<List_v902::container_type>::f(v, p);
    std::_Iter_random(p, p);
    std::_Move_cat(p);
    std::_Uninit_move(p, p, p, l, std::_Undefined_move_tag(), std::_Range_checked_iterator_tag());
}
#endif
