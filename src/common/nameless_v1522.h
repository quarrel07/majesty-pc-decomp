// The comparison of names that the maps of names and the set of file names share in 1.5.2.28 (one copy, 0055cc00). A template (FITTED: with std::less itself it stands a round later than in the program).
#pragma once
#if VERSION > 8 && PROGRAM_OF_9 == 2       // (the editor's main file holds a copy of three empty constructors, each of which calls the one before: 004150a0, 00415620, 00415750. Which classes they are of is not in the program: LIKELY this one's and two below it, names made up)
template <class T> struct NameBase_v902 : public std::binary_function<T, T, bool> {
    NameBase_v902() {}
};
template <class T> struct NameMid_v902 : public NameBase_v902<T> {
    NameMid_v902() {}
};
#endif
#if VERSION > 8 && PROGRAM_OF_9 == 2
template <class T> struct NameLess_v1522 : public NameMid_v902<T> {
    NameLess_v1522() {}
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
template <class T> struct NameLess_v1522 : public std::binary_function<T, T, bool> {
#endif
#if VERSION > 8 && PROGRAM_OF_9 == 2       // (the editor keeps the operator's own copy, 00490d30)
    bool operator()(const T &a, const T &b) const { return a < b; }
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
#if VERSION > 8
#if PROGRAM_OF_9 == 1
    bool operator()(const T &a, const T &b) const { return a < b; }      // (its one copy follows that of the string's operator<)
#else
    bool operator()(const T &a, const T &b) const { return (b.isWide() ? a.compareTo((const unsigned short *)b.data(), CYString::exact) : a.compareTo(b.data(), CYString::exact)) < 0; }
#endif
#else
    bool operator()(const T &a, const T &b) const { return (b.isWide() ? a.compareTo((const unsigned short *)b.data(), CYString::exact) : a.compareTo(b.data(), CYString::exact)) < 0; }
#endif
#endif
};
namespace std {
template <> struct less<CYString> : public NameLess_v1522<CYString> {};
}
