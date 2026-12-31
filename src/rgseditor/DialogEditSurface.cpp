#include "stdafx.h"
#include "rgseditor/resource_dialogs.h"
#include "rgseditor/mainid.h"
#include "rgseditor/gamedesc.h"
#include "rgseditor/DialogEditSurface.h"
#include "rgseditor/DialogGetName.h"
#include "rgseditor/DialogDelete.h"
#include "rgseditor/DialogCannotDelete.h"

// FUNCTION v902 0x00430440
DialogEditSurface::DialogEditSurface(CWnd* pParent)
    : CDialog(DialogEditSurface::IDD, pParent)
{
}

// FUNCTION v902 0x00430680
void DialogEditSurface::ShowPattern(int nItem)
{
    CComboBox* pPatterns = dynamic_cast<CComboBox*>(GetDlgItem(IDC_PATTERN));
    pPatterns->SetCurSel(nItem);
    RGSDistributionPattern* pPattern = &m_constants.FUN_005b5e00()->FUN_005a7fa0(pPatterns->GetItemData(nItem));
    if (pPattern == NULL)
        return;

    Class_Pair2_005b6a30* pRange = (Class_Pair2_005b6a30*)m_constants.FUN_005b5d90(2);
    for (int i = 1; i <= 5; i++)
    {
        CComboBox* pType = NULL;
        CSliderCtrl* pShare = NULL;
        CSliderCtrl* pClump = NULL;
        switch (i)
        {
        case 1:
            pType = dynamic_cast<CComboBox*>(GetDlgItem(IDC_SURFACE_TYPE1));
            pShare = dynamic_cast<CSliderCtrl*>(GetDlgItem(IDC_SURFACE_SHARE1));
            pClump = dynamic_cast<CSliderCtrl*>(GetDlgItem(IDC_SURFACE_CLUMP1));
            break;
        case 2:
            pType = dynamic_cast<CComboBox*>(GetDlgItem(IDC_SURFACE_TYPE2));
            pShare = dynamic_cast<CSliderCtrl*>(GetDlgItem(IDC_SURFACE_SHARE2));
            pClump = dynamic_cast<CSliderCtrl*>(GetDlgItem(IDC_SURFACE_CLUMP2));
            break;
        case 3:
            pType = dynamic_cast<CComboBox*>(GetDlgItem(IDC_SURFACE_TYPE3));
            pShare = dynamic_cast<CSliderCtrl*>(GetDlgItem(IDC_SURFACE_SHARE3));
            pClump = dynamic_cast<CSliderCtrl*>(GetDlgItem(IDC_SURFACE_CLUMP3));
            break;
        case 4:
            pType = dynamic_cast<CComboBox*>(GetDlgItem(IDC_SURFACE_TYPE4));
            pShare = dynamic_cast<CSliderCtrl*>(GetDlgItem(IDC_SURFACE_SHARE4));
            pClump = dynamic_cast<CSliderCtrl*>(GetDlgItem(IDC_SURFACE_CLUMP4));
            break;
        case 5:
            pType = dynamic_cast<CComboBox*>(GetDlgItem(IDC_SURFACE_TYPE5));
            pShare = dynamic_cast<CSliderCtrl*>(GetDlgItem(IDC_SURFACE_SHARE5));
            pClump = dynamic_cast<CSliderCtrl*>(GetDlgItem(IDC_SURFACE_CLUMP5));
            break;
        }
        if (pType == NULL)
            break;
        if (i <= pPattern->FUN_005a24f0())
        {
            RGSDistNode& node = (RGSDistNode&)pPattern->NodeAt(i - 1);
            int nSelect = 0;
            for (int j = 0; j < pType->GetCount(); j++)
            {
                unsigned int nData = pType->GetItemData(j);
                if (nData == node.FUN_005ac000())
                    nSelect = j;
            }
            pType->SetCurSel(nSelect);
            pShare->SetPos((int)node.FUN_005abfe0());
            pClump->SetPos(node.FUN_005a48c0());
        }
        else
        {
            pType->SetCurSel(m_nNone);
            pShare->SetPos(pRange->FUN_005b6c00().FUN_005b6e80());
            pClump->SetPos(pRange->FUN_005b6c40().FUN_005b6e80());
        }
    }
}

// FUNCTION v902 0x00430a80
void DialogEditSurface::StorePattern()
{
    CComboBox* pPatterns = dynamic_cast<CComboBox*>(GetDlgItem(IDC_PATTERN));
    RGSDistributionPattern* pPattern = &m_constants.FUN_005b5e00()->FUN_v1522_005479d0(pPatterns->GetItemData(m_nItem));
    if (pPattern == NULL)
        return;

    pPattern->FUN_005a2520();
    for (int i = 1; i <= 5; i++)
    {
        CComboBox* pType = NULL;
        CSliderCtrl* pShare = NULL;
        CSliderCtrl* pClump = NULL;
        switch (i)
        {
        case 1:
            pType = dynamic_cast<CComboBox*>(GetDlgItem(IDC_SURFACE_TYPE1));
            pShare = dynamic_cast<CSliderCtrl*>(GetDlgItem(IDC_SURFACE_SHARE1));
            pClump = dynamic_cast<CSliderCtrl*>(GetDlgItem(IDC_SURFACE_CLUMP1));
            break;
        case 2:
            pType = dynamic_cast<CComboBox*>(GetDlgItem(IDC_SURFACE_TYPE2));
            pShare = dynamic_cast<CSliderCtrl*>(GetDlgItem(IDC_SURFACE_SHARE2));
            pClump = dynamic_cast<CSliderCtrl*>(GetDlgItem(IDC_SURFACE_CLUMP2));
            break;
        case 3:
            pType = dynamic_cast<CComboBox*>(GetDlgItem(IDC_SURFACE_TYPE3));
            pShare = dynamic_cast<CSliderCtrl*>(GetDlgItem(IDC_SURFACE_SHARE3));
            pClump = dynamic_cast<CSliderCtrl*>(GetDlgItem(IDC_SURFACE_CLUMP3));
            break;
        case 4:
            pType = dynamic_cast<CComboBox*>(GetDlgItem(IDC_SURFACE_TYPE4));
            pShare = dynamic_cast<CSliderCtrl*>(GetDlgItem(IDC_SURFACE_SHARE4));
            pClump = dynamic_cast<CSliderCtrl*>(GetDlgItem(IDC_SURFACE_CLUMP4));
            break;
        case 5:
            pType = dynamic_cast<CComboBox*>(GetDlgItem(IDC_SURFACE_TYPE5));
            pShare = dynamic_cast<CSliderCtrl*>(GetDlgItem(IDC_SURFACE_SHARE5));
            pClump = dynamic_cast<CSliderCtrl*>(GetDlgItem(IDC_SURFACE_CLUMP5));
            break;
        }
        if (pType->GetItemData(pType->GetCurSel()) != TAG_NONE)
        {
            int nShare = pShare->GetPos();
            int nClump = pClump->GetPos();
            RGSDistNode node(pType->GetItemData(pType->GetCurSel()), 0, nClump, (void*)nShare, 1);
            pPattern->FUN_005a1d60((const Class_005a4640&)node);
        }
    }
}

// FUNCTION v902 0x00430e10
void DialogEditSurface::DoDataExchange(CDataExchange* pDX)
{
    CDialog::DoDataExchange(pDX);
    DDX_Control(pDX, IDC_PATTERN, m_comboPattern);
    DDX_Control(pDX, IDC_SURFACE_TYPE5, m_comboType5);
    DDX_Control(pDX, IDC_SURFACE_TYPE4, m_comboType4);
    DDX_Control(pDX, IDC_SURFACE_TYPE3, m_comboType3);
    DDX_Control(pDX, IDC_SURFACE_TYPE2, m_comboType2);
    DDX_Control(pDX, IDC_SURFACE_SHARE5, m_sliderShare5);
    DDX_Control(pDX, IDC_SURFACE_SHARE4, m_sliderShare4);
    DDX_Control(pDX, IDC_SURFACE_SHARE3, m_sliderShare3);
    DDX_Control(pDX, IDC_SURFACE_SHARE2, m_sliderShare2);
    DDX_Control(pDX, IDC_SURFACE_SHARE1, m_sliderShare1);
    DDX_Control(pDX, IDC_SURFACE_TYPE1, m_comboType1);
    DDX_Control(pDX, IDC_SURFACE_CLUMP5, m_sliderClump5);
    DDX_Control(pDX, IDC_SURFACE_CLUMP4, m_sliderClump4);
    DDX_Control(pDX, IDC_SURFACE_CLUMP3, m_sliderClump3);
    DDX_Control(pDX, IDC_SURFACE_CLUMP2, m_sliderClump2);
    DDX_Control(pDX, IDC_SURFACE_CLUMP1, m_sliderClump1);
    DDX_Control(pDX, IDC_SURFACE_LIKES, m_comboLikes);
    DDX_Control(pDX, IDC_SURFACE_DISLIKES, m_comboDislikes);
}

// FUNCTION v902 0x00430f60
void DialogEditSurface::OnOK()
{
    StorePattern();
    CDialog::OnOK();
}

// FUNCTION v902 0x00430f70
void DialogEditSurface::FillPatterns(int nItem)
{
    CComboBox* pPatterns = dynamic_cast<CComboBox*>(GetDlgItem(IDC_PATTERN));
    pPatterns->ResetContent();
    for (int i = 0; i < m_constants.FUN_005b5e00()->FUN_005a7fb0(); i++)
    {
        RGSDistributionPattern* pPattern = m_constants.FUN_005b5e00()->FUN_005a7fc0(i);
        int nNew = pPatterns->AddString(pPattern->FUN_005a4c90().data());
        if (nNew >= 0)
            pPatterns->SetItemData(nNew, pPattern->FUN_005a4c70());
    }
    m_nItem = nItem;
    ShowPattern(nItem);
}

// FUNCTION v902 0x00431060
void DialogEditSurface::OnClickedNew()
{
    DialogGetName dialog(this);
    if (dialog.DoModal() == IDOK)
    {
        CYString strName = dialog.GetName();
        RGSDistributionPattern pattern;
        pattern.FUN_005a4cb0(strName);
        pattern.FUN_005a4c80(m_constants.FUN_005b5e00()->FUN_005a80f0(strName));
        m_constants.FUN_005b5e00()->FUN_005a7f70(pattern);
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
        if (nNew == 0)
            return;
        m_nItem = nNew;
        ShowPattern(nNew);
    }
}

// FUNCTION v902 0x00431210
void DialogEditSurface::OnSelendokPattern()
{
    CComboBox* pPatterns = dynamic_cast<CComboBox*>(GetDlgItem(IDC_PATTERN));
    int nItem = pPatterns->GetCurSel();
    if (nItem != m_nItem)
    {
        StorePattern();
        ShowPattern(nItem);
        m_nItem = nItem;
    }
}

// FUNCTION v902 0x00431270
BOOL DialogEditSurface::OnInitDialog()
{
    CDialog::OnInitDialog();

    Class_Pair2_005b6a30* pRange = (Class_Pair2_005b6a30*)m_constants.FUN_005b5d90(2);
    CComboBox* pPatterns = dynamic_cast<CComboBox*>(GetDlgItem(IDC_PATTERN));
    for (int i = 1; i <= 5; i++)
    {
        CComboBox* pType = NULL;
        CSliderCtrl* pShare = NULL;
        CSliderCtrl* pClump = NULL;
        switch (i)
        {
        case 1:
            pType = dynamic_cast<CComboBox*>(GetDlgItem(IDC_SURFACE_TYPE1));
            pShare = dynamic_cast<CSliderCtrl*>(GetDlgItem(IDC_SURFACE_SHARE1));
            pClump = dynamic_cast<CSliderCtrl*>(GetDlgItem(IDC_SURFACE_CLUMP1));
            break;
        case 2:
            pType = dynamic_cast<CComboBox*>(GetDlgItem(IDC_SURFACE_TYPE2));
            pShare = dynamic_cast<CSliderCtrl*>(GetDlgItem(IDC_SURFACE_SHARE2));
            pClump = dynamic_cast<CSliderCtrl*>(GetDlgItem(IDC_SURFACE_CLUMP2));
            break;
        case 3:
            pType = dynamic_cast<CComboBox*>(GetDlgItem(IDC_SURFACE_TYPE3));
            pShare = dynamic_cast<CSliderCtrl*>(GetDlgItem(IDC_SURFACE_SHARE3));
            pClump = dynamic_cast<CSliderCtrl*>(GetDlgItem(IDC_SURFACE_CLUMP3));
            break;
        case 4:
            pType = dynamic_cast<CComboBox*>(GetDlgItem(IDC_SURFACE_TYPE4));
            pShare = dynamic_cast<CSliderCtrl*>(GetDlgItem(IDC_SURFACE_SHARE4));
            pClump = dynamic_cast<CSliderCtrl*>(GetDlgItem(IDC_SURFACE_CLUMP4));
            break;
        case 5:
            pType = dynamic_cast<CComboBox*>(GetDlgItem(IDC_SURFACE_TYPE5));
            pShare = dynamic_cast<CSliderCtrl*>(GetDlgItem(IDC_SURFACE_SHARE5));
            pClump = dynamic_cast<CSliderCtrl*>(GetDlgItem(IDC_SURFACE_CLUMP5));
            break;
        }
        if (pType == NULL)
            break;
        pType->ResetContent();
        GameDescData* pTerrain = g_006fac28->Rec(TAG_GRIT);
        if (pTerrain != NULL)
        {
            for (int j = 4; j < 20; j++)
            {
                GameDescData* pSurface = pTerrain->m_14[j].m_desc;
                if (pSurface != NULL)
                {
                    int nNew = pType->AddString(*pSurface->m_10);
                    if (nNew == -1)
                        break;
                    pType->SetItemData(nNew, pSurface->m_04);
                }
            }
        }
        int nNone = pType->AddString("none");
        if (nNone == -1)
            break;
        pType->SetItemData(nNone, TAG_NONE);
        m_nNone = nNone;
        pShare->SetRange(pRange->FUN_005b6c00().FUN_005b6e80(), pRange->FUN_005b6c00().FUN_005b6e90(), FALSE);
        pClump->SetRange(pRange->FUN_005b6c40().FUN_005b6e80(), pRange->FUN_005b6c40().FUN_005b6e90(), FALSE);
    }
    m_comboLikes.EnableWindow(FALSE);
    m_comboDislikes.EnableWindow(FALSE);
    FillPatterns(0);
    return TRUE;
}

// FUNCTION v902 0x00431670
void DialogEditSurface::OnClickedDelete()
{
    if (m_constants.FUN_005b5e00()->FUN_005a7fb0() > 1)
    {
        CComboBox* pPatterns = dynamic_cast<CComboBox*>(GetDlgItem(IDC_PATTERN));
        int nKey = pPatterns->GetItemData(m_nItem);
        RGSDistributionPattern* pPattern = &m_constants.FUN_005b5e00()->FUN_005a7fa0(nKey);
        if (pPattern != NULL)
        {
            NameList users = m_constants.FUN_005b5840(nKey);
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
                    m_constants.FUN_005b5e00()->FUN_005a8090(nKey);
                    FillPatterns(0);
                }
            }
        }
    }
}

BEGIN_MESSAGE_MAP(DialogEditSurface, CDialog)
    ON_BN_CLICKED(IDC_NEW, OnClickedNew)
    ON_CBN_SELENDOK(IDC_PATTERN, OnSelendokPattern)
    ON_BN_CLICKED(IDC_DELETE, OnClickedDelete)
END_MESSAGE_MAP()
