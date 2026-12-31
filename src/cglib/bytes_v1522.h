// Stands in the precompiled part of 1.5.2.28 where a file's order asks for it. A template that a header of that part uses is made there and stands behind all the file's
// own in the compiler's queue, so what calls it comes a round later. In Crc32.cpp these two for bytes do: first _Checked_base, then unchecked_uninitialized_copy. Nothing calls the two
// functions and they leave no copy. FITTED: which header of the authors used them is NOT KNOWN
#ifndef BYTES_V1522_H
#define BYTES_V1522_H
#include <vector>
inline unsigned char *Base_v1522(unsigned char *p) { return std::_Checked_base(p); }
inline unsigned char *Copy_v1522(unsigned char *a, unsigned char *b, unsigned char *to, std::allocator<unsigned char> &l) { return stdext::unchecked_uninitialized_copy(a, b, to, l); }
#endif
