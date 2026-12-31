#include "stdafx.h"
#include "rgseditor/resource_dialogs.h"
#include "rgseditor/mainid.h"
#include "rgseditor/checkedstring.h"
#include "rgseditor/DialogEditConstantValues.h"

// FUNCTION v902 0x0041f2d0
DialogEditConstantValues::DialogEditConstantValues(CWnd* pParent)
    : CDialog(DialogEditConstantValues::IDD, pParent)
{
    m_nValue = 0;
}

// FUNCTION v902 0x0041f410
void DialogEditConstantValues::DoDataExchange(CDataExchange* pDX)
{
    CDialog::DoDataExchange(pDX);
    DDX_Control(pDX, IDC_CONSTANT_1139, m_edit1139);
    DDX_Control(pDX, IDC_CONSTANT_1146, m_edit1146);
    DDX_Control(pDX, IDC_CONSTANT_LEVEL, m_comboLevel);
    DDX_Control(pDX, IDC_CONSTANT_1143, m_edit1143);
    DDX_Control(pDX, IDC_CONSTANT_1140, m_edit1140);
    DDX_Control(pDX, IDC_CONSTANT_1145, m_edit1145);
    DDX_Text(pDX, IDC_CONSTANT_1143, m_nValue);
}

BEGIN_MESSAGE_MAP(DialogEditConstantValues, CDialog)
    ON_CBN_SELENDOK(IDC_CONSTANT_LEVEL, OnSelendokLevel)
END_MESSAGE_MAP()

// FUNCTION v902 0x0041ee50
void DialogEditConstantValues::OnCancel()
{
    CDialog::OnCancel();
}

// FUNCTION v902 0x0041ee60
void DialogEditConstantValues::StoreLevel(int nLevel)
{
    CString strA;
    CEdit* pEdit = dynamic_cast<CEdit*>(GetDlgItem(IDC_CONSTANT_1143));
    pEdit->GetWindowText(strA);
    m_nValue = atoi(strA);
    m_constants.FUN_005b5590(m_nValue);

    CString strB;
    pEdit = dynamic_cast<CEdit*>(GetDlgItem(IDC_CONSTANT_1145));
    pEdit->GetWindowText(strA);
    pEdit = dynamic_cast<CEdit*>(GetDlgItem(IDC_CONSTANT_1146));
    pEdit->GetWindowText(strB);
    Class_Pair2_005b6a30& values = m_values[nLevel];
    values.FUN_005b6c20(atoi(strA), atoi(strB));
    pEdit = dynamic_cast<CEdit*>(GetDlgItem(IDC_CONSTANT_1140));
    pEdit->GetWindowText(strA);
    pEdit = dynamic_cast<CEdit*>(GetDlgItem(IDC_CONSTANT_1139));
    pEdit->GetWindowText(strB);
    values.FUN_005b6b60(atoi(strA), atoi(strB));
}

// FUNCTION v902 0x0041f050
void DialogEditConstantValues::ShowLevel(int nLevel)
{
    char szValue[20];
    CEdit* pEdit = dynamic_cast<CEdit*>(GetDlgItem(IDC_CONSTANT_1143));
    _itoa(m_constants.FUN_005b5580(), szValue, 10);
    pEdit->SetWindowText(szValue);

    Class_Pair2_005b6a30& values = m_values[nLevel];
    Pair_005b6e00 pair = values.FUN_005b6c40();
    pEdit = dynamic_cast<CEdit*>(GetDlgItem(IDC_CONSTANT_1145));
    _itoa(pair.FUN_005b6e80(), szValue, 10);
    pEdit->SetWindowText(szValue);
    pEdit = dynamic_cast<CEdit*>(GetDlgItem(IDC_CONSTANT_1146));
    _itoa(pair.FUN_005b6e90(), szValue, 10);
    pEdit->SetWindowText(szValue);

    pair = values.FUN_005b6c00();
    pEdit = dynamic_cast<CEdit*>(GetDlgItem(IDC_CONSTANT_1140));
    _itoa(pair.FUN_005b6e80(), szValue, 10);
    pEdit->SetWindowText(szValue);
    pEdit = dynamic_cast<CEdit*>(GetDlgItem(IDC_CONSTANT_1139));
    _itoa(pair.FUN_005b6e90(), szValue, 10);
    pEdit->SetWindowText(szValue);
}

// FUNCTION v902 0x0041f260
const Class_Pair2_005b6a30& DialogEditConstantValues::GetValues(unsigned int nLevel) const
{
    if (nLevel <= 5)
        return m_values[nLevel];
    return m_values[0];
}

// FUNCTION v902 0x0041f280
bool DialogEditConstantValues::SetValues(unsigned int nLevel, const Class_Pair2_005b6a30& values)
{
    if (nLevel <= 5)
    {
        m_values[nLevel] = values;
        return true;
    }
    return false;
}

// FUNCTION v902 0x0041f2b0
void DialogEditConstantValues::OnOK()
{
    StoreLevel(m_nLevel);
    CDialog::OnOK();
}

// FUNCTION v902 0x0041f4a0
BOOL DialogEditConstantValues::OnInitDialog()
{
    CDialog::OnInitDialog();
    CComboBox* pCombo = dynamic_cast<CComboBox*>(GetDlgItem(IDC_CONSTANT_LEVEL));
    pCombo->SetCurSel(0);
    m_nLevel = 0;
    ShowLevel(0);
    return TRUE;
}

// FUNCTION v902 0x0041f500
void DialogEditConstantValues::OnSelendokLevel()
{
    CComboBox* pCombo = dynamic_cast<CComboBox*>(GetDlgItem(IDC_CONSTANT_LEVEL));
    int nLevel = pCombo->GetCurSel();
    if (nLevel != m_nLevel)
    {
        StoreLevel(m_nLevel);
        ShowLevel(nLevel);
        m_nLevel = nLevel;
    }
}
