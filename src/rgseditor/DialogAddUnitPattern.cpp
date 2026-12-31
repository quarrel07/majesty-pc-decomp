#include "stdafx.h"
#include "rgseditor/resource_dialogs.h"
#include "rgseditor/mainid.h"
#include "rgseditor/checkedstring.h"
#include "rgseditor/DialogAddUnitPattern.h"
#include "rgseditor/DialogEditUnitPattern.h"

// FUNCTION v902 0x0041cfa0
DialogAddUnitPattern::DialogAddUnitPattern(CWnd* pParent)
    : CDialog(DialogAddUnitPattern::IDD, pParent)
{
}

// FUNCTION v902 0x0041d0b0
void DialogAddUnitPattern::DoDataExchange(CDataExchange* pDX)
{
    CDialog::DoDataExchange(pDX);
    DDX_Control(pDX, IDC_UNIT_PATTERN, m_comboPattern);
}

BEGIN_MESSAGE_MAP(DialogAddUnitPattern, CDialog)
    ON_CBN_SELENDOK(IDC_UNIT_PATTERN, OnSelendokPattern)
    ON_BN_CLICKED(IDC_NEW, OnNew)
END_MESSAGE_MAP()

// FUNCTION v902 0x0041cf80
void DialogAddUnitPattern::OnOK()
{
    CDialog::OnOK();
}

// FUNCTION v902 0x0041cf90
int DialogAddUnitPattern::GetPattern() const
{
    return m_nPattern;
}

// FUNCTION v902 0x0041d0d0
void DialogAddUnitPattern::OnSelendokPattern()
{
    CComboBox* pCombo = dynamic_cast<CComboBox*>(GetDlgItem(IDC_UNIT_PATTERN));
    m_nPattern = pCombo->GetItemData(pCombo->GetCurSel());
}

// FUNCTION v902 0x0041d130
void DialogAddUnitPattern::FillPatterns(int nSelect)
{
    CComboBox* pCombo = dynamic_cast<CComboBox*>(GetDlgItem(IDC_UNIT_PATTERN));
    pCombo->ResetContent();
    for (int i = 0; i < m_quest.FUN_0049f920(); i++)
    {
        RGSLayoutPattern* pPattern = m_quest.FUN_v1522_004e38e0(i);
        int nItem = pCombo->AddString(pPattern->FUN_005a4c90().data());
        if (nItem >= 0)
            pCombo->SetItemData(nItem, pPattern->FUN_005a4c70());
    }
    pCombo->SetCurSel(nSelect);
    m_nPattern = pCombo->GetItemData(nSelect);
}

// FUNCTION v902 0x0041d230
BOOL DialogAddUnitPattern::OnInitDialog()
{
    CDialog::OnInitDialog();
    FillPatterns(0);
    return TRUE;
}

// FUNCTION v902 0x0041d250
void DialogAddUnitPattern::OnNew()
{
    DialogEditUnitPattern dlg(this);
    dlg.m_quest = m_quest;
    if (dlg.DoModal() == IDOK)
    {
        m_quest = dlg.m_quest;
        FillPatterns(m_quest.FUN_0049f920() - 1);
    }
}
