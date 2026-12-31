#include "stdafx.h"
#define QUESTDATA_PLAIN_FIX
#include "rgseditor/resource_dialogs.h"
#include "rgseditor/mainid.h"
#include "rgseditor/DialogEditFeature.h"
#include "rgseditor/DialogGetName.h"
#include "rgseditor/DialogDelete.h"
#include "rgseditor/DialogCannotDelete.h"

// FUNCTION v902 0x0041f6b0
DialogEditFeature::DialogEditFeature(CWnd* pParent)
    : CDialog(DialogEditFeature::IDD, pParent)
{
    m_fHurst = 0.0f;
    m_fMaxOffset = 0.0f;
}

// FUNCTION v902 0x0041f790
void DialogEditFeature::DoDataExchange(CDataExchange* pDX)
{
    CDialog::DoDataExchange(pDX);
    DDX_Control(pDX, IDC_PATTERN, m_comboPattern);
    DDX_Control(pDX, IDC_MAX_OFFSET, m_editMaxOffset);
    DDX_Control(pDX, IDC_HURST, m_editHurst);
    DDX_Text(pDX, IDC_HURST, m_fHurst);
    DDX_Text(pDX, IDC_MAX_OFFSET, m_fMaxOffset);
}

// FUNCTION v902 0x0041f800
void DialogEditFeature::ShowSettings(int nItem)
{
    CEdit* pHurst = dynamic_cast<CEdit*>(GetDlgItem(IDC_HURST));
    CEdit* pMaxOffset = dynamic_cast<CEdit*>(GetDlgItem(IDC_MAX_OFFSET));
    CComboBox* pPatterns = dynamic_cast<CComboBox*>(GetDlgItem(IDC_PATTERN));
    if (m_constants.FUN_005b6070()->FUN_005b9550() > nItem)
    {
        RGSFractalSettings& settings = m_constants.FUN_005b6070()->FUN_005b9440(pPatterns->GetItemData(nItem));
        pPatterns->SetCurSel(nItem);
        char szText[80];
        sprintf(szText, "%f", ToFloat(settings.FUN_005b7ad0()));
        pHurst->SetWindowText(szText);
        sprintf(szText, "%f", ToFloat(settings.FUN_005b7b00()));
        pMaxOffset->SetWindowText(szText);
    }
}

// FUNCTION v902 0x0041f980
void DialogEditFeature::StoreSettings(int nItem)
{
    CComboBox* pPatterns = dynamic_cast<CComboBox*>(GetDlgItem(IDC_PATTERN));
    CEdit* pHurst = dynamic_cast<CEdit*>(GetDlgItem(IDC_HURST));
    CEdit* pMaxOffset = dynamic_cast<CEdit*>(GetDlgItem(IDC_MAX_OFFSET));
    RGSFractalSettings* pSettings = &m_constants.FUN_005b6070()->FUN_005b9560(pPatterns->GetItemData(nItem));
    if (pSettings != NULL)
    {
        char szText[80];
        pHurst->GetWindowText(szText, 20);
        Fix hurst;
        { CYString s(szText); hurst = FUN_004c8ad0(s); }
        pSettings->FUN_005b7a80(hurst);
        pMaxOffset->GetWindowText(szText, 20);
        Fix offset;
        { CYString s(szText); offset = FUN_004c8ad0(s); }
        pSettings->FUN_005b7af0(offset);
    }
}

// FITTED: 0041fb40 is this form of the library's _Checked_base for a string vector (MEASURED: its bytes stand in four places, the
// form with one argument is 0041ff20 and calls it). Its place is that of an ordinary function written here, not of a template.
namespace std {
template <> inline const CYString* _Checked_base(vector<CYString>::const_iterator& it, _Different_checked_iterator_base_type_tag)
{
    return it._Checked_iterator_base();
}
}

// FUNCTION v902 0x0041fb50
void DialogEditFeature::FillPatterns(int nItem)
{
    CComboBox* pPatterns = dynamic_cast<CComboBox*>(GetDlgItem(IDC_PATTERN));
    pPatterns->ResetContent();
    for (int i = 0; i < m_constants.FUN_005b6070()->FUN_005b9550(); i++)
    {
        RGSFractalSettings& settings = (RGSFractalSettings&)m_constants.FUN_005b6070()->FUN_v1522_0055a930(i);
        int nNew = pPatterns->AddString(settings.FUN_005b7b10().data());
        if (nNew >= 0)
            pPatterns->SetItemData(nNew, settings.FUN_005b7a70());
    }
    m_nItem = nItem;
    if (pPatterns->GetCount() != 0)
        pPatterns->SetCurSel(m_nItem);
    ShowSettings(m_nItem);
}

// FUNCTION v902 0x0041fc70
BOOL DialogEditFeature::OnInitDialog()
{
    CDialog::OnInitDialog();
    FillPatterns(0);
    return TRUE;
}

// FUNCTION v902 0x0041fc90
void DialogEditFeature::OnOK()
{
    StoreSettings(m_nItem);
    CDialog::OnOK();
}

// FUNCTION v902 0x0041fcb0
void DialogEditFeature::OnSelendokPattern()
{
    CComboBox* pPatterns = dynamic_cast<CComboBox*>(GetDlgItem(IDC_PATTERN));
    int nItem = pPatterns->GetCurSel();
    if (nItem != m_nItem)
    {
        StoreSettings(m_nItem);
        ShowSettings(nItem);
        m_nItem = nItem;
    }
}

// FUNCTION v902 0x0041fd10
void DialogEditFeature::OnClickedNew()
{
    DialogGetName dialog(this);
    if (dialog.DoModal() == IDOK)
    {
        CYString strName = dialog.GetName();
        RGSFractalSettings settings(FUN_004c8ad0("0.5"), FUN_004c8ad0("2.5"), m_constants.FUN_005b6070()->FUN_005b95c0(strName), strName);
        m_constants.FUN_005b6070()->FUN_005b9410(settings);
        FillPatterns(0);

        CComboBox* pPatterns = dynamic_cast<CComboBox*>(GetDlgItem(IDC_PATTERN));
        int nNew = 0;
        for (int i = 0; i < pPatterns->GetCount(); i++)
        {
            if (pPatterns->GetItemData(i) == settings.FUN_005b7a70())
                nNew = i;
        }
        if (nNew != 0)
        {
            m_nItem = nNew;
            ShowSettings(nNew);
        }
    }
}

// FUNCTION v902 0x004201c0
void DialogEditFeature::OnClickedDelete()
{
    if (m_constants.FUN_005b6070()->FUN_005b9550() > 1)
    {
        CComboBox* pPatterns = dynamic_cast<CComboBox*>(GetDlgItem(IDC_PATTERN));
        int nKey = pPatterns->GetItemData(m_nItem);
        RGSFractalSettings& settings = m_constants.FUN_005b6070()->FUN_005b9440(nKey);
        NameList users = m_constants.FUN_v26_005c9790(nKey);
        if (users.entries() != 0)
        {
            DialogCannotDelete dialog(this);
            dialog.SetUsers(users);
            dialog.DoModal();
        }
        else
        {
            DialogDelete dialog(this);
            dialog.SetName(settings.FUN_005b7b10());
            if (dialog.DoModal() == IDOK)
            {
                m_constants.FUN_005b6070()->FUN_005b9450(nKey);
                FillPatterns(0);
            }
        }
    }
}

BEGIN_MESSAGE_MAP(DialogEditFeature, CDialog)
    ON_CBN_SELENDOK(IDC_PATTERN, OnSelendokPattern)
    ON_BN_CLICKED(IDC_NEW, OnClickedNew)
    ON_BN_CLICKED(IDC_DELETE, OnClickedDelete)
END_MESSAGE_MAP()

// FITTED: an ordinary function for the same reason (0041f680 stands in front of 0041f690, which the one above calls)
namespace std {
template <> inline _Nonscalar_ptr_iterator_tag _Ptr_cat(vector<CYString>::const_iterator&, CYString*&)
{
    _Nonscalar_ptr_iterator_tag tag;
    return tag;
}
}
