// FITTED: two template classes of the precompiled part of GSMessageManager.cpp, in 2018 only. Each has one function in the program: 004c7e40 is numbered among the members of the
// templates of <streambuf>, in the first pass at the end of the precompiled part; 004c9320 in the third pass, so the asking goes two templates deep. Which classes they are, and who calls
// them, is NOT KNOWN. The names are made up. The inline functions below are never called: they ask for the members and leave no copy.
#ifndef OBJ_00485C60_V1522_H
#define OBJ_00485C60_V1522_H
template <class T> class Record_v1522 {
public:
    void SetHigh(T v) { m_30 = v; }
    char m_00[0x30];
    T m_30;
};
enum { RecordSize_v1522 = sizeof(Record_v1522<unsigned long>) };
template <class T> struct Part_v1522 { Part_v1522 *Same() { return this; } };
enum { PartSize_v1522 = sizeof(Part_v1522<unsigned char>) };
template <class T> struct Part2_v1522 { static void Ask(Part_v1522<T> *p) { p->Same(); } };
template <class T> struct Part1_v1522 { static void Ask(Part_v1522<T> *p) { Part2_v1522<T>::Ask(p); } };
inline void AskPart_v1522(Part_v1522<unsigned char> *p) { Part1_v1522<unsigned char>::Ask(p); }
inline void AskHigh_v1522(Record_v1522<unsigned long> *p) { p->SetHigh(0); }
#endif
