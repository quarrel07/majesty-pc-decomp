// The Sound Editor's script of pieces of data (.des): read from a text, written as one, and made into a library (.cam). The names are ours.
#ifndef DESSCRIPT_V20_H
#define DESSCRIPT_V20_H

class Class_004c0610;

struct ScriptId_v20 {
    int m_00;
    char m_04[16];
};

struct ScriptRecord_v20 {
    ScriptRecord_v20(int kind, const ScriptId_v20 &id, const char *path, const char *word)
    {
        m_00 = kind;
        m_04 = id;
        m_18 = path;
        if (word)
            m_1c = word;
    }
    unsigned m_00;               // the kind, four letters
    ScriptId_v20 m_04;
    RWCString m_18;         // the file with the piece
    RWCString m_1c;         // the word behind it
};

class DesScript_v20_0043632c {
public:
    virtual ~DesScript_v20_0043632c() {}
    virtual void V1();
    virtual bool V2(const char *file, bool clear);
    virtual bool V3(const char *file);
    virtual void V4(Class_004c0610 *out);
    virtual bool V5(const char *file);
    virtual bool V6(ScriptRecord_v20 *r);
    virtual bool V7(const char *file, int *error);
    virtual bool V8(int *error);
    virtual bool V9(const char *file);
    bool FUN_v20_004013b0();
    void FUN_v20_00401f30(int kind, const ScriptId_v20 &id, const char *path, const char *word);
    ScriptRecord_v20 *FUN_v20_00402050(int kind, int id);
    RWTValOrderedVector<ScriptRecord_v20> m_04;
    RWCString m_14;
    int m_18;
};

#endif
