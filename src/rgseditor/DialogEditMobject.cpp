#include "stdafx.h"
#include "rgseditor/resource_dialogs.h"
#include "rgseditor/mainid.h"
#include "rgseditor/gamedesc.h"
#include "rgseditor/DialogEditMobject.h"
#include "rgseditor/DialogGetName.h"
#include "rgseditor/DialogDelete.h"
#include "rgseditor/DialogCannotDelete.h"

// FUNCTION v902 0x0042ad80
DialogEditMobject::DialogEditMobject(CWnd* pParent)
    : CDialog(DialogEditMobject::IDD, pParent)
{
    m_bFlag1 = FALSE;
    m_bFlag2 = FALSE;
    m_bFlag3 = FALSE;
    m_bFlag4 = FALSE;
    m_bFlag5 = FALSE;
    m_bFlag6 = FALSE;
    m_bFlag7 = FALSE;
    m_bFlag8 = FALSE;
}

// FUNCTION v902 0x0042b000
void DialogEditMobject::DoDataExchange(CDataExchange* pDX)
{
    CDialog::DoDataExchange(pDX);
    DDX_Control(pDX, IDC_MOBJECT_TYPE8, m_comboType8);
    DDX_Control(pDX, IDC_MOBJECT_TYPE7, m_comboType7);
    DDX_Control(pDX, IDC_MOBJECT_TYPE6, m_comboType6);
    DDX_Control(pDX, IDC_MOBJECT_SHARE8, m_sliderShare8);
    DDX_Control(pDX, IDC_MOBJECT_SHARE7, m_sliderShare7);
    DDX_Control(pDX, IDC_MOBJECT_SHARE6, m_sliderShare6);
    DDX_Control(pDX, IDC_PATTERN, m_comboPattern);
    DDX_Control(pDX, IDC_MOBJECT_TYPE5, m_comboType5);
    DDX_Control(pDX, IDC_MOBJECT_TYPE4, m_comboType4);
    DDX_Control(pDX, IDC_MOBJECT_TYPE3, m_comboType3);
    DDX_Control(pDX, IDC_MOBJECT_TYPE2, m_comboType2);
    DDX_Control(pDX, IDC_MOBJECT_TYPE1, m_comboType1);
    DDX_Control(pDX, IDC_MOBJECT_SHARE5, m_sliderShare5);
    DDX_Control(pDX, IDC_MOBJECT_SHARE4, m_sliderShare4);
    DDX_Control(pDX, IDC_MOBJECT_SHARE3, m_sliderShare3);
    DDX_Control(pDX, IDC_MOBJECT_SHARE2, m_sliderShare2);
    DDX_Control(pDX, IDC_MOBJECT_SHARE1, m_sliderShare1);
    DDX_Check(pDX, IDC_MOBJECT_FLAG1, m_bFlag1);
    DDX_Check(pDX, IDC_MOBJECT_FLAG2, m_bFlag2);
    DDX_Check(pDX, IDC_MOBJECT_FLAG3, m_bFlag3);
    DDX_Check(pDX, IDC_MOBJECT_FLAG4, m_bFlag4);
    DDX_Check(pDX, IDC_MOBJECT_FLAG5, m_bFlag5);
    DDX_Check(pDX, IDC_MOBJECT_FLAG6, m_bFlag6);
    DDX_Check(pDX, IDC_MOBJECT_FLAG7, m_bFlag7);
    DDX_Check(pDX, IDC_MOBJECT_FLAG8, m_bFlag8);
}

// FUNCTION v902 0x0042b1d0
void DialogEditMobject::ShowPattern()
{
    Class_Pair2_005b6a30 range(*(Class_Pair2_005b6a30*)m_constants.FUN_005b5d90(4));
    CComboBox* pPatterns = dynamic_cast<CComboBox*>(GetDlgItem(IDC_PATTERN));
    pPatterns->SetCurSel(m_nItem);
    RGSDistributionPattern* pPattern = &m_constants.FUN_005b6040()->FUN_005a7fa0(pPatterns->GetItemData(m_nItem));
    if (pPattern != NULL)
    {
        for (int i = 1; i <= 8; i++)
        {
            CComboBox* pType = NULL;
            CSliderCtrl* pShare = NULL;
            BOOL* pFlag = NULL;
            switch (i)
            {
            case 1:
                pType = dynamic_cast<CComboBox*>(GetDlgItem(IDC_MOBJECT_TYPE1));
                pShare = dynamic_cast<CSliderCtrl*>(GetDlgItem(IDC_MOBJECT_SHARE1));
                pFlag = &m_bFlag1;
                break;
            case 2:
                pType = dynamic_cast<CComboBox*>(GetDlgItem(IDC_MOBJECT_TYPE2));
                pShare = dynamic_cast<CSliderCtrl*>(GetDlgItem(IDC_MOBJECT_SHARE2));
                pFlag = &m_bFlag2;
                break;
            case 3:
                pType = dynamic_cast<CComboBox*>(GetDlgItem(IDC_MOBJECT_TYPE3));
                pShare = dynamic_cast<CSliderCtrl*>(GetDlgItem(IDC_MOBJECT_SHARE3));
                pFlag = &m_bFlag3;
                break;
            case 4:
                pType = dynamic_cast<CComboBox*>(GetDlgItem(IDC_MOBJECT_TYPE4));
                pShare = dynamic_cast<CSliderCtrl*>(GetDlgItem(IDC_MOBJECT_SHARE4));
                pFlag = &m_bFlag4;
                break;
            case 5:
                pType = dynamic_cast<CComboBox*>(GetDlgItem(IDC_MOBJECT_TYPE5));
                pShare = dynamic_cast<CSliderCtrl*>(GetDlgItem(IDC_MOBJECT_SHARE5));
                pFlag = &m_bFlag5;
                break;
            case 6:
                pType = dynamic_cast<CComboBox*>(GetDlgItem(IDC_MOBJECT_TYPE6));
                pShare = dynamic_cast<CSliderCtrl*>(GetDlgItem(IDC_MOBJECT_SHARE6));
                pFlag = &m_bFlag6;
                break;
            case 7:
                pType = dynamic_cast<CComboBox*>(GetDlgItem(IDC_MOBJECT_TYPE7));
                pShare = dynamic_cast<CSliderCtrl*>(GetDlgItem(IDC_MOBJECT_SHARE7));
                pFlag = &m_bFlag7;
                break;
            case 8:
                pType = dynamic_cast<CComboBox*>(GetDlgItem(IDC_MOBJECT_TYPE8));
                pShare = dynamic_cast<CSliderCtrl*>(GetDlgItem(IDC_MOBJECT_SHARE8));
                pFlag = &m_bFlag8;
                break;
            }
            if (pType == NULL)
                break;
            if (i <= pPattern->FUN_005a24f0())
            {
                int nSelect = 0;
                RGSDistNode& node = (RGSDistNode&)pPattern->GetNode(i - 1);
                for (int j = 0; j < pType->GetCount(); j++)
                {
                    unsigned int nData = pType->GetItemData(j);
                    if (nData == node.FUN_005ac000())
                        nSelect = j;
                }
                pType->SetCurSel(nSelect);
                pShare->SetPos((int)node.FUN_005abfe0());
                *pFlag = node.FUN_005a48d0();
            }
            else
            {
                pType->SetCurSel(m_nNone);
                pShare->SetPos(range.FUN_005b6c00().FUN_005b6e80());
                *pFlag = TRUE;
            }
        }
    }
    UpdateData(FALSE);
}

// FUNCTION v902 0x0042b6b0
void DialogEditMobject::StorePattern()
{
    UpdateData(TRUE);
    CComboBox* pType = dynamic_cast<CComboBox*>(GetDlgItem(IDC_PATTERN));
    RGSDistributionPattern* pPattern = &m_constants.FUN_005b6040()->FUN_v1522_005479d0(pType->GetItemData(m_nItem));
    if (pPattern == NULL)
        return;

    pPattern->FUN_005a2520();
    BOOL* pFlag = NULL;
    CSliderCtrl* pShare = NULL;
    for (int i = 1; i <= 8; i++)
    {
        switch (i)
        {
        case 1:
            pType = dynamic_cast<CComboBox*>(GetDlgItem(IDC_MOBJECT_TYPE1));
            pShare = dynamic_cast<CSliderCtrl*>(GetDlgItem(IDC_MOBJECT_SHARE1));
            pFlag = &m_bFlag1;
            break;
        case 2:
            pType = dynamic_cast<CComboBox*>(GetDlgItem(IDC_MOBJECT_TYPE2));
            pShare = dynamic_cast<CSliderCtrl*>(GetDlgItem(IDC_MOBJECT_SHARE2));
            pFlag = &m_bFlag2;
            break;
        case 3:
            pType = dynamic_cast<CComboBox*>(GetDlgItem(IDC_MOBJECT_TYPE3));
            pShare = dynamic_cast<CSliderCtrl*>(GetDlgItem(IDC_MOBJECT_SHARE3));
            pFlag = &m_bFlag3;
            break;
        case 4:
            pType = dynamic_cast<CComboBox*>(GetDlgItem(IDC_MOBJECT_TYPE4));
            pShare = dynamic_cast<CSliderCtrl*>(GetDlgItem(IDC_MOBJECT_SHARE4));
            pFlag = &m_bFlag4;
            break;
        case 5:
            pType = dynamic_cast<CComboBox*>(GetDlgItem(IDC_MOBJECT_TYPE5));
            pShare = dynamic_cast<CSliderCtrl*>(GetDlgItem(IDC_MOBJECT_SHARE5));
            pFlag = &m_bFlag5;
            break;
        case 6:
            pType = dynamic_cast<CComboBox*>(GetDlgItem(IDC_MOBJECT_TYPE6));
            pShare = dynamic_cast<CSliderCtrl*>(GetDlgItem(IDC_MOBJECT_SHARE6));
            pFlag = &m_bFlag6;
            break;
        case 7:
            pType = dynamic_cast<CComboBox*>(GetDlgItem(IDC_MOBJECT_TYPE7));
            pShare = dynamic_cast<CSliderCtrl*>(GetDlgItem(IDC_MOBJECT_SHARE7));
            pFlag = &m_bFlag7;
            break;
        case 8:
            pType = dynamic_cast<CComboBox*>(GetDlgItem(IDC_MOBJECT_TYPE8));
            pShare = dynamic_cast<CSliderCtrl*>(GetDlgItem(IDC_MOBJECT_SHARE8));
            pFlag = &m_bFlag8;
            break;
        }
        unsigned int nKey = pType->GetItemData(pType->GetCurSel());
        if (nKey != TAG_NONE)
        {
            int nShare = pShare->GetPos();
            RGSDistNode node(nKey, 0, 0, (void*)nShare, *pFlag != 0);
            pPattern->FUN_005a1d60((const Class_005a4640&)node);
        }
    }
}

// FUNCTION v902 0x0042bac0
void DialogEditMobject::FillPatterns(int nItem)
{
    CComboBox* pPatterns = dynamic_cast<CComboBox*>(GetDlgItem(IDC_PATTERN));
    pPatterns->ResetContent();
    for (int i = 0; i < m_constants.FUN_005b6040()->FUN_005a7fb0(); i++)
    {
        RGSDistributionPattern* pPattern = m_constants.FUN_005b6040()->FUN_005a7fc0(i);
        int nNew = pPatterns->AddString(pPattern->FUN_005a4c90().data());
        if (nNew >= 0)
            pPatterns->SetItemData(nNew, pPattern->FUN_005a4c70());
    }
    m_nItem = nItem;
    ShowPattern();
}

// FUNCTION v902 0x0042bbb0
void DialogEditMobject::OnOK()
{
    StorePattern();
    CDialog::OnOK();
}

// FUNCTION v902 0x0042bbc0
void DialogEditMobject::OnSelendokPattern()
{
    CComboBox* pPatterns = dynamic_cast<CComboBox*>(GetDlgItem(IDC_PATTERN));
    int nItem = pPatterns->GetCurSel();
    if (nItem != m_nItem)
    {
        StorePattern();
        m_nItem = nItem;
        ShowPattern();
    }
}

// FUNCTION v902 0x0042bc20
void DialogEditMobject::OnClickedNew()
{
    DialogGetName dialog(this);
    if (dialog.DoModal() == IDOK)
    {
        CYString strName = dialog.GetName();
        RGSDistributionPattern pattern;
        pattern.FUN_005a4cb0(strName);
        pattern.FUN_005a4c80(m_constants.FUN_005b6040()->FUN_005a80f0(strName));
        m_constants.FUN_005b6040()->FUN_005a7f70(pattern);
        StorePattern();
        FillPatterns(0);

        CComboBox* pPatterns = dynamic_cast<CComboBox*>(GetDlgItem(IDC_PATTERN));
        int nNew = 0;
        for (int i = 0; i < pPatterns->GetCount(); i++)
        {
            int nData = pPatterns->GetItemData(i);
            int nKey = pattern.FUN_005a4c70();
            if (nData == nKey)
                nNew = i;
        }
        m_nItem = nNew;
        ShowPattern();
    }
}

// FUNCTION v902 0x0042bdd0
BOOL DialogEditMobject::OnInitDialog()
{
    CDialog::OnInitDialog();

    Class_Pair2_005b6a30* pRange = (Class_Pair2_005b6a30*)m_constants.FUN_005b5d90(4);
    CYString strName;
    for (int i = 1; i <= 8; i++)
    {
        CComboBox* pType = NULL;
        CSliderCtrl* pShare = NULL;
        switch (i)
        {
        case 1:
            pType = dynamic_cast<CComboBox*>(GetDlgItem(IDC_MOBJECT_TYPE1));
            pShare = dynamic_cast<CSliderCtrl*>(GetDlgItem(IDC_MOBJECT_SHARE1));
            break;
        case 2:
            pType = dynamic_cast<CComboBox*>(GetDlgItem(IDC_MOBJECT_TYPE2));
            pShare = dynamic_cast<CSliderCtrl*>(GetDlgItem(IDC_MOBJECT_SHARE2));
            break;
        case 3:
            pType = dynamic_cast<CComboBox*>(GetDlgItem(IDC_MOBJECT_TYPE3));
            pShare = dynamic_cast<CSliderCtrl*>(GetDlgItem(IDC_MOBJECT_SHARE3));
            break;
        case 4:
            pType = dynamic_cast<CComboBox*>(GetDlgItem(IDC_MOBJECT_TYPE4));
            pShare = dynamic_cast<CSliderCtrl*>(GetDlgItem(IDC_MOBJECT_SHARE4));
            break;
        case 5:
            pType = dynamic_cast<CComboBox*>(GetDlgItem(IDC_MOBJECT_TYPE5));
            pShare = dynamic_cast<CSliderCtrl*>(GetDlgItem(IDC_MOBJECT_SHARE5));
            break;
        case 6:
            pType = dynamic_cast<CComboBox*>(GetDlgItem(IDC_MOBJECT_TYPE6));
            pShare = dynamic_cast<CSliderCtrl*>(GetDlgItem(IDC_MOBJECT_SHARE6));
            break;
        case 7:
            pType = dynamic_cast<CComboBox*>(GetDlgItem(IDC_MOBJECT_TYPE7));
            pShare = dynamic_cast<CSliderCtrl*>(GetDlgItem(IDC_MOBJECT_SHARE7));
            break;
        case 8:
            pType = dynamic_cast<CComboBox*>(GetDlgItem(IDC_MOBJECT_TYPE8));
            pShare = dynamic_cast<CSliderCtrl*>(GetDlgItem(IDC_MOBJECT_SHARE8));
            break;
        }
        if (pType == NULL)
            break;
        pType->ResetContent();
        for (int j = 0; j < g_006fa8b4->FUN_v1522_005c1ce0(0); j++)
        {
            GameDescData* pDesc = g_006fa8b4->FUN_0053bd70(0, j);
            if (pDesc != NULL)
            {
                int nNew = pType->AddString(*pDesc->m_10);
                if (nNew == -1)
                    break;
                pType->SetItemData(nNew, pDesc->m_04);
            }
        }
        for (GameDescList::Map::iterator it = g_006fa8b4->First(); it != g_006fa8b4->EndRec(); ++it)
        {
            GameDescData* pDesc = (*it).second;
            if (((int*)pDesc->m_14)[35] == 8)
            {
                unsigned int nKey = pDesc->m_04;
                {
                    CYString str(pDesc->m_10);
                    strName = str;
                }
                int nNew = pType->AddString(strName.data());
                if (nNew >= 0)
                    pType->SetItemData(nNew, nKey);
            }
        }
        int nClear = pType->AddString("Clear");
        if (nClear == -1)
            break;
        pType->SetItemData(nClear, TAG_CLEAR);
        int nNone = pType->AddString("none");
        if (nNone == -1)
            break;
        pType->SetItemData(nNone, TAG_NONE);
        m_nNone = nNone;
        pShare->SetRange(pRange->FUN_005b6c00().FUN_005b6e80(), pRange->FUN_005b6c00().FUN_005b6e90(), FALSE);
    }
    FillPatterns(0);
    return TRUE;
}

// FUNCTION v902 0x0042c2b0
void DialogEditMobject::OnClickedDelete()
{
    if (m_constants.FUN_005b6040()->FUN_005a7fb0() > 1)
    {
        CComboBox* pPatterns = dynamic_cast<CComboBox*>(GetDlgItem(IDC_PATTERN));
        int nKey = pPatterns->GetItemData(m_nItem);
        RGSDistributionPattern* pPattern = &m_constants.FUN_005b6040()->FUN_005a7fa0(nKey);
        if (pPattern != NULL)
        {
            NameList users = m_constants.FUN_005b5b30(nKey);
            if (users.entries() != 0)
            {
                DialogCannotDelete dialog(this);
                dialog.SetUsers(users);
                dialog.DoModal();
            }
            else
            {
                DialogDelete dialog(this);
                dialog.SetName(pPattern->FUN_005a4c90());
                if (dialog.DoModal() == IDOK)
                {
                    m_constants.FUN_005b6040()->FUN_005a8090(nKey);
                    FillPatterns(0);
                }
            }
        }
    }
}

BEGIN_MESSAGE_MAP(DialogEditMobject, CDialog)
    ON_CBN_SELENDOK(IDC_PATTERN, OnSelendokPattern)
    ON_BN_CLICKED(IDC_NEW, OnClickedNew)
    ON_BN_CLICKED(IDC_DELETE, OnClickedDelete)
END_MESSAGE_MAP()
