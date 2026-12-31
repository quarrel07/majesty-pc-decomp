#include "stdafx.h"
#include <stdio.h>
#include <string.h>
#define CYSTRING_FILE TEXT_v902_005ccb08      // (the folder is written another way in this file)
#include "rgseditor/gamexml.h"
#define WORKSHOP_TREE
#include "rgseditor/workshopitem.h"

// FITTED: a function that nobody calls and that asks for the iterators of a list of strings: only then list::erase() waits, and WorkshopItem's 0041bf70 with it
inline bool NoStrings(std::list<CYString> *l) { return l->begin() == l->end(); }

// (the slot of the game's file system that is used here: src/common/filesystem_v1512.h has the class)
class FileSystem_v1512
{
public:
    virtual void s00();
    virtual void s04();
    virtual void s08();
    virtual void s0c();
    virtual void s10();
    virtual void s14();
    virtual void s18();
    virtual void s1c();
    virtual void s20();
    virtual void s24();
    virtual void s28();
    virtual void s2c();
    virtual void s30();
    virtual void s34();
    virtual void s38();
    virtual void s3c();
    virtual void s40();
    virtual void s44();
    virtual void s48();
    virtual void s4c();
    virtual void s50();
    virtual void s54();
    virtual void s58();
    virtual void s5c();
    virtual void s60();
    virtual void s64();
    virtual void s68();
    virtual void s6c();
    virtual void s70();
    virtual void s74();
    virtual void s78();
    virtual void s7c(const CYString& path, CYString* folder);
};
FileSystem_v1512* __cdecl FUN_v1512_005019f0();

int __cdecl FUN_v26_004d3a90(CYString* out, const char* format, ...);

#define FIRST_LANGUAGE "en_US"

static std::list<WorkshopTag> s_allTags;

// FUNCTION v902 0x00419870
static CYString IdText(unsigned __int64 id)
{
    CYString strText;
    FUN_v26_004d3a90(&strText, "%I64u", id);
    return strText;
}

// FUNCTION v902 0x004198f0
static unsigned __int64 IdOf(const char* text)
{
    unsigned __int64 id;
    sscanf_s(text, "%I64u", &id);
    return id;
}

// FUNCTION v902 0x00419910
static const char* VisibilityText(int visibility)
{
    if (visibility == 0)
        return "Public";
    if (visibility == 1)
        return "FriendsOnly";
    return "Private";
}

// FUNCTION v902 0x00419930
static int VisibilityOf(const char* text)
{
    if (text != NULL)
    {
        if (_stricmp(text, "Public") == 0)
            return 0;
        if (_stricmp(text, "FriendsOnly") == 0)
            return 1;
    }
    return 2;
}

// FUNCTION v902 0x0041c170
WorkshopItem::WorkshopItem()
    : m_root(NULL)
{
    New();
}

// FUNCTION v902 0x0041b850
WorkshopItem::~WorkshopItem()
{
    delete m_root;
}

// FUNCTION v902 0x0041b1c0
void WorkshopItem::New()
{
    delete m_root;
    m_root = new CyXml::ElementTag("Root");
    m_root->Add(new CyXml::ElementTag("Majesty"));
    m_id = 0;
    m_texts.clear();
}

// FUNCTION v902 0x0041c530
bool WorkshopItem::FUN_v902_0041c530(const CYString& path)
{
    m_path = path;
    CYString strUnused;
    FUN_v1512_005019f0()->s7c(path, &m_48);
    delete m_root;
    m_root = new CyXml::ElementTag("Root");
    if (LoadFromXml(path, (Manager_00538370*)m_root) == 0)
    {
        Read();
        return true;
    }
    return false;
}

// FUNCTION v902 0x0041c650
bool WorkshopItem::Load(const char* text, int size, const CYString& path)
{
    m_path = path;
    CYString strUnused;
    FUN_v1512_005019f0()->s7c(path, &m_48);
    delete m_root;
    m_root = new CyXml::ElementTag("Root");
    if (ParseBuffer(text, size, (Manager_00538370*)m_root) == 0)
    {
        Read();
        return true;
    }
    return false;
}

// FUNCTION v902 0x0041c210
bool WorkshopItem::FUN_v902_0041c210(Class_004c0630& out)
{
    CyXml::Element* root = Root();
    if (!root->IsNull())
    {
        Write();
        if (FUN_v1512_0052e6e0(root, &out, 0) == 0)
        {
            m_changed = false;
            return true;
        }
    }
    return false;
}

// FUNCTION v902 0x0041c260
void WorkshopItem::Read()
{
    const CyXml::Element* root = ((const WorkshopItem*)this)->Root();
    if (!root->IsNull())
    {
        const CyXml::Element* item = FindNode(root, "SteamWorkshop");
        if (!item->IsNull())
        {
            if (!item->Attr("id")->IsNull())
                m_id = IdOf(item->Attr("id")->Value());
            if (!item->Attr("visibility")->IsNull())
                m_visibility = VisibilityOf(item->Attr("visibility")->Value());
            const CyXml::Element* node = FindNode(item, "Title");
            if (!node->IsNull())
                FUN_v902_0041beb0(node->Value().FUN_00533ff0(), node->Attr("lang")->Value());
            node = FindNode(item, "Description");
            if (!node->IsNull())
                FUN_v902_0041bf10(node->Value().FUN_00533ff0(), node->Attr("lang")->Value());
            node = FindNode(item, "ContentPath");
            if (!node->IsNull())
                m_folder = node->Value().FUN_00533ff0();
            node = FindNode(item, "PreviewImagePath");
            if (!node->IsNull())
                m_preview = node->Value().FUN_00533ff0();
            m_tags.clear();
            int i = 0;
            node = FindNode(item, "IDTag", i);
            while (!node->IsNull())
            {
                m_tags.push_back(node->Value().FUN_00533ff0());
                i++;
                node = FindNode(item, "IDTag", i);
            }
            m_changed = false;
        }
    }
}

// FUNCTION v902 0x00419970
CyXml::Element* WorkshopItem::AddNode(CyXml::Element* parent, const char* name)
{
    if (!parent->IsNull())
    {
        CyXml::Element* node = new CyXml::ElementTag(name);
        parent->Add(node);
        return node;
    }
    return &g_v1522_007db4b8;
}

// FUNCTION v902 0x00419a50
const CyXml::Element* WorkshopItem::FindNode(const CyXml::Element* parent, const char* name) const
{
    if (!parent->IsNull())
        return parent->Child(name, 0);
    return &g_v1522_007db4b8;
}

// FUNCTION v902 0x00419a80
CyXml::Element* WorkshopItem::NodeFor(CyXml::Element* parent, const char* name)
{
    if (!parent->IsNull())
    {
        CyXml::Element* node = parent->Child(name, 0);
        if (!node->IsNull())
            return node;
        return AddNode(parent, name);
    }
    return &g_v1522_007db4b8;
}

// FUNCTION v902 0x00419ae0
const CyXml::Element* WorkshopItem::FindNode(const CyXml::Element* parent, const char* name, const CYString& text) const
{
    if (!parent->IsNull())
    {
        int i = 0;
        const CyXml::Element* node = parent->Child(name, i);
        while (!node->IsNull())
        {
            if (node->Name().compareTo(name, CYString::ignoreCase) == 0 && node->Value().FUN_00533ff0().compareTo(text) == 0)
                return node;
            i++;
            node = parent->Child(name, i);
        }
    }
    return &g_v1522_007db4b8;
}

// FUNCTION v902 0x00419b90
const CyXml::Element* WorkshopItem::FindNode(const CyXml::Element* parent, const char* name, int skip) const
{
    if (!parent->IsNull())
        return parent->Child(name, skip);
    return &g_v1522_007db4b8;
}

// FUNCTION v902 0x00419bd0
void WorkshopItem::RemoveNode(CyXml::Element* parent, const char* name, const CYString& text)
{
    if (!parent->IsNull())
    {
        int nOfName = 0;
        int i = 0;
        CyXml::Element* node = parent->Child(name, i);
        while (!node->IsNull())
        {
            if (node->Name().compareTo(name, CYString::ignoreCase) == 0)
            {
                if (node->Value().FUN_00533ff0().compareTo(text) == 0)
                {
                    parent->Remove(name, nOfName);
                    return;
                }
                nOfName++;
            }
            i++;
            node = parent->Child(name, i);
        }
    }
}

// FUNCTION v902 0x00419ca0
void WorkshopItem::FUN_v902_00419ca0(int visibility)
{
    if (visibility != m_visibility)
    {
        m_visibility = visibility;
        m_changed = true;
    }
}

// FUNCTION v902 0x00419cc0
inline WorkshopText::WorkshopText()
{
}

// FUNCTION v902 0x00419d20
inline WorkshopText::~WorkshopText()
{
}

// FUNCTION v902 0x00419d90
const std::list<CYString>& WorkshopItem::FUN_v902_00419d90()
{
    return m_tags;
}

// FUNCTION v902 0x00419da0
void WorkshopItem::FUN_v902_00419da0(const CYString& folder)
{
    if (folder != m_folder)
    {
        m_folder = folder;
        m_changed = true;
    }
}

// FUNCTION v902 0x00419df0
void WorkshopItem::FUN_v902_00419df0(const CYString& path)
{
    if (path != m_path)
    {
        m_path = path;
        m_changed = true;
    }
}

// FUNCTION v902 0x00419e40
void WorkshopItem::FUN_v902_00419e40(const CYString& preview)
{
    if (preview != m_preview)
    {
        m_preview = preview;
        m_changed = true;
    }
}

// FUNCTION v902 0x00419e90
CyXml::Element* WorkshopItem::Root()
{
    return m_root->Child("Majesty", 0);
}

// FUNCTION v902 0x00419eb0
const CyXml::Element* WorkshopItem::Root() const
{
    return m_root->Child("Majesty", 0);
}

// FUNCTION v902 0x0041a360
unsigned int WorkshopItem::TagCount() const
{
    return m_tags.size();
}

// FUNCTION v902 0x0041ac90
const WorkshopText& WorkshopItem::Text(const char* language) const
{
    if (language == NULL)
        language = FIRST_LANGUAGE;
    for (std::list<WorkshopText>::const_iterator it = m_texts.begin(); it != m_texts.end(); ++it)
    {
        if ((*it).m_language.compareTo(language, CYString::exact) == 0)
            return *it;
    }
    if (m_texts.size() > 0)
        return m_texts.back();
    static WorkshopText s_none;
    return s_none;
}

// FUNCTION v902 0x0041ade0
const CYString& WorkshopItem::FUN_v902_0041ade0(const char* language) const
{
    return Text(language).m_title;
}

// FUNCTION v902 0x0041adf0
const CYString& WorkshopItem::FUN_v902_0041adf0(const char* language) const
{
    return Text(language).m_description;
}

// FUNCTION v902 0x0041ae00
bool WorkshopItem::FUN_v902_0041ae00(const CYString& tag) const
{
    for (std::list<CYString>::const_iterator it = m_tags.begin(); it != m_tags.end(); ++it)
    {
        if ((*it).compareTo(tag) == 0)
            return true;
    }
    return false;
}

// FUNCTION v902 0x0041aea0
const char* WorkshopItem::FUN_v902_0041aea0() const
{
    for (std::list<WorkshopText>::const_iterator it = m_texts.begin(); it != m_texts.end(); ++it)
    {
        if ((*it).m_language.compareTo(FIRST_LANGUAGE, CYString::exact) == 0)
            return FIRST_LANGUAGE;
    }
    if (m_texts.size() > 0)
        return m_texts.front().m_language;
    return FIRST_LANGUAGE;
}

// FUNCTION v902 0x0041b300
void WorkshopItem::FUN_v902_0041b300(const CYString& tag)
{
    for (std::list<CYString>::iterator it = m_tags.begin(); it != m_tags.end(); ++it)
    {
        if ((*it).compareTo(tag) == 0)
            return;
    }
    m_tags.push_back(tag);
}

// FUNCTION v902 0x0041b900
void WorkshopItem::Write()
{
    CyXml::Element* root = Root();
    if (!root->IsNull())
    {
        CyXml::Element* item = NodeFor(root, "SteamWorkshop");
        item->SetAttr("id", IdText(m_id));
        item->SetAttr("visibility", VisibilityText(m_visibility));
        CyXml::Element* node = NodeFor(item, "Title");
        node->SetAttr("lang", FUN_v902_0041aea0());
        node->Text(FUN_v902_0041ade0(NULL));
        node = NodeFor(item, "Description");
        node->SetAttr("lang", FUN_v902_0041aea0());
        node->Text(FUN_v902_0041adf0(NULL));
        NodeFor(item, "ContentPath")->Text(m_folder);
        NodeFor(item, "PreviewImagePath")->Text(m_preview);
        for (std::list<CYString>::iterator it = m_tags.begin(); it != m_tags.end(); ++it)
        {
            if (FindNode(item, "IDTag", *it)->IsNull())
            {
                CyXml::Element* tag = AddNode(item, "IDTag");
                tag->Text(*it);
            }
        }
        for (std::list<WorkshopTag>::const_iterator it2 = FUN_v902_0041b3d0().begin(); it2 != FUN_v902_0041b3d0().end(); ++it2)
        {
            if (!FUN_v902_0041ae00((*it2).m_name))
                RemoveNode(item, "IDTag", (*it2).m_name);
        }
    }
}

// FUNCTION v902 0x0041b3d0
const std::list<WorkshopTag>& WorkshopItem::FUN_v902_0041b3d0()
{
    if (s_allTags.size() == 0)
    {
        s_allTags.push_back(WorkshopTag("Mod", "Contains content that modifies existing Quests"));
        s_allTags.push_back(WorkshopTag("Quest", "Is a self contained Quest"));
        s_allTags.push_back(WorkshopTag("Character", "Modifies or adds one or more characters"));
        s_allTags.push_back(WorkshopTag("Building", "Modifies or adds one or more buildings"));
        s_allTags.push_back(WorkshopTag("Weapon", "Modifies or adds one or more weapons"));
        s_allTags.push_back(WorkshopTag("Spell", "Modifies or adds one or more spells"));
        s_allTags.push_back(WorkshopTag("Audio", "Modifies or adds audio"));
        s_allTags.push_back(WorkshopTag("Original Rules", "Modifies the rules/code for the original game"));
        s_allTags.push_back(WorkshopTag("Northern Expansion Rules", "Modifies the rules/code for the Northern Expansion game"));
    }
    return s_allTags;
}
// FUNCTION v902 0x0041bce0
WorkshopText& WorkshopItem::TextFor(const char* language)
{
    if (language == NULL)
        language = FIRST_LANGUAGE;
    for (std::list<WorkshopText>::iterator it = m_texts.begin(); it != m_texts.end(); ++it)
    {
        if ((*it).m_language.compareTo(language, CYString::exact) == 0)
            return *it;
    }
    m_texts.push_back(WorkshopText());
    m_texts.back().m_language = language;
    return m_texts.back();
}

// FUNCTION v902 0x0041beb0
void WorkshopItem::FUN_v902_0041beb0(const CYString& title, const char* language)
{
    WorkshopText& text = TextFor(language);
    if (title != text.m_title)
    {
        text.m_title = title;
        m_changed = true;
    }
}

// FUNCTION v902 0x0041bf10
void WorkshopItem::FUN_v902_0041bf10(const CYString& description, const char* language)
{
    WorkshopText& text = TextFor(language);
    if (description != text.m_description)
    {
        text.m_description = description;
        m_changed = true;
    }
}

// FUNCTION v902 0x0041bf70
void WorkshopItem::FUN_v902_0041bf70(const CYString& tag)
{
    for (std::list<CYString>::iterator it = m_tags.begin(); it != m_tags.end(); ++it)
    {
        if ((*it).compareTo(tag) == 0)
        {
            m_tags.erase(it);
            return;
        }
    }
}

