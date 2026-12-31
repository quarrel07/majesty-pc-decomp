#include "stdafx.h"
#include <intrin.h>          // FITTED: about 390,000 bytes of inline functions stand here in the program; which header has them is NOT KNOWN
#include "rgseditor/resource.h"
#define CYCHAR_OF_BYTE
#define CYSTRING_HAS_TEXT
#define CYSTRING_BETWEEN "rgseditor/charupper.h"
#define CYSTRING_FILE TEXT_v902_005ccb08      // (which spelling is NOT KNOWN: only a dropped copy uses it)
#include "rgseditor/comparedstring.h"
#include "rgseditor/gamemap.h"
#include "rgseditor/questdata.h"
#include "rgseditor/gameview.h"
#include "rgseditor/RGSeditor.h"
#include "rgseditor/MainFrm.h"
#include "rgseditor/ErrorLogPane.h"
#include "rgseditor/RGSeditorQuestDoc.h"
#include "rgseditor/RGSeditorModDoc.h"
#include "rgseditor/RGSeditorView.h"
#include "rgseditor/ProjectView.h"
#include "rgseditor/DialogEditConstantValues.h"
#include "rgseditor/dialogs_until.h"
#include "rgseditor/DialogEditUnitPattern.h"
#include "rgseditor/DialogEditForcePattern.h"
#include "rgseditor/gamepoint.h"
#include "rgseditor/DialogEditQuestName.h"
#include "rgseditor/DialogEditPlayers.h"
#include "rgseditor/DialogEditRegion.h"
#include "rgseditor/DialogLoad.h"
#include <limits>            // FITTED: 8,920 bytes or more of inline functions stand here in the program, LIKELY those of Steam's own header, which this project does not have
#include "rgseditor/DialogSteamWorkshopUpload.h"
#include "rgseditor/gamequest.h"
#include "rgseditor/gameapp.h"
#include "rgseditor/mainid.h"

static CView* FindProjectView(CDocument* document);

IMPLEMENT_DYNCREATE(CMainFrame, CFrameWndEx)

BEGIN_MESSAGE_MAP(CMainFrame, CFrameWndEx)
    ON_COMMAND(32771, &CMainFrame::OnEditConstantValues)
    ON_COMMAND(32772, &CMainFrame::OnEditFeatures)
    ON_COMMAND(32775, &CMainFrame::OnEditMobjects)
    ON_COMMAND(32774, &CMainFrame::OnEditSurfaces)
    ON_COMMAND(32778, &CMainFrame::OnEditRegions)
    ON_COMMAND(32780, &CMainFrame::OnEditTerrain)
    ON_COMMAND(32779, &CMainFrame::OnEditLandscape)
    ON_UPDATE_COMMAND_UI(ID_FILE_SAVE, &CMainFrame::OnUpdateFileSave)
    ON_UPDATE_COMMAND_UI(ID_FILE_SAVE_AS, &CMainFrame::OnUpdateFileSaveAs)
    ON_UPDATE_COMMAND_UI(32782, &CMainFrame::OnUpdate32782)
    ON_COMMAND(32782, &CMainFrame::On32782)
    ON_COMMAND(32784, &CMainFrame::OnSaveMap)
    ON_UPDATE_COMMAND_UI(32784, &CMainFrame::OnUpdateSaveMap)
    ON_COMMAND(32788, &CMainFrame::OnSaveMapImage)
    ON_UPDATE_COMMAND_UI(32788, &CMainFrame::OnUpdateSaveMapImage)
    ON_COMMAND(32789, &CMainFrame::OnUpload)
    ON_UPDATE_COMMAND_UI(32789, &CMainFrame::OnUpdateUpload)
    ON_COMMAND(32785, &CMainFrame::OnEditForcePatterns)
    ON_COMMAND(32773, &CMainFrame::OnEditUnitPatterns)
    ON_COMMAND(32786, &CMainFrame::OnEditQuestName)
    ON_UPDATE_COMMAND_UI(32786, &CMainFrame::OnUpdateEditQuestName)
    ON_UPDATE_COMMAND_UI(32773, &CMainFrame::OnUpdateEditUnitPatterns)
    ON_UPDATE_COMMAND_UI(32785, &CMainFrame::OnUpdateEditForcePatterns)
    ON_UPDATE_COMMAND_UI(32778, &CMainFrame::OnUpdateEditRegions)
    ON_COMMAND(32787, &CMainFrame::OnEditPlayers)
    ON_UPDATE_COMMAND_UI(32787, &CMainFrame::OnUpdateEditPlayers)
    ON_COMMAND(32830, &CMainFrame::OnCompile)
    ON_UPDATE_COMMAND_UI(32830, &CMainFrame::OnUpdateCompile)
    ON_COMMAND(32803, &CMainFrame::OnViewMap)
    ON_UPDATE_COMMAND_UI(32803, &CMainFrame::OnUpdateViewMap)
    ON_COMMAND(32802, &CMainFrame::OnViewProject)
    ON_UPDATE_COMMAND_UI(32802, &CMainFrame::OnUpdateViewProject)
    ON_COMMAND(32817, &CMainFrame::OnNewQuest)
    ON_COMMAND(32818, &CMainFrame::OnNewMod)
    ON_WM_CREATE()
    ON_COMMAND(32825, &CMainFrame::OnShowLog)
    ON_COMMAND(32826, &CMainFrame::OnClearLog)
    ON_WM_CLOSE()
END_MESSAGE_MAP()

// FUNCTION v902 0x0040c340
CMainFrame::CMainFrame()
    : m_log(NULL)
{
    for (int i = 0; i < 2; ++i)
        m_views[i] = NULL;
    m_view = 0;
}

// FUNCTION v902 0x0040c370
CMainFrame::~CMainFrame()
{
}

// FUNCTION v902 0x0040c380
BOOL CMainFrame::PreCreateWindow(CREATESTRUCT& cs)
{
    return CFrameWndEx::PreCreateWindow(cs);
}

// FUNCTION v902 0x0040d9e0
void CMainFrame::MakeView(int view)
{
    CDocument* document = GetActiveDocument();
    if (document && view == 1 && !m_views[1])
    {
        m_views[1] = new CProjectView;
        CCreateContext context;
        context.m_pNewViewClass = NULL;
        context.m_pNewDocTemplate = NULL;
        context.m_pLastView = NULL;
        context.m_pCurrentFrame = NULL;
        context.m_pCurrentDoc = document;
        m_views[view]->Create(NULL, NULL, WS_CHILD | WS_BORDER, CRect(0, 0, 0, 0), this, AFX_IDW_PANE_FIRST + 1, &context);
        m_views[1]->OnInitialUpdate();
    }
}

// FUNCTION v902 0x0040daf0
void CMainFrame::SwitchView(int view)
{
    CView* old = GetActiveView();
    if (!old)
        return;
    if (old->IsKindOf(RUNTIME_CLASS(CRGSeditorView)))
        m_views[0] = old;
    else if (old->IsKindOf(RUNTIME_CLASS(CProjectView)))
        m_views[1] = old;

    CView* next = m_views[view];
    if (!next)
    {
        MakeView(view);
        next = m_views[view];
    }
    if (next == old)
        return;
    m_view = view;
    LONG oldID = GetWindowLong(old->m_hWnd, GWL_ID);
    LONG nextID = GetWindowLong(next->m_hWnd, GWL_ID);
    SetWindowLong(old->m_hWnd, GWL_ID, nextID);
    SetWindowLong(next->m_hWnd, GWL_ID, oldID);
    old->ShowWindow(SW_HIDE);
    if (old->IsKindOf(RUNTIME_CLASS(CProjectView)))
        ((CProjectView*)old)->Save();
    next->ShowWindow(SW_SHOW);
    SetActiveView(next);
    RecalcLayout();
    next->Invalidate();
}

// FUNCTION v902 0x0040dbf0
void CMainFrame::OnEditConstantValues()
{
    SaveView();
    DialogEditConstantValues dialog(this);
    dialog.SetConstants(*FUNE_005a4990());
    for (int i = 0; i < 5; ++i)
        dialog.SetValues(i, *(Class_Pair2_005b6a30*)FUNE_005a4990()->FUN_005b5d90(i));
    if (dialog.DoModal() == IDOK)
    {
        for (int i = 0; i < 5; ++i)
            FUNE_005a4990()->FUN_005b5db0(i, (const Class_005b6a30*)&dialog.GetValues(i));
        FUNE_005a4990()->FUN_005b5590(dialog.GetConstants().FUN_005b5580());
    }
}

// FUNCTION v902 0x0040dcf0
void CMainFrame::OnEditFeatures()
{
    SaveView();
    DialogEditFeature dialog(this);
    dialog.SetConstants(*FUNE_005a4990());
    if (dialog.DoModal() == IDOK)
        *FUNE_005a4990() = dialog.GetConstants();
}

// FUNCTION v902 0x0040dda0
void CMainFrame::OnEditMobjects()
{
    SaveView();
    DialogEditMobject dialog(this);
    dialog.SetConstants(*FUNE_005a4990());
    if (dialog.DoModal() == IDOK)
        *FUNE_005a4990() = dialog.GetConstants();
}

// FUNCTION v902 0x0040de50
void CMainFrame::OnEditSurfaces()
{
    SaveView();
    DialogEditSurface dialog(this);
    dialog.SetConstants(*FUNE_005a4990());
    if (dialog.DoModal() == IDOK)
        *FUNE_005a4990() = dialog.GetConstants();
}

// FUNCTION v902 0x0040df00
void CMainFrame::OnEditTerrain()
{
    SaveView();
    DialogEditTerrain dialog(this);
    dialog.SetConstants(*FUNE_005a4990());
    if (dialog.DoModal() == IDOK)
        *FUNE_005a4990() = dialog.GetConstants();
}

// FUNCTION v902 0x0040dfb0
void CMainFrame::OnEditLandscape()
{
    SaveView();
    DialogEditLandscape dialog(this);
    dialog.SetConstants(*FUNE_005a4990());
    if (dialog.DoModal() == IDOK)
        *FUNE_005a4990() = dialog.GetConstants();
}

// FUNCTION v902 0x0040ccd0
void CMainFrame::On32782()
{
}

// FUNCTION v902 0x0040e060
void CMainFrame::OnSaveMap()
{
    DialogLoad dialog(FALSE);
    INT_PTR answer = dialog.DoModal();
    CString path;
    CRGSeditorQuestDoc* document = dynamic_cast<CRGSeditorQuestDoc*>(GetActiveDocument());
    if (document && answer == IDOK)
    {
        path = dialog.GetPathName();
        CYString file(path);
        FUN_00564b60()->v04(file, document->GetView()->Get58());
    }
}

// FUNCTION v902 0x0040e1d0
void CMainFrame::OnSaveMapImage()
{
    CRGSeditorQuestDoc* document = dynamic_cast<CRGSeditorQuestDoc*>(GetActiveDocument());
    if (document && document->GetView() && document->GetQuest()->GetMap())
    {
        static CString name("MyMapImage");
        DialogLoad dialog(FALSE, "bmp", name);
        if (dialog.DoModal() == IDOK)
        {
            CString path = dialog.GetPathName();
            CYString file(path);
            if (document->GetView() && document->GetQuest()->GetMap())
            {
                RECT area;
                area.top = 0;
                area.left = 0;
                area.right = document->GetQuest()->GetMap()->Get88()->Get38();
                area.bottom = document->GetQuest()->GetMap()->Get88()->Get3c();
                Vec2 to;
                MapPoint at;
                at.x = (float)(area.right + 1);
                at.y = (float)(area.bottom + 1);
                at.z = 0;
                FUN_00527420(&to, &at, &g_006faa44->m_24);
                area.right = (int)to.x;
                area.bottom = (int)to.y;
                document->GetView()->v54(&area);
                document->GetView()->v6c(0, 0);
                document->GetView()->vb4();
                FUN_004d6320();
                FUN_004d6470((Rect_004d62d0*)&area);
                Class_004da910* picture = FUN_004d8d80(area.right, area.bottom, FUN_004d8cf0(0), 0);
                if (picture)
                {
                    Class_004da910* old = g_v902_0061de60->v38();
                    g_v902_0061de60->v3c(picture);
                    picture->LockAll();
                    document->GetQuest()->GetMap()->v04();
                    document->GetView()->v48(picture, &area);
                    picture->vc4();
                    g_v902_0061de60->v3c(old);
                    FUN_v26_00523320(file, picture);
                    delete picture;
                    CYString stem;
                    FILES->Stem(file, &stem);
                    name = stem;
                }
                FUN_004d6370();
            }
        }
    }
}

// FUNCTION v902 0x0040ccf0
void CMainFrame::OnUpload()
{
    DialogSteamWorkshopUpload dialog(this);
    dialog.DoModal();
}

// FUNCTION v902 0x0040cd70
void CMainFrame::OnUpdateUpload(CCmdUI* pCmdUI)
{
    pCmdUI->Enable(FUN_v902_00419280());
}

// FUNCTION v902 0x0040e540
void CMainFrame::OnEditForcePatterns()
{
    CRGSeditorQuestDoc* document = dynamic_cast<CRGSeditorQuestDoc*>(GetActiveDocument());
    if (document)
    {
        Class_0049fb90* quest = document->GetQuest();
        if (quest)
        {
            SaveView();
            DialogEditForcePattern dialog(this);
            dialog.SetQuest(*quest);
            if (dialog.DoModal() == IDOK)
            {
                *quest = dialog.GetQuest();
                BeginWaitCursor();
                document->MakeMap();
                EndWaitCursor();
                POSITION pos = document->GetFirstViewPosition();
                document->GetNextView(pos)->Invalidate();
            }
        }
    }
}

// FUNCTION v902 0x0040e660
void CMainFrame::OnEditRegions()
{
    CRGSeditorQuestDoc* document = dynamic_cast<CRGSeditorQuestDoc*>(GetActiveDocument());
    if (document)
    {
        Class_0049fb90* quest = document->GetQuest();
        if (quest)
        {
            SaveView();
            DialogEditRegion dialog(this);
            dialog.SetQuest(*quest);
            dialog.SetConstants(*FUNE_005a4990());
            dialog.SetRegion(NONE_TAG);
            if (dialog.DoModal() == IDOK)
            {
                *quest = dialog.GetQuest();
                BeginWaitCursor();
                document->MakeMap();
                EndWaitCursor();
                POSITION pos = document->GetFirstViewPosition();
                document->GetNextView(pos)->Invalidate();
            }
        }
    }
}

// FUNCTION v902 0x0040e7a0
void CMainFrame::OnEditUnitPatterns()
{
    CRGSeditorQuestDoc* document = dynamic_cast<CRGSeditorQuestDoc*>(GetActiveDocument());
    if (document)
    {
        Class_0049fb90* quest = document->GetQuest();
        if (quest)
        {
            SaveView();
            DialogEditUnitPattern dialog(this);
            dialog.SetQuest(*quest);
            if (dialog.DoModal() == IDOK)
            {
                *quest = dialog.GetQuest();
                BeginWaitCursor();
                document->MakeMap();
                EndWaitCursor();
                POSITION pos = document->GetFirstViewPosition();
                document->GetNextView(pos)->Invalidate();
            }
        }
    }
}

// FUNCTION v902 0x0040e8c0
void CMainFrame::OnEditQuestName()
{
    CRGSeditorQuestDoc* document = dynamic_cast<CRGSeditorQuestDoc*>(GetActiveDocument());
    if (document)
    {
        Class_0049fb90* quest = document->GetQuest();
        if (quest)
        {
            SaveView();
            CDialogEditQuestName dialog(this);
            dialog.SetQuest(*quest);
            if (document->GetDefinition())
                dialog.SetID(document->GetDefinition()->Id());
            if (dialog.DoModal() == IDOK)
            {
                *quest = dialog.GetQuest();
                if (document->GetDefinition() && document->GetDefinition()->Id() != dialog.GetID())
                {
                    document->GetDefinition()->FUN_v1522_00536bf0(dialog.GetID());
                    quest->SetID(document->GetDefinition()->Sum());
                }
                BeginWaitCursor();
                document->MakeMap();
                EndWaitCursor();
                document->UpdateAllViews(NULL, 1);
                POSITION pos = document->GetFirstViewPosition();
                document->GetNextView(pos)->Invalidate();
            }
        }
    }
}

// FUNCTION v902 0x0040cec0
void CMainFrame::OnUpdateFileSave(CCmdUI* pCmdUI)
{
    CRGSeditorDoc* document = dynamic_cast<CRGSeditorDoc*>(GetActiveDocument());
    pCmdUI->Enable(document && ((document->GetKind() == 0 && ((CRGSeditorQuestDoc*)document)->GetQuest()) || (document->GetKind() == 1 && ((CRGSeditorModDoc*)document)->GetDefinition())));
}

// FUNCTION v902 0x0040cf30
void CMainFrame::OnUpdateFileSaveAs(CCmdUI* pCmdUI)
{
    CRGSeditorDoc* document = dynamic_cast<CRGSeditorDoc*>(GetActiveDocument());
    pCmdUI->Enable(document && ((document->GetKind() == 0 && ((CRGSeditorQuestDoc*)document)->GetQuest()) || (document->GetKind() == 1 && ((CRGSeditorModDoc*)document)->GetDefinition())));
}

// FUNCTION v902 0x0040cfa0
void CMainFrame::OnUpdateSaveMapImage(CCmdUI* pCmdUI)
{
    CRGSeditorDoc* document = dynamic_cast<CRGSeditorDoc*>(GetActiveDocument());
    pCmdUI->Enable(document && document->GetKind() == 0 && ((CRGSeditorQuestDoc*)document)->GetQuest());
}

// FUNCTION v902 0x0040cff0
void CMainFrame::OnUpdateSaveMap(CCmdUI* pCmdUI)
{
    CRGSeditorDoc* document = dynamic_cast<CRGSeditorDoc*>(GetActiveDocument());
    pCmdUI->Enable(FALSE);
}

// FUNCTION v902 0x0040d030
void CMainFrame::OnUpdate32782(CCmdUI* pCmdUI)
{
    CRGSeditorDoc* document = dynamic_cast<CRGSeditorDoc*>(GetActiveDocument());
    pCmdUI->Enable(FALSE);
}

// FUNCTION v902 0x0040d070
void CMainFrame::OnUpdateEditQuestName(CCmdUI* pCmdUI)
{
    CRGSeditorDoc* document = dynamic_cast<CRGSeditorDoc*>(GetActiveDocument());
    pCmdUI->Enable(document && document->GetKind() == 0 && ((CRGSeditorQuestDoc*)document)->GetQuest());
}

// FUNCTION v902 0x0040d0c0
void CMainFrame::OnUpdateEditUnitPatterns(CCmdUI* pCmdUI)
{
    CRGSeditorDoc* document = dynamic_cast<CRGSeditorDoc*>(GetActiveDocument());
    pCmdUI->Enable(document && document->GetKind() == 0 && ((CRGSeditorQuestDoc*)document)->GetQuest());
}

// FUNCTION v902 0x0040d110
void CMainFrame::OnUpdateEditForcePatterns(CCmdUI* pCmdUI)
{
    CRGSeditorDoc* document = dynamic_cast<CRGSeditorDoc*>(GetActiveDocument());
    pCmdUI->Enable(document && document->GetKind() == 0 && ((CRGSeditorQuestDoc*)document)->GetQuest());
}

// FUNCTION v902 0x0040d160
void CMainFrame::OnUpdateEditRegions(CCmdUI* pCmdUI)
{
    CRGSeditorDoc* document = dynamic_cast<CRGSeditorDoc*>(GetActiveDocument());
    pCmdUI->Enable(document && document->GetKind() == 0 && ((CRGSeditorQuestDoc*)document)->GetQuest());
}

// FUNCTION v902 0x0040eac0
void CMainFrame::OnEditPlayers()
{
    CRGSeditorQuestDoc* document = dynamic_cast<CRGSeditorQuestDoc*>(GetActiveDocument());
    if (document)
    {
        Class_0049fb90* quest = document->GetQuest();
        if (quest)
        {
            SaveView();
            DialogEditPlayers dialog(this);
            dialog.SetQuest(*quest);
            if (dialog.DoModal() == IDOK)
            {
                *quest = dialog.GetQuest();
                BeginWaitCursor();
                document->MakeMap();
                EndWaitCursor();
                POSITION pos = document->GetFirstViewPosition();
                document->GetNextView(pos)->Invalidate();
            }
        }
    }
}

// FUNCTION v902 0x0040d2a0
void CMainFrame::OnUpdateEditPlayers(CCmdUI* pCmdUI)
{
    CRGSeditorDoc* document = dynamic_cast<CRGSeditorDoc*>(GetActiveDocument());
    pCmdUI->Enable(document && document->GetKind() == 0 && ((CRGSeditorQuestDoc*)document)->GetQuest());
}

// FUNCTION v902 0x0040d2f0
static CView* FindProjectView(CDocument* active)
{
    CRGSeditorDoc* document = dynamic_cast<CRGSeditorDoc*>(active);
    if (document && (document->GetKind() == 0 || document->GetKind() == 1))
    {
        POSITION pos = document->GetFirstViewPosition();
        while (pos != NULL)
        {
            CView* view = document->GetNextView(pos);
            if (view && view->IsKindOf(RUNTIME_CLASS(CProjectView)))
                return view;
        }
    }
    return NULL;
}

// FUNCTION v902 0x0040ebe0
void CMainFrame::OnCompile()
{
    MakeView(1);
    CProjectView* view = (CProjectView*)FindProjectView(GetActiveDocument());
    if (view)
        view->Compile();
}

// FUNCTION v902 0x0040ec10
void CMainFrame::OnUpdateCompile(CCmdUI* pCmdUI)
{
    MakeView(1);
    BOOL on = FALSE;
    CProjectView* view = (CProjectView*)FindProjectView(GetActiveDocument());
    if (view)
        on = view->CanCompile() ? TRUE : FALSE;
    pCmdUI->Enable(on);
}

// FUNCTION v902 0x0040ec60
void CMainFrame::OnViewMap()
{
    SwitchView(0);
}

// FUNCTION v902 0x0040d370
void CMainFrame::OnUpdateViewMap(CCmdUI* pCmdUI)
{
    CRGSeditorDoc* document = dynamic_cast<CRGSeditorDoc*>(GetActiveDocument());
    pCmdUI->Enable(document && document->GetKind() == 0 && ((CRGSeditorQuestDoc*)document)->GetQuest());
    pCmdUI->SetCheck(m_view == 0);
}

// FUNCTION v902 0x0040ec70
void CMainFrame::OnViewProject()
{
    SwitchView(1);
}

// FUNCTION v902 0x0040d3e0
void CMainFrame::OnUpdateViewProject(CCmdUI* pCmdUI)
{
    CRGSeditorDoc* document = dynamic_cast<CRGSeditorDoc*>(GetActiveDocument());
    pCmdUI->Enable(document && ((document->GetKind() == 0 && ((CRGSeditorQuestDoc*)document)->GetQuest()) || (document->GetKind() == 1 && ((CRGSeditorModDoc*)document)->GetDefinition())));
    pCmdUI->SetCheck(m_view == 1);
}

// FUNCTION v902 0x0040d460
void CMainFrame::OnNewQuest()
{
    POSITION pos = theApp.m_pDocManager->GetFirstDocTemplatePosition();
    do
    {
        CDocTemplate* docTemplate = theApp.m_pDocManager->GetNextDocTemplate(pos);
        if (docTemplate)
        {
            CString name;
            docTemplate->GetDocString(name, CDocTemplate::docName);
            if (name.CompareNoCase("Quest") == 0)
            {
                docTemplate->OpenDocumentFile(NULL);
                return;
            }
        }
    } while (pos != NULL);
}

// FUNCTION v902 0x0040d540
void CMainFrame::OnNewMod()
{
    POSITION pos = theApp.m_pDocManager->GetFirstDocTemplatePosition();
    do
    {
        CDocTemplate* docTemplate = theApp.m_pDocManager->GetNextDocTemplate(pos);
        if (docTemplate)
        {
            CString name;
            docTemplate->GetDocString(name, CDocTemplate::docName);
            if (name.CompareNoCase("Mod") == 0)
            {
                docTemplate->OpenDocumentFile(NULL);
                return;
            }
        }
    } while (pos != NULL);
}

// FUNCTION v902 0x0040ec80
int CMainFrame::OnCreate(LPCREATESTRUCT lpCreateStruct)
{
    if (CFrameWndEx::OnCreate(lpCreateStruct) == -1)
        return -1;
    CDockingManager::SetDockingMode(DT_SMART);
    EnableAutoHidePanes(CBRS_ALIGN_ANY);
    ShowLogPane();
    return 0;
}

// FUNCTION v902 0x0040d620
void CMainFrame::ShowLogPane()
{
    if (m_log->GetSafeHwnd())
    {
        m_log->ShowPane(TRUE, FALSE, TRUE);
        return;
    }
    m_log = new CErrorLogPane;
    CString name = "Log";
    RECT window;
    ::GetWindowRect(m_hWnd, &window);
    CRect area(window.left, window.bottom - 100, window.right, window.bottom);
    if (!m_log->Create(name, this, area, TRUE, 8000, WS_CHILD | CBRS_BOTTOM | CBRS_FLOAT_MULTI))
    {
        delete m_log;
        m_log = NULL;
        return;
    }
    m_log->EnableDocking(CBRS_ALIGN_ANY);
    DockPane(m_log, AFX_IDW_DOCKBAR_BOTTOM);
    m_log->ShowPane(TRUE, FALSE, TRUE);
    RecalcLayout();
}

// FUNCTION v902 0x0040d7c0
void CMainFrame::AddToLog(LPCSTR text, size_t length)
{
    if (m_log)
        m_log->AddText(text, length);
}

// FUNCTION v902 0x0040d7e0
void CMainFrame::AddToLog(LPCWSTR text, size_t length)
{
    if (m_log)
        m_log->AddText(text, length);
}

// FUNCTION v902 0x0040d800
void CMainFrame::AddToLog(const CYString& text)
{
    if (m_log)
        m_log->AddText(text);
}

// FUNCTION v902 0x0040d820
void CMainFrame::AddLogLine(bool always)
{
    if (m_log)
        m_log->AddLine(always);
}

// FUNCTION v902 0x0040d840
void CMainFrame::OnShowLog()
{
    ShowLogPane();
}

// FUNCTION v902 0x0040d850
void CMainFrame::OnClearLog()
{
    if (m_log->GetSafeHwnd())
        m_log->Clear();
}

// FUNCTION v902 0x0040d870
void CMainFrame::SaveView()
{
    CView* view = GetActiveView();
    if (view && view->IsKindOf(RUNTIME_CLASS(CProjectView)))
        ((CProjectView*)view)->Save();
}

// FUNCTION v902 0x0040d8a0
void CMainFrame::OnClose()
{
    SaveView();
    CFrameWndEx::OnClose();
}

// AT v902 0x0040c1d0 ??0MapPoint@@QAE@XZ
