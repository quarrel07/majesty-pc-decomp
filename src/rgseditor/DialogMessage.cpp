#include "stdafx.h"
#include "rgseditor/resource_dialogs.h"
#include "rgseditor/mainid.h"
#include "rgseditor/questdata.h"
#include "rgseditor/checkedstring.h"
#include "rgseditor/DialogMessage.h"

// FUNCTION v902 0x00436f20
DialogMessage::DialogMessage(CWnd* pParent)
    : CDialog(DialogMessage::IDD, pParent)
{
    m_strText = _T("");
}

// FUNCTION v902 0x00437090
void DialogMessage::DoDataExchange(CDataExchange* pDX)
{
    CDialog::DoDataExchange(pDX);
    DDX_Text(pDX, IDC_MESSAGE, m_strText);
}

BEGIN_MESSAGE_MAP(DialogMessage, CDialog)
END_MESSAGE_MAP()

// FUNCTION v902 0x00437030
BOOL DialogMessage::OnInitDialog()
{
    CDialog::OnInitDialog();
    m_strText = m_strMessage.data();
    UpdateData(FALSE);
    return TRUE;
}

// FUNCTION v902 0x00437060
void DialogMessage::SetMessage(const CYString& strMessage)
{
    m_strMessage = strMessage;
}
