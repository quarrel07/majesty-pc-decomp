#include "stdafx.h"
#include "rgseditor/resource_dialogs.h"
#include "rgseditor/mainid.h"
#include "rgseditor/questdata.h"
#include "rgseditor/checkedstring.h"
#include "rgseditor/DialogGetName.h"

// FUNCTION v902 0x00436da0
DialogGetName::DialogGetName(CWnd* pParent)
    : CDialog(DialogGetName::IDD, pParent)
{
}

// FUNCTION v902 0x00436e40
void DialogGetName::DoDataExchange(CDataExchange* pDX)
{
    CDialog::DoDataExchange(pDX);
    DDX_Control(pDX, IDC_NAME, m_editName);
}

BEGIN_MESSAGE_MAP(DialogGetName, CDialog)
END_MESSAGE_MAP()

// FUNCTION v902 0x00436cc0
BOOL DialogGetName::OnInitDialog()
{
    CDialog::OnInitDialog();
    CEdit* pEdit = dynamic_cast<CEdit*>(GetDlgItem(IDC_NAME));
    pEdit->SetWindowText(m_strName);
    return TRUE;
}

// FUNCTION v902 0x00436d30
void DialogGetName::OnOK()
{
    char szName[100];
    CEdit* pEdit = dynamic_cast<CEdit*>(GetDlgItem(IDC_NAME));
    pEdit->GetWindowText(szName, 80);
    m_strName = szName;
    CDialog::OnOK();
}
