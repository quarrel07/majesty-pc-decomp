#include "stdafx.h"
// FITTED, all four: the program has 342,000 to 373,000 bytes more text of inline functions in front (MFC's own functions, 0040f5a0 to
// 0040f700, need it for their order); these are real headers that have as much. Which ones it reads is NOT KNOWN.
#include <atldbcli.h>
#include <atlfile.h>
#include <strsafe.h>
#include <intsafe.h>
#include <memory>
#include "rgseditor/resource.h"
#define CYCHAR_OF_BYTE
#define CYCHAR_FILE TEXT_v902_005cf170
// Members of the string that only this file asks for: copies of them stand here (0040ef00 to 0040ef30), and no other file has one.
// What each does is MEASURED, the names are made up, and which calls ask for them is LIKELY.
#define CYSTRING_IN_FRONT_OF_AT \
    CYString &Set(const char *s) { return Assign_v1522(s); } \
    int Compare(const char *s, caseCompare cmp) const { return compareTo(s, cmp); } \
    CYString &Text() { return *this; } \
    const CYString &Text() const { return *this; }
#include "rgseditor/comparedstring.h"
#define HELD_V1522
#define DATAFILES_WITHOUT_KEYS
#include "common/modfiles_v1522.h"
#include "rgseditor/gamequest.h"
#include "rgseditor/gameapp.h"
#include "rgseditor/mainid.h"
#include "rgseditor/RGSeditor.h"
#include "rgseditor/RGSeditorQuestDoc.h"
#include "rgseditor/RGSeditorModDoc.h"
#include "rgseditor/DialogRegenerateQuestID.h"
#include "rgseditor/MyMFCPropertyGridFileProperty.h"
#include "rgseditor/ProjectView.h"

// The nodes below one of the game's XML (LIKELY, the name is made up: a function in line that makes a vector stands in some header
// here, for the round of the lists' constructors, 004108b0 to 004125a0, and with them 00412da0 and 004133c0).
struct ElementList
{
    ElementList() {}
    std::vector<CyXml::Element*> m_00;
};

class Bytes_v1512                       // CYString, by the name that another file of the game has for it
{
public:
    bool toBytes_v1512_004e3e80(CYString* to) const;
};
int __cdecl FUN_v1522_00513a80(const char* name);       // a quest's difficulty by its name
const char* __cdecl FUN_v1522_00513af0(unsigned level);
CYString __cdecl FUN_v1522_00686660(const GUID& id, bool braces);

char DESCRIPTION_FILTER[52] = {
#include "v902_006135ac.h"
};
char BYTECODE_FILTER[49] = {
#include "v902_006135e0.h"
};
char BINARY_FILTER[47] = {
#include "v902_00613614.h"
};
char GPL_FILTER[57] = {
#include "v902_00613644.h"
};
char QUEST_TEMPLATE_FILTER[51] = {
#include "v902_00613680.h"
};
char STRINGS_FILTER[47] = {
#include "v902_006136b4.h"
};
char CONSTANTS_FILTER[50] = {
#include "v902_006136e4.h"
};
char TARGET_TEXT[307] = {
#include "v902_00613718.h"
};
char SOURCE_TEXT[257] = {
#include "v902_00613850.h"
};
char ENTRY_TEXT[147] = {
#include "v902_00613958.h"
};
char BYTECODE_TEXT[129] = {
#include "v902_006139f0.h"
};
char DESCRIPTIONS_TEXT[134] = {
#include "v902_00613a78.h"
};
char BINARY_TEXT[128] = {
#include "v902_00613b00.h"
};
char STRINGS_TEXT[124] = {
#include "v902_00613b80.h"
};

static int ReadNumber(const CYString& text, int start, int* number)
{
    int i = start;
    int n = 0;
    while (i < text.length())
    {
        char c = text.at(i).Narrow();
        if (c < '0' || c > '9')
            break;
        n = n * 10 + c - '0';
        ++i;
    }
    *number = n;
    if (i == start)
        return -1;
    return i;
}

static bool IsDigit(CYChar c)
{
    return c >= '0' && c <= '9';
}

static CYString SizeToText(const QuestSize& size)
{
    CYString text;
    FUN_v26_004d3a90(&text, "%d x %d", size.cx, size.cy);
    return text;
}

static SIZE TextToSize(const CYString& text)
{
    SIZE size = { 128, 128 };
    int width, height;
    int i = ReadNumber(text, 0, &width);
    if (i > 0)
    {
        while (i < text.length() && !IsDigit(text.at(i)))
            ++i;
        if (ReadNumber(text, i, &height) >= 0)
        {
            size.cx = width;
            size.cy = height;
        }
    }
    return size;
}

static CYString DataSetToText(unsigned long tag)
{
    if (tag == ' YNA')
        return CYString("Any");
    if (tag == 'leR')
        return CYString("Majesty - Original");
    if (tag == '@leR')
        return CYString("Majesty - Expansion");
    return CYString("Majesty - Original");
}

static unsigned long TextToDataSet(const CYString& text)
{
    if (text.Text().Compare("Any", CYString::ignoreCase) == 0)
        return ' YNA';
    if (text.Text().Compare("Majesty - Original", CYString::ignoreCase) == 0)
        return 'leR';
    if (text.Text().Compare("Majesty - Expansion", CYString::ignoreCase) == 0)
        return '@leR';
    return 'leR';
}

static bool ToText(const COleVariant& value, CYString& text)
{
    if (value.vt == VT_BSTR && value.bstrVal != NULL)
    {
        CYString wide;
        wide = (const unsigned short*)value.bstrVal;
        ((const Bytes_v1512&)wide).toBytes_v1512_004e3e80(&text);
        return true;
    }
    if (value.vt == VT_I4)
    {
        FUN_v26_004d3a90(&text, "%d", value.lVal);
        return true;
    }
    return false;
}

static bool ToNumber(const COleVariant& value, int& number)
{
    if (value.vt == VT_BSTR && value.bstrVal != NULL)
    {
        CYString text;
        text = (const unsigned short*)value.bstrVal;
        text.toUTF8();
        number = atoi(text);
        return true;
    }
    if (value.vt == VT_I4)
    {
        number = value.lVal;
        return true;
    }
    return false;
}

// The grid, which tells the view when something in it changed.
class CProjectViewPropertyGrid : public CMFCPropertyGridCtrl
{
public:
    CProjectViewPropertyGrid(CProjectView* view) : m_view(view) {}
    virtual void OnPropertyChanged(CMFCPropertyGridProperty* pProp) const;

    CProjectView* m_view;
};

void CProjectViewPropertyGrid::OnPropertyChanged(CMFCPropertyGridProperty* pProp) const
{
    m_view->SetChanged(true);
    CMFCPropertyGridCtrl::OnPropertyChanged(pProp);
}

// The property of the GUID, with a button that makes a new one.
class CRecalcGUIDDlgProp : public CMFCPropertyGridProperty
{
public:
    CRecalcGUIDDlgProp(const CString& strName, const COleVariant& varValue, LPCTSTR lpszDescr = NULL, DWORD_PTR dwData = 0)
        : CMFCPropertyGridProperty(strName, varValue, lpszDescr, dwData)
    {
    }

protected:
    virtual BOOL HasButton() const { return TRUE; }
    virtual void OnClickButton(CPoint point);
};

// FUNCTION v902 0x0040f9e0
void CRecalcGUIDDlgProp::OnClickButton(CPoint point)
{
    DialogRegenerateQuestID dialog;
    if (dialog.DoModal() == IDOK)
    {
        GUID id;
        if (UuidCreate(&id) == RPC_S_OK)
            SetValue(COleVariant(FUN_v1522_00686660(id, true)));
    }
}

static void ChangeKind(CMFCPropertyGridProperty* property, int kind)
{
    if (property && property->IsKindOf(RUNTIME_CLASS(CMyMFCPropertyGridFileProperty)))
    {
        CMyMFCPropertyGridFileProperty* file = (CMyMFCPropertyGridFileProperty*)property;
        if (kind == FILE_SOURCE)
        {
            file->SetName("Source");
            file->SetDefExt("gpl");
            file->SetDescription("GPL Source");
            file->SetFilter(GPL_FILTER);
        }
        else if (kind == FILE_TARGET)
        {
            file->SetName("Target");
            file->SetDefExt("bcd");
            file->SetDescription("GPL Bytecode");
            file->SetFilter(BYTECODE_FILTER);
        }
    }
}

// (left over from the sample that the views come from: nothing reads it)
static CString g_v902_0061c81c("This sample illustrates how to switch between multiple views on a single document in a SDI application\r\n\r\nView 3");

IMPLEMENT_DYNCREATE(CProjectView, CView)

BEGIN_MESSAGE_MAP(CProjectView, CView)
    ON_WM_CONTEXTMENU()
    ON_COMMAND(ID_FILE_PRINT, &CView::OnFilePrint)
    ON_COMMAND(ID_FILE_PRINT_DIRECT, &CView::OnFilePrint)
    ON_COMMAND(ID_FILE_PRINT_PREVIEW, &CProjectView::OnFilePrintPreview)
    ON_COMMAND(32810, &CProjectView::OnAddFile)
    ON_COMMAND(32811, &CProjectView::OnRemoveAll)
    ON_COMMAND(32824, &CProjectView::OnCompileTargets)
    ON_COMMAND(32807, &CProjectView::OnRemoveFile)
    ON_COMMAND(32814, &CProjectView::OnAddSource)
    ON_COMMAND(32816, &CProjectView::OnRemoveEntry)
    ON_COMMAND(32820, &CProjectView::OnCompileEntry)
END_MESSAGE_MAP()

// FUNCTION v902 0x0040f4f0
CProjectView::CProjectView()
    : m_grid(NULL), m_selected(NULL), m_made(false), m_filled(false), m_changed(false), m_loaded(false), m_kind(-1)
{
}

// FUNCTION v902 0x0040f520
CProjectView::~CProjectView()
{
    delete m_grid;
}

// FUNCTION v902 0x0040f590
CRGSeditorDoc* CProjectView::GetDocument() const
{
    return (CRGSeditorDoc*)m_pDocument;
}

// FUNCTION v902 0x00414870
void CProjectView::OnInitialUpdate()
{
    RECT area;
    GetClientRect(&area);
    if (!m_made)
    {
        m_grid = new CProjectViewPropertyGrid(this);
        if (m_grid && m_grid->Create(WS_CHILD | WS_VISIBLE | WS_BORDER | WS_TABSTOP, area, this, (UINT)-1))
        {
            m_grid->EnableHeaderCtrl(TRUE, "Property", "Value");
            m_grid->EnableDescriptionArea();
            m_grid->SetVSDotNetLook();
            m_grid->MarkModifiedProperties();
            m_grid->SetAlphabeticMode(FALSE);
            m_grid->SetShowDragContext();
            m_made = true;
        }
        else
        {
            delete m_grid;
            m_grid = NULL;
        }
    }
    LoadValues();
    if (m_grid)
        m_grid->ExpandAll();
}

// FUNCTION v902 0x004143d0
void CProjectView::LoadValues()
{
    MakeProperties();
    CRGSeditorDoc* document = GetDocument();
    if (document)
    {
        Modding::Definition* definition;
        if (document->GetKind() == 0)
        {
            QuestDefinition* quest = ((CRGSeditorQuestDoc*)document)->GetDefinition();
            if (quest)
            {
                SetText(ITEM_INIT_FUNCTION, quest->InitFunction());
                SetText(ITEM_DIFFICULTY, FUN_v1522_00513af0(quest->FUN_v902_00457b30()));
            }
            Class_0049fb90* data = ((CRGSeditorQuestDoc*)document)->GetQuest();
            if (data)
            {
                SetNumber(ITEM_SEED, data->GetSeed());
                SetText(ITEM_MAP_SIZE, SizeToText(data->GetSize()));
            }
            definition = quest;
        }
        else
            definition = ((CRGSeditorModDoc*)document)->GetDefinition();
        if (definition)
        {
            SetText(ITEM_GUID, FUN_v1522_00686660(definition->Id(), true));
            SetText(ITEM_DISPLAY_NAME, definition->FUN_v1522_005359b0(-1));
            SetText(ITEM_SHORT_DESCRIPTION, definition->FUN_v1522_00535d60("Short", -1, true));
            SetText(ITEM_LONG_DESCRIPTION, definition->FUN_v1522_00535d60("Long", -1, true));
            SetText(ITEM_DATA_SET, DataSetToText(definition->FUN_v1522_00535140()));
            PathList files;
            definition->FUN_v1522_00537260(4, 0, &files);
            SetFiles(ITEM_DESCRIPTIONS, FILE_DESCRIPTION, files);
            files.clear();
            definition->FUN_v1522_00537260(0, 0, &files);
            SetFiles(ITEM_BINARY, FILE_BINARY, files);
            files.clear();
            definition->FUN_v1522_00537260(1, 0, &files);
            NamedLists targets;
            definition->FUN_v1522_005373a0(1, 0, &targets);
            SetTargets(ITEM_BYTECODE, FILE_ENTRY, files, targets);
            files.clear();
            definition->FUN_v1522_00537260(2, 0, &files);
            SetFiles(ITEM_CONSTANTS, FILE_CONSTANTS, files);
            files.clear();
            definition->FUN_v1522_00537260(3, 0, &files);
            SetFiles(ITEM_QUEST_TEMPLATE, FILE_QUEST_TEMPLATE, files);
            files.clear();
            definition->FUN_v1522_00537260(5, 0, &files);
            SetFiles(ITEM_STRINGS, FILE_STRINGS, files);
        }
        m_loaded = true;
    }
    m_changed = false;
}

// FUNCTION v902 0x0040fd60
CMFCPropertyGridProperty* CProjectView::AddFile(CMFCPropertyGridProperty* parent, int kind, const char* file)
{
    CMFCPropertyGridProperty* property = NULL;
    if (kind == FILE_DESCRIPTION)
        property = new CMyMFCPropertyGridFileProperty("File", TRUE, "", "xml", 0, DESCRIPTION_FILTER, "Description Data", ITEM_FILE);
    else if (kind == FILE_ENTRY)
    {
        property = new CMFCPropertyGridProperty("Entry", ITEM_ENTRY);
        property->SetDescription(ENTRY_TEXT);
        parent->AddSubItem(property);
        CMFCPropertyGridProperty* target = new CMyMFCPropertyGridFileProperty("Target", TRUE, "", "bcd", 0, BYTECODE_FILTER, TARGET_TEXT, ITEM_TARGET);
        if (file)
            target->SetValue(COleVariant(file, VT_BSTR));
        property->AddSubItem(target);
    }
    else if (kind == FILE_BINARY)
        property = new CMyMFCPropertyGridFileProperty("File", TRUE, "", "cam", 0, BINARY_FILTER, "Binary Data", ITEM_FILE);
    else if (kind == FILE_STRINGS)
        property = new CMyMFCPropertyGridFileProperty("File", TRUE, "", "xml", 0, STRINGS_FILTER, "Strings", ITEM_FILE);
    else if (kind == FILE_QUEST_TEMPLATE)
        property = new CMyMFCPropertyGridFileProperty("File", TRUE, "", "q", 0, QUEST_TEMPLATE_FILTER, "Quest Template", ITEM_FILE);
    else if (kind == FILE_GPL)
        property = new CMyMFCPropertyGridFileProperty("File", TRUE, "", "gpl", 0, GPL_FILTER, "GPL Source", ITEM_FILE);
    else if (kind == FILE_CONSTANTS)
        property = new CMyMFCPropertyGridFileProperty("File", TRUE, "", "rgs", 0, CONSTANTS_FILTER, "RGS Constants", ITEM_FILE);
    else if (kind == FILE_SOURCE)
    {
        if (!(parent->GetData() == ITEM_ENTRY))
            debug_chk(442, ".\\ProjectView.cpp", 0, 0);
        if (parent->GetData() == ITEM_ENTRY)
            property = new CMyMFCPropertyGridFileProperty("Source", TRUE, "", "gpl", 0, GPL_FILTER, SOURCE_TEXT, ITEM_SOURCE);
    }
    if (property && kind != FILE_ENTRY)
    {
        if (file)
            property->SetValue(COleVariant(file, VT_BSTR));
        parent->AddSubItem(property);
    }
    m_changed = true;
    return property;
}

// FUNCTION v902 0x00410590
void CProjectView::OnDraw(CDC* pDC)
{
    pDC->SelectStockObject(DEFAULT_GUI_FONT);
    RECT area;
    GetClientRect(&area);
    if (m_grid)
        m_grid->MoveWindow(&area);
}

// FUNCTION v902 0x004105e0
void CProjectView::OnRemoveEntry()
{
    if (m_selected && m_grid && m_selected->GetData() == ITEM_ENTRY)
    {
        CMFCPropertyGridProperty* parent = m_selected->GetParent();
        if (parent)
        {
            parent->RemoveSubItem(m_selected);
            m_changed = true;
        }
        m_changed = true;
        m_selected = NULL;
        m_grid->UnlockWindowUpdate();
        m_grid->Invalidate();
        m_grid->AdjustLayout();
    }
}

// FUNCTION v902 0x00410650
void CProjectView::OnContextMenu(CWnd* pWnd, CPoint point)
{
    if (m_grid)
    {
        CPoint at = point;
        pWnd->ScreenToClient(&at);
        CMFCPropertyGridProperty* property = m_grid->HitTest(at);
        if (property)
        {
            if (property->GetData() == ITEM_FILE || property->GetData() == ITEM_TARGET || property->GetData() == ITEM_SOURCE)
            {
                m_selected = property;
                theApp.ShowPopupMenu(168, point, this);
            }
            else if (property->GetData() == ITEM_DESCRIPTIONS || property->GetData() == ITEM_BINARY || property->GetData() == ITEM_STRINGS
                || property->GetData() == ITEM_QUEST_TEMPLATE || property->GetData() == ITEM_CONSTANTS)
            {
                m_selected = property;
                theApp.ShowPopupMenu(169, point, this);
            }
            else if (property->GetData() == ITEM_BYTECODE)
            {
                m_selected = property;
                theApp.ShowPopupMenu(172, point, this);
            }
            else if (property->GetData() == ITEM_ENTRY)
            {
                m_selected = property;
                theApp.ShowPopupMenu(170, point, this);
            }
        }
    }
}

// FUNCTION v902 0x00410920
bool CProjectView::HasFile(CMFCPropertyGridProperty* parent, const char* file)
{
    if (file && *file)
    {
        CYString path;
        path.Set(file);
        FILES->BackSlashes_v1522(&path.Text());
        bool deep = false;
        if (parent->GetData() == ITEM_BYTECODE)
            deep = true;
        unsigned count = parent->GetSubItemsCount();
        for (unsigned i = 0; i < count; ++i)
        {
            CMFCPropertyGridProperty* property = parent->GetSubItem(i);
            if (property)
            {
                if (property->GetValue().vt == VT_BSTR)
                {
                    CYString other;
                    ToText(property->GetValue(), other);
                    FILES->BackSlashes_v1522(&other);
                    if (other.compareTo(path, CYString::ignoreCase) == 0)
                        return true;
                }
                if (deep && HasFile(property, file))
                    return true;
            }
        }
    }
    return false;
}

// FUNCTION v902 0x00410ad0
void CProjectView::MakeProperties()
{
    CRGSeditorDoc* document = GetDocument();
    if (document && m_grid)
    {
        int kind = document->GetKind();
        if (m_kind != kind)
        {
            m_grid->RemoveAll();
            m_filled = false;
        }
        if (kind == 0 && !m_filled)
        {
            std::auto_ptr<CMFCPropertyGridProperty> group(new CMFCPropertyGridProperty("Quest", ITEM_QUEST));
            group->AddSubItem(new CMFCPropertyGridProperty("GPL Initialization Function Name", COleVariant(""), "Specifies the GPL function name that will be called when the Quest is first initialized.", ITEM_INIT_FUNCTION));
            CMFCPropertyGridProperty* list = new CMFCPropertyGridProperty("Map Size", "", "The size of the Quest's map", ITEM_MAP_SIZE);
            list->AddOption("128 x 128");
            list->AddOption("256 x 256");
            list->AddOption("512 x 512");
            list->AddOption("1024 x 1024");
            list->AllowEdit(FALSE);
            group->AddSubItem(list);
            group->AddSubItem(new CMFCPropertyGridProperty("Seed", COleVariant(""), "Seed value for random generator. If 0, a new seed will be picked each time.", ITEM_SEED));
            list = new CMFCPropertyGridProperty("Difficulty", "", "The difficulty of the Quest", ITEM_DIFFICULTY);
            list->AddOption("Easy");
            list->AddOption("Medium");
            list->AddOption("Hard");
            list->AddOption("Master");
            list->AllowEdit(FALSE);
            group->AddSubItem(list);
            m_grid->AddProperty(group.release());
        }
        if (!m_filled)
        {
            CMFCPropertyGridProperty* group = new CMFCPropertyGridProperty("Definition", ITEM_DEFINITION);
            CMFCPropertyGridProperty* property = new CRecalcGUIDDlgProp("GUID", "", "This is the ID of the Mod/Quest.  It must be unique, if you need to generate a new ID, click on the ellipses at the end line.", ITEM_GUID);
            property->AllowEdit(FALSE);
            group->AddSubItem(property);
            group->AddSubItem(new CMFCPropertyGridProperty("Display Name", COleVariant(""), "The name that will be displayed in the Mod/Quest list.", ITEM_DISPLAY_NAME));
            group->AddSubItem(new CMFCPropertyGridProperty("Short Description", COleVariant(""), "A short description of the Mod/Quest.", ITEM_SHORT_DESCRIPTION));
            group->AddSubItem(new CMFCPropertyGridProperty("Long Description", COleVariant(""), "A long description of the Mod/Quest.", ITEM_LONG_DESCRIPTION));
            property = new CMFCPropertyGridProperty("Data Set", "", "The data set the Mod or Quest uses", ITEM_DATA_SET);
            if (kind == 1)
                property->AddOption("Any");
            property->AddOption("Majesty - Original");
            property->AddOption("Majesty - Expansion");
            property->AllowEdit(FALSE);
            group->AddSubItem(property);
            m_grid->AddProperty(group);

            CMFCPropertyGridProperty* load = new CMFCPropertyGridProperty("Load", ITEM_LOAD);
            CMFCPropertyGridProperty* files = new CMFCPropertyGridProperty("Descriptions", ITEM_DESCRIPTIONS);
            files->SetDescription(DESCRIPTIONS_TEXT);
            load->AddSubItem(files);
            files = new CMFCPropertyGridProperty("GPL Bytecode", ITEM_BYTECODE);
            files->SetDescription(BYTECODE_TEXT);
            load->AddSubItem(files);
            files = new CMFCPropertyGridProperty("Binary Data", ITEM_BINARY);
            files->SetDescription(BINARY_TEXT);
            load->AddSubItem(files);
            files = new CMFCPropertyGridProperty("Strings", ITEM_STRINGS);
            files->SetDescription(STRINGS_TEXT);
            load->AddSubItem(files);
            if (kind == 0)
            {
                files = new CMFCPropertyGridProperty("Quest Template", ITEM_QUEST_TEMPLATE);
                load->AddSubItem(files);
                files = new CMFCPropertyGridProperty("RGS Constants", ITEM_CONSTANTS);
                load->AddSubItem(files);
            }
            m_grid->AddProperty(load);
        }
        m_kind = kind;
        m_filled = true;
    }
}

// FUNCTION v902 0x004118a0
static CMFCPropertyGridProperty* FindBelow(CMFCPropertyGridProperty* parent, DWORD_PTR item)
{
    unsigned count = parent->GetSubItemsCount();
    for (unsigned i = 0; i < count; ++i)
    {
        CMFCPropertyGridProperty* property = parent->GetSubItem(i);
        if (property)
        {
            if (property->GetData() == item)
                return property;
            if (property->GetSubItemsCount() != 0)
            {
                CMFCPropertyGridProperty* found = FindBelow(property, item);
                if (found)
                    return found;
            }
        }
    }
    return NULL;
}

// FUNCTION v902 0x004118f0
CMFCPropertyGridProperty* CProjectView::Find(DWORD_PTR item)
{
    if (m_grid)
    {
        unsigned count = m_grid->GetPropertyCount();
        for (unsigned i = 0; i < count; ++i)
        {
            CMFCPropertyGridProperty* property = m_grid->GetProperty(i);
            if (property)
            {
                if (property->GetData() == item)
                    return property;
                if (property->GetSubItemsCount() != 0)
                {
                    CMFCPropertyGridProperty* found = FindBelow(property, item);
                    if (found)
                        return found;
                }
            }
        }
    }
    return NULL;
}

// FUNCTION v902 0x00411950
void CProjectView::SetText(DWORD_PTR item, const char* text)
{
    CMFCPropertyGridProperty* property = Find(item);
    if (property)
        property->SetValue(COleVariant(text, VT_BSTR));
}

// FUNCTION v902 0x004119d0
void CProjectView::SetNumber(DWORD_PTR item, int number)
{
    CMFCPropertyGridProperty* property = Find(item);
    if (property)
    {
        if (property->GetValue().vt == VT_I4)
            property->SetValue(COleVariant((long)number, VT_I4));
        else if (property->GetValue().vt == VT_BSTR)
        {
            CYString text;
            FUN_v26_004d3a90(&text, "%d", number);
            property->SetValue(COleVariant(text, VT_BSTR));
        }
    }
}

// FUNCTION v902 0x00411b10
bool CProjectView::GetText(DWORD_PTR item, CYString& text, bool keep)
{
    CMFCPropertyGridProperty* property = Find(item);
    if (property)
    {
        bool done = ToText(property->GetValue(), text);
        if (keep)
        {
            property->SetOriginalValue(property->GetValue());
            property->ResetOriginalValue();
        }
        return done;
    }
    return false;
}

// FUNCTION v902 0x00411b80
bool CProjectView::GetNumber(DWORD_PTR item, int& number, bool keep)
{
    CMFCPropertyGridProperty* property = Find(item);
    if (property)
    {
        bool done = ToNumber(property->GetValue(), number);
        if (keep)
        {
            property->SetOriginalValue(property->GetValue());
            property->ResetOriginalValue();
        }
        return done;
    }
    return false;
}

// FUNCTION v902 0x00411bf0
void CProjectView::OnRemoveFile()
{
    if (m_selected && m_grid)
    {
        m_grid->LockWindowUpdate();
        if (m_selected->GetData() == ITEM_TARGET || m_selected->GetData() == ITEM_SOURCE)
        {
            CMFCPropertyGridProperty* entry = m_selected->GetParent();
            if (entry)
            {
                entry->RemoveSubItem(m_selected);
                m_changed = true;
                if (entry->GetSubItemsCount() == 0)
                {
                    CMFCPropertyGridProperty* parent = entry->GetParent();
                    if (parent)
                        parent->RemoveSubItem(entry);
                }
            }
        }
        else if (m_selected->GetData() == ITEM_FILE)
        {
            CMFCPropertyGridProperty* parent = m_selected->GetParent();
            if (parent)
            {
                parent->RemoveSubItem(m_selected);
                m_changed = true;
            }
        }
        m_selected = NULL;
        m_grid->UnlockWindowUpdate();
        m_grid->Invalidate();
        m_grid->AdjustLayout();
    }
}

// FUNCTION v902 0x00411cd0
void CProjectView::OnRemoveAll()
{
    if (m_selected && m_grid)
    {
        m_grid->LockWindowUpdate();
        while (m_selected->GetSubItemsCount() != 0)
        {
            CMFCPropertyGridProperty* property = m_selected->GetSubItem(0);
            m_selected->RemoveSubItem(property);
        }
        m_changed = true;
        m_grid->UnlockWindowUpdate();
        m_grid->AdjustLayout();
        m_selected = NULL;
    }
}

// FUNCTION v902 0x00411e70
void CProjectView::SetFiles(DWORD_PTR item, int kind, const PathList& files)
{
    CMFCPropertyGridProperty* parent = Find(item);
    if (parent)
    {
        int i = 0;
        for (PathList::const_iterator it = files.begin(); it != files.end(); ++it)
        {
            if (i >= parent->GetSubItemsCount())
                AddFile(parent, kind, *it);
            else
            {
                CMFCPropertyGridProperty* property = parent->GetSubItem(i);
                if (property)
                {
                    if (kind == FILE_ENTRY)
                    {
                        if (property->GetSubItemsCount() > 0)
                            property->GetSubItem(0)->SetValue(COleVariant(*it, VT_BSTR));
                    }
                    else
                        property->SetValue(COleVariant(*it, VT_BSTR));
                }
            }
            ++i;
        }
        int more = parent->GetSubItemsCount() - i;
        while (more > 0)
        {
            CMFCPropertyGridProperty* property = parent->GetSubItem(parent->GetSubItemsCount() - 1);
            parent->RemoveSubItem(property);
            --more;
        }
    }
}

// FUNCTION v902 0x004120d0
void CProjectView::SetTargets(DWORD_PTR item, int kind, const PathList& files, const NamedLists& targets)
{
    CMFCPropertyGridProperty* parent = Find(item);
    if (parent)
    {
        int i = 0;
        for (PathList::const_iterator it = files.begin(); it != files.end(); ++it)
        {
            bool added = false;
            if (i >= parent->GetSubItemsCount())
            {
                AddFile(parent, kind, *it);
                added = true;
            }
            CMFCPropertyGridProperty* entry = parent->GetSubItem(i);
            if (entry)
            {
                if (kind == FILE_ENTRY)
                {
                    int count = entry->GetSubItemsCount();
                    if (count > 0)
                    {
                        CMFCPropertyGridProperty* target = entry->GetSubItem(0);
                        if (!added)
                        {
                            ChangeKind(target, FILE_TARGET);
                            target->SetValue(COleVariant(*it, VT_BSTR));
                        }
                        int k = 1;
                        const FileList_v1522& lists = targets.FUN_v1522_004fc890((const char*)*it);
                        const PathList& sources = lists.FUN_v1522_004fc600("Source");
                        for (PathList::const_iterator source = sources.begin(); source != sources.end(); ++source)
                        {
                            if (k < count)
                            {
                                CMFCPropertyGridProperty* property = entry->GetSubItem(k);
                                ChangeKind(property, FILE_SOURCE);
                                property->SetValue(COleVariant(*source, VT_BSTR));
                            }
                            else
                                AddFile(entry, FILE_SOURCE, *source);
                            ++k;
                        }
                    }
                }
                else if (!added)
                    entry->SetValue(COleVariant(*it, VT_BSTR));
            }
            ++i;
        }
        int more = parent->GetSubItemsCount() - i;
        while (more > 0)
        {
            CMFCPropertyGridProperty* property = parent->GetSubItem(parent->GetSubItemsCount() - 1);
            parent->RemoveSubItem(property);
            --more;
        }
    }
}

// FUNCTION v902 0x004125d0
bool AskForFiles(PathList& files, const char* extension, const char* filter)
{
    CFileDialog dialog(TRUE, extension, NULL, OFN_HIDEREADONLY | OFN_OVERWRITEPROMPT | OFN_ALLOWMULTISELECT, filter);
    const int size = 100 * (MAX_PATH + 1);
    char* names = new char[size + 1];
    names[0] = 0;
    names[size] = 0;
    dialog.GetOFN().lpstrFile = names;
    dialog.GetOFN().nMaxFile = size + 1;
    bool done = false;
    if (dialog.DoModal() == IDOK)
    {
        POSITION position = dialog.GetStartPosition();
        while (position)
        {
            CString path = dialog.GetNextPathName(position);
            files.push_back(CYString(path));
        }
        done = true;
    }
    delete[] names;
    return done;
}

// FUNCTION v902 0x00412da0
bool CProjectView::GetFiles(DWORD_PTR item, int kind, PathList& files, bool keep)
{
    return GetFiles(Find(item), kind, files, keep);
}

// FUNCTION v902 0x00412790
bool CProjectView::GetFiles(CMFCPropertyGridProperty* parent, int kind, PathList& files, bool keep)
{
    if (parent)
    {
        int count = parent->GetSubItemsCount();
        for (int i = 0; i < count; ++i)
        {
            CMFCPropertyGridProperty* property = parent->GetSubItem(i);
            if (property)
            {
                if (kind == FILE_ENTRY && property->GetData() == ITEM_BYTECODE)
                {
                    int targets = property->GetSubItemsCount();
                    for (int k = 0; k < targets; ++k)
                    {
                        CMFCPropertyGridProperty* target = property->GetSubItem(k);
                        if (target->GetData() == ITEM_TARGET)
                        {
                            CYString path;
                            if (ToText(target->GetValue(), path))
                            {
                                files.push_back(path);
                                if (keep)
                                {
                                    target->SetOriginalValue(target->GetValue());
                                    target->ResetOriginalValue();
                                }
                            }
                        }
                    }
                }
                else
                {
                    CYString path;
                    if (ToText(property->GetValue(), path))
                    {
                        files.push_back(path);
                        if (keep)
                        {
                            property->SetOriginalValue(property->GetValue());
                            property->ResetOriginalValue();
                        }
                    }
                }
            }
        }
    }
    return files.size() > 0;
}

// FUNCTION v902 0x004129a0
bool CProjectView::GetTargets(DWORD_PTR item, int kind, PathList& files, NamedLists& targets, bool keep)
{
    CMFCPropertyGridProperty* parent = Find(item);
    if (parent)
    {
        int count = parent->GetSubItemsCount();
        for (int i = 0; i < count; ++i)
        {
            CMFCPropertyGridProperty* entry = parent->GetSubItem(i);
            if (entry)
            {
                if (kind == FILE_ENTRY)
                {
                    int parts = entry->GetSubItemsCount();
                    CYString target;
                    for (int k = 0; k < parts; ++k)
                    {
                        CMFCPropertyGridProperty* property = entry->GetSubItem(k);
                        DWORD_PTR what = property->GetData();
                        if (what == ITEM_TARGET && target.length() == 0)
                        {
                            if (ToText(property->GetValue(), target))
                            {
                                files.push_back(target);
                                targets.FUN_v1522_004ff6b0((const char*)target);
                                if (keep)
                                {
                                    property->SetOriginalValue(property->GetValue());
                                    property->ResetOriginalValue();
                                }
                            }
                        }
                        else
                        {
                            CYString path;
                            if (ToText(property->GetValue(), path))
                            {
                                FileList_v1522& lists = targets.FUN_v1522_004ff6b0((const char*)target);
                                if (what == ITEM_SOURCE)
                                {
                                    lists.FUN_v1522_004fee60("Source").push_back(path);
                                    if (keep)
                                    {
                                        property->SetOriginalValue(property->GetValue());
                                        property->ResetOriginalValue();
                                    }
                                }
                            }
                        }
                    }
                }
                else
                {
                    CYString path;
                    if (ToText(entry->GetValue(), path))
                    {
                        files.push_back(path);
                        if (keep)
                        {
                            entry->SetOriginalValue(entry->GetValue());
                            entry->ResetOriginalValue();
                        }
                    }
                }
            }
        }
    }
    return targets.size() > 0;
}

// FUNCTION v902 0x00412dd0
void CProjectView::OnAddFile()
{
    if (m_selected && m_grid)
    {
        const char* extension = NULL;
        const char* filter = NULL;
        DWORD_PTR item = m_selected->GetData();
        if (item == ITEM_DESCRIPTIONS)
        {
            extension = "xml";
            filter = DESCRIPTION_FILTER;
        }
        else if (item == ITEM_BYTECODE)
        {
            extension = "bcd";
            filter = BYTECODE_FILTER;
        }
        else if (item == ITEM_BINARY)
        {
            extension = "cam";
            filter = BINARY_FILTER;
        }
        else if (item == ITEM_STRINGS)
        {
            extension = "xml";
            filter = STRINGS_FILTER;
        }
        else if (item == ITEM_QUEST_TEMPLATE)
        {
            extension = "q";
            filter = QUEST_TEMPLATE_FILTER;
        }
        else if (item == ITEM_CONSTANTS)
        {
            extension = "rgs";
            filter = CONSTANTS_FILTER;
        }
        if (extension && filter)
        {
            PathList files;
            if (AskForFiles(files, extension, filter))
            {
                m_grid->LockWindowUpdate();
                for (PathList::const_iterator it = files.begin(); it != files.end(); ++it)
                {
                    if (!HasFile(m_selected, *it))
                    {
                        if (item == ITEM_DESCRIPTIONS)
                            AddFile(m_selected, FILE_DESCRIPTION, *it);
                        else if (item == ITEM_BYTECODE)
                            AddFile(m_selected, FILE_ENTRY, *it);
                        else if (item == ITEM_BINARY)
                            AddFile(m_selected, FILE_BINARY, *it);
                        else if (item == ITEM_STRINGS)
                            AddFile(m_selected, FILE_STRINGS, *it);
                        else if (item == ITEM_QUEST_TEMPLATE)
                            AddFile(m_selected, FILE_QUEST_TEMPLATE, *it);
                        else if (item == ITEM_CONSTANTS)
                            AddFile(m_selected, FILE_CONSTANTS, *it);
                    }
                    m_changed = true;
                }
                m_selected = NULL;
                m_grid->UnlockWindowUpdate();
                m_grid->Invalidate();
                m_grid->AdjustLayout();
            }
        }
    }
}

// FUNCTION v902 0x00413070
void CProjectView::OnAddSource()
{
    if (m_selected && m_grid && m_selected->GetData() == ITEM_ENTRY)
    {
        PathList files;
        if (AskForFiles(files, "gpl", GPL_FILTER))
        {
            m_grid->LockWindowUpdate();
            for (PathList::const_iterator it = files.begin(); it != files.end(); ++it)
            {
                if (!HasFile(m_selected, *it))
                {
                    CMFCPropertyGridProperty* property = new CMFCPropertyGridFileProperty("Source", TRUE, "", "gpl", 0, GPL_FILTER, "GPL Source", ITEM_SOURCE);
                    property->SetValue(COleVariant(*it));
                    m_selected->AddSubItem(property);
                    m_changed = true;
                }
            }
            m_selected = NULL;
            m_grid->UnlockWindowUpdate();
            m_grid->Invalidate();
            m_grid->AdjustLayout();
        }
    }
}

// FUNCTION v902 0x00413330
void CProjectView::OnCompileEntry()
{
    if (m_selected && m_selected->GetData() == ITEM_ENTRY)
    {
        PathList files;
        if (GetFiles(m_selected, FILE_ENTRY, files, false))
            CompileFiles(files);
    }
}

// FUNCTION v902 0x0040f630
void CProjectView::OnFilePrintPreview()
{
}

// FUNCTION v902 0x0040f640
BOOL CProjectView::OnPreparePrinting(CPrintInfo* pInfo)
{
    return DoPreparePrinting(pInfo);
}

// FUNCTION v902 0x0040f650
void CProjectView::OnBeginPrinting(CDC* pDC, CPrintInfo* pInfo)
{
}

// FUNCTION v902 0x0040f660
void CProjectView::OnEndPrinting(CDC* pDC, CPrintInfo* pInfo)
{
}

// FUNCTION v902 0x0040f670
void CProjectView::CompileFiles(const PathList& files)
{
    FUN_v902_0040bd20(files);
}

// FUNCTION v902 0x0040f680
void CProjectView::SetChanged(bool changed)
{
    m_changed = changed;
}

// FUNCTION v902 0x00413830
void CProjectView::SaveValues()
{
    if (m_grid)
    {
        m_grid->SetFocus();
        m_grid->SetCurSel(NULL);
    }
    CRGSeditorDoc* document = GetDocument();
    if (document && m_loaded && m_changed)
    {
        Modding::Definition* definition;
        if (document->GetKind() == 0)
        {
            QuestDefinition* quest = ((CRGSeditorQuestDoc*)document)->GetDefinition();
            if (quest)
            {
                CYString text;
                if (GetText(ITEM_INIT_FUNCTION, text, true))
                    quest->FUN_v1522_00535080(text);
                if (GetText(ITEM_DIFFICULTY, text, true))
                    quest->FUN_v1522_00515310(FUN_v1522_00513a80(text));
            }
            Class_0049fb90* data = ((CRGSeditorQuestDoc*)document)->GetQuest();
            if (data)
            {
                CYString text;
                int seed;
                if (GetNumber(ITEM_SEED, seed, true))
                    data->FUN_0049e070(seed);
                if (GetText(ITEM_MAP_SIZE, text, true))
                    data->SetSize(TextToSize((const char*)text));
            }
            definition = quest;
        }
        else
            definition = ((CRGSeditorModDoc*)document)->GetDefinition();
        if (definition)
        {
            CYString text;
            GUID id;
            if (GetText(ITEM_GUID, text, true) && FUN_v1522_006867c0(text, &id))
                definition->FUN_v1522_00536bf0(id);
            if (GetText(ITEM_DISPLAY_NAME, text, true))
                definition->FUN_v1522_00535a50(text, -1);
            if (GetText(ITEM_SHORT_DESCRIPTION, text, true))
                definition->FUN_v1522_00535ee0("Short", text, -1);
            if (GetText(ITEM_LONG_DESCRIPTION, text, true))
                definition->FUN_v1522_00535ee0("Long", text, -1);
            if (GetText(ITEM_DATA_SET, text, true))
                definition->FUN_v1522_00534940(TextToDataSet(text));
            PathList files;
            if (GetFiles(ITEM_DESCRIPTIONS, FILE_DESCRIPTION, files, true))
                definition->FUN_v1522_00535400(4, 0, &files);
            files.clear();
            if (GetFiles(ITEM_BINARY, FILE_BINARY, files, true))
                definition->FUN_v1522_00535400(0, 0, &files);
            files.clear();
            if (GetFiles(ITEM_STRINGS, FILE_STRINGS, files, true))
                definition->FUN_v1522_00535400(5, 0, &files);
            files.clear();
            if (GetFiles(ITEM_QUEST_TEMPLATE, FILE_QUEST_TEMPLATE, files, true))
                definition->FUN_v1522_00535400(3, 0, &files);
            files.clear();
            if (GetFiles(ITEM_CONSTANTS, FILE_CONSTANTS, files, true))
                definition->FUN_v1522_00535400(2, 0, &files);
            files.clear();
            NamedLists targets;
            if (GetTargets(ITEM_BYTECODE, FILE_ENTRY, files, targets, true))
                definition->FUN_v1522_005354e0(1, 0, &targets);
        }
        document->SetModifiedFlag();
        m_changed = false;
    }
}

// FUNCTION v902 0x00413cb0
void CProjectView::OnCompileTargets()
{
    if (m_selected && m_selected->GetData() == ITEM_BYTECODE)
    {
        PathList files;
        NamedLists targets;
        if (GetTargets(ITEM_BYTECODE, FILE_ENTRY, files, targets, true))
        {
            for (NamedLists::const_iterator it = targets.begin(); it != targets.end(); ++it)
            {
                PathList sources((*it).FUN_v1522_004fc600("Source"));
                sources.push_back((*it).Name());
                CompileFiles(sources);
            }
        }
    }
}

// FUNCTION v902 0x00413e60
void CProjectView::Save()
{
    SaveValues();
}

// FUNCTION v902 0x00413e70
void CProjectView::Compile()
{
    CRGSeditorDoc* document = GetDocument();
    if (document)
    {
        if (!m_loaded || !m_changed)
        {
            Modding::Definition* definition;
            if (document->GetKind() == 0)
                definition = ((CRGSeditorQuestDoc*)document)->GetDefinition();
            else
                definition = ((CRGSeditorModDoc*)document)->GetDefinition();
            if (definition)
            {
                NamedLists targets;
                definition->FUN_v1522_005373a0(1, 0, &targets);
                for (NamedLists::const_iterator it = targets.begin(); it != targets.end(); ++it)
                {
                    PathList sources((*it).FUN_v1522_004fc600("Source"));
                    sources.push_back((*it).Name());
                    CompileFiles(sources);
                }
            }
        }
        else
        {
            PathList files;
            NamedLists targets;
            if (GetTargets(ITEM_BYTECODE, FILE_ENTRY, files, targets, true))
            {
                for (NamedLists::const_iterator it = targets.begin(); it != targets.end(); ++it)
                {
                    PathList sources((*it).FUN_v1522_004fc600("Source"));
                    sources.push_back((*it).Name());
                    CompileFiles(sources);
                }
            }
        }
    }
}

// FUNCTION v902 0x00414190
bool CProjectView::CanCompile()
{
    CRGSeditorDoc* document = GetDocument();
    if (document)
    {
        if (!m_loaded || !m_changed)
        {
            Modding::Definition* definition;
            if (document->GetKind() == 0)
                definition = ((CRGSeditorQuestDoc*)document)->GetDefinition();
            else
                definition = ((CRGSeditorModDoc*)document)->GetDefinition();
            if (definition)
            {
                NamedLists targets;
                definition->FUN_v1522_005373a0(1, 0, &targets);
                NamedLists::const_iterator it = targets.begin();
                while (it != targets.end())
                {
                    if ((*it).FUN_v1522_004fba10())
                        return true;
                    ++it;
                }
            }
        }
        else
        {
            PathList files;
            NamedLists targets;
            if (GetTargets(ITEM_BYTECODE, FILE_ENTRY, files, targets, true))
            {
                NamedLists::const_iterator it = targets.begin();
                while (it != targets.end())
                {
                    if ((*it).FUN_v1522_004fba10())
                        return true;
                    ++it;
                }
            }
        }
    }
    return false;
}

// Copies of functions that other files have, too.
// AT v902 0x0040f7c0 ??0?$_Iterator_with_base@Ubidirectional_iterator_tag@std@@VFileList_v1522@@HPBV3@ABV3@V_Iterator_base_aux@2@@std@@QAE@XZ
// AT v902 0x0040f880 ??$?0VFileList_v1522@@@?$allocator@V_Aux_cont@std@@@std@@QAE@ABV?$allocator@VFileList_v1522@@@1@@Z
// AT v902 0x00410790 ??D?$_Const_iterator@$00@?$list@VFileList_v1522@@V?$allocator@VFileList_v1522@@@std@@@std@@QBEABVFileList_v1522@@XZ
// AT v902 0x004107d0 ??E?$_Const_iterator@$00@?$list@VFileList_v1522@@V?$allocator@VFileList_v1522@@@std@@@std@@QAEAAV012@XZ
// AT v902 0x00410810 ??9?$_Const_iterator@$00@?$list@VFileList_v1522@@V?$allocator@VFileList_v1522@@@std@@@std@@QBE_NABV012@@Z
// AT v902 0x00410870 ?construct@?$allocator@PAU_Node@?$_List_nod@VFileList_v1522@@V?$allocator@VFileList_v1522@@@std@@@std@@@std@@QAEXPAPAU_Node@?$_List_nod@VFileList_v1522@@V?$allocator@VFileList_v1522@@@std@@@2@ABQAU342@@Z
// AT v902 0x004108b0 ??0?$_Container_base_aux_alloc_real@V?$allocator@VFileList_v1522@@@std@@@std@@IAE@V?$allocator@VFileList_v1522@@@1@@Z
// AT v902 0x00412550 ?begin@?$list@VFileList_v1522@@V?$allocator@VFileList_v1522@@@std@@@std@@QAE?AV?$_Iterator@$00@12@XZ
// AT v902 0x00412570 ?end@?$list@VFileList_v1522@@V?$allocator@VFileList_v1522@@@std@@@std@@QAE?AV?$_Iterator@$00@12@XZ
