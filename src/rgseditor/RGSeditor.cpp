#include "stdafx.h"
#include "rgseditor/checkedstring.h"
#define PATHLIST_CONSTRUCTOR
#define QUESTDATA_CLEARS_LAIRS
#include "rgseditor/gamequest.h"
#include "rgseditor/gameapp.h"
#include "rgseditor/mainid.h"
#include "rgseditor/RGSeditor.h"
#include "rgseditor/MainFrm.h"
#include "rgseditor/RGSeditorQuestDoc.h"
#include "rgseditor/RGSeditorModDoc.h"
#include "rgseditor/RGSeditorView.h"
#include "rgseditor/ProjectView.h"
#include "rgseditor/RGSCommandLine.h"
#include "rgseditor/DialogUnsavedChanges.h"
#include "rgseditor/DialogLoad.h"

BEGIN_MESSAGE_MAP(CRGSeditorApp, CWinAppEx)
    ON_COMMAND(ID_APP_ABOUT, &CRGSeditorApp::OnAppAbout)
    ON_COMMAND(ID_FILE_NEW, &CRGSeditorApp::OnFileNew)
    ON_COMMAND(ID_FILE_OPEN, &CRGSeditorApp::OnFileOpen)
END_MESSAGE_MAP()

// FUNCTION v902 0x00414c10
CRGSeditorApp::CRGSeditorApp()
{
}

int g_v902_0061c828;               // (nothing refers to it: name and type FITTED)

CRGSeditorApp theApp;

bool g_v1512_006c3fa4 =                    // the program with the data of the expansion
#include "v902_00613ca4.h"
;
bool g_v1512_006c3fa5 =                    // and with the large pictures
#include "v902_00613ca5.h"
;

// FUNCTION v902 0x00414c40
void FUN_v902_00414c40()
{
    for (float i = 0; 1.01 > i; i += 0.01f)
    {
        float value = 1 / pow(2.0, (double)i);
        LogWrite_004bb4c0(1, "\"%f\",", value);
    }
}

// FUNCTION v902 0x00415fb0
BOOL CRGSeditorApp::InitInstance()
{
    if (!AfxOleInit())
    {
        AfxMessageBox("Ole init failed");
        return FALSE;
    }
    AfxEnableControlContainer();
    InitContextMenuManager();
    InitKeyboardManager();
    AfxInitRichEdit2();
    SetRegistryKey("Cyberlore");
    LoadStdProfileSettings(4);

    AddDocTemplate(new CSingleDocTemplate(IDR_MAINFRAME, RUNTIME_CLASS(CRGSeditorQuestDoc), RUNTIME_CLASS(CMainFrame), RUNTIME_CLASS(CRGSeditorView)));
    AddDocTemplate(new CSingleDocTemplate(IDR_MOD, RUNTIME_CLASS(CRGSeditorModDoc), RUNTIME_CLASS(CMainFrame), RUNTIME_CLASS(CProjectView)));

    RGSCommandLine commandLine;
    ParseCommandLine(commandLine);

    FUN_v1512_00501a10((FileSystem_v1512*)new CYWinFileSystem);
    FUN_004de450((Class_004dc8d0*)new Class_004dba30);
    FUN_v902_00419250();
    FUN_v902_00447a50();
    std::list<CYString>* folders = FUN_v1512_00594a90();
    folders->clear();
    folders->push_back(FUN_v902_00447790());

    CYString path;
    {
        CYString name("miscdata.cam");
        FUN_v1512_005d7d90(name, &path);
    }
    FUN_v902_00446e90(FUN_004ca8e0()->v70(path));
    {
        CYString name("mx_miscdata.cam");
        FUN_v902_00447e20(name, &path);
    }
    FUN_v902_00446e90(FUN_004ca8e0()->v70(path));
    FUN_v26_004a6190(g_v902_0061dea0);

    ParseCommandLine(commandLine);
    if (commandLine.m_nShellCommand == CCommandLineInfo::FileNew)
        commandLine.m_nShellCommand = CCommandLineInfo::FileNothing;

    FUN_v902_00505dc0(new Texts);
    FUN_v1522_00661330();
    FUN_v902_0044ed60()->FUN_v902_0044d280();
    FUN_v902_0044ed60()->FUN_v902_0044eab0();
    {
        NameSet names;
        FUN_v26_0054a410((CyXml::Element*)FUN_00538370(), &names);
        FUN_005332f0(&names, NULL);
    }
    FUN_004dc7d0()->vf_10();
    if (g_v902_0061e39c != 0x10)
        FUN_004de410()->vf_0c(2);
    FUN_v902_004903b0(new Class_00584a20(NULL, NULL, NULL));
    FUN_004f0ab0(0x80000000, 0);
    FUN_004d8bb0();
    FUN_004d9040(3);
    FUN_004d9050(1);
    FUN_004f35e0(0);
    FUN_v902_0044ed60()->vf_08(1);
    FUN_00413fa0();
    FUN_v902_004488d0();
    FUN_v902_004909b0();

    if (!ProcessShellCommand(commandLine))
        return FALSE;
    FUN_v902_0040be60();
    GetOpenDocument();
    return TRUE;
}

// FUNCTION v902 0x00414d10
CDocument* CRGSeditorApp::GetOpenDocument()
{
    CDocument* document = NULL;
    if (!m_pMainWnd)
    {
        POSITION pos = m_pDocManager->GetFirstDocTemplatePosition();
        CDocTemplate* docTemplate = m_pDocManager->GetNextDocTemplate(pos);
        if (docTemplate)
            document = docTemplate->OpenDocumentFile(NULL);
    }
    return document;
}

class CAboutDlg : public CDialog
{
public:
    CAboutDlg();

    enum { IDD = IDD_ABOUTBOX };

protected:
    virtual void DoDataExchange(CDataExchange* pDX);
    virtual BOOL OnInitDialog();
    DECLARE_MESSAGE_MAP()
};

// FUNCTION v902 0x00414d60
CAboutDlg::CAboutDlg() : CDialog(CAboutDlg::IDD)
{
}

// FUNCTION v902 0x00414d90
void CAboutDlg::DoDataExchange(CDataExchange* pDX)
{
}

BEGIN_MESSAGE_MAP(CAboutDlg, CDialog)
END_MESSAGE_MAP()

// FUNCTION v902 0x00414db0
BOOL CAboutDlg::OnInitDialog()
{
    CDialog::OnInitDialog();
    CString version;
    GetDlgItemText(IDC_VERSION, version);

    char path[MAX_PATH] = "";
    GetModuleFileName(NULL, path, MAX_PATH);
    DWORD handle;
    int size = GetFileVersionInfoSize(path, &handle);
    if (size > 0)
    {
        char* info = new char[size];
        GetFileVersionInfo(path, handle, size, info);
        char* text;
        UINT length;
        VerQueryValue(info, "\\StringFileInfo\\040904b0\\ProductVersion", (void**)&text, &length);
        version.Append(text);
        delete[] info;
        SetDlgItemText(IDC_VERSION, version);
    }
    return TRUE;
}

// FUNCTION v902 0x00414ef0
void CRGSeditorApp::OnAppAbout()
{
    CAboutDlg dialog;
    dialog.DoModal();
}

// FUNCTION v902 0x00414f60
int CRGSeditorApp::ExitInstance()
{
    delete g_v902_0061de60;
    FUN_v902_00447320();
    FUN_v902_004909e0();
    FUN_v902_0044ccd0();
    FUN_v1522_00538e90();
    FUN_004ca9e0(NULL);
    FUN_v902_00419260();
    FUN_004de480();
    return CWinApp::ExitInstance();
}

// FUNCTION v902 0x00414fb0
void CRGSeditorApp::PreLoadState()
{
    GetContextMenuManager()->AddMenu("Property Edit", IDR_PROPERTY);
    GetContextMenuManager()->AddMenu("Property Group Edit", IDR_PROPERTY_GROUP);
    GetContextMenuManager()->AddMenu("Property Bytecode Edit", IDR_PROPERTY_BYTECODE);
    GetContextMenuManager()->AddMenu("Property Bytecode Group Edit", IDR_PROPERTY_BYTECODE_GROUP);
}

// FUNCTION v902 0x00415020
void CRGSeditorApp::OnFileNew()
{
    if (m_pDocManager != NULL)
        m_pDocManager->OnFileNew();
}

// FUNCTION v902 0x00415450
void CRGSeditorApp::OnFileOpen()
{
    ENSURE_ARG(m_pDocManager != NULL);
    POSITION pos = m_pDocManager->GetFirstDocTemplatePosition();
    while (pos != NULL)
    {
        CDocTemplate* docTemplate = m_pDocManager->GetNextDocTemplate(pos);
        if (docTemplate)
        {
            POSITION docPos = docTemplate->GetFirstDocPosition();
            while (docPos != NULL)
            {
                CDocument* document = docTemplate->GetNextDoc(docPos);
                if (document && document->IsModified())
                {
                    DialogUnsavedChanges dialog;
                    if (dialog.DoModal() != IDOK)
                        return;
                    document->SetModifiedFlag(FALSE);
                }
            }
        }
    }

    DialogLoad dialog(TRUE);
    if (dialog.DoModal() == IDOK)
    {
        CString path = dialog.GetPathName();
        OpenDocumentFile(path);
    }
}

// FUNCTION v902 0x00415040
CDocument* CRGSeditorApp::OpenDocumentFile(LPCTSTR lpszFileName)
{
    m_pMainWnd = NULL;
    m_pDocManager->CloseAllDocuments(FALSE);
    CDocument* document = CWinApp::OpenDocumentFile(lpszFileName);
    if (!document)
        document = GetOpenDocument();
    return document;
}

// FUNCTION v902 0x00415080
BOOL CRGSeditorApp::OnIdle(LONG lCount)
{
    FUN_v902_0040bb00();
    return CWinApp::OnIdle(lCount);
}
