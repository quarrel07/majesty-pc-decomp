#include "stdafx.h"
#include "rgseditor/resource_dialogs.h"
#include "rgseditor/mainid.h"
#include "rgseditor/DialogEditLandscape.h"
#include "rgseditor/DialogEditMobject.h"
#include "rgseditor/DialogGetName.h"
#include "rgseditor/DialogDelete.h"
#include "rgseditor/DialogCannotDelete.h"

// FUNCTION v902 0x00428f00
DialogEditLandscape::DialogEditLandscape(CWnd* pParent)
    : CDialog(DialogEditLandscape::IDD, pParent)
{
    m_nNumber2 = 0;
    m_nNumber1 = 0;
    m_nNumber3 = 0;
    m_nNumber4 = 0;
    m_nNumber5 = 0;
    m_nNumber6 = 0;
    m_nNumber7 = 0;
    m_nNumber8 = 0;
    m_nNumber9 = 0;
    m_nNumber10 = 0;
}

// FUNCTION v902 0x004292b0
void DialogEditLandscape::DoDataExchange(CDataExchange* pDX)
{
    CDialog::DoDataExchange(pDX);
    DDX_Control(pDX, IDC_PATTERN, m_comboPattern);
    DDX_Control(pDX, IDC_LANDSCAPE_SHARE9, m_sliderShare9);
    DDX_Control(pDX, IDC_LANDSCAPE_SHARE10, m_sliderShare10);
    DDX_Control(pDX, IDC_LANDSCAPE_SHARE8, m_sliderShare8);
    DDX_Control(pDX, IDC_LANDSCAPE_SHARE7, m_sliderShare7);
    DDX_Control(pDX, IDC_LANDSCAPE_SHARE6, m_sliderShare6);
    DDX_Control(pDX, IDC_LANDSCAPE_SHARE5, m_sliderShare5);
    DDX_Control(pDX, IDC_LANDSCAPE_SHARE4, m_sliderShare4);
    DDX_Control(pDX, IDC_LANDSCAPE_SHARE3, m_sliderShare3);
    DDX_Control(pDX, IDC_LANDSCAPE_SHARE2, m_sliderShare2);
    DDX_Control(pDX, IDC_LANDSCAPE_SHARE1, m_sliderShare1);
    DDX_Control(pDX, IDC_LANDSCAPE_TYPE10, m_comboType10);
    DDX_Control(pDX, IDC_LANDSCAPE_TYPE9, m_comboType9);
    DDX_Control(pDX, IDC_LANDSCAPE_TYPE8, m_comboType8);
    DDX_Control(pDX, IDC_LANDSCAPE_TYPE7, m_comboType7);
    DDX_Control(pDX, IDC_LANDSCAPE_TYPE6, m_comboType6);
    DDX_Control(pDX, IDC_LANDSCAPE_TYPE5, m_comboType5);
    DDX_Control(pDX, IDC_LANDSCAPE_TYPE4, m_comboType4);
    DDX_Control(pDX, IDC_LANDSCAPE_TYPE3, m_comboType3);
    DDX_Control(pDX, IDC_LANDSCAPE_TYPE2, m_comboType2);
    DDX_Control(pDX, IDC_LANDSCAPE_TYPE1, m_comboType1);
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
    DDX_Text(pDX, IDC_LANDSCAPE_NUMBER2, m_nNumber2);
    DDX_Text(pDX, IDC_LANDSCAPE_NUMBER1, m_nNumber1);
    DDX_Text(pDX, IDC_LANDSCAPE_NUMBER3, m_nNumber3);
    DDX_Text(pDX, IDC_LANDSCAPE_NUMBER4, m_nNumber4);
    DDX_Text(pDX, IDC_LANDSCAPE_NUMBER5, m_nNumber5);
    DDX_Text(pDX, IDC_LANDSCAPE_NUMBER6, m_nNumber6);
    DDX_Text(pDX, IDC_LANDSCAPE_NUMBER7, m_nNumber7);
    DDX_Text(pDX, IDC_LANDSCAPE_NUMBER8, m_nNumber8);
    DDX_Text(pDX, IDC_LANDSCAPE_NUMBER9, m_nNumber9);
    DDX_Text(pDX, IDC_LANDSCAPE_NUMBER10, m_nNumber10);
}

// FUNCTION v902 0x004295a0
void DialogEditLandscape::ShowPattern()
{
    CComboBox* pPatterns = dynamic_cast<CComboBox*>(GetDlgItem(IDC_PATTERN));
    pPatterns->SetCurSel(m_nItem);
    RGSDistributionPattern* pPattern = &m_constants.FUN_005b6060()->FUN_005a7fa0(pPatterns->GetItemData(m_nItem));
    if (pPattern != NULL)
    {

        Class_Pair2_005b6a30* pRange = (Class_Pair2_005b6a30*)m_constants.FUN_005b5d90(3);
        for (int i = 1; i <= 10; i++)
        {
            CComboBox* pType = NULL;
            CSliderCtrl* pShare = NULL;
            CSliderCtrl* pClump = NULL;
            int* pNumber = NULL;
            switch (i)
            {
            case 1:
                pType = dynamic_cast<CComboBox*>(GetDlgItem(IDC_LANDSCAPE_TYPE1));
                pShare = dynamic_cast<CSliderCtrl*>(GetDlgItem(IDC_LANDSCAPE_SHARE1));
                pClump = dynamic_cast<CSliderCtrl*>(GetDlgItem(IDC_TERRAIN_CLUMP1));
                pNumber = &m_nNumber1;
                break;
            case 2:
                pType = dynamic_cast<CComboBox*>(GetDlgItem(IDC_LANDSCAPE_TYPE2));
                pShare = dynamic_cast<CSliderCtrl*>(GetDlgItem(IDC_LANDSCAPE_SHARE2));
                pClump = dynamic_cast<CSliderCtrl*>(GetDlgItem(IDC_TERRAIN_CLUMP2));
                pNumber = &m_nNumber2;
                break;
            case 3:
                pType = dynamic_cast<CComboBox*>(GetDlgItem(IDC_LANDSCAPE_TYPE3));
                pShare = dynamic_cast<CSliderCtrl*>(GetDlgItem(IDC_LANDSCAPE_SHARE3));
                pClump = dynamic_cast<CSliderCtrl*>(GetDlgItem(IDC_TERRAIN_CLUMP3));
                pNumber = &m_nNumber3;
                break;
            case 4:
                pType = dynamic_cast<CComboBox*>(GetDlgItem(IDC_LANDSCAPE_TYPE4));
                pShare = dynamic_cast<CSliderCtrl*>(GetDlgItem(IDC_LANDSCAPE_SHARE4));
                pClump = dynamic_cast<CSliderCtrl*>(GetDlgItem(IDC_TERRAIN_CLUMP4));
                pNumber = &m_nNumber4;
                break;
            case 5:
                pType = dynamic_cast<CComboBox*>(GetDlgItem(IDC_LANDSCAPE_TYPE5));
                pShare = dynamic_cast<CSliderCtrl*>(GetDlgItem(IDC_LANDSCAPE_SHARE5));
                pClump = dynamic_cast<CSliderCtrl*>(GetDlgItem(IDC_TERRAIN_CLUMP5));
                pNumber = &m_nNumber5;
                break;
            case 6:
                pType = dynamic_cast<CComboBox*>(GetDlgItem(IDC_LANDSCAPE_TYPE6));
                pShare = dynamic_cast<CSliderCtrl*>(GetDlgItem(IDC_LANDSCAPE_SHARE6));
                pClump = dynamic_cast<CSliderCtrl*>(GetDlgItem(IDC_TERRAIN_CLUMP6));
                pNumber = &m_nNumber6;
                break;
            case 7:
                pType = dynamic_cast<CComboBox*>(GetDlgItem(IDC_LANDSCAPE_TYPE7));
                pShare = dynamic_cast<CSliderCtrl*>(GetDlgItem(IDC_LANDSCAPE_SHARE7));
                pClump = dynamic_cast<CSliderCtrl*>(GetDlgItem(IDC_TERRAIN_CLUMP7));
                pNumber = &m_nNumber7;
                break;
            case 8:
                pType = dynamic_cast<CComboBox*>(GetDlgItem(IDC_LANDSCAPE_TYPE8));
                pShare = dynamic_cast<CSliderCtrl*>(GetDlgItem(IDC_LANDSCAPE_SHARE8));
                pClump = dynamic_cast<CSliderCtrl*>(GetDlgItem(IDC_TERRAIN_CLUMP8));
                pNumber = &m_nNumber8;
                break;
            case 9:
                pType = dynamic_cast<CComboBox*>(GetDlgItem(IDC_LANDSCAPE_TYPE9));
                pShare = dynamic_cast<CSliderCtrl*>(GetDlgItem(IDC_LANDSCAPE_SHARE9));
                pClump = dynamic_cast<CSliderCtrl*>(GetDlgItem(IDC_TERRAIN_CLUMP9));
                pNumber = &m_nNumber9;
                break;
            case 10:
                pType = dynamic_cast<CComboBox*>(GetDlgItem(IDC_LANDSCAPE_TYPE10));
                pShare = dynamic_cast<CSliderCtrl*>(GetDlgItem(IDC_LANDSCAPE_SHARE10));
                pClump = dynamic_cast<CSliderCtrl*>(GetDlgItem(IDC_TERRAIN_CLUMP10));
                pNumber = &m_nNumber10;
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
                *pNumber = pPattern->FUN_v26_005bd660(i - 1);
            }
            else
            {
                pType->SetCurSel(m_nNone);
                pShare->SetPos(pRange->FUN_005b6c00().FUN_005b6e80());
                pClump->SetPos(pRange->FUN_005b6c40().FUN_005b6e80());
                *pNumber = 0;
            }
        }
    }
    UpdateData(FALSE);
}

// FUNCTION v902 0x00429cb0
void DialogEditLandscape::StorePattern(int nItem)
{
    CComboBox* pPatterns = dynamic_cast<CComboBox*>(GetDlgItem(IDC_PATTERN));
    RGSDistributionPattern* pPattern = &m_constants.FUN_005b6060()->FUN_v1522_005479d0(pPatterns->GetItemData(nItem));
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
            pType = dynamic_cast<CComboBox*>(GetDlgItem(IDC_LANDSCAPE_TYPE1));
            pShare = dynamic_cast<CSliderCtrl*>(GetDlgItem(IDC_LANDSCAPE_SHARE1));
            pClump = dynamic_cast<CSliderCtrl*>(GetDlgItem(IDC_TERRAIN_CLUMP1));
            break;
        case 2:
            pType = dynamic_cast<CComboBox*>(GetDlgItem(IDC_LANDSCAPE_TYPE2));
            pShare = dynamic_cast<CSliderCtrl*>(GetDlgItem(IDC_LANDSCAPE_SHARE2));
            pClump = dynamic_cast<CSliderCtrl*>(GetDlgItem(IDC_TERRAIN_CLUMP2));
            break;
        case 3:
            pType = dynamic_cast<CComboBox*>(GetDlgItem(IDC_LANDSCAPE_TYPE3));
            pShare = dynamic_cast<CSliderCtrl*>(GetDlgItem(IDC_LANDSCAPE_SHARE3));
            pClump = dynamic_cast<CSliderCtrl*>(GetDlgItem(IDC_TERRAIN_CLUMP3));
            break;
        case 4:
            pType = dynamic_cast<CComboBox*>(GetDlgItem(IDC_LANDSCAPE_TYPE4));
            pShare = dynamic_cast<CSliderCtrl*>(GetDlgItem(IDC_LANDSCAPE_SHARE4));
            pClump = dynamic_cast<CSliderCtrl*>(GetDlgItem(IDC_TERRAIN_CLUMP4));
            break;
        case 5:
            pType = dynamic_cast<CComboBox*>(GetDlgItem(IDC_LANDSCAPE_TYPE5));
            pShare = dynamic_cast<CSliderCtrl*>(GetDlgItem(IDC_LANDSCAPE_SHARE5));
            pClump = dynamic_cast<CSliderCtrl*>(GetDlgItem(IDC_TERRAIN_CLUMP5));
            break;
        case 6:
            pType = dynamic_cast<CComboBox*>(GetDlgItem(IDC_LANDSCAPE_TYPE6));
            pShare = dynamic_cast<CSliderCtrl*>(GetDlgItem(IDC_LANDSCAPE_SHARE6));
            pClump = dynamic_cast<CSliderCtrl*>(GetDlgItem(IDC_TERRAIN_CLUMP6));
            break;
        case 7:
            pType = dynamic_cast<CComboBox*>(GetDlgItem(IDC_LANDSCAPE_TYPE7));
            pShare = dynamic_cast<CSliderCtrl*>(GetDlgItem(IDC_LANDSCAPE_SHARE7));
            pClump = dynamic_cast<CSliderCtrl*>(GetDlgItem(IDC_TERRAIN_CLUMP7));
            break;
        case 8:
            pType = dynamic_cast<CComboBox*>(GetDlgItem(IDC_LANDSCAPE_TYPE8));
            pShare = dynamic_cast<CSliderCtrl*>(GetDlgItem(IDC_LANDSCAPE_SHARE8));
            pClump = dynamic_cast<CSliderCtrl*>(GetDlgItem(IDC_TERRAIN_CLUMP8));
            break;
        case 9:
            pType = dynamic_cast<CComboBox*>(GetDlgItem(IDC_LANDSCAPE_TYPE9));
            pShare = dynamic_cast<CSliderCtrl*>(GetDlgItem(IDC_LANDSCAPE_SHARE9));
            pClump = dynamic_cast<CSliderCtrl*>(GetDlgItem(IDC_TERRAIN_CLUMP9));
            break;
        case 10:
            pType = dynamic_cast<CComboBox*>(GetDlgItem(IDC_LANDSCAPE_TYPE10));
            pShare = dynamic_cast<CSliderCtrl*>(GetDlgItem(IDC_LANDSCAPE_SHARE10));
            pClump = dynamic_cast<CSliderCtrl*>(GetDlgItem(IDC_TERRAIN_CLUMP10));
            break;
        }
        if (pType->GetCurSel() != m_nNone)
        {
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
}

// FUNCTION v902 0x0042a230
void DialogEditLandscape::OnSelendokPattern()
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

// FUNCTION v902 0x0042a290
void DialogEditLandscape::OnReleasedCaptureShare(NMHDR* pNMHDR, LRESULT* pResult)
{
    StorePattern(m_nItem);
    ShowPattern();
    *pResult = 0;
}

// FUNCTION v902 0x0042a2c0
void DialogEditLandscape::OnOK()
{
    StorePattern(m_nItem);
    CDialog::OnOK();
}

// FUNCTION v902 0x0042a2e0
void DialogEditLandscape::FillPatterns(int nItem)
{
    Class_Pair2_005b6a30* pRange = (Class_Pair2_005b6a30*)m_constants.FUN_005b5d90(3);
    for (int i = 1; i <= 10; i++)
    {
        CComboBox* pType = NULL;
        CSliderCtrl* pShare = NULL;
        CSliderCtrl* pClump = NULL;
        switch (i)
        {
        case 1:
            pType = dynamic_cast<CComboBox*>(GetDlgItem(IDC_LANDSCAPE_TYPE1));
            pShare = dynamic_cast<CSliderCtrl*>(GetDlgItem(IDC_LANDSCAPE_SHARE1));
            pClump = dynamic_cast<CSliderCtrl*>(GetDlgItem(IDC_TERRAIN_CLUMP1));
            break;
        case 2:
            pType = dynamic_cast<CComboBox*>(GetDlgItem(IDC_LANDSCAPE_TYPE2));
            pShare = dynamic_cast<CSliderCtrl*>(GetDlgItem(IDC_LANDSCAPE_SHARE2));
            pClump = dynamic_cast<CSliderCtrl*>(GetDlgItem(IDC_TERRAIN_CLUMP2));
            break;
        case 3:
            pType = dynamic_cast<CComboBox*>(GetDlgItem(IDC_LANDSCAPE_TYPE3));
            pShare = dynamic_cast<CSliderCtrl*>(GetDlgItem(IDC_LANDSCAPE_SHARE3));
            pClump = dynamic_cast<CSliderCtrl*>(GetDlgItem(IDC_TERRAIN_CLUMP3));
            break;
        case 4:
            pType = dynamic_cast<CComboBox*>(GetDlgItem(IDC_LANDSCAPE_TYPE4));
            pShare = dynamic_cast<CSliderCtrl*>(GetDlgItem(IDC_LANDSCAPE_SHARE4));
            pClump = dynamic_cast<CSliderCtrl*>(GetDlgItem(IDC_TERRAIN_CLUMP4));
            break;
        case 5:
            pType = dynamic_cast<CComboBox*>(GetDlgItem(IDC_LANDSCAPE_TYPE5));
            pShare = dynamic_cast<CSliderCtrl*>(GetDlgItem(IDC_LANDSCAPE_SHARE5));
            pClump = dynamic_cast<CSliderCtrl*>(GetDlgItem(IDC_TERRAIN_CLUMP5));
            break;
        case 6:
            pType = dynamic_cast<CComboBox*>(GetDlgItem(IDC_LANDSCAPE_TYPE6));
            pShare = dynamic_cast<CSliderCtrl*>(GetDlgItem(IDC_LANDSCAPE_SHARE6));
            pClump = dynamic_cast<CSliderCtrl*>(GetDlgItem(IDC_TERRAIN_CLUMP6));
            break;
        case 7:
            pType = dynamic_cast<CComboBox*>(GetDlgItem(IDC_LANDSCAPE_TYPE7));
            pShare = dynamic_cast<CSliderCtrl*>(GetDlgItem(IDC_LANDSCAPE_SHARE7));
            pClump = dynamic_cast<CSliderCtrl*>(GetDlgItem(IDC_TERRAIN_CLUMP7));
            break;
        case 8:
            pType = dynamic_cast<CComboBox*>(GetDlgItem(IDC_LANDSCAPE_TYPE8));
            pShare = dynamic_cast<CSliderCtrl*>(GetDlgItem(IDC_LANDSCAPE_SHARE8));
            pClump = dynamic_cast<CSliderCtrl*>(GetDlgItem(IDC_TERRAIN_CLUMP8));
            break;
        case 9:
            pType = dynamic_cast<CComboBox*>(GetDlgItem(IDC_LANDSCAPE_TYPE9));
            pShare = dynamic_cast<CSliderCtrl*>(GetDlgItem(IDC_LANDSCAPE_SHARE9));
            pClump = dynamic_cast<CSliderCtrl*>(GetDlgItem(IDC_TERRAIN_CLUMP9));
            break;
        case 10:
            pType = dynamic_cast<CComboBox*>(GetDlgItem(IDC_LANDSCAPE_TYPE10));
            pShare = dynamic_cast<CSliderCtrl*>(GetDlgItem(IDC_LANDSCAPE_SHARE10));
            pClump = dynamic_cast<CSliderCtrl*>(GetDlgItem(IDC_TERRAIN_CLUMP10));
            break;
        }
        if (pType == NULL)
            break;
        pType->ResetContent();
        int nNew;
        for (int j = 0; j < m_constants.FUN_005b57e0(); j++)
        {
            RGSPattern* pMobject = (RGSPattern*)m_constants.FUN_005b5d70(j);
            nNew = pType->AddString(pMobject->FUN_005a4c90().data());
            if (nNew >= 0)
                pType->SetItemData(nNew, pMobject->FUN_005a4c70());
        }
        nNew = pType->AddString("None");
        if (nNew >= 0)
        {
            pType->SetItemData(nNew, TAG_NONE);
            m_nNone = nNew;
        }
        pShare->SetRange(pRange->FUN_005b6c00().FUN_005b6e80(), pRange->FUN_005b6c00().FUN_005b6e90(), FALSE);
        pClump->SetRange(1, 9, FALSE);
    }

    CComboBox* pPatterns = dynamic_cast<CComboBox*>(GetDlgItem(IDC_PATTERN));
    pPatterns->ResetContent();
    for (int i = 0; i < m_constants.FUN_005b6060()->FUN_005a7fb0(); i++)
    {
        RGSDistributionPattern* pPattern = m_constants.FUN_005b6060()->FUN_005a7fc0(i);
        int nNew = pPatterns->AddString(pPattern->FUN_005a4c90().data());
        if (nNew >= 0)
            pPatterns->SetItemData(nNew, pPattern->FUN_005a4c70());
    }
    m_nItem = nItem;
    ShowPattern();
}

// FUNCTION v902 0x0042a920
BOOL DialogEditLandscape::OnInitDialog()
{
    CDialog::OnInitDialog();
    FillPatterns(0);
    return TRUE;
}

// FUNCTION v902 0x0042a940
void DialogEditLandscape::OnClickedNew()
{
    DialogGetName dialog(this);
    if (dialog.DoModal() == IDOK)
    {
        CYString strName = dialog.GetName();
        RGSDistributionPattern pattern;
        pattern.FUN_005a4cb0(strName);
        pattern.FUN_005a4c80(m_constants.FUN_005b6060()->FUN_005a80f0(strName));
        m_constants.FUN_005b6060()->FUN_005a7f70(pattern);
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

// FUNCTION v902 0x0042ab00
void DialogEditLandscape::OnClickedEditMobjects()
{
    DialogEditMobject dialog(this);
    dialog.SetConstants(m_constants);
    if (dialog.DoModal() == IDOK)
    {
        m_constants = dialog.GetConstants();
        FillPatterns(m_nItem);
    }
}

// FUNCTION v902 0x0042abb0
void DialogEditLandscape::OnClickedDelete()
{
    if (m_constants.FUN_005b6060()->FUN_005a7fb0() > 1)
    {
        CComboBox* pPatterns = dynamic_cast<CComboBox*>(GetDlgItem(IDC_PATTERN));
        int nKey = pPatterns->GetItemData(m_nItem);
        RGSDistributionPattern* pPattern = &m_constants.FUN_005b6060()->FUN_005a7fa0(nKey);
        if (pPattern != NULL)
        {
            NameList users = m_constants.FUN_v26_005c9fa0(nKey);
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
                    m_constants.FUN_005b6060()->FUN_005a8090(nKey);
                    FillPatterns(0);
                }
            }
        }
    }
}

BEGIN_MESSAGE_MAP(DialogEditLandscape, CDialog)
    ON_CBN_SELENDOK(IDC_PATTERN, OnSelendokPattern)
    ON_BN_CLICKED(IDC_NEW, OnClickedNew)
    ON_BN_CLICKED(IDC_DELETE_LANDSCAPE, OnClickedDelete)
    ON_BN_CLICKED(IDC_EDIT_MOBJECTS, OnClickedEditMobjects)
    ON_NOTIFY(NM_RELEASEDCAPTURE, IDC_LANDSCAPE_SHARE1, OnReleasedCaptureShare)
    ON_NOTIFY(NM_RELEASEDCAPTURE, IDC_LANDSCAPE_SHARE10, OnReleasedCaptureShare)
    ON_NOTIFY(NM_RELEASEDCAPTURE, IDC_LANDSCAPE_SHARE2, OnReleasedCaptureShare)
    ON_NOTIFY(NM_RELEASEDCAPTURE, IDC_LANDSCAPE_SHARE3, OnReleasedCaptureShare)
    ON_NOTIFY(NM_RELEASEDCAPTURE, IDC_LANDSCAPE_SHARE4, OnReleasedCaptureShare)
    ON_NOTIFY(NM_RELEASEDCAPTURE, IDC_LANDSCAPE_SHARE5, OnReleasedCaptureShare)
    ON_NOTIFY(NM_RELEASEDCAPTURE, IDC_LANDSCAPE_SHARE6, OnReleasedCaptureShare)
    ON_NOTIFY(NM_RELEASEDCAPTURE, IDC_LANDSCAPE_SHARE7, OnReleasedCaptureShare)
    ON_NOTIFY(NM_RELEASEDCAPTURE, IDC_LANDSCAPE_SHARE8, OnReleasedCaptureShare)
    ON_NOTIFY(NM_RELEASEDCAPTURE, IDC_LANDSCAPE_SHARE9, OnReleasedCaptureShare)
END_MESSAGE_MAP()
