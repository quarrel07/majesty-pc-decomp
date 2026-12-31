#include "stdafx.h"
#include "rgseditor/resource.h"
#include <strstream>
#define CYSTRING_FILE TEXT_v902_005ccb08      // (which spelling is NOT KNOWN: only a dropped copy uses it)
#include "rgseditor/checkedstring.h"
#include "rgseditor/gamestreams.h"
#include "rgseditor/gamequest.h"
#include "rgseditor/gamepoint.h"
#include "rgseditor/mainid.h"
#include "rgseditor/gameview.h"
#include "rgseditor/RGSeditorQuestDoc.h"
#include "rgseditor/ProjectView.h"
#include "rgseditor/MainFrm.h"
#include "rgseditor/RGSeditor.h"
#include "rgseditor/DialogCreateNew.h"

static unsigned int s_opened = 0;                // quests made or opened
static Class_005b4630* s_constants = NULL;         // the standard constants
static Class_005b4630* s_constantsExpansion = NULL;
int CRGSeditorQuestDoc::s_count = 0;

IMPLEMENT_DYNCREATE(CRGSeditorQuestDoc, CRGSeditorDoc)

// FUNCTION v902 0x004171f0
CRGSeditorQuestDoc::CRGSeditorQuestDoc()
    : m_definition(NULL), m_quest(NULL), m_view(NULL)
{
    m_kind = 0;
    ++s_count;
}

// FUNCTION v902 0x00417560
CRGSeditorQuestDoc::~CRGSeditorQuestDoc()
{
    if (--s_count == 0)
    {
        delete s_constants;
        s_constants = NULL;
        delete s_constantsExpansion;
        s_constantsExpansion = NULL;
    }
}

// FUNCTION v902 0x00417880
BOOL CRGSeditorQuestDoc::OnNewDocument()
{
    ++s_opened;
    if (!CDocument::OnNewDocument())
        return FALSE;

    POSITION pos = GetFirstViewPosition();
    CView* view = GetNextView(pos);
    delete m_quest;
    m_quest = NULL;
    delete m_definition;
    m_definition = NULL;
    if (s_opened > 1)
    {
        if (m_kind != 0)
            return FALSE;
        DialogCreateNew dialog(view);
        m_quest = new Class_0049fb90;
        dialog.SetQuest(*m_quest);
        if (dialog.DoModal() == IDOK)
        {
            *m_quest = dialog.GetQuest();
            unsigned long kind = m_quest->GetData();
            GUID id;
            UuidCreate(&id);
            m_definition = new QuestDefinition(id, kind);
            {
                CYString name("My Quest");
                m_definition->FUN_v1522_00535a50(name, -1);
            }
            {
                CYString text("My Quest's Goals");
                m_definition->FUN_v1522_00535ee0("Short", text, -1);
            }
            {
                CYString text("A description of My Quest");
                m_definition->FUN_v1522_00535ee0("Long", text, -1);
            }
            m_definition->FUN_v1522_00515310(0);
            FUNE_005a4990()->Set08(true);
            g_006568a8->FUN_v1522_004f2910(kind);
            m_quest->SetID(m_definition->Sum());
            BeginWaitCursor();
            MakeMap();
            EndWaitCursor();
            POSITION pos = GetFirstViewPosition();
            CView* view = GetNextView(pos);
            if (view)
                view->Invalidate();
        }
        else
        {
            delete m_quest;
            m_quest = NULL;
            delete m_definition;
            m_definition = NULL;
            return FALSE;
        }
    }
    return TRUE;
}

// FUNCTION v902 0x00417610
BOOL CRGSeditorQuestDoc::MakeMap()
{
    int width = m_quest->m_size.cx;
    int height = m_quest->m_size.cy;
    RECT map;
    map.top = 0;
    map.left = 0;
    map.right = width;
    map.bottom = height;
    delete m_quest->m_map;
    if (m_quest->Get08() == NONE_TAG && m_quest->FUN_v902_00462e30() > 0)
        m_quest->FUN_0049ffe0(m_quest->FUN_v902_00462e70(0)->FUN_005a4c70());
    if (m_quest->Get04() == NONE_TAG && m_quest->FUN_004a0720() > 0)
        m_quest->Set04(m_quest->FUN_004a0670(0)->FUN_005a4c70());
    if (m_quest->FUN_v902_00468240())
    {
    RECT area = map;
    Vec2 to;
    MapPoint at;
    at.x = (float)(map.right + 1);
    at.y = (float)(map.bottom + 1);
    at.z = 0;
    FUN_00527420(&to, &at, &g_006faa44->m_24);
    area.right = (int)to.x;
    area.bottom = (int)to.y;
    POSITION pos = GetFirstViewPosition();
    GetNextView(pos)->GetParentFrame()->GetClientRect(&area);

    delete m_view;
    m_view = new IsoGameView(0, (int)&area, NULL, (int)m_quest->GetMap(), 1);
    return TRUE;
    }
    return FALSE;
}

// FUNCTION v902 0x00417800
BOOL CRGSeditorQuestDoc::OnOpenDocument(LPCTSTR lpszPathName)
{
    if (!CDocument::OnOpenDocument(lpszPathName))
        return FALSE;
    MakeMap();
    POSITION pos = GetFirstViewPosition();
    CView* view = GetNextView(pos);
    if (view)
        view->Invalidate();
    return TRUE;
}

// FUNCTION v902 0x00417280
void CRGSeditorQuestDoc::DeleteContents()
{
    if (m_quest)
    {
        delete m_quest->m_map;
        delete m_quest;
    }
    delete m_view;
    m_quest = NULL;
    m_view = NULL;
}

// FUNCTION v902 0x00417cc0
void CRGSeditorQuestDoc::Serialize(CArchive& ar)
{
    if (ar.IsStoring())
    {
        POSITION pos = GetFirstViewPosition();
        while (pos != NULL)
        {
            CView* view = GetNextView(pos);
            if (view && view->IsKindOf(RUNTIME_CLASS(CProjectView)))
                ((CProjectView*)view)->Save();
        }

        bool xml = false;
        bool quest = false;
        CString name = ar.GetFile()->GetFileName();
        int dot = name.ReverseFind('.');
        if (dot != -1)
        {
            CString extension = name.Right(name.GetLength() - dot);
            if (extension.CompareNoCase(".mqxml") == 0)
                xml = true;
            else if (extension.CompareNoCase(".q") == 0)
                quest = true;
        }

        if (m_definition && xml)
        {
            CString folder = ar.GetFile()->GetFilePath();
            CString title = ar.GetFile()->GetFileName();
            folder = folder.Left(folder.GetLength() - title.GetLength());
            int dot = title.ReverseFind('.');
            if (dot != -1)
                title = title.Left(dot);

            CYString questPath;
            if (m_quest)
            {
                if (m_definition->m_14.length() == 0)
                    m_definition->FUN_v1522_00535080(m_quest->GetInit());
                PathList files;
                m_definition->FUN_v1522_00537260(3, 0, &files);
                if (files.size() > 0)
                    questPath = files.FUN_v1522_004f1720(0);
                if (questPath.length() == 0)
                {
                    m_definition->FUN_v1522_00535320(3, 0, NULL);
                    questPath.Assign_v1522(title + ".q");
                    files.clear();
                    files.push_back(questPath);
                    m_definition->FUN_v1522_00535400(3, 0, &files);
                    questPath = (LPCTSTR)folder + questPath;
                }
            }

            CYString constantsPath;
            {
                PathList files;
                files.clear();
                m_definition->FUN_v1522_00537260(2, 0, &files);
                if (files.size() > 0)
                    constantsPath = files.FUN_v1522_004f1720(0);
                if (constantsPath.length() == 0)
                {
                    m_definition->FUN_v1522_00535320(2, 0, NULL);
                    Class_005b4630* standard = GetStandardConstants(m_definition->FUN_v1522_00535140());
                    if (!standard || *standard != *FUNE_005a4990())
                    {
                        constantsPath.Assign_v1522(title + ".rgs");
                        files.clear();
                        files.push_back(constantsPath);
                        m_definition->FUN_v1522_00535400(2, 0, &files);
                        constantsPath = (LPCTSTR)folder + constantsPath;
                    }
                }
            }

            std::ostrstream text;
            Class_004c0630 out(&text);
            m_definition->File()->FUN_v1522_004f8d20(&out);
            ar.Write(text.str(), text.pcount());

            if (m_quest && questPath.length() != 0)
            {
                Class_004c0630 file(questPath, 0x22, 0);
                if (file.FUN_v1512_004ef460())
                    FUN_v902_00465f90(file.Stream(), m_quest);
                else
                {
                    CYString message;
                    FUN_v26_004d3a90(&message, "Unable to save the file %s", questPath.print());
                    AfxMessageBox(message);
                    CMainFrame* frame = (CMainFrame*)theApp.GetMainWnd();
                    if (frame)
                    {
                        frame->AddToLog(message, 0);
                        frame->AddLogLine(false);
                    }
                }
            }
            if (constantsPath.length() != 0)
            {
                Class_004c0630 file(constantsPath, 0x22, 0);
                if (file.FUN_v1512_004ef460())
                    FUN_005b5000(file.Stream(), FUNE_005a4990());
                else
                {
                    CYString message;
                    FUN_v26_004d3a90(&message, "Unable to save the file %s", constantsPath.print());
                    AfxMessageBox(message);
                    CMainFrame* frame = (CMainFrame*)theApp.GetMainWnd();
                    if (frame)
                    {
                        frame->AddToLog(message, 0);
                        frame->AddLogLine(false);
                    }
                }
            }
        }
        else if (m_quest && quest)
        {
            std::ostrstream text;
            Class_004c0630 out(&text);
            FUN_v902_00465f90(out.Stream(), m_quest);
            ar.Write(text.str(), text.pcount());
        }
    }
    else
    {
        ++s_opened;
        int size = (int)ar.GetFile()->GetLength();
        char* text = new char[size];
        ar.Read(text, size);

        delete m_definition;
        m_definition = NULL;

        bool read = false;
        CString name = ar.GetFile()->GetFileName();
        int dot = name.ReverseFind('.');
        if (dot != -1)
        {
            CString extension = name.Right(name.GetLength() - dot);
            if (extension.CompareNoCase(".mqxml") == 0)
            {
                ModFile* file = new ModFile;
                file->AddRef();
                if (file->FUN_v1522_004f9ec0(text, size, CYString(ar.GetFile()->GetFilePath())))
                {
                    const CyXml::Element* element = file->FUN_v1522_004f9100("Quest", 0);
                    GUID id;
                    if (!element->IsNull() && file->FUN_v1522_004f91a0(element, &id))
                    {
                        m_definition = new QuestDefinition(id, file);
                        PathList files;
                        m_definition->FUN_v1522_00537260(3, 0, &files);
                        if (files.size() > 0)
                        {
                            const CYString& path = files.FUN_v1522_004f1720(0);
                            if (g_006568a8->FUN_v902_0044ddf0(FUN_v902_004569c0(m_definition)))
                            {
                                if (m_quest)
                                {
                                    delete m_quest->m_map;
                                    delete m_quest;
                                }
                                m_quest = new Class_0049fb90;
                                if (m_quest->FUN_0049c220((const char*)&path))
                                {
                                    unsigned long kind = m_quest->GetData();
                                    if (kind == 0x026c6552)
                                        m_quest->SetData(0x006c6552);
                                    else if (kind == 0x036c6552)
                                        m_quest->SetData(0x406c6552);
                                    m_quest->SetID(m_definition->Sum());
                                    if (m_definition->m_14.length() > 0)
                                        ((Small_v1522_004e36a0*)m_quest)->f(m_definition->m_14);
                                    read = true;
                                }
                                else
                                {
                                    CYString message;
                                    FUN_v26_004d3a90(&message, "Unable to read the Quest template. %s", path.print());
                                    message.toUTF8();
                                    AfxMessageBox(message);
                                }
                            }
                            else
                                AfxMessageBox("Unable to activate dataset defined by the Quest.");
                        }
                        else
                            AfxMessageBox("Quest Definition does not contain a Quest Template.");
                    }
                }
                file->Release();
                delete[] text;
            }
            else if (extension.CompareNoCase(".q") == 0)
            {
                if (m_quest)
                {
                    delete m_quest->m_map;
                    delete m_quest;
                }
                m_quest = new Class_0049fb90;
                std::istrstream stream(text, size);
                FUN_v902_00467670(Class_004c0d80(&stream).Stream(), m_quest), delete[] text, read = true;      // FITTED: one expression, the stream object ends behind it
            }
        }
        if (!read)
            AfxThrowArchiveException(CArchiveException::genericException);
    }
}

// FUNCTION v902 0x004172e0
Class_0049fb90* CRGSeditorQuestDoc::GetQuest()
{
    return m_quest;
}

// FUNCTION v902 0x004172f0
QuestDefinition* CRGSeditorQuestDoc::GetDefinition()
{
    return m_definition;
}

// FUNCTION v902 0x00417300
Class_005b4630* CRGSeditorQuestDoc::GetStandardConstants(unsigned long kind)
{
    if (kind == 0x006c6552)
    {
        if (!s_constants)
        {
            s_constants = new Class_005b4630;
            FUNHWO_004b6a80()->FUN_v1522_0051cbc0(0x006c6552, s_constants);
        }
        return s_constants;
    }
    if (kind == 0x406c6552)
    {
        if (!s_constantsExpansion)
        {
            s_constantsExpansion = new Class_005b4630;
            FUNHWO_004b6a80()->FUN_v1522_0051cbc0(0x406c6552, s_constantsExpansion);
        }
        return s_constantsExpansion;
    }
    return NULL;
}

// (the mark in the game's own file has no place here)
// AT v902 0x00417bc0 ?FUN_v1522_004f1720@PathList@@QAEABVCYString@@I@Z
