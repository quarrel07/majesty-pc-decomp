// CL_FLAGS: /O2 /GX /Ob2 /GR /YX+
// The program's texts in files of XML's form: a file's nodes "Language" and "Text" go into a set of tables of texts, one table a language. An object of its own: the
// editor has it in front of the splash window's file, the game's three programs in front of the lists of paths (src/cglib/PathLists.cpp).
#include "common/version.h"
#if VERSION > 8
#include <vector>
#include "common/modfiles_v1522.h"

const int NO_LANGUAGE = 0xfffffff;
int FUN_v1522_006797e0(const CYString &name);       // a language's number by its short name, or NO_LANGUAGE
int FUN_v1522_006a2a60(const CYString &path, CyXml::Element *e);    // reads a file; 0: read
extern unsigned g_006569dc;
void __cdecl FUN_004bb6a0(const char *fmt, ...);

// The tables of texts (src/cglib/TextTables.cpp); only what is used here.
class TextTable {
public:
    void FUN_v1522_006635e0(const CYString &name, const CYString &text);
};
class TextSet {
public:
    TextTable *FUN_v1522_006638d0(int language);
};

// CYString's functions that this file's objects call and CYString.h does not name.
class Bytes_v1512 : public CYString {
public:
    bool toBytes_v1512_004e3e80(CYString *to) const;
};

// FUNCTION v1522 0x0069dd60
bool FUN_v1522_0069dd60(CyXml::Element *in, TextSet *set, int language)
{
    std::vector<CyXml::Element *> *l = (std::vector<CyXml::Element *> *)in->v10();
    if (l != 0) {
        for (std::vector<CyXml::Element *>::iterator i = l->begin(); i != l->end(); ++i) {
            CyXml::Element *e = *i;
            if (e->m_04.compareTo("Language", CYString::exact) == 0) {
                CyXml::Attribute *a = e->Attr("id");
                if (!a->IsNull()) {
                    int n = FUN_v1522_006797e0(a->Value());
                    if (n != NO_LANGUAGE)
                        FUN_v1522_0069dd60(e, set, n);
                }
            } else if (e->m_04.compareTo("Text", CYString::exact) == 0) {
                CyXml::Attribute *a = e->Attr("lang");
                int n = NO_LANGUAGE;
                if (!a->IsNull())
                    n = FUN_v1522_006797e0(a->Value());
                if (n == NO_LANGUAGE)
                    n = language;
                if (n != NO_LANGUAGE) {
                    a = e->Attr("ID");
                    if (!a->IsNull()) {
                        TextTable *t = set->FUN_v1522_006638d0(n);
                        t->FUN_v1522_006635e0(a->Value(), e->m_10.FUN_00533ff0());
                    }
                }
            }
        }
    }
    return true;
}

// FUNCTION v1522 0x0069df20
bool FUN_v1522_0069df20(const CYString &path, const char *part, TextSet *set, int language)
{
    CyXml::ElementTag root("Root");
    bool ok = FUN_v1522_006a2a60(path, &root) == 0;
    if (ok) {
        if (g_006569dc & 0x10) {
            CYString name;
            ((const Bytes_v1512 &)path).toBytes_v1512_004e3e80(&name);
            FUN_004bb6a0("String Dictionary file added: %s\r\n", name.print());
        }
        if (part != 0) {
            CyXml::Element *e = root.Child(part, 0);
            if (!e->IsNull())
                ok = FUN_v1522_0069dd60(e, set, language);
            else
                ok = false;
        } else {
            ok = FUN_v1522_0069dd60(&root, set, language);
        }
    }
    return ok;
}
#endif
