#include "stdafx.h"
#include "rgseditor/resource.h"
#include "rgseditor/DialogSteamWorkshopUploadConfirm.h"

IMPLEMENT_DYNAMIC(DialogSteamWorkshopUploadConfirm, CDialog)

// FUNCTION v902 0x00405f80
DialogSteamWorkshopUploadConfirm::DialogSteamWorkshopUploadConfirm(CWnd* pParent)
    : CDialog(DialogSteamWorkshopUploadConfirm::IDD, pParent)
{
}

// FUNCTION v902 0x00406020
DialogSteamWorkshopUploadConfirm::~DialogSteamWorkshopUploadConfirm()
{
}

// FUNCTION v902 0x004060a0
void DialogSteamWorkshopUploadConfirm::DoDataExchange(CDataExchange* pDX)
{
    CDialog::DoDataExchange(pDX);
    DDX_Control(pDX, IDC_WORKSHOP_NOTE, m_noteEdit);
    DDX_Control(pDX, IDC_WORKSHOP_AGREEMENT, m_agreement);
}

BEGIN_MESSAGE_MAP(DialogSteamWorkshopUploadConfirm, CDialog)
    ON_BN_CLICKED(IDOK, &DialogSteamWorkshopUploadConfirm::OnBnClickedOk)
    ON_NOTIFY(NM_CLICK, IDC_WORKSHOP_AGREEMENT, &DialogSteamWorkshopUploadConfirm::OnNMClickAgreement)
END_MESSAGE_MAP()

// FUNCTION v902 0x00405ed0
CYString DialogSteamWorkshopUploadConfirm::GetNote()
{
    return m_note;
}

// FUNCTION v902 0x00405f00
void DialogSteamWorkshopUploadConfirm::OnBnClickedOk()
{
    CString text;
    m_noteEdit.GetWindowText(text);
    m_note = text;
    OnOK();
}

// FUNCTION v902 0x004060d0
void DialogSteamWorkshopUploadConfirm::OnNMClickAgreement(NMHDR* pNMHDR, LRESULT* pResult)
{
    if (m_agreement.IsWindowEnabled())
    {
        WCHAR url[L_MAX_URL_LENGTH];
        m_agreement.GetItemUrl(0, url, L_MAX_URL_LENGTH);
        ShellExecuteW(NULL, NULL, url, NULL, NULL, 0);
    }
    *pResult = 0;
}
