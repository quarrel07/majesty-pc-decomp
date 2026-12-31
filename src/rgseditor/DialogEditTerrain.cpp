#include "stdafx.h"
#include "rgseditor/resource_dialogs.h"
#include "rgseditor/mainid.h"
#include "rgseditor/DialogEditTerrain.h"
#include "rgseditor/DialogEditSurface.h"
#include "rgseditor/DialogGetName.h"
#include "rgseditor/DialogDelete.h"
#include "rgseditor/DialogCannotDelete.h"

// FUNCTION v902 0x00431870
DialogEditTerrain::DialogEditTerrain(CWnd* pParent)
    : CDialog(DialogEditTerrain::IDD, pParent)
{
}

// FUNCTION v902 0x00431840
const Class_005b4630& DialogEditTerrain::GetConstants() const
{
    return m_constants;
}

// FUNCTION v902 0x00431850
bool DialogEditTerrain::SetConstants(const Class_005b4630& constants)
{
    m_constants = constants;
    return true;
}

// FUNCTION v902 0x00431c10
void DialogEditTerrain::DoDataExchange(CDataExchange* pDX)
{
    CDialog::DoDataExchange(pDX);
    DDX_Control(pDX, IDC_PATTERN, m_comboPattern);
    DDX_Control(pDX, IDC_TERRAIN_TYPE9, m_comboType9);
    DDX_Control(pDX, IDC_TERRAIN_SHARE10, m_sliderShare10);
    DDX_Control(pDX, IDC_TERRAIN_SHARE9, m_sliderShare9);
    DDX_Control(pDX, IDC_TERRAIN_SHARE8, m_sliderShare8);
    DDX_Control(pDX, IDC_TERRAIN_SHARE7, m_sliderShare7);
    DDX_Control(pDX, IDC_TERRAIN_SHARE6, m_sliderShare6);
    DDX_Control(pDX, IDC_TERRAIN_SHARE5, m_sliderShare5);
    DDX_Control(pDX, IDC_TERRAIN_SHARE4, m_sliderShare4);
    DDX_Control(pDX, IDC_TERRAIN_SHARE3, m_sliderShare3);
    DDX_Control(pDX, IDC_TERRAIN_SHARE2, m_sliderShare2);
    DDX_Control(pDX, IDC_TERRAIN_SHARE1, m_sliderShare1);
    DDX_Control(pDX, IDC_TERRAIN_TYPE10, m_comboType10);
    DDX_Control(pDX, IDC_TERRAIN_TYPE8, m_comboType8);
    DDX_Control(pDX, IDC_TERRAIN_TYPE7, m_comboType7);
    DDX_Control(pDX, IDC_TERRAIN_TYPE6, m_comboType6);
    DDX_Control(pDX, IDC_TERRAIN_TYPE5, m_comboType5);
    DDX_Control(pDX, IDC_TERRAIN_TYPE4, m_comboType4);
    DDX_Control(pDX, IDC_TERRAIN_TYPE3, m_comboType3);
    DDX_Control(pDX, IDC_TERRAIN_TYPE2, m_comboType2);
    DDX_Control(pDX, IDC_TERRAIN_TYPE1, m_comboType1);
    DDX_Control(pDX, IDC_TERRAIN_CLUMP10, m_sliderClump10);
    DDX_Control(pDX, IDC_TERRAIN_CLUMP9, m_sliderClump9);
    DDX_Control(pDX, IDC_TERRAIN_CLUMP8, m_sliderClump8);
    DDX_Control(pDX, IDC_TERRAIN_CLUMP7, m_sliderClump7);
    DDX_Control(pDX, IDC_TERRAIN_CLUMP6, m_sliderClump6);
    DDX_Control(pDX, IDC_TERRAIN_CLUMP5, m_sliderClump5);
    DDX_Control(pDX, IDC_TERRAIN_CLUMP4, m_sliderClump4);
    DDX_Control(pDX, IDC_TERRAIN_CLUMP3, m_sliderClump3);
    DDX_Control(pDX, IDC_TERRAIN_CLUMP2, m_sliderClump2);
    DDX_Control(pDX, IDC_TERRAIN_CLUMP1, m_sliderClump1);
    DDX_Control(pDX, IDC_NEW, m_buttonNew);
    DDX_Control(pDX, IDC_DELETE, m_buttonDelete);
}

// FUNCTION v902 0x00431e70
void DialogEditTerrain::ShowPattern()
{
    CComboBox* pPatterns = dynamic_cast<CComboBox*>(GetDlgItem(IDC_PATTERN));
    pPatterns->SetCurSel(m_nItem);
    RGSDistributionPattern* pPattern = &m_constants.FUN_005b5e30()->FUN_005a7fa0(pPatterns->GetItemData(m_nItem));
    if (pPattern != NULL)
    {
        m_comboPattern.EnableWindow(TRUE);
        m_buttonNew.EnableWindow(TRUE);
        m_buttonDelete.EnableWindow(TRUE);
        m_sliderShare10.EnableWindow(TRUE);
        m_sliderShare9.EnableWindow(TRUE);
        m_sliderShare8.EnableWindow(TRUE);
        m_sliderShare7.EnableWindow(TRUE);
        m_sliderShare6.EnableWindow(TRUE);
        m_sliderShare5.EnableWindow(TRUE);
        m_sliderShare4.EnableWindow(TRUE);
        m_sliderShare3.EnableWindow(TRUE);
        m_sliderShare2.EnableWindow(TRUE);
        m_sliderShare1.EnableWindow(TRUE);
        m_comboType10.EnableWindow(TRUE);
        m_comboType9.EnableWindow(TRUE);
        m_comboType8.EnableWindow(TRUE);
        m_comboType7.EnableWindow(TRUE);
        m_comboType6.EnableWindow(TRUE);
        m_comboType5.EnableWindow(TRUE);
        m_comboType4.EnableWindow(TRUE);
        m_comboType3.EnableWindow(TRUE);
        m_comboType2.EnableWindow(TRUE);
        m_comboType1.EnableWindow(TRUE);
        m_sliderClump10.EnableWindow(TRUE);
        m_sliderClump9.EnableWindow(TRUE);
        m_sliderClump8.EnableWindow(TRUE);
        m_sliderClump7.EnableWindow(TRUE);
        m_sliderClump6.EnableWindow(TRUE);
        m_sliderClump5.EnableWindow(TRUE);
        m_sliderClump4.EnableWindow(TRUE);
        m_sliderClump3.EnableWindow(TRUE);
        m_sliderClump2.EnableWindow(TRUE);
        m_sliderClump1.EnableWindow(TRUE);

        Class_Pair2_005b6a30* pRange = (Class_Pair2_005b6a30*)m_constants.FUN_005b5d90(1);
        for (int i = 1; i <= 10; i++)
        {
            CComboBox* pType = NULL;
            CSliderCtrl* pShare = NULL;
            CSliderCtrl* pClump = NULL;
            switch (i)
            {
            case 1:
                pType = dynamic_cast<CComboBox*>(GetDlgItem(IDC_TERRAIN_TYPE1));
                pShare = dynamic_cast<CSliderCtrl*>(GetDlgItem(IDC_TERRAIN_SHARE1));
                pClump = dynamic_cast<CSliderCtrl*>(GetDlgItem(IDC_TERRAIN_CLUMP1));
                break;
            case 2:
                pType = dynamic_cast<CComboBox*>(GetDlgItem(IDC_TERRAIN_TYPE2));
                pShare = dynamic_cast<CSliderCtrl*>(GetDlgItem(IDC_TERRAIN_SHARE2));
                pClump = dynamic_cast<CSliderCtrl*>(GetDlgItem(IDC_TERRAIN_CLUMP2));
                break;
            case 3:
                pType = dynamic_cast<CComboBox*>(GetDlgItem(IDC_TERRAIN_TYPE3));
                pShare = dynamic_cast<CSliderCtrl*>(GetDlgItem(IDC_TERRAIN_SHARE3));
                pClump = dynamic_cast<CSliderCtrl*>(GetDlgItem(IDC_TERRAIN_CLUMP3));
                break;
            case 4:
                pType = dynamic_cast<CComboBox*>(GetDlgItem(IDC_TERRAIN_TYPE4));
                pShare = dynamic_cast<CSliderCtrl*>(GetDlgItem(IDC_TERRAIN_SHARE4));
                pClump = dynamic_cast<CSliderCtrl*>(GetDlgItem(IDC_TERRAIN_CLUMP4));
                break;
            case 5:
                pType = dynamic_cast<CComboBox*>(GetDlgItem(IDC_TERRAIN_TYPE5));
                pShare = dynamic_cast<CSliderCtrl*>(GetDlgItem(IDC_TERRAIN_SHARE5));
                pClump = dynamic_cast<CSliderCtrl*>(GetDlgItem(IDC_TERRAIN_CLUMP5));
                break;
            case 6:
                pType = dynamic_cast<CComboBox*>(GetDlgItem(IDC_TERRAIN_TYPE6));
                pShare = dynamic_cast<CSliderCtrl*>(GetDlgItem(IDC_TERRAIN_SHARE6));
                pClump = dynamic_cast<CSliderCtrl*>(GetDlgItem(IDC_TERRAIN_CLUMP6));
                break;
            case 7:
                pType = dynamic_cast<CComboBox*>(GetDlgItem(IDC_TERRAIN_TYPE7));
                pShare = dynamic_cast<CSliderCtrl*>(GetDlgItem(IDC_TERRAIN_SHARE7));
                pClump = dynamic_cast<CSliderCtrl*>(GetDlgItem(IDC_TERRAIN_CLUMP7));
                break;
            case 8:
                pType = dynamic_cast<CComboBox*>(GetDlgItem(IDC_TERRAIN_TYPE8));
                pShare = dynamic_cast<CSliderCtrl*>(GetDlgItem(IDC_TERRAIN_SHARE8));
                pClump = dynamic_cast<CSliderCtrl*>(GetDlgItem(IDC_TERRAIN_CLUMP8));
                break;
            case 9:
                pType = dynamic_cast<CComboBox*>(GetDlgItem(IDC_TERRAIN_TYPE9));
                pShare = dynamic_cast<CSliderCtrl*>(GetDlgItem(IDC_TERRAIN_SHARE9));
                pClump = dynamic_cast<CSliderCtrl*>(GetDlgItem(IDC_TERRAIN_CLUMP9));
                break;
            case 10:
                pType = dynamic_cast<CComboBox*>(GetDlgItem(IDC_TERRAIN_TYPE10));
                pShare = dynamic_cast<CSliderCtrl*>(GetDlgItem(IDC_TERRAIN_SHARE10));
                pClump = dynamic_cast<CSliderCtrl*>(GetDlgItem(IDC_TERRAIN_CLUMP10));
                break;
            }
            if (pType == NULL)
                break;
            if (i <= pPattern->FUN_005a24f0())
            {
                RGSDistNode& node = (RGSDistNode&)pPattern->GetNode(i - 1);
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
    else
    {
        m_comboPattern.EnableWindow(FALSE);
        m_buttonNew.EnableWindow(m_constants.FUN_005b5e00()->FUN_005a7fb0() != 0);
        m_buttonDelete.EnableWindow(FALSE);
        m_sliderShare10.EnableWindow(FALSE);
        m_sliderShare9.EnableWindow(FALSE);
        m_sliderShare8.EnableWindow(FALSE);
        m_sliderShare7.EnableWindow(FALSE);
        m_sliderShare6.EnableWindow(FALSE);
        m_sliderShare5.EnableWindow(FALSE);
        m_sliderShare4.EnableWindow(FALSE);
        m_sliderShare3.EnableWindow(FALSE);
        m_sliderShare2.EnableWindow(FALSE);
        m_sliderShare1.EnableWindow(FALSE);
        m_comboType10.EnableWindow(FALSE);
        m_comboType9.EnableWindow(FALSE);
        m_comboType8.EnableWindow(FALSE);
        m_comboType7.EnableWindow(FALSE);
        m_comboType6.EnableWindow(FALSE);
        m_comboType5.EnableWindow(FALSE);
        m_comboType4.EnableWindow(FALSE);
        m_comboType3.EnableWindow(FALSE);
        m_comboType2.EnableWindow(FALSE);
        m_comboType1.EnableWindow(FALSE);
        m_sliderClump10.EnableWindow(FALSE);
        m_sliderClump9.EnableWindow(FALSE);
        m_sliderClump8.EnableWindow(FALSE);
        m_sliderClump7.EnableWindow(FALSE);
        m_sliderClump6.EnableWindow(FALSE);
        m_sliderClump5.EnableWindow(FALSE);
        m_sliderClump4.EnableWindow(FALSE);
        m_sliderClump3.EnableWindow(FALSE);
        m_sliderClump2.EnableWindow(FALSE);
        m_sliderClump1.EnableWindow(FALSE);
    }
}

// FUNCTION v902 0x004327e0
void DialogEditTerrain::StorePattern(int nItem)
{
    CComboBox* pPatterns = dynamic_cast<CComboBox*>(GetDlgItem(IDC_PATTERN));
    RGSDistributionPattern* pPattern = &m_constants.FUN_005b5e30()->FUN_v1522_005479d0(pPatterns->GetItemData(nItem));
    if (pPattern == NULL)
        return;

    pPattern->FUN_005a2520();
    for (int i = 1; i <= 10; i++)
    {
        CComboBox* pType = NULL;
        CSliderCtrl* pShare = NULL;
        CSliderCtrl* pClump = NULL;
        switch (i)
        {
        case 1:
            pType = dynamic_cast<CComboBox*>(GetDlgItem(IDC_TERRAIN_TYPE1));
            pShare = dynamic_cast<CSliderCtrl*>(GetDlgItem(IDC_TERRAIN_SHARE1));
            pClump = dynamic_cast<CSliderCtrl*>(GetDlgItem(IDC_TERRAIN_CLUMP1));
            break;
        case 2:
            pType = dynamic_cast<CComboBox*>(GetDlgItem(IDC_TERRAIN_TYPE2));
            pShare = dynamic_cast<CSliderCtrl*>(GetDlgItem(IDC_TERRAIN_SHARE2));
            pClump = dynamic_cast<CSliderCtrl*>(GetDlgItem(IDC_TERRAIN_CLUMP2));
            break;
        case 3:
            pType = dynamic_cast<CComboBox*>(GetDlgItem(IDC_TERRAIN_TYPE3));
            pShare = dynamic_cast<CSliderCtrl*>(GetDlgItem(IDC_TERRAIN_SHARE3));
            pClump = dynamic_cast<CSliderCtrl*>(GetDlgItem(IDC_TERRAIN_CLUMP3));
            break;
        case 4:
            pType = dynamic_cast<CComboBox*>(GetDlgItem(IDC_TERRAIN_TYPE4));
            pShare = dynamic_cast<CSliderCtrl*>(GetDlgItem(IDC_TERRAIN_SHARE4));
            pClump = dynamic_cast<CSliderCtrl*>(GetDlgItem(IDC_TERRAIN_CLUMP4));
            break;
        case 5:
            pType = dynamic_cast<CComboBox*>(GetDlgItem(IDC_TERRAIN_TYPE5));
            pShare = dynamic_cast<CSliderCtrl*>(GetDlgItem(IDC_TERRAIN_SHARE5));
            pClump = dynamic_cast<CSliderCtrl*>(GetDlgItem(IDC_TERRAIN_CLUMP5));
            break;
        case 6:
            pType = dynamic_cast<CComboBox*>(GetDlgItem(IDC_TERRAIN_TYPE6));
            pShare = dynamic_cast<CSliderCtrl*>(GetDlgItem(IDC_TERRAIN_SHARE6));
            pClump = dynamic_cast<CSliderCtrl*>(GetDlgItem(IDC_TERRAIN_CLUMP6));
            break;
        case 7:
            pType = dynamic_cast<CComboBox*>(GetDlgItem(IDC_TERRAIN_TYPE7));
            pShare = dynamic_cast<CSliderCtrl*>(GetDlgItem(IDC_TERRAIN_SHARE7));
            pClump = dynamic_cast<CSliderCtrl*>(GetDlgItem(IDC_TERRAIN_CLUMP7));
            break;
        case 8:
            pType = dynamic_cast<CComboBox*>(GetDlgItem(IDC_TERRAIN_TYPE8));
            pShare = dynamic_cast<CSliderCtrl*>(GetDlgItem(IDC_TERRAIN_SHARE8));
            pClump = dynamic_cast<CSliderCtrl*>(GetDlgItem(IDC_TERRAIN_CLUMP8));
            break;
        case 9:
            pType = dynamic_cast<CComboBox*>(GetDlgItem(IDC_TERRAIN_TYPE9));
            pShare = dynamic_cast<CSliderCtrl*>(GetDlgItem(IDC_TERRAIN_SHARE9));
            pClump = dynamic_cast<CSliderCtrl*>(GetDlgItem(IDC_TERRAIN_CLUMP9));
            break;
        case 10:
            pType = dynamic_cast<CComboBox*>(GetDlgItem(IDC_TERRAIN_TYPE10));
            pShare = dynamic_cast<CSliderCtrl*>(GetDlgItem(IDC_TERRAIN_SHARE10));
            pClump = dynamic_cast<CSliderCtrl*>(GetDlgItem(IDC_TERRAIN_CLUMP10));
            break;
        }
        unsigned int nKey = pType->GetItemData(pType->GetCurSel());
        if (nKey != TAG_NONE)
        {
            int nShare = pShare->GetPos();
            int nClump = pClump->GetPos();
            RGSDistNode node(nKey, 0, nClump, (void*)nShare, 1);
            pPattern->FUN_005a1d60((const Class_005a4640&)node);
        }
    }
}

// FUNCTION v902 0x00432d40
void DialogEditTerrain::OnSelendokPattern()
{
    CComboBox* pPatterns = dynamic_cast<CComboBox*>(GetDlgItem(IDC_PATTERN));
    int nItem = pPatterns->GetCurSel();
    if (nItem != m_nItem)
    {
        StorePattern(m_nItem);
        m_nItem = nItem;
        ShowPattern();
    }
}

// FUNCTION v902 0x00432da0
void DialogEditTerrain::OnClickedEditSurfaces()
{
    DialogEditSurface dialog(this);
    dialog.SetConstants(m_constants);
    if (dialog.DoModal() == IDOK)
        m_constants = dialog.GetConstants();
}

// FUNCTION v902 0x00432e40
void DialogEditTerrain::FillPatterns(int nItem)
{
    CComboBox* pPatterns = dynamic_cast<CComboBox*>(GetDlgItem(IDC_PATTERN));
    pPatterns->ResetContent();
    int nCount = m_constants.FUN_005b5e30()->FUN_005a7fb0();
    for (int i = 0; i < nCount; i++)
    {
        RGSDistributionPattern* pPattern = m_constants.FUN_005b5e30()->FUN_005a7fc0(i);
        int nNew = pPatterns->AddString(pPattern->FUN_005a4c90().data());
        if (nNew >= 0)
            pPatterns->SetItemData(nNew, pPattern->FUN_005a4c70());
    }
    m_nItem = nItem;
    ShowPattern();
}

// FUNCTION v902 0x00432f30
BOOL DialogEditTerrain::OnInitDialog()
{
    CDialog::OnInitDialog();

    Class_Pair2_005b6a30* pRange = (Class_Pair2_005b6a30*)m_constants.FUN_005b5d90(1);
    for (int i = 1; i <= 10; i++)
    {
        CComboBox* pType = NULL;
        CSliderCtrl* pShare = NULL;
        CSliderCtrl* pClump = NULL;
        switch (i)
        {
        case 1:
            pType = dynamic_cast<CComboBox*>(GetDlgItem(IDC_TERRAIN_TYPE1));
            pShare = dynamic_cast<CSliderCtrl*>(GetDlgItem(IDC_TERRAIN_SHARE1));
            pClump = dynamic_cast<CSliderCtrl*>(GetDlgItem(IDC_TERRAIN_CLUMP1));
            break;
        case 2:
            pType = dynamic_cast<CComboBox*>(GetDlgItem(IDC_TERRAIN_TYPE2));
            pShare = dynamic_cast<CSliderCtrl*>(GetDlgItem(IDC_TERRAIN_SHARE2));
            pClump = dynamic_cast<CSliderCtrl*>(GetDlgItem(IDC_TERRAIN_CLUMP2));
            break;
        case 3:
            pType = dynamic_cast<CComboBox*>(GetDlgItem(IDC_TERRAIN_TYPE3));
            pShare = dynamic_cast<CSliderCtrl*>(GetDlgItem(IDC_TERRAIN_SHARE3));
            pClump = dynamic_cast<CSliderCtrl*>(GetDlgItem(IDC_TERRAIN_CLUMP3));
            break;
        case 4:
            pType = dynamic_cast<CComboBox*>(GetDlgItem(IDC_TERRAIN_TYPE4));
            pShare = dynamic_cast<CSliderCtrl*>(GetDlgItem(IDC_TERRAIN_SHARE4));
            pClump = dynamic_cast<CSliderCtrl*>(GetDlgItem(IDC_TERRAIN_CLUMP4));
            break;
        case 5:
            pType = dynamic_cast<CComboBox*>(GetDlgItem(IDC_TERRAIN_TYPE5));
            pShare = dynamic_cast<CSliderCtrl*>(GetDlgItem(IDC_TERRAIN_SHARE5));
            pClump = dynamic_cast<CSliderCtrl*>(GetDlgItem(IDC_TERRAIN_CLUMP5));
            break;
        case 6:
            pType = dynamic_cast<CComboBox*>(GetDlgItem(IDC_TERRAIN_TYPE6));
            pShare = dynamic_cast<CSliderCtrl*>(GetDlgItem(IDC_TERRAIN_SHARE6));
            pClump = dynamic_cast<CSliderCtrl*>(GetDlgItem(IDC_TERRAIN_CLUMP6));
            break;
        case 7:
            pType = dynamic_cast<CComboBox*>(GetDlgItem(IDC_TERRAIN_TYPE7));
            pShare = dynamic_cast<CSliderCtrl*>(GetDlgItem(IDC_TERRAIN_SHARE7));
            pClump = dynamic_cast<CSliderCtrl*>(GetDlgItem(IDC_TERRAIN_CLUMP7));
            break;
        case 8:
            pType = dynamic_cast<CComboBox*>(GetDlgItem(IDC_TERRAIN_TYPE8));
            pShare = dynamic_cast<CSliderCtrl*>(GetDlgItem(IDC_TERRAIN_SHARE8));
            pClump = dynamic_cast<CSliderCtrl*>(GetDlgItem(IDC_TERRAIN_CLUMP8));
            break;
        case 9:
            pType = dynamic_cast<CComboBox*>(GetDlgItem(IDC_TERRAIN_TYPE9));
            pShare = dynamic_cast<CSliderCtrl*>(GetDlgItem(IDC_TERRAIN_SHARE9));
            pClump = dynamic_cast<CSliderCtrl*>(GetDlgItem(IDC_TERRAIN_CLUMP9));
            break;
        case 10:
            pType = dynamic_cast<CComboBox*>(GetDlgItem(IDC_TERRAIN_TYPE10));
            pShare = dynamic_cast<CSliderCtrl*>(GetDlgItem(IDC_TERRAIN_SHARE10));
            pClump = dynamic_cast<CSliderCtrl*>(GetDlgItem(IDC_TERRAIN_CLUMP10));
            break;
        }
        if (pType == NULL)
            break;
        pType->ResetContent();
        int nNew;
        for (int j = 0; j < m_constants.FUN_005b5ab0(); j++)
        {
            RGSPattern* pSurface = (RGSPattern*)m_constants.FUN_005b5800(j);
            nNew = pType->AddString(pSurface->FUN_005a4c90().data());
            if (nNew >= 0)
                pType->SetItemData(nNew, pSurface->FUN_005a4c70());
        }
        nNew = pType->AddString("None");
        if (nNew >= 0)
        {
            pType->SetItemData(nNew, TAG_NONE);
            m_nNone = nNew;
        }
        pShare->SetRange(pRange->FUN_005b6c00().FUN_005b6e80(), pRange->FUN_005b6c00().FUN_005b6e90(), FALSE);
        pClump->SetRange(pRange->FUN_005b6c40().FUN_005b6e80(), pRange->FUN_005b6c40().FUN_005b6e90(), FALSE);
    }
    FillPatterns(0);
    return TRUE;
}

// FUNCTION v902 0x004334c0
void DialogEditTerrain::OnOK()
{
    StorePattern(m_nItem);
    CDialog::OnOK();
}

// FUNCTION v902 0x004334e0
void DialogEditTerrain::OnClickedNew()
{
    DialogGetName dialog(this);
    if (dialog.DoModal() == IDOK)
    {
        CYString strName = dialog.GetName();
        RGSDistributionPattern pattern;
        pattern.FUN_005a4cb0(strName);
        pattern.FUN_005a4c80(m_constants.FUN_005b5e30()->FUN_005a80f0(strName));
        m_constants.FUN_005b5e30()->FUN_005a7f70(pattern);
        StorePattern(m_nItem);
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
        ShowPattern();
    }
}

// FUNCTION v902 0x004336a0
void DialogEditTerrain::OnClickedDelete()
{
    if (m_constants.FUN_005b5e30()->FUN_005a7fb0() > 1)
    {
        CComboBox* pPatterns = dynamic_cast<CComboBox*>(GetDlgItem(IDC_PATTERN));
        int nKey = pPatterns->GetItemData(m_nItem);
        RGSDistributionPattern* pPattern = &m_constants.FUN_005b5e30()->FUN_005a7fa0(nKey);
        if (pPattern != NULL)
        {
            NameList users = m_constants.FUN_v26_005c9e60(nKey);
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
                    m_constants.FUN_005b5e30()->FUN_005a8090(nKey);
                    FillPatterns(0);
                }
            }
        }
    }
}

BEGIN_MESSAGE_MAP(DialogEditTerrain, CDialog)
    ON_CBN_SELENDOK(IDC_PATTERN, OnSelendokPattern)
    ON_BN_CLICKED(IDC_NEW, OnClickedNew)
    ON_BN_CLICKED(IDC_DELETE, OnClickedDelete)
    ON_BN_CLICKED(IDC_EDIT_SURFACES, OnClickedEditSurfaces)
END_MESSAGE_MAP()
