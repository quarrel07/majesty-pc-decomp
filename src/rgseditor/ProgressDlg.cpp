#include "stdafx.h"
#include "rgseditor/resource_dialogs.h"
#include "rgseditor/ProgressDlg.h"

// FUNCTION v902 0x004378e0
CProgressDlg::CProgressDlg(UINT nCaptionID)
{
    m_nCaptionID = IDS_PROGRESS_CAPTION;
    if (nCaptionID != 0)
        m_nCaptionID = nCaptionID;

    m_nLower = 0;
    m_nUpper = 100;
    m_nStep = 10;
    m_bParentDisabled = FALSE;
}

// FUNCTION v902 0x00437c90
CProgressDlg::~CProgressDlg()
{
    if (m_hWnd != NULL)
        DestroyWindow();
}

// FUNCTION v902 0x004379a0
BOOL CProgressDlg::DestroyWindow()
{
    ReEnableParent();
    return CDialog::DestroyWindow();
}

// FUNCTION v902 0x004377a0
void CProgressDlg::ReEnableParent()
{
    if (m_bParentDisabled && (m_pParentWnd != NULL))
        m_pParentWnd->EnableWindow(TRUE);
    m_bParentDisabled = FALSE;
}

// FUNCTION v902 0x004379b0
BOOL CProgressDlg::Create(CWnd* pParent)
{
    // the true parent of the dialog
    m_pParentWnd = CWnd::GetSafeOwner(pParent);

    // m_bParentDisabled is used to enable the parent again when the dialog is destroyed
    if ((m_pParentWnd != NULL) && m_pParentWnd->IsWindowEnabled())
    {
        m_pParentWnd->EnableWindow(FALSE);
        m_bParentDisabled = TRUE;
    }

    if (!CDialog::Create(CProgressDlg::IDD, pParent))
    {
        ReEnableParent();
        return FALSE;
    }

    return TRUE;
}

// FUNCTION v902 0x00437a10
void CProgressDlg::DoDataExchange(CDataExchange* pDX)
{
    CDialog::DoDataExchange(pDX);
    DDX_Control(pDX, IDC_PROGRESS, m_Progress);
}

BEGIN_MESSAGE_MAP(CProgressDlg, CDialog)
END_MESSAGE_MAP()

// FUNCTION v902 0x004377e0
void CProgressDlg::OnCancel()
{
}

// FUNCTION v902 0x00437a40
void CProgressDlg::SetRange(int nLower, int nUpper)
{
    m_nLower = nLower;
    m_nUpper = nUpper;
    m_Progress.SetRange(nLower, nUpper);
}

// FUNCTION v902 0x00437d00
int CProgressDlg::SetPos(int nPos)
{
    PumpMessages();
    int iResult = m_Progress.SetPos(nPos);
    UpdatePercent(nPos);
    return iResult;
}

// FUNCTION v902 0x00437a80
int CProgressDlg::SetStep(int nStep)
{
    m_nStep = nStep;        // for StepIt
    return m_Progress.SetStep(nStep);
}

// FUNCTION v902 0x00437d40
int CProgressDlg::OffsetPos(int nPos)
{
    PumpMessages();
    int iResult = m_Progress.OffsetPos(nPos);
    UpdatePercent(iResult + nPos);
    return iResult;
}

// FUNCTION v902 0x00437d80
int CProgressDlg::StepIt()
{
    PumpMessages();
    int iResult = m_Progress.StepIt();
    UpdatePercent(iResult + m_nStep);
    return iResult;
}

// FUNCTION v902 0x004377f0
void CProgressDlg::PumpMessages()
{
    // a modeless dialog has to call IsDialogMessage itself
    MSG msg;
    while (PeekMessage(&msg, NULL, 0, 0, PM_REMOVE))
    {
        if (!IsDialogMessage(&msg))
        {
            TranslateMessage(&msg);
            DispatchMessage(&msg);
        }
    }
}

// FUNCTION v902 0x00437ab0
void CProgressDlg::UpdatePercent(int nNewPos)
{
    CWnd* pWndPercent = GetDlgItem(IDC_PROGRESS_PERCENT);
    int nPercent;

    int nDivisor = m_nUpper - m_nLower;
    int nDividend = (nNewPos - m_nLower);

    nPercent = (nDividend * 100) / nDivisor;

    // the control wraps, and so does the percentage; but 100% is not set back to 0%
    if (nPercent != 100)
        nPercent %= 100;

    CString strBuf;
    strBuf.Format(_T("%d%c"), nPercent, _T('%'));

    CString strCur;
    pWndPercent->GetWindowText(strCur);

    if (strCur != strBuf)
        pWndPercent->SetWindowText(strBuf);
}

// FUNCTION v902 0x00437bb0
BOOL CProgressDlg::OnInitDialog()
{
    CDialog::OnInitDialog();
    m_Progress.SetRange(m_nLower, m_nUpper);
    m_Progress.SetStep(m_nStep);
    m_Progress.SetPos(m_nLower);

    CString strCaption;
    strCaption.LoadString(m_nCaptionID);
    SetWindowText(strCaption);

    return TRUE;
}
