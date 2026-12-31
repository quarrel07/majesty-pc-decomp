// CL_FLAGS: /O2 /GX /Ob2 /MT /YX
// SOUNDEDIT_AS 1.0.0.4
// The Sound Editor's scripts of pieces of data.
#include "common/version.h"
#include <map>
#include "rw/tvordvec.h"
#include "rw/cstring.h"
#include "rw/tvmap.h"
#include <strstrea.h>          // FITTED: the place of rdbuf@ifstream in front of the locale guard
#include <windows.h>
#include <fstream.h>
#include <iostream>
#include "common/angle.h"
#include "engine/GameDescList.h"
#include "soundedit/scriptdefines_v20.h"
#include "soundedit/desscript_v20.h"

// INLINE v20 0x00402000 ??1ScriptRecord_v20@@QAE@XZ
// INLINE v20 0x00402430 ?GetWord@@YAPADPAD0@Z
// AT v20 0x00409950 ??1Class_004ea090@@QAE@XZ
// AT v20 0x00409e50 ??1Class_Stream_004c0dc0@@QAE@XZ
// AT v20 0x00429a08 ??1ifstream@@UAE@XZ
// AT v20 0x0042973f ?seekp@ostream@@QAEAAV1@J@Z
// AT v20 0x00422080 ??1RWCString@@QAE@XZ
// AT v20 0x00429951 ??0ifstream@@QAE@PBDHH@Z
// AT v20 0x00429aeb ?seekg@istream@@QAEAAV1@JW4seek_dir@ios@@@Z
// AT v20 0x00429b57 ?tellg@istream@@QAEJXZ
// AT v20 0x004298ad ??1ios@@UAE@XZ
// AT v20 0x0042b500 _memmove
// AT v20 0x0042208c ??0RWCString@@QAE@XZ
// AT v20 0x00422086 ??4RWCString@@QAEAAV0@PBD@Z
// AT v20 0x00409930 ??0Class_004ea090@@QAE@XZ
// AT v20 0x00429647 ??0ofstream@@QAE@PBDHH@Z
// AT v20 0x004297a7 ?tellp@ostream@@QAEJXZ
// AT v20 0x00409e50 ??1Class_004c0610@@QAE@XZ
// AT v20 0x004296fe ??1ofstream@@UAE@XZ
// AT v20 0x0042b15a ??2@YAPAXI@Z
// AT v20 0x00426a70 ??3@YAXPAX@Z
// AT v20 0x0042c2d0 _strcmpi
// AT v20 0x0042b4ee _atoi
// AT v20 0x0042b9fa _fopen
// AT v20 0x0042b835 _fclose
// AT v20 0x0042b8b2 _fread
// AT v20 0x0042b227 _fseek
// AT v20 0x0042b2e0 _ftell
// AT v20 0x0042ba55 _malloc
// AT v20 0x0042ba0d _free
// AT v20 0x00401000 ??1ScriptDefines_v20_0044560c@@QAE@XZ
// AT v20 0x0043751c ?openprot@filebuf@@2HB
// AT v20 0x00422098 ??4RWCString@@QAEAAV0@ABV0@@Z
// AT v20 0x00422092 ?resize@RWCString@@QAEXI@Z
extern "C" int __cdecl strcmpi(const char *a, const char *b);

int __cdecl FUN_004d3f50(char *path, const char *ext, char replace);
void __cdecl FUN_004d3e70(const char *src, char *out);
int __cdecl FUN_004d31b0(const char *path);
int FUN_004d2a30(char c, char *s);
char *FUN_004dc960(unsigned tag, char *out);
void LogPrintf_004bb6a0(char *fmt, ...);
extern "C" char **__cdecl FUN_004c8ea0(unsigned size);
extern "C" int __cdecl FUN_004c8cd0(void *h);
extern "C" char *__cdecl FUN_004c8db0(void *h, int lock);
void __cdecl FUN_004c8da0(void *h);

char *FUN_v20_00401a30(char *p);
char *FUN_v20_00401ab0(char *p);
char *FUN_v20_00401b40(char *p, char ch);
char *FUN_v20_00401be0(char *p);
char *FUN_v20_00401dc0(char *p, char *out);

// FITTED: a function of its own: the library's order has fseek and ftell in front of the script's other functions.
long FileSize_v20(FILE *f)
{
    long at = ftell(f);
    fseek(f, 0, SEEK_END);
    long size = ftell(f);
    fseek(f, at, SEEK_SET);
    return size;
}

enum { SCRIPTS = 75, ORDERED = 1 };
// GLOBAL v20 0x0043d5d0
char g_v20_0043d5d0[6] = {                      // FITTED: nothing in the program reads it
#include "v20_0043d5d0.h"
};
// GLOBAL v20 0x0043d5d8
int g_v20_0043d5d8 =
#include "v20_0043d5d8.h"
;                        // the script being read, one inside the other
// GLOBAL v20 0x0043d5dc
int g_v20_0043d5dc =
#include "v20_0043d5dc.h"
;                         // whether the condition holds
// GLOBAL v20 0x00444984
int gB_v20_00444984;
// GLOBAL v20 0x0044498c
char **gF_v20_0044498c[SCRIPTS];                 // the texts
// GLOBAL v20 0x00444ab8
int gF_v20_00444ab8[SCRIPTS];                    // the lines
// GLOBAL v20 0x00444be4
char g_v20_00444be4[10][260];                   // the names
// GLOBAL v20 0x0044560c
static ScriptDefines_v20_0044560c *gA_v20_0044560c;

inline bool IsBlank(char c) { return c == ' ' || c == '\t' || c == '='; }

inline void Step(char **pp)
{
    if (*pp != 0) {
        *pp = *pp + 1;
        if (**pp == '\0')
            *pp = 0;
    }
}

// The word at P without its quotes.
inline char *GetWord(char *p, char *out)
{
    int quoted = 0;
    if (p == 0) {
        *out = '\0';
        return 0;
    }
    while (*p == ' ' || *p == '\t' || *p == '=')
        p++;
    char *start = p;
    while ((*p != ' ' || quoted) && *p != '=' && *p != '\t' && *p != '\r' && *p != '\0') {
        if (*p == '"') {
            quoted ^= 1;
            p++;
            continue;
        }
        *out++ = *p++;
    }
    *out = '\0';
    return start;
}

inline char *GetWordTo(char *p, char *out, char ch)
{
    int quoted = 0;
    if (p == 0) {
        *out = '\0';
        return 0;
    }
    while (*p == ' ' || *p == '\t' || *p == '=')
        p++;
    char *start = p;
    while ((*p != ' ' || quoted) && *p != '=' && *p != '\t' && *p != '\r' && *p != '\0' && *p != ch) {
        if (*p == '"') {
            quoted ^= 1;
            p++;
            continue;
        }
        *out++ = *p++;
    }
    *out = '\0';
    return start;
}

// The same with the values for names.
inline char *GetTextTo(char *p, char *out, char ch)
{
    int quoted = 0;
    if (p == 0) {
        *out = '\0';
        return 0;
    }
    while (*p == ' ' || *p == '\t' || *p == '=')
        p++;
    char *start = p;
    while ((*p != ' ' || quoted) && *p != '=' && *p != '\t' && *p != '\r' && *p != '\0' && *p != ch) {
        if (*p == '"') {
            quoted ^= 1;
            p++;
            continue;
        }
        char *to = out;
        if (*p == '$') {
            char *q = p + 1;
            if (*q == '(') {
                char name[256];
                q++;
                GetWordTo(q, name, ')');
                ScriptDefine_v20 *define = gA_v20_0044560c->FUN_v20_00401140(name);
                if (define) {
                    for (char *v = define->m_04; *v != '\0'; v++)
                        *to++ = *v;
                    p = FUN_v20_00401b40(q, ')');
                    out = to;
                }
            }
            continue;
        }
        *out++ = *p++;
    }
    *out = '\0';
    return start;
}

inline int Tag(char c0, char c1, char c2, char c3)
{
    return ((c3 << 8 | c2) << 8 | c1) << 8 | c0;
}
#define TAG(s, n) Tag((s)[0], (n) >= 2 ? (s)[1] : ' ', (n) >= 3 ? (s)[2] : ' ', (n) >= 4 ? (s)[3] : ' ')

// FUNCTION v20 0x004013b0
bool DesScript_v20_0043632c::FUN_v20_004013b0()
{
    int kind;
    char buf[256];
    char word[256];
    char path[256];
    if (g_v20_0043d5d8 < 0)
        return false;
    char *text = *gF_v20_0044498c[g_v20_0043d5d8];
    gF_v20_00444ab8[g_v20_0043d5d8] = 1;
    g_v20_0043d5dc = 1;
    char *line = FUN_v20_00401be0(text);
    while (line != 0) {
        char *p = FUN_v20_00401dc0(line, buf);
        if (buf[0] == '[') {
            Step(&p);
            GetTextTo(p, buf, ']');
            int n = strlen(buf);
            if (n == 0)
                return false;
            if (strcmpi("APPEND", buf) == 0) {
                int kinds[100];
                char *q = FUN_v20_00401b40(p, ']');
                q = FUN_v20_00401dc0(q, word);
                int count = 0;
                while (q != 0 && strlen(word) != 0) {
                    int n = strlen(word);
                    if (n > 4)
                        return false;
                    kinds[count++] = TAG(word, n);
                    q = FUN_v20_00401ab0(q);
                    q = FUN_v20_00401dc0(q, word);
                }
            } else {
                if (n > 4)
                    return false;
                kind = TAG(buf, n);
                gB_v20_00444984 = 0;
                char *q = FUN_v20_00401b40(p, ']');
                FUN_v20_00401dc0(q, word);
                if (strlen(word) != 0) {
                    if (strcmpi(word, "ORDERED") != 0)
                        return false;
                    gB_v20_00444984 = ORDERED;
                    FUN_v20_00401ab0(q);
                }
            }
        } else if (buf[0] == '$') {
            // (a name's value; read before)
        } else {
            ScriptId_v20 id;
            FUN_004d2e70(&id, sizeof(id), 0);
            if (*line > ' ') {
                FUN_v20_00401dc0(p, buf);
                int n = strlen(buf);
                if (n == 0 || n > 4)
                    return false;
                id.m_00 = TAG(buf, n);
                if (gB_v20_00444984 & ORDERED)
                    LogPrintf_004bb6a0("\nWarning: ID defined for ORDERED type,  %s,%d\n", g_v20_00444be4[g_v20_0043d5d8],
                                       gF_v20_00444ab8[g_v20_0043d5d8]);
                p = FUN_v20_00401ab0(p);
            } else if (!(gB_v20_00444984 & ORDERED)) {
                id.m_00 = -1;
            }
            FUN_v20_00401dc0(p, buf);
            int with = 0;
            if (buf[0] == '!') {
                with = atoi(buf + 1);
                if (with > 1)
                    return false;
                p = FUN_v20_00401ab0(p);
                FUN_v20_00401dc0(p, buf);
            } else if (buf[0] == '-') {
                if (strcmpi(buf + 1, "f") == 0) {
                    p = FUN_v20_00401ab0(p);
                    FUN_v20_00401dc0(p, buf);
                    FUN_004d3e70(buf, path);
                    int i;
                    for (i = 0; path[i] != '\0' && i < 15; i++)
                        id.m_04[i] = path[i];
                    id.m_04[i] = '\0';
                } else if (strcmpi(buf + 1, "n") == 0) {
                    p = FUN_v20_00401ab0(p);
                    FUN_v20_00401dc0(p, buf);
                    int i;
                    for (i = 0; buf[i] != '\0' && i < 15; i++)
                        id.m_04[i] = buf[i];
                    id.m_04[i] = '\0';
                    if (buf[i] != '\0')
                        LogPrintf_004bb6a0("\nWARNING:Specified ExID name was truncated, %s -> %s\n", buf, id.m_04);
                    p = FUN_v20_00401ab0(p);
                    FUN_v20_00401dc0(p, buf);
                }
            }
            if (strlen(buf) == 0)
                return false;
            p = FUN_v20_00401ab0(p);
            if (with) {
                FUN_v20_00401dc0(p, path);
                p = FUN_v20_00401ab0(p);
            } else {
                path[0] = '\0';
            }
            FUN_v20_00401dc0(p, word);
            FUN_v20_00401f30(kind, id, buf, word);
        }
        line = FUN_v20_00401be0(FUN_v20_00401a30(line));
    }
    return true;
}

// The next line with something in it.
// FUNCTION v20 0x00401a30
char *FUN_v20_00401a30(char *p)
{
    do {
        while (*p != '\r' && *p != '\0')
            p++;
        if (*p != '\0') {
            p++;
            if (*p == '\n')
                p++;
        }
        gF_v20_00444ab8[g_v20_0043d5d8] = gF_v20_00444ab8[g_v20_0043d5d8] + 1;
    } while (*p == '\r');
    if (*p == '\0')
        return 0;
    char *start = p;
    while (*p == ' ' || *p == '\t' || *p == '=')
        p++;
    return (*p == '\r' || *p == '#') ? FUN_v20_00401a30(p) : start;
}

// The next word of the line.
// FUNCTION v20 0x00401ab0
char *FUN_v20_00401ab0(char *p)
{
    int quoted = 0;
    if (p == 0)
        return 0;
    if (*p != ' ' && *p != '\t' && *p != '=') {
        while ((*p != ' ' || quoted) && *p != '\r' && *p != '\t' && *p != '\0' && *p != '=') {
            if (*p == '"')
                quoted ^= 1;
            p++;
        }
        while (*p == ' ' || *p == '\t' || *p == '=')
            p++;
    } else {
        while (*p == ' ' || *p == '\t' || *p == '=')
            p++;
    }
    if (*p == '\0' || *p == '#' || *p == '\r' || *p == '\n')
        return 0;
    return p;
}

// FUNCTION v20 0x00401b40
char *FUN_v20_00401b40(char *p, char ch)
{
    int quoted = 0;
    if (p == 0)
        return 0;
    if (*p != ' ' && *p != '\t' && *p != '=' && *p != ch) {
        while ((*p != ' ' || quoted) && *p != '\r' && *p != '\t' && *p != '\0' && *p != '=' && *p != ch) {
            if (*p == '"')
                quoted ^= 1;
            p++;
        }
        while (*p == ' ' || *p == '\t' || *p == '=' || *p == ch)
            p++;
    } else {
        while (*p == ' ' || *p == '\t' || *p == '=' || *p == ch)
            p++;
    }
    if (*p == '\0' || *p == '#' || *p == '\r' || *p == '\n')
        return 0;
    return p;
}

// This line or the next one that counts: a line that starts with ':' says whether those behind it do.
// FUNCTION v20 0x00401be0
char *FUN_v20_00401be0(char *p)
{
    char buf[256];
    while (p != 0) {
        GetWord(p, buf);
        if (buf[0] == '#') {
            p = FUN_v20_00401a30(p);
            GetWord(p, buf);
        }
        if (buf[0] == ':') {
            int on;
            int invert;
            Step(&p);
            GetWord(p, buf);
            if (buf[0] == '!') {
                invert = 1;
                memmove(buf, buf + 1, strlen(buf));
            } else {
                invert = 0;
            }
            if (buf[0] == '0') {
                on = 0;
            } else if (buf[0] == '1') {
                on = 1;
            } else {
                ScriptDefine_v20 *define = gA_v20_0044560c->FUN_v20_00401140(buf);
                on = define ? define->m_04[0] == '1' : 0;
            }
            if (invert)
                on ^= 1;
            g_v20_0043d5dc = on;
        } else if (g_v20_0043d5dc) {
            break;
        }
        p = FUN_v20_00401a30(p);
    }
    return p;
}

// FUNCTION v20 0x00401dc0
char *FUN_v20_00401dc0(char *p, char *out)
{
    int quoted = 0;
    if (p == 0) {
        *out = '\0';
        return 0;
    }
    while (*p == ' ' || *p == '\t' || *p == '=')
        p++;
    char *start = p;
    while ((*p != ' ' || quoted) && *p != '=' && *p != '\t' && *p != '\r' && *p != '\0') {
        if (*p == '"') {
            quoted ^= 1;
            p++;
            continue;
        }
        char *to = out;
        if (*p == '$') {
            char *q = p + 1;
            if (*q == '(') {
                char name[256];
                q++;
                GetWordTo(q, name, ')');
                ScriptDefine_v20 *define = gA_v20_0044560c->FUN_v20_00401140(name);
                if (define) {
                    for (char *v = define->m_04; *v != '\0'; v++)
                        *to++ = *v;
                    p = FUN_v20_00401b40(q, ')');
                    out = to;
                    continue;
                }
            }
        }
        *out++ = *p++;
    }
    *out = '\0';
    return start;
}

// FUNCTION v20 0x00401f30
void DesScript_v20_0043632c::FUN_v20_00401f30(int kind, const ScriptId_v20 &id, const char *path, const char *word)
{
    ScriptRecord_v20 r(kind, id, path, word);
    m_04.append(r);
}

// FUNCTION v20 0x00402050
ScriptRecord_v20 *DesScript_v20_0043632c::FUN_v20_00402050(int kind, int id)
{
    for (RWTValOrderedVector<ScriptRecord_v20>::iterator it = m_04.begin(); it != m_04.end(); ++it) {
        if (it->m_00 == kind && it->m_04.m_00 == id)
            return it;
    }
    return 0;
}

// FUNCTION v20 0x00402080
void DesScript_v20_0043632c::V1()
{
    m_04.clear();
    m_14.resize(0);
}

inline void ReadDefines()
{
    g_v20_0043d5dc = 1;
    if (g_v20_0043d5d8 >= 0) {
        char name[256];
        char value[256];
        gF_v20_00444ab8[g_v20_0043d5d8] = 1;
        char *text = *gF_v20_0044498c[g_v20_0043d5d8];
        char *p = FUN_v20_00401be0(text);
        while (p != 0) {
            if (*p == '$') {
                char *q = p;
                Step(&q);
                if (q != 0 && *q != '(') {
                    GetWord(q, name);
                    q = FUN_v20_00401ab0(q);
                    FUN_v20_00401dc0(q, value);
                    if (strlen(name) != 0 && strlen(value) != 0)
                        gA_v20_0044560c->FUN_v20_00401180(name, value);
                }
            }
            p = FUN_v20_00401a30(p);
            p = FUN_v20_00401be0(p);
        }
    }
}

inline bool OpenScript(const char *path)
{
    FILE *f = fopen(path, "rb");
    if (f == 0)
        return false;
    long size = FileSize_v20(f);
    char **text = FUN_004c8ea0(size + 1);
    if (text != 0) {
        if (size == fread(*text, 1, size, f)) {
            (*text)[size] = '\0';
            g_v20_0043d5d8++;
            gF_v20_0044498c[g_v20_0043d5d8] = text;
            strcpy(g_v20_00444be4[g_v20_0043d5d8], path);
            gF_v20_00444ab8[g_v20_0043d5d8] = 1;
            FUN_004c8da0(text);
            FUN_004c8db0(text, 1);
            fclose(f);
            return true;
        }
        FUN_004c8cd0(text);
        fclose(f);
        return false;
    }
    fclose(f);
    return false;
}
inline void CloseScript()
{
    if (g_v20_0043d5d8 >= 0)
        FUN_004c8cd0(gF_v20_0044498c[g_v20_0043d5d8--]);
}

// FUNCTION v20 0x00402130
bool DesScript_v20_0043632c::V2(const char *file, bool clear)
{
    char path[260];
    if (clear)
        V1();
    bool ok = false;
    strcpy(path, file);
    FUN_004d3f50(path, "DES", 0);
    m_14 = path;
    gA_v20_0044560c = new ScriptDefines_v20_0044560c;
    if (OpenScript(path)) {
        ReadDefines();
        ok = FUN_v20_004013b0();
    }
    CloseScript();
    delete gA_v20_0044560c;
    gA_v20_0044560c = 0;
    return ok;
}

typedef RWTValOrderedVector<ScriptRecord_v20 *> Pieces;
typedef Pieces::iterator PieceIterator;
typedef RWTValMap<unsigned, Pieces, std::less<unsigned> > Kinds;

class Class_004c0630 {
public:
    int FUN_004c08f0(const void *p, int n);
};

inline int Tell(Class_Stream_004c0dc0 &s) { return s.m_00->tellg(); }
inline int CopyFileTo(const char *path, Class_004c0610 *to)
{
    int result = 0;
    ifstream in(path, ios::nocreate | ios::binary);
    if (in.is_open()) {
        Class_Stream_004c0dc0 from(&in);
        in.seekg(0, ios::end);
        int left = Tell(from);
        from.m_00->seekg(0, ios::beg);
        char *buf = (char *)malloc(0x8000);
        if (buf != 0) {
            while (left != 0 && result == 0) {
                int n = left;
                if (n > 0x8000)
                    n = 0x8000;
                result = from.FUN_004c0dc0(buf, n);
                if (result == 0)
                    result = ((Class_004c0630 *)to)->FUN_004c08f0(buf, n);
                left -= n;
            }
            free(buf);
        } else {
            result = 8;
        }
    } else {
        result = 0x6e;
    }
    return result;
}

inline Kinds *Sorted(RWTValOrderedVector<ScriptRecord_v20> &records)
{
    Kinds *kinds = new Kinds;
    for (RWTValOrderedVector<ScriptRecord_v20>::iterator it = records.begin(); it != records.end(); ++it) {
        Pieces &pieces = (*kinds)[it->m_00];
        pieces.append(&*it);
    }
    return kinds;
}

// FUNCTION v20 0x004024a0
bool DesScript_v20_0043632c::V9(const char *file)
{
    char path[260];
    if (file == 0)
        file = m_14;
    strcpy(path, file);
    FUN_004d3f50(path, "CAM", 0);
    Class_004ea090 *library = new Class_004ea090;
    int error = 0;
    bool failed = false;
    if (library != 0) {
        Kinds *kinds = Sorted(m_04);
        Kinds::iterator k;
        for (k = kinds->begin(); k != kinds->end(); ++k) {
            Pieces &pieces = (*k).second;
            if (pieces.entries() != 0) {
                library->FUN_004ead10((*k).first, 0);
                library->FUN_004ead80((*k).first, pieces.entries());
            }
        }
        ofstream out(path, ios::out | ios::trunc | ios::binary);
        if (out.is_open()) {
            if (V5(path)) {
                Class_004c0610 s(&out);
                library->FUN_004eaa90(&s);
                m_18 = s.Tell();
                for (k = kinds->begin(); k != kinds->end() && error == 0; ++k) {
                    int kind = (*k).first;
                    Pieces &pieces = (*k).second;
                    if (pieces.entries() != 0) {
                        int i = 0;
                        for (Pieces::iterator r = pieces.begin(); r != pieces.end() && error == 0; ++r) {
                            ScriptRecord_v20 *record = *r;
                            Class_Entry_004ea2b0 *entry = library->FUN_004e9ac0(kind, i++);
                            if (entry != 0) {
                                int start = s.Tell();
                                if (V6(record)) {
                                    error = CopyFileTo(record->m_18, &s);
                                    int n = s.Tell();
                                    n -= start;
                                    entry->FUN_004ea330();
                                    entry->m_00 = record->m_04.m_00;
                                    entry->FUN_004ea3c0(record->m_04.m_04);
                                    entry->m_08 = m_18;
                                    entry->m_0c = n;
                                    m_18 += n;
                                } else {
                                    error = 0x20000001;
                                }
                            }
                        }
                    }
                }
                if (error == 0) {
                    s.Seek(0);
                    library->FUN_004eaa90(&s);
                }
                failed = !V7(path, &error);
            } else {
                failed = true;
            }
        } else {
            error = 0x52;
            V8(&error);
        }
    } else {
        error = 8;
        V8(&error);
    }
    if (error != 0 || failed)
        FUN_004d31b0(path);
    delete library;
    return error == 0;
}

// FUNCTION v20 0x00402a60
bool DesScript_v20_0043632c::V5(const char *file)
{
    return true;
}

bool DesScript_v20_0043632c::V6(ScriptRecord_v20 *r)
{
    return true;
}

bool DesScript_v20_0043632c::V8(int *error)
{
    return true;
}

// FUNCTION v20 0x00402a70
bool DesScript_v20_0043632c::V7(const char *file, int *error)
{
    return true;
}

// FUNCTION v20 0x00402a80
void DesScript_v20_0043632c::V4(Class_004c0610 *out)
{
}

// FUNCTION v20 0x00402a90
bool DesScript_v20_0043632c::V3(const char *file)
{
    char path[260];
    if (file == 0)
        file = m_14;
    strcpy(path, file);
    FUN_004d3f50(path, "DES", 0);
    ofstream out(path, ios::out | ios::trunc | ios::binary);
    if (out.is_open()) {
        Class_004c0610 s(&out);
        V4(&s);
        Kinds *kinds = Sorted(m_04);
        for (Kinds::iterator k = kinds->begin(); k != kinds->end(); ++k) {
            char tag[16];
            s.FUN_004c0930("# Start of type block\r\n");
            FUN_004dc960((*k).first, tag);
            s.FUN_004c0930("[");
            s.FUN_004c0930(tag);
            s.FUN_004c0930("]\r\n");
            Pieces &records = (*k).second;
            for (Pieces::iterator r = records.begin(); r != records.end(); ++r) {
                ScriptRecord_v20 *record = *r;
                FUN_004dc960(record->m_04.m_00, tag);
                s.FUN_004c0930(tag);
                s.FUN_004c0930("\t");
                bool quoted = false;
                if (FUN_004d2a30(' ', (char *)(const char *)record->m_18)) {
                    quoted = true;
                    s.FUN_004c0930("\"");
                }
                s.FUN_004c0930(record->m_18);
                if (quoted)
                    s.FUN_004c0930("\"");
                s.FUN_004c0930("\r\n");
            }
        }
        s.FUN_004c0930("\r\n");
        delete kinds;
        return true;
    }
    return false;
}

// FITTED: a function LINK dropped: its empty text stands behind this file's other variables without bytes.
const char *Dropped_v20_00445618(const char *s)
{
    return s ? s : "";
}
