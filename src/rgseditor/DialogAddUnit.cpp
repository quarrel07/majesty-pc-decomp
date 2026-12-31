#include "stdafx.h"
#include "rgseditor/resource_dialogs.h"
// FITTED: the compiler sorts functions by the amount of text in front of them. AfxGetInstanceHandle() is in the right place only with 347,394 to 479,631 bytes more in front; which header gave them is NOT KNOWN
#include <dvec.h>
#include "rgseditor/mainid.h"
#include "rgseditor/gamedesc.h"
#include "rgseditor/DialogAddUnit.h"

int __cdecl FUN_v26_004d3a90(CYString* out, const char* format, ...);

const int UNIT_KINDS = 13;
const int IDS_FIRST_UNIT_KIND = 129;                // the kinds' names in the resource, one after the other

// FUNCTION v902 0x0041c7a0
void DialogAddUnit::OnOK()
{
    CDialog::OnOK();
}

// FUNCTION v902 0x0041c7b0
const CYString& DialogAddUnit::GetName() const
{
    return m_strName;
}

// FUNCTION v902 0x0041c7c0
unsigned int DialogAddUnit::GetUnit() const
{
    return m_nUnit;
}

// FUNCTION v902 0x0041c850
DialogAddUnit::DialogAddUnit(CWnd* pParent)
    : CDialog(DialogAddUnit::IDD, pParent)
{
}

// FUNCTION v902 0x0041c990
void DialogAddUnit::DoDataExchange(CDataExchange* pDX)
{
    CDialog::DoDataExchange(pDX);
    DDX_Control(pDX, IDC_UNIT_KINDS, m_comboType);
    DDX_Control(pDX, IDC_UNITS, m_comboUnit);
}

// FUNCTION v902 0x0041c9c0
void DialogAddUnit::StoreUnit()
{
    CComboBox* pUnits = dynamic_cast<CComboBox*>(GetDlgItem(IDC_UNITS));
    m_nUnit = pUnits->GetItemData(pUnits->GetCurSel());
    GameDescData* pDesc = g_006fa8b4->Rec(m_nUnit);
    if (pDesc != NULL)
    {
        if (pDesc->m_10 != NULL)
            {
            CYString strName(pDesc->m_10);
            m_strName = strName;
        }
        else if (pDesc->m_0c != NULL)
            {
            CYString strName(pDesc->m_0c);
            m_strName = strName;
        }
        else
        {
            unsigned long nTag = pDesc->m_04;
            FUN_v26_004d3a90(&m_strName, "%c%c%c%c", (char)nTag, (char)(nTag >> 8), (char)(nTag >> 16), (char)(nTag >> 24));
        }
    }
    else
    {
        m_strName.clear();
    }
}

// FUNCTION v902 0x0041cb70
void DialogAddUnit::FillUnits(int nKind)
{
    CComboBox* pUnits = dynamic_cast<CComboBox*>(GetDlgItem(IDC_UNITS));
    CComboBox* pKinds = dynamic_cast<CComboBox*>(GetDlgItem(IDC_UNIT_KINDS));
    int nShown = pKinds->GetItemData(pKinds->GetCurSel());
    pUnits->ResetContent();
    for (GameDescList::Map::iterator it = g_006fa8b4->First(); it != g_006fa8b4->EndRec(); ++it)
    {
        GameDescData* pDesc = (*it).second;
        unsigned int nUnit = pDesc->m_04;
        if ((pDesc->m_08 == 2 || pDesc->m_08 == 3 || pDesc->m_08 == 0) && pDesc->m_kind->m_8c == nShown)
        {
            int nNew = pUnits->AddString(g_006fa8b4->GetName(pDesc).data());
            if (nNew >= 0)
                pUnits->SetItemData(nNew, nUnit);
        }
    }
    pUnits->SetCurSel(0);
    StoreUnit();
}

// FUNCTION v902 0x0041cd10
void DialogAddUnit::OnSelendokUnit()
{
    StoreUnit();
}

// FUNCTION v902 0x0041cd20
void DialogAddUnit::FillKinds(int nKind)
{
    CComboBox* pKinds = dynamic_cast<CComboBox*>(GetDlgItem(IDC_UNIT_KINDS));
    pKinds->ResetContent();
    RGSLayoutPattern pattern;
    for (int i = 0; i < UNIT_KINDS; i++)
    {
        for (GameDescList::Map::iterator it = g_006fa8b4->First(); it != g_006fa8b4->EndRec(); ++it)
        {
            GameDescData* pDesc = (*it).second;
            if ((pDesc->m_08 == 2 || pDesc->m_08 == 3 || pDesc->m_08 == 0) && pDesc->m_kind->m_8c == i)
            {
                char szText[256];
                LoadString(AfxGetInstanceHandle(), IDS_FIRST_UNIT_KIND + i, szText, 256);
                int nNew = pKinds->AddString(szText);
                if (nNew >= 0)
                    pKinds->SetItemData(nNew, i);
                break;
            }
        }
    }
    pKinds->SetCurSel(nKind);
    FillUnits(nKind);
}

// FUNCTION v902 0x0041cef0
BOOL DialogAddUnit::OnInitDialog()
{
    CDialog::OnInitDialog();
    FillKinds(0);
    return TRUE;
}

// FUNCTION v902 0x0041cf10
void DialogAddUnit::OnSelendokKind()
{
    CComboBox* pKinds = dynamic_cast<CComboBox*>(GetDlgItem(IDC_UNIT_KINDS));
    FillUnits(pKinds->GetCurSel());
}

BEGIN_MESSAGE_MAP(DialogAddUnit, CDialog)
    ON_CBN_SELENDOK(IDC_UNIT_KINDS, OnSelendokKind)
    ON_CBN_SELENDOK(IDC_UNITS, OnSelendokUnit)
END_MESSAGE_MAP()
