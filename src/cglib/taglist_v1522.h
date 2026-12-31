// The marks of a map layer: 32 bytes each, in an array that grows by one (TagList.cpp). From 1.0.0.26 on.
#ifndef TAGLIST_H
#define TAGLIST_H
// taglist.h for 1.5.2.28-gog, with the small functions written behind the text of src/cglib/MapLayers.cpp

class Stream_004c0630;

struct Tag_v26_005397b0 {
    unsigned m_00;                  // the upper 8 bits: its place in the list
    int m_04;
    int m_08, m_0c, m_10;
    int m_14, m_18, m_1c;
    bool FUN_v26_005397b0(Stream_004c0630 *s);
    bool FUN_v26_00539820(Stream_004c0630 *s);
};

class TagList_v26_00539880 {
public:
    TagList_v26_00539880();
    TagList_v26_00539880(Stream_004c0630 *s);
    TagList_v26_00539880(const TagList_v26_00539880 &o);
    ~TagList_v26_00539880();
    TagList_v26_00539880 &operator=(const TagList_v26_00539880 &o);
    int Count();
    void FUN_v26_00539950(const Tag_v26_005397b0 &t);
    void FUN_v26_005399b0(int at, const Tag_v26_005397b0 &t);
    void FUN_v26_00539a50(int at);
    Tag_v26_005397b0 *FUN_v26_00539af0(int v);
    Tag_v26_005397b0 *FUN_v26_00539b20(unsigned id);
    bool FUN_v26_00539b50(Stream_004c0630 *s);
    bool FUN_v26_00539c50(Stream_004c0630 *s);
    int m_00;
    Tag_v26_005397b0 *m_04;
};

#endif
