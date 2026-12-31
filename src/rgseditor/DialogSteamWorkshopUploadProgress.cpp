#include "stdafx.h"
#define CYSTRING_FILE TEXT_v902_005ccb08      // (which spelling is NOT KNOWN: nothing that is left of this file uses the text; the one of DialogSteamWorkshopUpload.cpp keeps data9 from giving the other a wrong place)
#include "rgseditor/resource.h"
#include "rgseditor/checkedstring.h"
#include "rgseditor/RGSSteam.h"
#include "rgseditor/DialogSteamWorkshopUploadProgress.h"

int __cdecl FUN_v26_004d3a90(CYString* out, const char* format, ...);

IMPLEMENT_DYNAMIC(DialogSteamWorkshopUploadProgress, CDialog)

// FUNCTION v902 0x00406300
DialogSteamWorkshopUploadProgress::DialogSteamWorkshopUploadProgress(CWnd* pParent)
    : CDialog(DialogSteamWorkshopUploadProgress::IDD, pParent), m_update(0), m_running(false), m_timer(0)
{
}

// FUNCTION v902 0x004063c0
DialogSteamWorkshopUploadProgress::~DialogSteamWorkshopUploadProgress()
{
    if (m_timer)
        KillTimer(m_timer);
}

// FUNCTION v902 0x00406460
void DialogSteamWorkshopUploadProgress::DoDataExchange(CDataExchange* pDX)
{
    CDialog::DoDataExchange(pDX);
    DDX_Control(pDX, IDC_WORKSHOP_PROGRESS, m_progress);
    DDX_Control(pDX, IDC_WORKSHOP_STATUS, m_status);
    DDX_Control(pDX, IDC_WORKSHOP_STEP, m_step);
}

BEGIN_MESSAGE_MAP(DialogSteamWorkshopUploadProgress, CDialog)
    ON_WM_TIMER()
    ON_WM_CLOSE()
    ON_BN_CLICKED(IDOK, &DialogSteamWorkshopUploadProgress::OnBnClickedOk)
END_MESSAGE_MAP()

// FUNCTION v902 0x004064a0
BOOL DialogSteamWorkshopUploadProgress::OnInitDialog()
{
    CDialog::OnInitDialog();
    m_running = true;
    m_status.SetWindowText("Upload in progress.  The upload can't be canceled, but you can return to the editor while the upload continues in the background.");
    m_progress.SetRange(0, 100);
    m_progress.SetPos(0);
    m_timer = SetTimer(1, 50, NULL);
    m_lastStep = 0;
    return TRUE;
}

// FUNCTION v902 0x00406520
void DialogSteamWorkshopUploadProgress::OnTimer(UINT_PTR nIDEvent)
{
    if (m_timer && nIDEvent == m_timer)
    {
        FUN_v902_004193d0();
        unsigned __int64 done, total;
        int step = SteamUGC()->GetItemUpdateProgress(m_update, &done, &total);
        if (m_running && (!FUN_v902_004192a0() || step == 0))
        {
            int result = FUN_v902_004192b0();
            if (result == 1)
            {
                m_progress.SetPos(100);
                m_status.SetWindowText("Complete!");
            }
            else
            {
                CYString text;
                FUN_v26_004d3a90(&text, "An error occurred.  %s", FUN_v902_00419300(result).printed());
                m_status.SetWindowText(text);
            }
            if (m_timer)
            {
                KillTimer(m_timer);
                m_timer = 0;
            }
        }
        else
        {
            if (m_lastStep != step)
            {
                m_lastStep = step;
                switch (step)
                {
                case 1:
                    m_step.SetWindowText("Preparing config");
                    break;
                case 2:
                    m_step.SetWindowText("Preparing content");
                    break;
                case 3:
                    m_step.SetWindowText("Uploading content");
                    break;
                case 4:
                    m_step.SetWindowText("Uploading preview file");
                    break;
                case 5:
                    m_step.SetWindowText("Committing changes");
                    break;
                }
            }
            if (total > 0)
                m_progress.SetPos((int)(done * 100 / total));
        }
    }
    CDialog::OnTimer(nIDEvent);
}

// FUNCTION v902 0x00406740
void DialogSteamWorkshopUploadProgress::OnClose()
{
    if (m_timer)
    {
        KillTimer(m_timer);
        m_timer = 0;
    }
    CDialog::OnClose();
}

// FUNCTION v902 0x00406770
void DialogSteamWorkshopUploadProgress::OnBnClickedOk()
{
    if (m_timer)
    {
        KillTimer(m_timer);
        m_timer = 0;
    }
    OnOK();
}
