// CL_FLAGS: /O2 /GX /Ob2 /YX
// The settings kept in files of XML's form: one file a key, the values under 'DataGroups'.
#include "common/version.h"
#if VERSION > 8
#include "common/stdhead_v1522.h"
#endif
#if VERSION > 7
#include <iomanip.h>  // FITTED: the order of the initializers
#include <iostream>
#include "common/angle.h"
#include <windows.h>
#include <fstream.h>
#include <vector>
#if VERSION > 8
#include "rw/tvordvec.h"
#endif
#include <ctype.h>
#include <wctype.h>
#define CYCHAR_OF_BYTE
#include "common/settings_v1512.h"
// INLINE v1512 0x0052a6b0 ??1Groups@XmlSettings_v1512@@QAE@XZ
// INLINE v1512 0x0052af30 ??1Group@XmlSettings_v1512@@QAE@XZ
// AT v1512 0x00528ad0 ??0Settings_v1512@@QAE@XZ
// AT v1512 0x004ef460 ?IsOpen@Class_004c0630@@QBEHXZ
// AT v1512 0x004eeb10 ??1Class_004c0630@@QAE@XZ
// AT v1512 0x004ee910 ??0Class_004c0630@@QAE@ABVCYString@@HH@Z
// AT v1512 0x0052e1e0 ?LoadFromXml@@YAXABVCYString@@PAVManager_00538370@@@Z
// AT v1512 0x0052e6e0 ?FUN_v1512_0052e6e0@@YAHPAVElement@CyXml@@PAVClass_004c0630@@H@Z
// AT v1512 0x00528b00 ??1Settings_v1512@@UAE@XZ
// AT v1512 0x0064c616 ??2@YAPAXI@Z
// AT v1512 0x00645bc0 ??3@YAXPAX@Z
// AT v1512 0x0064e1b0 _towupper
// AT v1512 0x004ed290 ??0ElementTag@CyXml@@QAE@ABVCYString@@@Z
// AT v1512 0x0064e2a3 _toupper
// AT v1512 0x0068c7f0 ?openprot@filebuf@@2HB

class CyXml {
public:
    class Element;
    class ElementTag;
};
class Manager_00538370;

// A text that a name's counter is added to.
class Class_00533ed0 {
public:
    void FUN_00533f40(const CYString &s);
    CYString &FUN_00533ff0();
    CYString m_00;
    int m_04;
    CYString m_08;
};
int FUN_00535580();
void FUN_00535570(const int &v);

class CyXml::Element {
public:
    virtual ~Element();
    virtual bool V1();              // without a value
    CyXml::Element *FUN_00535250(const char *name, int skip);
    void Text(const CYString &s) { m_08.FUN_00533f40(s); }
    CYString &Text() { return m_08.FUN_00533ff0(); }
    CYString m_04;
    Class_00533ed0 m_08;
};
class CyXml::ElementTag : public CyXml::Element {
public:
    ElementTag(const CYString &name);
#if VERSION > 8
    char m_14[0x5c - 0x2c];
#else
    char m_14[0x4c - 0x2c];
#endif
};

// A file that is written.
class Class_004c0630 {
public:
    Class_004c0630(const CYString &name, int mode, int prot);
    ~Class_004c0630();
    int IsOpen() const;             // its name is ours
    ostream *m_00;
    int m_04;
    char m_08;
    int m_v1512_0c;
};
int FUN_v26_004d3a90(CYString *s, const char *fmt, ...);
void LoadFromXml(const CYString &path, Manager_00538370 *root);
int FUN_v1512_0052e6e0(CyXml::Element *node, Class_004c0630 *file, int indent);

// The upper case of a character; the callers here drop it, as the original does.
inline CYChar Upper(CYChar c)
{
    if (c.wide & 0xff00)
        return CYChar((unsigned short)towupper(c.wide));
    return CYChar((unsigned short)toupper(c.wide));
}

#if VERSION > 8
// A pointer with an assignment of its own (LIKELY, as the number in textlist_v26.h: the assignment of the group waits for it; the name
// is another file's, whose equal copy comes first in the program). FITTED: the dead call, by which it waits a round itself.
struct Fix {
    Fix &operator=(const Fix &o) { if (0) std::swap(*(char *)0, *(char *)0); m_00 = o.m_00; return *this; }
    CyXml::Element *m_00;
};
#endif

class XmlSettings_v1512 : public Settings_v1512 {
public:
    struct Group {
        CYString m_00;              // the key
#if VERSION > 8
        Fix m_0c;                   // the root of its file
#define m_0c m_0c.m_00
#else
        CyXml::Element *m_0c;       // the root of its file
#endif
    };
#if VERSION > 8
    typedef RWTValOrderedVector<Group> Groups;
#else
    class Groups : public std::vector<Group> {};    // a class of its own: its destructor calls the string's
#endif
    XmlSettings_v1512();
    virtual ~XmlSettings_v1512();
    virtual bool Put(const CYString &key, RegValue_004eb0e0 *v, char *data, unsigned n);
    virtual bool Get(const CYString &key, RegValue_004eb0e0 *v, char *out, unsigned n);
    virtual bool v24(const CYString &key);
    static Settings_v1512 *Instance();
    static void Set(Settings_v1512 *p);
    static void Delete();
    CyXml::Element *Root(const CYString &key);
    void Close();
    Groups m_v04;
};

// FUNCTION v1512 0x0052a5b0
XmlSettings_v1512::XmlSettings_v1512()
{
}

// FUNCTION v1512 0x0052a600
XmlSettings_v1512::~XmlSettings_v1512()
{
    Close();
}

// FUNCTION v1512 0x0052a6f0
bool XmlSettings_v1512::Put(const CYString &key, RegValue_004eb0e0 *v, char *data, unsigned n)
{
    bool ok = true;
    int old = FUN_00535580();
    FUN_00535570(0);
    CyXml::Element *root = Root(key);
    if (root) {
        switch (v->type) {
        case REG_SZ:
            if (data)
                root->FUN_00535250("DataGroups", 0)->FUN_00535250(v->name, 0)->Text(CYString(data));
            else
                root->FUN_00535250("DataGroups", 0)->FUN_00535250(v->name, 0)->Text(CYString(""));
            break;
        case REG_BINARY: {
            CYString s;
            const unsigned char *p = (const unsigned char *)data;
            for (int i = 0; i < (int)n; i++) {
                char c = *p >> 4;
                if (c <= 9)
                    c += '0';
                else
                    c += 'A';
#if VERSION > 8
                s += CYChar((unsigned char)c);
#else
                s += CYChar(c);
#endif
                c = *p & 0xf;
                if (c <= 9)
                    c += '0';
                else
                    c += 'A';
#if VERSION > 8
                s += CYChar((unsigned char)c);
#else
                s += CYChar(c);
#endif
                p++;
            }
            root->FUN_00535250("DataGroups", 0)->FUN_00535250(v->name, 0)->Text(s);
            break;
        }
        case REG_DWORD: {
            CYString s;
            FUN_v26_004d3a90(&s, "%d", data);
            root->FUN_00535250("DataGroups", 0)->FUN_00535250(v->name, 0)->Text(s);
            break;
        }
        case REG_CYSTRING:
            if (data) {
                root->FUN_00535250("DataGroups", 0)->FUN_00535250(v->name, 0)->Text((const CYString *)data);
            } else
                root->FUN_00535250("DataGroups", 0)->FUN_00535250(v->name, 0)->Text(CYString(""));
            break;
        default:
            ok = false;
            break;
        }
    } else
        ok = false;
    FUN_00535570(old);
    return ok;
}

// FUNCTION v1512 0x0052aa20
bool XmlSettings_v1512::Get(const CYString &key, RegValue_004eb0e0 *v, char *out, unsigned n)
{
    CyXml::Element *root = Root(key);
    if (root) {
        if (root->FUN_00535250("DataGroups", 0)->FUN_00535250(v->name, 0)->V1())
            Put(key, v, v->deflt, v->size);
#if VERSION > 8
        CyXml::Element *e = root->FUN_00535250("DataGroups", 0)->FUN_00535250(v->name, 0);
        CYString s(e->m_08.FUN_00533ff0());
#else
        CYString s(root->FUN_00535250("DataGroups", 0)->FUN_00535250(v->name, 0)->Text());
#endif
        int type = v->type;
        if (type == REG_SZ) {
            s.copyTo(out);
        } else if (type == REG_DWORD) {
            *(int *)out = s.toInt();
        } else if (type == REG_BINARY) {
            char *to = out;
            int i = 0;
            int len = s.length();
            while (i < len) {
                unsigned char b;
                CYChar c = s.at(i++);
                if (c.wide >= '0' && c.wide <= '9') {
#if VERSION > 8
                    b = c.wide << 4;
                } else {
                    (c.wide & 0xff00) ? CYChar((unsigned short)towupper(c.wide)) : CYChar((unsigned short)toupper(c.wide));
                    b = (c.wide + 9) << 4;
                }
                if (i >= len)
                    break;
                CYChar d = s.at(i++);
                unsigned short w = d.wide;
                if (w >= '0' && w <= '9') {
#else
                    b = (c.wide - '0') << 4;
                } else {
                    Upper(c);
                    b = (c.wide - 'A' + 10) << 4;
                }
                if (i >= len)
                    break;
                CYChar d = s.at(i++);
                if (d.wide >= '0' && d.wide <= '9') {
#endif
                    b |= d.wide - '0';
                } else {
#if VERSION > 8
                    (d.wide & 0xff00) ? CYChar((unsigned short)towupper(d.wide)) : CYChar((unsigned short)toupper(d.wide));
#else
                    Upper(d);
#endif
                    b |= d.wide - 'A' + 10;
                }
                *to++ = b;
            }
        } else if (type == REG_CYSTRING) {
            *(CYString *)out = s;
        }
        return true;
    }
    return false;
}

// FUNCTION v1512 0x0052ac80
bool XmlSettings_v1512::v24(const CYString &key)
{
    bool ok = false;
    if (key.length() != 0) {
        CyXml::Element *root = Root(key);
        if (root) {
            Class_004c0630 file(key, ios::out | ios::trunc | ios::binary, filebuf::openprot);
            if (file.IsOpen())
                ok = FUN_v1512_0052e6e0(root->FUN_00535250("DataGroups", 0), &file, 0) == 0;
        }
    }
    return ok;
}

// FUNCTION v1512 0x0052ad20
Settings_v1512 *XmlSettings_v1512::Instance()
{
    if (s_v1512_00719520 == 0)
        s_v1512_00719520 = new XmlSettings_v1512;
    return s_v1512_00719520;
}

// FUNCTION v1512 0x0052ada0
void XmlSettings_v1512::Set(Settings_v1512 *p)
{
    if (s_v1512_00719520 != 0)
        delete s_v1512_00719520;
    s_v1512_00719520 = p;
}

// FUNCTION v1512 0x0052add0
void XmlSettings_v1512::Delete()
{
    delete s_v1512_00719520;
    s_v1512_00719520 = 0;
}

// FUNCTION v1512 0x0052adf0
CyXml::Element *XmlSettings_v1512::Root(const CYString &key)
{
    for (Groups::iterator i = m_v04.begin(); i != m_v04.end(); ++i)
        if ((*i).m_00 == key)
            return (*i).m_0c;
    Group g;
    g.m_00 = key;
    g.m_0c = new CyXml::ElementTag("Root");
    LoadFromXml(key, (Manager_00538370 *)g.m_0c);
#if VERSION > 8
    m_v04.append(g);
#else
    m_v04.push_back(g);
#endif
    return g.m_0c;
}

// FUNCTION v1512 0x0052af40
void XmlSettings_v1512::Close()
{
    for (Groups::iterator i = m_v04.begin(); i != m_v04.end(); ++i) {
        v24((*i).m_00);
        delete (*i).m_0c;
        (*i).m_0c = 0;
    }
}
#endif
