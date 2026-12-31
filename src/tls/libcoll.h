/* The members every collectable class of the library gets: copy, class number, a new one of its kind,
   and reading back from a stream or a file. */
#ifndef TLS_LIBCOLL_H
#define TLS_LIBCOLL_H

#define LIB_COLLECTABLE_READ(Class, From)                                  \
From& operator>>(From& from, Class*& obj)                                  \
{                                                                          \
  RWCollectable* p = 0;                                                    \
  RW_TRYSTART RWCollectable::tryRecursiveRestore(from, p);                 \
  RW_TRYEND(obj = (Class*)p) obj = (Class*)p;                              \
  return from;                                                             \
}

#define LIB_COLLECTABLE(Class, id)                                         \
RWClassID Class::myAtom = id;                                              \
RWCollectable* Class::copy() const { return new Class(*this); }            \
RWClassID Class::isA() const { return id; }                                \
RWClassID Class::classIsA() { return id; }                                 \
RWCollectable* Class::newSpecies() const { return new Class; }             \
LIB_COLLECTABLE_READ(Class, RWvistream)                                    \
LIB_COLLECTABLE_READ(Class, RWFile)

#endif
