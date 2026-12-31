#include "stdafx.h"
#include <stdio.h>
#include <string.h>
#include "rgseditor/resource_dialogs.h"
// FITTED: the compiler sorts functions by the amount of text in front of them. AfxGetResourceHandle() is in the right place only with 356,644 to 399,502 bytes more in front; which header gave them is NOT KNOWN
#include <dvec.h>
#include "rgseditor/mainid.h"
#include "rgseditor/DialogEditForcePattern.h"
#include "rgseditor/DialogEditUnitPattern.h"
#include "rgseditor/DialogGetName.h"
#include "rgseditor/DialogAddUnitPattern.h"
#include "rgseditor/DialogDelete.h"
#include "rgseditor/DialogEditLairs.h"

int __cdecl FUN_v26_004d3b50(CYString* out, const char* format, ...);       // prints at its end

static CYString s_strToolTip;

// FUNCTION v902 0x00420d50
DialogEditForcePattern::DialogEditForcePattern(CWnd* pParent)
    : CDialog(DialogEditForcePattern::IDD, pParent)
    , m_pToolTip(NULL)
{
    m_bOffMap = FALSE;
    m_bMedium = FALSE;
    m_bLarge = FALSE;
    m_nKillAll = 0;
    m_nTime = 0;
    m_bPlayers1 = FALSE;
    m_bPlayers2 = FALSE;
    m_bPlayers3 = FALSE;
    m_bPlayers4 = FALSE;
    m_nMoney = 0;
    m_strDescription = "";
    m_bA = FALSE;
    m_bB = FALSE;
    m_bC = FALSE;
    m_bD = FALSE;
    m_bE = FALSE;
    m_bF = FALSE;
    m_bG = FALSE;
    m_bH = FALSE;
    m_bI = FALSE;
    m_bJ = FALSE;
    m_bK = FALSE;
    m_bL = FALSE;
    m_bM = FALSE;
    m_bN = FALSE;
    m_bO = FALSE;
    m_bP = FALSE;
    m_bQ = FALSE;
    m_bR = FALSE;
    m_bS = FALSE;
    m_bT = FALSE;
    m_bU = FALSE;
    m_bV = FALSE;
    m_bW = FALSE;
    m_bX = FALSE;
    m_bY = FALSE;
    m_bHuge = FALSE;
    m_bFixed = FALSE;
}

// FUNCTION v902 0x00420510
DialogEditForcePattern::~DialogEditForcePattern()
{
    delete m_pToolTip;
}

// FUNCTION v902 0x004208e0
int DialogEditForcePattern::GetFlags(RGSLayoutPattern* pPattern)
{
    int nFlags = 0;
    if (pPattern->IsForPlayers1())
        nFlags += 8;
    if (pPattern->IsForPlayers2())
        nFlags += 16;
    if (pPattern->IsForPlayers3())
        nFlags += 32;
    if (pPattern->IsForPlayers4())
        nFlags += 64;
    switch (pPattern->FUN_005a4d70())
    {
    case 1:
    case 2:
    case 3:
    case 4:
        nFlags += 1;
        break;
    case 9:
        nFlags += 2;
        break;
    case 10:
        nFlags += 4;
        break;
    }
    if (nFlags == 0)
        return -1;
    return nFlags;
}

// FUNCTION v902 0x00420960
int DialogEditForcePattern::Get224() const
{
    return m_n224;
}

// FUNCTION v902 0x00420970
void DialogEditForcePattern::SetForce(int nKey)
{
    m_nForce = nKey;
}

// FUNCTION v902 0x00420980
void DialogEditForcePattern::OnSelendokEdge()
{
}

// FUNCTION v902 0x00420990
void DialogEditForcePattern::EnableLayout(BOOL bEnable)
{
    m_buttonY.EnableWindow(bEnable);
    m_buttonX.EnableWindow(bEnable);
    m_buttonW.EnableWindow(bEnable);
    m_buttonV.EnableWindow(bEnable);
    m_buttonU.EnableWindow(bEnable);
    m_buttonT.EnableWindow(bEnable);
    m_buttonS.EnableWindow(bEnable);
    m_buttonR.EnableWindow(bEnable);
    m_buttonQ.EnableWindow(bEnable);
    m_buttonP.EnableWindow(bEnable);
    m_buttonO.EnableWindow(bEnable);
    m_buttonN.EnableWindow(bEnable);
    m_buttonM.EnableWindow(bEnable);
    m_buttonL.EnableWindow(bEnable);
    m_buttonK.EnableWindow(bEnable);
    m_buttonJ.EnableWindow(bEnable);
    m_buttonI.EnableWindow(bEnable);
    m_buttonH.EnableWindow(bEnable);
    m_buttonG.EnableWindow(bEnable);
    m_buttonF.EnableWindow(bEnable);
    m_buttonE.EnableWindow(bEnable);
    m_buttonD.EnableWindow(bEnable);
    m_buttonC.EnableWindow(bEnable);
    m_buttonB.EnableWindow(bEnable);
    m_buttonA.EnableWindow(bEnable);
}

// The button of a place in the layout.
static UINT ForceLayoutButton(char c);

// FUNCTION v902 0x004213d0
void DialogEditForcePattern::DoDataExchange(CDataExchange* pDX)
{
    CDialog::DoDataExchange(pDX);
    DDX_Control(pDX, IDC_FORCE_LAIRS, m_buttonLairs);
    DDX_Control(pDX, IDC_SHOW_TYPES, m_listTypes);
    DDX_Control(pDX, IDC_SHOW_PLAYERS, m_listPlayers);
    DDX_Control(pDX, IDC_LAYOUT_Y, m_buttonY);
    DDX_Control(pDX, IDC_LAYOUT_X, m_buttonX);
    DDX_Control(pDX, IDC_LAYOUT_W, m_buttonW);
    DDX_Control(pDX, IDC_LAYOUT_V, m_buttonV);
    DDX_Control(pDX, IDC_LAYOUT_U, m_buttonU);
    DDX_Control(pDX, IDC_LAYOUT_T, m_buttonT);
    DDX_Control(pDX, IDC_LAYOUT_S, m_buttonS);
    DDX_Control(pDX, IDC_LAYOUT_R, m_buttonR);
    DDX_Control(pDX, IDC_LAYOUT_Q, m_buttonQ);
    DDX_Control(pDX, IDC_LAYOUT_P, m_buttonP);
    DDX_Control(pDX, IDC_LAYOUT_O, m_buttonO);
    DDX_Control(pDX, IDC_LAYOUT_N, m_buttonN);
    DDX_Control(pDX, IDC_LAYOUT_M, m_buttonM);
    DDX_Control(pDX, IDC_LAYOUT_L, m_buttonL);
    DDX_Control(pDX, IDC_LAYOUT_K, m_buttonK);
    DDX_Control(pDX, IDC_LAYOUT_J, m_buttonJ);
    DDX_Control(pDX, IDC_LAYOUT_I, m_buttonI);
    DDX_Control(pDX, IDC_LAYOUT_H, m_buttonH);
    DDX_Control(pDX, IDC_LAYOUT_G, m_buttonG);
    DDX_Control(pDX, IDC_LAYOUT_F, m_buttonF);
    DDX_Control(pDX, IDC_LAYOUT_E, m_buttonE);
    DDX_Control(pDX, IDC_LAYOUT_D, m_buttonD);
    DDX_Control(pDX, IDC_LAYOUT_C, m_buttonC);
    DDX_Control(pDX, IDC_LAYOUT_B, m_buttonB);
    DDX_Control(pDX, IDC_LAYOUT_A, m_buttonA);
    DDX_Control(pDX, IDC_FORCE_DESCRIPTION, m_editDescription);
    DDX_Control(pDX, IDC_FORCE_TIME, m_editTime);
    DDX_Control(pDX, IDC_FORCE_KILL_ALL, m_editKillAll);
    DDX_Control(pDX, IDC_FORCE_MONEY, m_editMoney);
    DDX_Control(pDX, IDC_FORCE_TYPE, m_comboType);
    DDX_Control(pDX, IDC_MAP_EDGE, m_comboEdge);
    DDX_Control(pDX, IDC_FORCE_UNITS, m_comboUnit);
    DDX_Control(pDX, IDC_FORCES, m_comboForce);
    DDX_Check(pDX, IDC_OFF_MAP, m_bOffMap);
    DDX_Check(pDX, IDC_MAP_MEDIUM, m_bMedium);
    DDX_Check(pDX, IDC_MAP_LARGE, m_bLarge);
    DDX_Text(pDX, IDC_FORCE_KILL_ALL, m_nKillAll);
    DDV_MinMaxInt(pDX, m_nKillAll, 1, 100);
    DDX_Text(pDX, IDC_FORCE_TIME, m_nTime);
    DDV_MinMaxInt(pDX, m_nTime, 1, 100);
    DDX_Check(pDX, IDC_PLAYERS1, m_bPlayers1);
    DDX_Check(pDX, IDC_PLAYERS2, m_bPlayers2);
    DDX_Check(pDX, IDC_PLAYERS3, m_bPlayers3);
    DDX_Check(pDX, IDC_PLAYERS4, m_bPlayers4);
    DDX_Text(pDX, IDC_FORCE_MONEY, m_nMoney);
    DDV_MinMaxInt(pDX, m_nMoney, 1, 100);
    DDX_Text(pDX, IDC_FORCE_DESCRIPTION, m_strDescription);
    DDV_MaxChars(pDX, m_strDescription, 512);
    DDX_Check(pDX, IDC_LAYOUT_A, m_bA);
    DDX_Check(pDX, IDC_LAYOUT_B, m_bB);
    DDX_Check(pDX, IDC_LAYOUT_C, m_bC);
    DDX_Check(pDX, IDC_LAYOUT_D, m_bD);
    DDX_Check(pDX, IDC_LAYOUT_E, m_bE);
    DDX_Check(pDX, IDC_LAYOUT_F, m_bF);
    DDX_Check(pDX, IDC_LAYOUT_G, m_bG);
    DDX_Check(pDX, IDC_LAYOUT_H, m_bH);
    DDX_Check(pDX, IDC_LAYOUT_I, m_bI);
    DDX_Check(pDX, IDC_LAYOUT_J, m_bJ);
    DDX_Check(pDX, IDC_LAYOUT_K, m_bK);
    DDX_Check(pDX, IDC_LAYOUT_L, m_bL);
    DDX_Check(pDX, IDC_LAYOUT_M, m_bM);
    DDX_Check(pDX, IDC_LAYOUT_N, m_bN);
    DDX_Check(pDX, IDC_LAYOUT_O, m_bO);
    DDX_Check(pDX, IDC_LAYOUT_P, m_bP);
    DDX_Check(pDX, IDC_LAYOUT_Q, m_bQ);
    DDX_Check(pDX, IDC_LAYOUT_R, m_bR);
    DDX_Check(pDX, IDC_LAYOUT_S, m_bS);
    DDX_Check(pDX, IDC_LAYOUT_T, m_bT);
    DDX_Check(pDX, IDC_LAYOUT_U, m_bU);
    DDX_Check(pDX, IDC_LAYOUT_V, m_bV);
    DDX_Check(pDX, IDC_LAYOUT_W, m_bW);
    DDX_Check(pDX, IDC_LAYOUT_X, m_bX);
    DDX_Check(pDX, IDC_LAYOUT_Y, m_bY);
    DDX_Check(pDX, IDC_MAP_HUGE, m_bHuge);
    DDX_Check(pDX, IDC_FORCE_FIXED, m_bFixed);
    DDX_Control(pDX, IDC_NEW, m_buttonNew);
    DDX_Control(pDX, IDC_COPY, m_buttonCopy);
    DDX_Control(pDX, IDC_DELETE, m_buttonDelete);
    DDX_Control(pDX, IDC_RENAME, m_buttonRename);
    DDX_Control(pDX, IDC_PLAYERS1, m_buttonPlayers1);
    DDX_Control(pDX, IDC_PLAYERS2, m_buttonPlayers2);
    DDX_Control(pDX, IDC_PLAYERS3, m_buttonPlayers3);
    DDX_Control(pDX, IDC_PLAYERS4, m_buttonPlayers4);
    DDX_Control(pDX, IDC_FORCE_FIXED, m_buttonFixed);
    DDX_Control(pDX, IDC_MAP_MEDIUM, m_buttonMedium);
    DDX_Control(pDX, IDC_MAP_LARGE, m_buttonLarge);
    DDX_Control(pDX, IDC_MAP_HUGE, m_buttonHuge);
    DDX_Control(pDX, IDC_FORCE_ADD_UNIT, m_buttonAddUnit);
    DDX_Control(pDX, IDC_FORCE_REMOVE_UNIT, m_buttonRemoveUnit);
    DDX_Control(pDX, IDC_OFF_MAP, m_buttonOffMap);
    DDX_Control(pDX, IDC_EDIT_UNIT_PATTERNS, m_buttonUnitPatterns);
}

// FUNCTION v902 0x00421a70
void DialogEditForcePattern::ShowLayout()
{
    RGSSetOfLayoutPatterns& patterns = (RGSSetOfLayoutPatterns&)((const Class_0049fb90&)m_quest).ForcePatterns();
    RGSLayoutPattern* pPattern = (RGSLayoutPattern*)patterns.LookupA(m_nForce);
    CButton* pButton;
    pButton = dynamic_cast<CButton*>(GetDlgItem(IDC_LAYOUT_A));
    pButton->SetWindowText("-");
    pButton = dynamic_cast<CButton*>(GetDlgItem(IDC_LAYOUT_B));
    pButton->SetWindowText("-");
    pButton = dynamic_cast<CButton*>(GetDlgItem(IDC_LAYOUT_C));
    pButton->SetWindowText("-");
    pButton = dynamic_cast<CButton*>(GetDlgItem(IDC_LAYOUT_D));
    pButton->SetWindowText("-");
    pButton = dynamic_cast<CButton*>(GetDlgItem(IDC_LAYOUT_E));
    pButton->SetWindowText("-");
    pButton = dynamic_cast<CButton*>(GetDlgItem(IDC_LAYOUT_F));
    pButton->SetWindowText("-");
    pButton = dynamic_cast<CButton*>(GetDlgItem(IDC_LAYOUT_G));
    pButton->SetWindowText("-");
    pButton = dynamic_cast<CButton*>(GetDlgItem(IDC_LAYOUT_H));
    pButton->SetWindowText("-");
    pButton = dynamic_cast<CButton*>(GetDlgItem(IDC_LAYOUT_I));
    pButton->SetWindowText("-");
    pButton = dynamic_cast<CButton*>(GetDlgItem(IDC_LAYOUT_J));
    pButton->SetWindowText("-");
    pButton = dynamic_cast<CButton*>(GetDlgItem(IDC_LAYOUT_K));
    pButton->SetWindowText("-");
    pButton = dynamic_cast<CButton*>(GetDlgItem(IDC_LAYOUT_L));
    pButton->SetWindowText("-");
    pButton = dynamic_cast<CButton*>(GetDlgItem(IDC_LAYOUT_M));
    pButton->SetWindowText("-");
    pButton = dynamic_cast<CButton*>(GetDlgItem(IDC_LAYOUT_N));
    pButton->SetWindowText("-");
    pButton = dynamic_cast<CButton*>(GetDlgItem(IDC_LAYOUT_O));
    pButton->SetWindowText("-");
    pButton = dynamic_cast<CButton*>(GetDlgItem(IDC_LAYOUT_P));
    pButton->SetWindowText("-");
    pButton = dynamic_cast<CButton*>(GetDlgItem(IDC_LAYOUT_Q));
    pButton->SetWindowText("-");
    pButton = dynamic_cast<CButton*>(GetDlgItem(IDC_LAYOUT_R));
    pButton->SetWindowText("-");
    pButton = dynamic_cast<CButton*>(GetDlgItem(IDC_LAYOUT_S));
    pButton->SetWindowText("-");
    pButton = dynamic_cast<CButton*>(GetDlgItem(IDC_LAYOUT_T));
    pButton->SetWindowText("-");
    pButton = dynamic_cast<CButton*>(GetDlgItem(IDC_LAYOUT_U));
    pButton->SetWindowText("-");
    pButton = dynamic_cast<CButton*>(GetDlgItem(IDC_LAYOUT_V));
    pButton->SetWindowText("-");
    pButton = dynamic_cast<CButton*>(GetDlgItem(IDC_LAYOUT_W));
    pButton->SetWindowText("-");
    pButton = dynamic_cast<CButton*>(GetDlgItem(IDC_LAYOUT_X));
    pButton->SetWindowText("-");
    pButton = dynamic_cast<CButton*>(GetDlgItem(IDC_LAYOUT_Y));
    pButton->SetWindowText("-");

    CString strText;
    char szNumber[16];
    for (int i = 0; i < pPattern->FUN_005a3690(); i++)
    {
        RGSLayoutPattern* pUnitPattern = m_quest.FUN_0049ff50(NODE(pPattern->FUN_005a3bd0(i)).FUN_005ac000());
        RGSLayoutNode* pUnit = &NODE(pPattern->FUN_005a3bd0(i));
        sprintf(szNumber, "%d", i);
        for (int j = 0; j < pUnit->FUN_005acdd0(); j++)
        {
            switch (pUnit->FUN_005acb50(j))
            {
            case 'A':
                pButton = dynamic_cast<CButton*>(GetDlgItem(IDC_LAYOUT_A));
                break;
            case 'B':
                pButton = dynamic_cast<CButton*>(GetDlgItem(IDC_LAYOUT_B));
                break;
            case 'C':
                pButton = dynamic_cast<CButton*>(GetDlgItem(IDC_LAYOUT_C));
                break;
            case 'D':
                pButton = dynamic_cast<CButton*>(GetDlgItem(IDC_LAYOUT_D));
                break;
            case 'E':
                pButton = dynamic_cast<CButton*>(GetDlgItem(IDC_LAYOUT_E));
                break;
            case 'F':
                pButton = dynamic_cast<CButton*>(GetDlgItem(IDC_LAYOUT_F));
                break;
            case 'G':
                pButton = dynamic_cast<CButton*>(GetDlgItem(IDC_LAYOUT_G));
                break;
            case 'H':
                pButton = dynamic_cast<CButton*>(GetDlgItem(IDC_LAYOUT_H));
                break;
            case 'I':
                pButton = dynamic_cast<CButton*>(GetDlgItem(IDC_LAYOUT_I));
                break;
            case 'J':
                pButton = dynamic_cast<CButton*>(GetDlgItem(IDC_LAYOUT_J));
                break;
            case 'K':
                pButton = dynamic_cast<CButton*>(GetDlgItem(IDC_LAYOUT_K));
                break;
            case 'L':
                pButton = dynamic_cast<CButton*>(GetDlgItem(IDC_LAYOUT_L));
                break;
            case 'M':
                pButton = dynamic_cast<CButton*>(GetDlgItem(IDC_LAYOUT_M));
                break;
            case 'N':
                pButton = dynamic_cast<CButton*>(GetDlgItem(IDC_LAYOUT_N));
                break;
            case 'O':
                pButton = dynamic_cast<CButton*>(GetDlgItem(IDC_LAYOUT_O));
                break;
            case 'P':
                pButton = dynamic_cast<CButton*>(GetDlgItem(IDC_LAYOUT_P));
                break;
            case 'Q':
                pButton = dynamic_cast<CButton*>(GetDlgItem(IDC_LAYOUT_Q));
                break;
            case 'R':
                pButton = dynamic_cast<CButton*>(GetDlgItem(IDC_LAYOUT_R));
                break;
            case 'S':
                pButton = dynamic_cast<CButton*>(GetDlgItem(IDC_LAYOUT_S));
                break;
            case 'T':
                pButton = dynamic_cast<CButton*>(GetDlgItem(IDC_LAYOUT_T));
                break;
            case 'U':
                pButton = dynamic_cast<CButton*>(GetDlgItem(IDC_LAYOUT_U));
                break;
            case 'V':
                pButton = dynamic_cast<CButton*>(GetDlgItem(IDC_LAYOUT_V));
                break;
            case 'W':
                pButton = dynamic_cast<CButton*>(GetDlgItem(IDC_LAYOUT_W));
                break;
            case 'X':
                pButton = dynamic_cast<CButton*>(GetDlgItem(IDC_LAYOUT_X));
                break;
            case 'Y':
                pButton = dynamic_cast<CButton*>(GetDlgItem(IDC_LAYOUT_Y));
                break;
            }
            pButton->GetWindowText(strText);
            if (strText == "-")
                pButton->SetWindowText(szNumber);
            else
                pButton->SetWindowText("*");
        }
    }
}

// FUNCTION v902 0x00422300
void DialogEditForcePattern::ShowUnit(RGSLayoutNode* pUnit)
{
    CComboBox* pEdge = dynamic_cast<CComboBox*>(GetDlgItem(IDC_MAP_EDGE));
    m_bA = FALSE;
    m_bB = FALSE;
    m_bC = FALSE;
    m_bD = FALSE;
    m_bE = FALSE;
    m_bF = FALSE;
    m_bG = FALSE;
    m_bH = FALSE;
    m_bI = FALSE;
    m_bJ = FALSE;
    m_bK = FALSE;
    m_bL = FALSE;
    m_bM = FALSE;
    m_bN = FALSE;
    m_bO = FALSE;
    m_bP = FALSE;
    m_bQ = FALSE;
    m_bR = FALSE;
    m_bS = FALSE;
    m_bT = FALSE;
    m_bU = FALSE;
    m_bV = FALSE;
    m_bW = FALSE;
    m_bX = FALSE;
    m_bY = FALSE;
    if (pUnit->FUN_005acdd0() > 0)
    {
        char cPlace = pUnit->FUN_005acb50(0);
        if (cPlace >= 1 && cPlace <= 8)
        {
            m_bOffMap = TRUE;
            pEdge->EnableWindow(TRUE);
            switch (cPlace)
            {
            case 1:
                pEdge->SetCurSel(0);
                break;
            case 5:
                pEdge->SetCurSel(1);
                break;
            case 3:
                pEdge->SetCurSel(2);
                break;
            case 7:
                pEdge->SetCurSel(3);
                break;
            }
        }
        else
        {
            m_bOffMap = FALSE;
            pEdge->EnableWindow(FALSE);
            for (int i = 0; i < pUnit->FUN_005acdd0(); i++)
            {
                switch (pUnit->FUN_005acb50(i))
                {
                case 'A':
                    m_bA = TRUE;
                    break;
                case 'B':
                    m_bB = TRUE;
                    break;
                case 'C':
                    m_bC = TRUE;
                    break;
                case 'D':
                    m_bD = TRUE;
                    break;
                case 'E':
                    m_bE = TRUE;
                    break;
                case 'F':
                    m_bF = TRUE;
                    break;
                case 'G':
                    m_bG = TRUE;
                    break;
                case 'H':
                    m_bH = TRUE;
                    break;
                case 'I':
                    m_bI = TRUE;
                    break;
                case 'J':
                    m_bJ = TRUE;
                    break;
                case 'K':
                    m_bK = TRUE;
                    break;
                case 'L':
                    m_bL = TRUE;
                    break;
                case 'M':
                    m_bM = TRUE;
                    break;
                case 'N':
                    m_bN = TRUE;
                    break;
                case 'O':
                    m_bO = TRUE;
                    break;
                case 'P':
                    m_bP = TRUE;
                    break;
                case 'Q':
                    m_bQ = TRUE;
                    break;
                case 'R':
                    m_bR = TRUE;
                    break;
                case 'S':
                    m_bS = TRUE;
                    break;
                case 'T':
                    m_bT = TRUE;
                    break;
                case 'U':
                    m_bU = TRUE;
                    break;
                case 'V':
                    m_bV = TRUE;
                    break;
                case 'W':
                    m_bW = TRUE;
                    break;
                case 'X':
                    m_bX = TRUE;
                    break;
                case 'Y':
                    m_bY = TRUE;
                    break;
                }
            }
        }
    }
    else
    {
        m_bOffMap = FALSE;
    }
    ShowLayout();
    UpdateData(FALSE);
}

// FUNCTION v902 0x00422620
void DialogEditForcePattern::ShowUnits(int nUnit)
{
    RGSSetOfLayoutPatterns& patterns = m_quest.ForcePatterns();
    RGSLayoutPattern* pPattern = (RGSLayoutPattern*)patterns.LookupA(m_nForce);
    CComboBox* pUnits = dynamic_cast<CComboBox*>(GetDlgItem(IDC_FORCE_UNITS));
    CComboBox* pEdge = dynamic_cast<CComboBox*>(GetDlgItem(IDC_MAP_EDGE));
    CComboBox* pForces = dynamic_cast<CComboBox*>(GetDlgItem(IDC_FORCES));
    if (nUnit >= 0 && nUnit < pPattern->FUN_005a3690())
    {
        m_comboUnit.EnableWindow(TRUE);
        m_buttonAddUnit.EnableWindow(TRUE);
        m_buttonRemoveUnit.EnableWindow(TRUE);
        m_buttonLairs.EnableWindow(TRUE);
        m_buttonOffMap.EnableWindow(TRUE);
        m_comboEdge.EnableWindow(TRUE);
        EnableLayout(TRUE);
        m_nUnit = nUnit;
        pUnits->EnableWindow(TRUE);
        pUnits->SetCurSel(nUnit);
        ShowUnit(&NODE(pPattern->FUN_005a3bd0(nUnit)));
    }
    else
    {
        m_nUnit = 0;
        m_bOffMap = FALSE;
        pUnits->ResetContent();
        m_comboUnit.EnableWindow(FALSE);
        m_buttonAddUnit.EnableWindow(patterns.Size() != 0 && m_quest.FUN_0049f920() > 0);
        m_buttonRemoveUnit.EnableWindow(FALSE);
        m_buttonLairs.EnableWindow(FALSE);
        m_buttonOffMap.EnableWindow(FALSE);
        m_comboEdge.EnableWindow(FALSE);
        EnableLayout(FALSE);
        RGSLayoutNode unit;
        ShowUnit(&unit);
    }
    UpdateData(FALSE);
}

// FUNCTION v902 0x00422860
void DialogEditForcePattern::StoreUnit()
{
    UpdateData(TRUE);
    CComboBox* pEdge = dynamic_cast<CComboBox*>(GetDlgItem(IDC_MAP_EDGE));
    RGSLayoutPattern* pPattern = (RGSLayoutPattern*)m_quest.ForcePatterns().FUN_v1522_00542760(m_nForce);
    if (pPattern == NULL || pPattern->FUN_005a3690() == 0)
        return;
    RGSLayoutNode* pUnit = (RGSLayoutNode*)pPattern->Node_v1522_0053fdd0(m_nUnit);
    if (pUnit == NULL)
        return;
    pUnit->FUN_005acd90();
    if (m_bOffMap == TRUE)
    {
        switch (pEdge->GetCurSel())
        {
        case 0:
            pUnit->FUN_005acbc0(1);
            break;
        case 1:
            pUnit->FUN_005acbc0(5);
            break;
        case 2:
            pUnit->FUN_005acbc0(3);
            break;
        case 3:
            pUnit->FUN_005acbc0(7);
            break;
        }
    }
    else
    {
        if (m_bA == TRUE)
            pUnit->FUN_005acbc0('A');
        if (m_bB == TRUE)
            pUnit->FUN_005acbc0('B');
        if (m_bC == TRUE)
            pUnit->FUN_005acbc0('C');
        if (m_bD == TRUE)
            pUnit->FUN_005acbc0('D');
        if (m_bE == TRUE)
            pUnit->FUN_005acbc0('E');
        if (m_bF == TRUE)
            pUnit->FUN_005acbc0('F');
        if (m_bG == TRUE)
            pUnit->FUN_005acbc0('G');
        if (m_bH == TRUE)
            pUnit->FUN_005acbc0('H');
        if (m_bI == TRUE)
            pUnit->FUN_005acbc0('I');
        if (m_bJ == TRUE)
            pUnit->FUN_005acbc0('J');
        if (m_bK == TRUE)
            pUnit->FUN_005acbc0('K');
        if (m_bL == TRUE)
            pUnit->FUN_005acbc0('L');
        if (m_bM == TRUE)
            pUnit->FUN_005acbc0('M');
        if (m_bN == TRUE)
            pUnit->FUN_005acbc0('N');
        if (m_bO == TRUE)
            pUnit->FUN_005acbc0('O');
        if (m_bP == TRUE)
            pUnit->FUN_005acbc0('P');
        if (m_bQ == TRUE)
            pUnit->FUN_005acbc0('Q');
        if (m_bR == TRUE)
            pUnit->FUN_005acbc0('R');
        if (m_bS == TRUE)
            pUnit->FUN_005acbc0('S');
        if (m_bT == TRUE)
            pUnit->FUN_005acbc0('T');
        if (m_bU == TRUE)
            pUnit->FUN_005acbc0('U');
        if (m_bV == TRUE)
            pUnit->FUN_005acbc0('V');
        if (m_bW == TRUE)
            pUnit->FUN_005acbc0('W');
        if (m_bX == TRUE)
            pUnit->FUN_005acbc0('X');
        if (m_bY == TRUE)
            pUnit->FUN_005acbc0('Y');
    }
}

// FUNCTION v902 0x00422b00
int DialogEditForcePattern::GetShownTypes()
{
    int nFlags = 0;
    CListBox* pList = dynamic_cast<CListBox*>(GetDlgItem(IDC_SHOW_TYPES));
    int items[3];
    int nItems = pList->GetSelItems(3, items);
    for (int i = 0; i < nItems; i++)
    {
        switch (items[i])
        {
        case 0:
            nFlags += 1;
            break;
        case 1:
            nFlags += 2;
            break;
        case 2:
            nFlags += 4;
            break;
        }
    }
    return nFlags;
}

// FUNCTION v902 0x00422b70
int DialogEditForcePattern::GetShownPlayers()
{
    int nFlags = 0;
    CListBox* pList = dynamic_cast<CListBox*>(GetDlgItem(IDC_SHOW_PLAYERS));
    int items[4];
    int nItems = pList->GetSelItems(4, items);
    for (int i = 0; i < nItems; i++)
    {
        switch (items[i])
        {
        case 0:
            nFlags += 8;
            break;
        case 1:
            nFlags += 16;
            break;
        case 2:
            nFlags += 32;
            break;
        case 3:
            nFlags += 64;
            break;
        }
    }
    return nFlags;
}

// FUNCTION v902 0x00423a00
void DialogEditForcePattern::ShowForce(int nKey)
{
    CComboBox* pForces = dynamic_cast<CComboBox*>(GetDlgItem(IDC_FORCES));
    if (pForces->GetCount() != 0)
    {
        m_comboForce.EnableWindow(TRUE);
        m_buttonCopy.EnableWindow(TRUE);
        m_buttonDelete.EnableWindow(TRUE);
        m_buttonRename.EnableWindow(TRUE);
        m_listTypes.EnableWindow(TRUE);
        m_listPlayers.EnableWindow(TRUE);
        m_editDescription.EnableWindow(TRUE);
        m_comboType.EnableWindow(TRUE);
        m_buttonPlayers1.EnableWindow(TRUE);
        m_buttonPlayers2.EnableWindow(TRUE);
        m_buttonPlayers3.EnableWindow(TRUE);
        m_buttonPlayers4.EnableWindow(TRUE);
        m_editMoney.EnableWindow(TRUE);
        m_editTime.EnableWindow(TRUE);
        m_editKillAll.EnableWindow(TRUE);
        m_buttonFixed.EnableWindow(TRUE);
        m_buttonMedium.EnableWindow(TRUE);
        m_buttonLarge.EnableWindow(TRUE);
        m_buttonHuge.EnableWindow(TRUE);

        int nItem = -1;
        for (int i = 0; i < pForces->GetCount(); i++)
        {
            if (pForces->GetItemData(i) == nKey)
                nItem = i;
        }
        if (nItem == -1)
        {
            nItem = 0;
            nKey = pForces->GetItemData(0);
        }
        m_nForce = nKey;
        pForces->SetCurSel(nItem);
        RGSLayoutPattern* pPattern = (RGSLayoutPattern*)m_quest.ForcePatterns().LookupA(m_nForce);
        m_strDescription = pPattern->FUN_005a4cd0().data();
        CComboBox* pType = dynamic_cast<CComboBox*>(GetDlgItem(IDC_FORCE_TYPE));
        pType->SetCurSel(pPattern->FUN_005a4d70());
        CheckType();
        CComboBox* pUnits = dynamic_cast<CComboBox*>(GetDlgItem(IDC_FORCE_UNITS));
        pUnits->ResetContent();
        for (int i = 0; i < pPattern->FUN_005a3690(); i++)
        {
            RGSLayoutPattern* pUnitPattern = m_quest.FUN_0049ff50(NODE(pPattern->FUN_005a3bd0(i)).FUN_005ac000());
            char szText[256];
            sprintf(szText, "%d - %s", i, pUnitPattern->FUN_005a4c90().data());
            nItem = pUnits->AddString(szText);
            if (nItem >= 0)
                pUnits->SetItemData(nItem, pUnitPattern->FUN_005a4c70());
        }
        char cSizes = pPattern->FUN_005a3f80();
        if (cSizes & 1)
            m_bMedium = TRUE;
        else
            m_bMedium = FALSE;
        if (cSizes & 2)
            m_bLarge = TRUE;
        else
            m_bLarge = FALSE;
        if (cSizes & 4)
            m_bHuge = TRUE;
        else
            m_bHuge = FALSE;
        m_bPlayers1 = pPattern->IsForPlayers1() ? TRUE : FALSE;
        m_bPlayers2 = pPattern->IsForPlayers2() ? TRUE : FALSE;
        m_bPlayers3 = pPattern->IsForPlayers3() ? TRUE : FALSE;
        m_bPlayers4 = pPattern->IsForPlayers4() ? TRUE : FALSE;
        m_nMoney = pPattern->GetMoney();
        m_nTime = pPattern->GetTime();
        m_nKillAll = pPattern->GetKillAll();
        if (pPattern->IsFixed())
            m_bFixed = TRUE;
        else
            m_bFixed = FALSE;
        if (m_bFixed)
        {
            CEdit* pMoney = dynamic_cast<CEdit*>(GetDlgItem(IDC_FORCE_MONEY));
            pMoney->EnableWindow(FALSE);
            CEdit* pTime = dynamic_cast<CEdit*>(GetDlgItem(IDC_FORCE_TIME));
            pTime->EnableWindow(FALSE);
            CEdit* pKillAll = dynamic_cast<CEdit*>(GetDlgItem(IDC_FORCE_KILL_ALL));
            pKillAll->EnableWindow(FALSE);
        }
        else
        {
            CEdit* pMoney = dynamic_cast<CEdit*>(GetDlgItem(IDC_FORCE_MONEY));
            pMoney->EnableWindow(TRUE);
            CEdit* pTime = dynamic_cast<CEdit*>(GetDlgItem(IDC_FORCE_TIME));
            pTime->EnableWindow(TRUE);
            CEdit* pKillAll = dynamic_cast<CEdit*>(GetDlgItem(IDC_FORCE_KILL_ALL));
            pKillAll->EnableWindow(TRUE);
        }
        ShowUnits(0);
        UpdateData(FALSE);
    }
    else
    {
        m_comboForce.EnableWindow(FALSE);
        m_buttonCopy.EnableWindow(FALSE);
        m_buttonDelete.EnableWindow(FALSE);
        m_buttonRename.EnableWindow(FALSE);
        m_listTypes.EnableWindow(FALSE);
        m_listPlayers.EnableWindow(FALSE);
        m_editDescription.EnableWindow(FALSE);
        m_comboType.EnableWindow(FALSE);
        m_buttonPlayers1.EnableWindow(FALSE);
        m_buttonPlayers2.EnableWindow(FALSE);
        m_buttonPlayers3.EnableWindow(FALSE);
        m_buttonPlayers4.EnableWindow(FALSE);
        m_editMoney.EnableWindow(FALSE);
        m_editTime.EnableWindow(FALSE);
        m_editKillAll.EnableWindow(FALSE);
        m_buttonFixed.EnableWindow(FALSE);
        m_buttonMedium.EnableWindow(FALSE);
        m_buttonLarge.EnableWindow(FALSE);
        m_buttonHuge.EnableWindow(FALSE);
        m_comboUnit.EnableWindow(FALSE);
        m_buttonAddUnit.EnableWindow(FALSE);
        m_buttonRemoveUnit.EnableWindow(FALSE);
        m_buttonLairs.EnableWindow(FALSE);
        m_buttonOffMap.EnableWindow(FALSE);
        m_comboEdge.EnableWindow(FALSE);
    }
}

// FUNCTION v902 0x00424020
void DialogEditForcePattern::StoreForce()
{
    UpdateData(TRUE);
    RGSSetOfLayoutPatterns& patterns = m_quest.ForcePatterns();
    CComboBox* pForces = dynamic_cast<CComboBox*>(GetDlgItem(IDC_FORCES));
    CComboBox* pType = dynamic_cast<CComboBox*>(GetDlgItem(IDC_FORCE_TYPE));
    RGSLayoutPattern* pPattern = (RGSLayoutPattern*)patterns.FUN_v1522_00542760(m_nForce);
    if (pPattern != NULL)
    {
        pPattern->m_money = m_nMoney;
        pPattern->m_time = m_nTime;
        pPattern->m_killAll = m_nKillAll;
        pPattern->SetFixed(m_bFixed == TRUE);
        CheckType();
        pPattern->FUN_005a4d50(pType->GetCurSel());
        CYString strDescription(m_strDescription);
        pPattern->FUN_005a4cf0(strDescription);
        StoreUnit();
    }
}

// FUNCTION v902 0x00424160
void DialogEditForcePattern::FillForces(int nKey)
{
    RGSSetOfLayoutPatterns& patterns = m_quest.ForcePatterns();
    CComboBox* pForces = dynamic_cast<CComboBox*>(GetDlgItem(IDC_FORCES));
    pForces->ResetContent();
    int nTypes = GetShownTypes();
    int nPlayers = GetShownPlayers();
    int nPatterns = patterns.Size();
    m_quest.FUN_0049f930();
    for (int i = 0; i < nPatterns; i++)
    {
        RGSLayoutPattern* pPattern = (RGSLayoutPattern*)m_quest.ForcePatterns().FUN_v1522_00542950(i);
        int nFlags = GetFlags(pPattern);
        if (!m_quest.FUN_0049c210() || ((nTypes & nFlags) && (nPlayers & nFlags)) || (nTypes == 0 && nPlayers == 0))
        {
            char szTag[12];
            FUN_004dc960(pPattern->FUN_005a4c70(), szTag);
            CYString strName(pPattern->FUN_005a4c90().data());
            char szText[256];
            sprintf(szText, "%s (%s)", pPattern->FUN_005a4c90().data(), szTag);
            int nNew = pForces->AddString(szText);
            if (nNew >= 0)
                pForces->SetItemData(nNew, pPattern->FUN_005a4c70());
            else
                debug_chk(1082, ".\\DialogEditForcePattern.cpp", 0, 0);
        }
    }
    ShowForce(nKey);
    UpdateData(FALSE);
}

// FUNCTION v902 0x00424370
BOOL DialogEditForcePattern::OnInitDialog()
{
    CDialog::OnInitDialog();

    m_pToolTip = new CToolTipCtrl;
    if (!m_pToolTip->Create(this))
    {
        delete m_pToolTip;
    }
    else
    {
        m_pToolTip->SetMaxTipWidth(400);
        m_pToolTip->AddTool(&m_buttonAddUnit, "Add a new instance of a Unit Pattern that can be placed on the map by the Force Pattern.");
        m_pToolTip->AddTool(&m_buttonRemoveUnit, "Remove the selected instance of a Unit Pattern.");
        m_pToolTip->AddTool(&m_comboUnit, "The list of Unit Pattern instances created for this Force Pattern.  Click on a cell in the map below to place or remove a location where the instance can go.");
        m_pToolTip->AddTool(&m_buttonLairs, "Edit the Lair data for the selected Unit Pattern instance.");
        m_pToolTip->AddTool(&m_buttonUnitPatterns, "Edit the Unit Pattern templates, which the Unit Pattern instances are derived from.");
        m_pToolTip->AddTool(&m_buttonNew, "Add a new Force Pattern.");
        m_pToolTip->AddTool(&m_buttonCopy, "Copy the selected Force Pattern to a new Force Pattern entry.");
        m_pToolTip->AddTool(&m_buttonDelete, "Delete the selected Force Pattern.");
        m_pToolTip->AddTool(&m_buttonRename, "Rename the selected Force Pattern.");
        m_pToolTip->AddTool(&m_comboType, "Sets the type of Force Pattern the select pattern defines.  The pattern will validate the choice and will not allow the type if certain criteria are not met.  For example, you can't set the type to Multi-Player 2 if there are not at least two Unit Patterns with a Palace defined.  You can't set the pattern type to Monster if there are any unit patterns with Palaces defined.");
        m_pToolTip->AddTool(&m_buttonPlayers1, "If checked, the Force Pattern can be used in a single player game.");
        m_pToolTip->AddTool(&m_buttonPlayers2, "If checked, the Force Pattern can be used in a two player game.");
        m_pToolTip->AddTool(&m_buttonPlayers3, "If checked, the Force Pattern can be used in a three player game.");
        m_pToolTip->AddTool(&m_buttonPlayers4, "If checked, the Force Pattern can be used in a four player game.");
        m_pToolTip->AddTool(&m_buttonOffMap, "If checked, the pattern will be placed off the edge of the map on the specified edge.  This is useful for Lairs, allowing the monsters to appear to be coming from off the edge of the map.");
        m_pToolTip->AddTool(&m_buttonY);
        m_pToolTip->AddTool(&m_buttonY);
        m_pToolTip->AddTool(&m_buttonX);
        m_pToolTip->AddTool(&m_buttonW);
        m_pToolTip->AddTool(&m_buttonV);
        m_pToolTip->AddTool(&m_buttonU);
        m_pToolTip->AddTool(&m_buttonT);
        m_pToolTip->AddTool(&m_buttonS);
        m_pToolTip->AddTool(&m_buttonR);
        m_pToolTip->AddTool(&m_buttonQ);
        m_pToolTip->AddTool(&m_buttonP);
        m_pToolTip->AddTool(&m_buttonO);
        m_pToolTip->AddTool(&m_buttonN);
        m_pToolTip->AddTool(&m_buttonM);
        m_pToolTip->AddTool(&m_buttonL);
        m_pToolTip->AddTool(&m_buttonK);
        m_pToolTip->AddTool(&m_buttonJ);
        m_pToolTip->AddTool(&m_buttonI);
        m_pToolTip->AddTool(&m_buttonH);
        m_pToolTip->AddTool(&m_buttonG);
        m_pToolTip->AddTool(&m_buttonF);
        m_pToolTip->AddTool(&m_buttonE);
        m_pToolTip->AddTool(&m_buttonD);
        m_pToolTip->AddTool(&m_buttonC);
        m_pToolTip->AddTool(&m_buttonB);
        m_pToolTip->AddTool(&m_buttonA);
        m_pToolTip->Activate(TRUE);
    }

    CListBox* pTypes = dynamic_cast<CListBox*>(GetDlgItem(IDC_SHOW_TYPES));
    CListBox* pPlayers = dynamic_cast<CListBox*>(GetDlgItem(IDC_SHOW_PLAYERS));
    CButton* pLairs = dynamic_cast<CButton*>(GetDlgItem(IDC_FORCE_LAIRS));
    if (m_quest.FUN_0049c210())
    {
        pTypes->EnableWindow(TRUE);
        pPlayers->EnableWindow(TRUE);
        pTypes->ResetContent();
        pPlayers->ResetContent();
        pTypes->SetItemData(pTypes->AddString("Friendly"), 1);
        pTypes->SetItemData(pTypes->AddString("Monster"), 2);
        pTypes->SetItemData(pTypes->AddString("Offmap"), 4);
        pPlayers->SetItemData(pPlayers->AddString("1 Player"), 8);
        pPlayers->SetItemData(pPlayers->AddString("2 Players"), 16);
        pPlayers->SetItemData(pPlayers->AddString("3 Players"), 32);
        pPlayers->SetItemData(pPlayers->AddString("4 Players"), 64);
        dynamic_cast<CListBox*>(GetDlgItem(IDC_SHOW_PLAYERS))->SetSel(-1, TRUE);
        dynamic_cast<CListBox*>(GetDlgItem(IDC_SHOW_TYPES))->SetSel(-1, TRUE);
    }
    else
    {
        pTypes->EnableWindow(FALSE);
        pPlayers->EnableWindow(FALSE);
        pTypes->ResetContent();
        pPlayers->ResetContent();
    }
    FillForces(m_nForce);
    return TRUE;
}

// FUNCTION v902 0x00424a70
void DialogEditForcePattern::OnSelendokForce()
{
    CComboBox* pForces = dynamic_cast<CComboBox*>(GetDlgItem(IDC_FORCES));
    int nKey = pForces->GetItemData(pForces->GetCurSel());
    if (nKey != m_nForce)
    {
        StoreForce();
        ShowForce(nKey);
    }
}

// FUNCTION v902 0x00424ae0
void DialogEditForcePattern::OnClickedNew()
{
    DialogGetName dialog(this);
    RGSSetOfLayoutPatterns& patterns = m_quest.ForcePatterns();
    if (dialog.DoModal() == IDOK)
    {
        CYString strName = dialog.GetName();
        RGSLayoutPattern pattern;
        pattern.FUN_005a4cb0(strName);
        pattern.FUN_005a4c80(patterns.FindTag(strName));
        patterns.Add((Value_005a2d40*)&pattern);
        dynamic_cast<CListBox*>(GetDlgItem(IDC_SHOW_PLAYERS))->SetSel(-1, TRUE);
        dynamic_cast<CListBox*>(GetDlgItem(IDC_SHOW_TYPES))->SetSel(-1, TRUE);
        CComboBox* pForces = dynamic_cast<CComboBox*>(GetDlgItem(IDC_FORCES));
        FillForces(pForces->GetItemData(0));
        int nItem = 0;
        for (int i = 0; i < pForces->GetCount(); i++)
        {
            if (pForces->GetItemData(i) == pattern.FUN_005a4c70())
                nItem = i;
        }
        m_nForce = pForces->GetItemData(nItem);
        ShowForce(m_nForce);
    }
}

// FUNCTION v902 0x00422bf0
void DialogEditForcePattern::OnSelendokUnit()
{
    CComboBox* pUnits = dynamic_cast<CComboBox*>(GetDlgItem(IDC_FORCE_UNITS));
    StoreUnit();
    ShowUnits(pUnits->GetCurSel());
}

// FUNCTION v902 0x00424d00
void DialogEditForcePattern::OnOK()
{
    StoreForce();
    CDialog::OnOK();
}

// FUNCTION v902 0x00424d10
void DialogEditForcePattern::OnClickedAddUnit()
{
    CComboBox* pForces = dynamic_cast<CComboBox*>(GetDlgItem(IDC_FORCES));
    DialogAddUnitPattern dialog(this);
    dialog.SetQuest(m_quest);
    if (dialog.DoModal() == IDOK)
    {
        m_quest = dialog.GetQuest();
        CComboBox* pUnits = dynamic_cast<CComboBox*>(GetDlgItem(IDC_FORCE_UNITS));
        pUnits->EnableWindow(TRUE);
        int nKey = dialog.GetPattern();
        RGSLayoutPattern* pUnitPattern = (RGSLayoutPattern*)m_quest.FUN_v1522_004e38b0(nKey);
        if (pUnitPattern != NULL)
        {
            RGSLayoutPattern* pPattern = (RGSLayoutPattern*)m_quest.ForcePatterns().FUN_v1522_00542760(pForces->GetItemData(pForces->GetCurSel()));
            if (pPattern != NULL)
            {
                RGSLayoutNode unit(pUnitPattern->FUN_005a4c90(), nKey, (void*)5);
                pPattern->FUN_005a36b0((const Elem_005ac310&)unit);
            }
        }
        FillForces(m_nForce);
        ShowUnits(pUnits->GetCount() - 1);
    }
}

// FUNCTION v902 0x00424ec0
void DialogEditForcePattern::OnClickedEditUnitPatterns()
{
    RGSSetOfLayoutPatterns& patterns = m_quest.ForcePatterns();
    CComboBox* pForces = dynamic_cast<CComboBox*>(GetDlgItem(IDC_FORCES));
    int nKey = pForces->GetItemData(pForces->GetCurSel());
    DialogEditUnitPattern dialog(this);
    RGSLayoutPattern* pPattern = (RGSLayoutPattern*)patterns.LookupA(nKey);
    int nUnitPattern = TAG_NONE;
    if (!pPattern->V1())
        nUnitPattern = NODE(pPattern->FUN_005a3bd0(m_nUnit)).FUN_005ac000();
    dialog.SetPattern(nUnitPattern);
    dialog.SetQuest(m_quest);
    if (dialog.DoModal() == IDOK)
        m_quest = dialog.GetQuest();
    FillForces(m_nForce);
}

// FUNCTION v902 0x00425000
void DialogEditForcePattern::OnClickedDelete()
{
    if (m_quest.ForcePatterns().Size() > 1)
    {
        CComboBox* pForces = dynamic_cast<CComboBox*>(GetDlgItem(IDC_FORCES));
        int nKey = pForces->GetItemData(pForces->GetCurSel());
        RGSLayoutPattern* pPattern = (RGSLayoutPattern*)m_quest.ForcePatterns().LookupA(nKey);
        DialogDelete dialog(this);
        dialog.SetName(pPattern->FUN_005a4c90());
        if (dialog.DoModal() == IDOK)
        {
            m_quest.ForcePatterns().Remove(nKey);
            FillForces(pForces->GetItemData(0));
        }
    }
}

// FUNCTION v902 0x00425130
void DialogEditForcePattern::OnClickedRemoveUnit()
{
    RGSSetOfLayoutPatterns& patterns = m_quest.ForcePatterns();
    CComboBox* pForces = dynamic_cast<CComboBox*>(GetDlgItem(IDC_FORCES));
    RGSLayoutPattern* pPattern = (RGSLayoutPattern*)patterns.FUN_v1522_00542760(pForces->GetItemData(pForces->GetCurSel()));
    if (pPattern != NULL)
    {
        RGSLayoutNode* pUnit = (RGSLayoutNode*)pPattern->Node_v1522_0053fdd0(m_nUnit);
        int nKey = pUnit->FUN_005ac000();
        DialogDelete dialog(this);
        CString strText;
        CComboBox* pUnits = dynamic_cast<CComboBox*>(GetDlgItem(IDC_FORCE_UNITS));
        pUnits->GetWindowText(strText);
        CYString strName(strText);
        dialog.SetName(strName);
        if (dialog.DoModal() == IDOK)
        {
            m_quest.FUN_0049ef80(nKey);
            pPattern->FUN_005a3900(&m_quest, m_nUnit);
            ShowForce(m_nForce);
        }
    }
}

// FUNCTION v902 0x00422c40
void DialogEditForcePattern::OnClicked422c40()
{
    StoreUnit();
    ShowUnits(m_nUnit);
}

// FUNCTION v902 0x00422c60
void DialogEditForcePattern::OnClicked422c60()
{
    StoreUnit();
    ShowUnits(m_nUnit);
}

// FUNCTION v902 0x00422c80
void DialogEditForcePattern::CheckType()
{
    CComboBox* pType = dynamic_cast<CComboBox*>(GetDlgItem(IDC_FORCE_TYPE));
    int nType = pType->GetCurSel();
    if (nType != 0)
    {
        RGSLayoutPattern* pPattern = (RGSLayoutPattern*)m_quest.ForcePatterns().LookupA(m_nForce);
        int nNew;
        if (pPattern->FUN_005a3690() == 0)
            nNew = 0;
        else
        {
            int nPalaces = 0;
            for (int i = 0; i < pPattern->FUN_005a3690(); i++)
            {
                if (m_quest.FUN_0049ff50(NODE(pPattern->FUN_005a3bd0(i)).FUN_005ac000())->FUN_005a4d70() == 1)
                    nPalaces++;
            }
            if (nPalaces != 0)
            {
                switch (nPalaces)
                {
                case 1: case 2: case 3: case 4: case 5: case 6: case 7: case 8:
                    nNew = nPalaces;
                    break;
                default:
                    nNew = 0;
                }
            }
            else
            {
                nNew = nType == 10 ? 10 : 9;
            }
        }
        pType->SetCurSel(nNew);
    }
}

// FUNCTION v902 0x00422d70
void DialogEditForcePattern::OnClickedOffMap()
{
    CComboBox* pEdge = dynamic_cast<CComboBox*>(GetDlgItem(IDC_MAP_EDGE));
    UpdateData(TRUE);
    RGSLayoutPattern* pPattern = (RGSLayoutPattern*)m_quest.ForcePatterns().FUN_v1522_00542760(m_nForce);
    if (pPattern != NULL)
    {
        RGSLayoutNode* pUnit = NULL;
        if (m_nUnit >= 0 && m_nUnit < pPattern->FUN_005a3690())
            pUnit = (RGSLayoutNode*)pPattern->Node_v1522_0053fdd0(m_nUnit);
        if (m_bOffMap)
        {
            if (pUnit->FUN_005acdd0() != 0)
            {
                char cPlace = pUnit->FUN_005acb50(0);
                if (cPlace > 8 || cPlace < 1)
                {
                    pUnit->FUN_005acd90();
                    pUnit->FUN_005acbc0(1);
                }
            }
            else
            {
                pUnit->FUN_005acbc0(1);
            }
            pEdge->EnableWindow(TRUE);
        }
        else
        {
            if (pUnit->FUN_005acdd0() > 0)
            {
                char cPlace = pUnit->FUN_005acb50(0);
                if (cPlace >= 1 && cPlace <= 8)
                    pUnit->FUN_005acd90();
            }
            pEdge->EnableWindow(FALSE);
        }
    }
    UpdateData(FALSE);
    ShowUnits(m_nUnit);
}

// FUNCTION v902 0x00425f30
void DialogEditForcePattern::OnClickedLairs()
{
    RGSSetOfLayoutPatterns& patterns = m_quest.ForcePatterns();
    CComboBox* pForces = dynamic_cast<CComboBox*>(GetDlgItem(IDC_FORCES));
    RGSLayoutPattern* pPattern = (RGSLayoutPattern*)patterns.FUN_v1522_00542760(pForces->GetItemData(pForces->GetCurSel()));
    DialogEditLairs unused(this);
    if (pPattern != NULL)
    {
        DialogEditLairs dialog(this);
        dialog.SetQuest(m_quest);
        dialog.SetPattern(*pPattern);
        dialog.SetLairs(((const Class_0049fb90&)m_quest).GetLairs());
        CComboBox* pUnits = dynamic_cast<CComboBox*>(GetDlgItem(IDC_FORCE_UNITS));
        dialog.SetFirst(pUnits->GetCurSel());
        if (dialog.DoModal() == IDOK)
            m_quest.SetLairs(dialog.GetLairs());
    }
}

// FUNCTION v902 0x00422e70
void DialogEditForcePattern::OnSelendokType()
{
    CComboBox* pForces = dynamic_cast<CComboBox*>(GetDlgItem(IDC_FORCES));
    CComboBox* pType = dynamic_cast<CComboBox*>(GetDlgItem(IDC_FORCE_TYPE));
    RGSLayoutPattern* pPattern = (RGSLayoutPattern*)m_quest.ForcePatterns().FUN_v1522_00542760(pForces->GetItemData(pForces->GetCurSel()));
    if (pPattern != NULL)
    {
        CheckType();
        pPattern->FUN_005a4d50(pType->GetCurSel());
    }
}

// FUNCTION v902 0x004252e0
void DialogEditForcePattern::OnClickedCopy()
{
    RGSSetOfLayoutPatterns& patterns = m_quest.ForcePatterns();
    StoreForce();
    DialogGetName dialog(this);
    if (dialog.DoModal() == IDOK)
    {
        CYString strName = dialog.GetName();
        CComboBox* pForces = dynamic_cast<CComboBox*>(GetDlgItem(IDC_FORCES));
        RGSLayoutPattern pattern(*(RGSLayoutPattern*)patterns.LookupA(pForces->GetItemData(pForces->GetCurSel())));
        pattern.FUN_005a4cb0(strName);
        pattern.FUN_005a4c80(patterns.FindTag(strName));
        patterns.Add((Value_005a2d40*)&pattern);
        FillForces(pattern.FUN_005a4c70());
    }
}

// FUNCTION v902 0x00422f20
void DialogEditForcePattern::OnClickedMedium()
{
    CComboBox* pForces = dynamic_cast<CComboBox*>(GetDlgItem(IDC_FORCES));
    RGSLayoutPattern* pPattern = (RGSLayoutPattern*)m_quest.ForcePatterns().FUN_v1522_00542760(pForces->GetItemData(pForces->GetCurSel()));
    if (pPattern != NULL)
    {
        int nSizes = pPattern->FUN_005a3f80();
        UpdateData(TRUE);
        if (m_bMedium)
            nSizes |= 1;
        else
            nSizes &= ~1;
        pPattern->FUN_005a3f70(nSizes);
        UpdateData(FALSE);
    }
}

// FUNCTION v902 0x00422fc0
void DialogEditForcePattern::OnClickedLarge()
{
    CComboBox* pForces = dynamic_cast<CComboBox*>(GetDlgItem(IDC_FORCES));
    RGSLayoutPattern* pPattern = (RGSLayoutPattern*)m_quest.ForcePatterns().FUN_v1522_00542760(pForces->GetItemData(pForces->GetCurSel()));
    if (pPattern != NULL)
    {
        int nSizes = pPattern->FUN_005a3f80();
        UpdateData(TRUE);
        if (m_bLarge)
            nSizes |= 2;
        else
            nSizes &= ~2;
        pPattern->FUN_005a3f70(nSizes);
        UpdateData(FALSE);
    }
}

// FUNCTION v902 0x00423060
void DialogEditForcePattern::OnClickedHuge()
{
    CComboBox* pForces = dynamic_cast<CComboBox*>(GetDlgItem(IDC_FORCES));
    RGSLayoutPattern* pPattern = (RGSLayoutPattern*)m_quest.ForcePatterns().FUN_v1522_00542760(pForces->GetItemData(pForces->GetCurSel()));
    if (pPattern != NULL)
    {
        int nSizes = pPattern->FUN_005a3f80();
        UpdateData(TRUE);
        if (m_bHuge)
            nSizes |= 4;
        else
            nSizes &= ~4;
        pPattern->FUN_005a3f70(nSizes);
        UpdateData(FALSE);
    }
}

// FUNCTION v902 0x00423100
void DialogEditForcePattern::OnClickedPlayers1()
{
    CComboBox* pForces = dynamic_cast<CComboBox*>(GetDlgItem(IDC_FORCES));
    RGSLayoutPattern* pPattern = (RGSLayoutPattern*)m_quest.ForcePatterns().FUN_v1522_00542760(pForces->GetItemData(pForces->GetCurSel()));
    if (pPattern != NULL)
    {
        UpdateData(TRUE);
        pPattern->SetForPlayers1(m_bPlayers1 != 0);
    }
}

// FUNCTION v902 0x00423180
void DialogEditForcePattern::OnClickedPlayers2()
{
    CComboBox* pForces = dynamic_cast<CComboBox*>(GetDlgItem(IDC_FORCES));
    RGSLayoutPattern* pPattern = (RGSLayoutPattern*)m_quest.ForcePatterns().FUN_v1522_00542760(pForces->GetItemData(pForces->GetCurSel()));
    if (pPattern != NULL)
    {
        UpdateData(TRUE);
        pPattern->SetForPlayers2(m_bPlayers2 != 0);
    }
}

// FUNCTION v902 0x00423200
void DialogEditForcePattern::OnClickedPlayers3()
{
    CComboBox* pForces = dynamic_cast<CComboBox*>(GetDlgItem(IDC_FORCES));
    RGSLayoutPattern* pPattern = (RGSLayoutPattern*)m_quest.ForcePatterns().FUN_v1522_00542760(pForces->GetItemData(pForces->GetCurSel()));
    if (pPattern != NULL)
    {
        UpdateData(TRUE);
        pPattern->SetForPlayers3(m_bPlayers3 != 0);
    }
}

// FUNCTION v902 0x00423280
void DialogEditForcePattern::OnClickedPlayers4()
{
    CComboBox* pForces = dynamic_cast<CComboBox*>(GetDlgItem(IDC_FORCES));
    RGSLayoutPattern* pPattern = (RGSLayoutPattern*)m_quest.ForcePatterns().FUN_v1522_00542760(pForces->GetItemData(pForces->GetCurSel()));
    if (pPattern != NULL)
    {
        UpdateData(TRUE);
        pPattern->SetForPlayers4(m_bPlayers4 != 0);
    }
}

// FUNCTION v902 0x00423300
void DialogEditForcePattern::OnChangeDescription()
{
    RGSSetOfLayoutPatterns& patterns = m_quest.ForcePatterns();
    CComboBox* pForces = dynamic_cast<CComboBox*>(GetDlgItem(IDC_FORCES));
    RGSLayoutPattern* pPattern = (RGSLayoutPattern*)patterns.FUN_v1522_00542760(pForces->GetItemData(pForces->GetCurSel()));
    if (pPattern != NULL)
    {
        UpdateData(TRUE);
        if (strcmp(pPattern->FUN_005a4cd0(), m_strDescription) != 0)
        {
            CYString strDescription(m_strDescription);
            pPattern->FUN_005a4cf0(strDescription);
        }
    }
}

// FUNCTION v902 0x00423450
void DialogEditForcePattern::OnKillfocusForce()
{
    CComboBox* pForces = dynamic_cast<CComboBox*>(GetDlgItem(IDC_FORCES));
    RGSLayoutPattern* pPattern = (RGSLayoutPattern*)m_quest.ForcePatterns().FUN_v1522_00542760(pForces->GetItemData(pForces->GetCurSel()));
    if (pPattern != NULL)
    {
        UpdateData(TRUE);
        UpdateData(FALSE);
    }
}

// FUNCTION v902 0x004234d0
void DialogEditForcePattern::OnClickedLayout()
{
    StoreUnit();
    ShowUnits(m_nUnit);
}

// FUNCTION v902 0x00425460
void DialogEditForcePattern::OnSelchangeTypes()
{
    FillForces(m_nForce);
}

// FUNCTION v902 0x00425470
void DialogEditForcePattern::OnSelchangePlayers()
{
    FillForces(m_nForce);
}

// FUNCTION v902 0x00425480
void DialogEditForcePattern::OnClickedFixed()
{
    StoreForce();
    ShowForce(m_nForce);
}

// FUNCTION v902 0x004234f0
void DialogEditForcePattern::OnChangeKillAll()
{
    UpdateData(TRUE);
    int nKillAll = m_nKillAll;
    CComboBox* pForces = dynamic_cast<CComboBox*>(GetDlgItem(IDC_FORCES));
    RGSLayoutPattern* pPattern = (RGSLayoutPattern*)m_quest.ForcePatterns().FUN_v1522_00542760(pForces->GetItemData(pForces->GetCurSel()));
    if (pPattern != NULL)
        pPattern->SetKillAll(nKillAll);
}

// FUNCTION v902 0x00423570
void DialogEditForcePattern::OnChangeMoney()
{
    UpdateData(TRUE);
    int nMoney = m_nMoney;
    CComboBox* pForces = dynamic_cast<CComboBox*>(GetDlgItem(IDC_FORCES));
    RGSLayoutPattern* pPattern = (RGSLayoutPattern*)m_quest.ForcePatterns().FUN_v1522_00542760(pForces->GetItemData(pForces->GetCurSel()));
    if (pPattern != NULL)
        pPattern->SetMoney(nMoney);
}

// FUNCTION v902 0x004235f0
void DialogEditForcePattern::OnChangeTime()
{
    UpdateData(TRUE);
    int nTime = m_nTime;
    CComboBox* pForces = dynamic_cast<CComboBox*>(GetDlgItem(IDC_FORCES));
    RGSLayoutPattern* pPattern = (RGSLayoutPattern*)m_quest.ForcePatterns().FUN_v1522_00542760(pForces->GetItemData(pForces->GetCurSel()));
    if (pPattern != NULL)
        pPattern->SetTime(nTime);
}

// FUNCTION v902 0x00423670
BOOL DialogEditForcePattern::PreTranslateMessage(MSG* pMsg)
{
    if (m_pToolTip != NULL)
        m_pToolTip->RelayEvent(pMsg);
    return CDialog::PreTranslateMessage(pMsg);
}

// FUNCTION v902 0x004254a0
void DialogEditForcePattern::OnClickedRename()
{
    DialogGetName dialog(this);
    RGSSetOfLayoutPatterns& patterns = m_quest.ForcePatterns();
    CComboBox* pForces = dynamic_cast<CComboBox*>(GetDlgItem(IDC_FORCES));
    RGSLayoutPattern* pPattern = (RGSLayoutPattern*)patterns.FUN_v1522_00542760(pForces->GetItemData(pForces->GetCurSel()));
    if (pPattern != NULL)
    {
        dialog.SetName(pPattern->FUN_005a4c90());
        if (dialog.DoModal() == IDOK)
        {
            CYString strName = dialog.GetName();
            pPattern->FUN_005a4cb0(strName);
            FillForces(m_nForce);
        }
    }
}

// FUNCTION v902 0x004236b0
BOOL DialogEditForcePattern::OnToolTipText(UINT nID, NMHDR* pNMHDR, LRESULT* pResult)
{
    TOOLTIPTEXT* pText = (TOOLTIPTEXT*)pNMHDR;
    UINT_PTR nTool = pNMHDR->idFrom;
    BOOL bHandled = FALSE;
    s_strToolTip.clear();
    if (pText->uFlags & TTF_IDISHWND)
    {
        nTool = ::GetDlgCtrlID((HWND)nTool);
        if (nTool != 0)
        {
            RGSLayoutPattern* pPattern = (RGSLayoutPattern*)m_quest.ForcePatterns().LookupA(m_nForce);
            for (int i = 0; i < pPattern->FUN_005a3690(); i++)
            {
                RGSLayoutPattern* pUnitPattern = m_quest.FUN_0049ff50(NODE(pPattern->FUN_005a3bd0(i)).FUN_005ac000());
                RGSLayoutNode* pUnit = &NODE(pPattern->FUN_005a3bd0(i));
                for (int j = 0; j < pUnit->FUN_005acdd0(); j++)
                {
                    if (nTool == ForceLayoutButton(pUnit->FUN_005acb50(j)))
                    {
                        if (s_strToolTip.length() != 0)
                            FUN_v26_004d3b50(&s_strToolTip, "\r\n");
                        FUN_v26_004d3b50(&s_strToolTip, "%d - %s", i, pUnitPattern->FUN_005a4c90().print());
                    }
                }
            }
            pText->hinst = AfxGetResourceHandle();
            pText->lpszText = (char*)s_strToolTip.data();
            bHandled = TRUE;
        }
    }
    *pResult = 0;
    return bHandled;
}

// FUNCTION v902 0x00420ad0
static UINT ForceLayoutButton(char c)
{
    switch (c)
    {
    case 'A':
        return IDC_LAYOUT_A;
    case 'B':
        return IDC_LAYOUT_B;
    case 'C':
        return IDC_LAYOUT_C;
    case 'D':
        return IDC_LAYOUT_D;
    case 'E':
        return IDC_LAYOUT_E;
    case 'F':
        return IDC_LAYOUT_F;
    case 'G':
        return IDC_LAYOUT_G;
    case 'H':
        return IDC_LAYOUT_H;
    case 'I':
        return IDC_LAYOUT_I;
    case 'J':
        return IDC_LAYOUT_J;
    case 'K':
        return IDC_LAYOUT_K;
    case 'L':
        return IDC_LAYOUT_L;
    case 'M':
        return IDC_LAYOUT_M;
    case 'N':
        return IDC_LAYOUT_N;
    case 'O':
        return IDC_LAYOUT_O;
    case 'P':
        return IDC_LAYOUT_P;
    case 'Q':
        return IDC_LAYOUT_Q;
    case 'R':
        return IDC_LAYOUT_R;
    case 'S':
        return IDC_LAYOUT_S;
    case 'T':
        return IDC_LAYOUT_T;
    case 'U':
        return IDC_LAYOUT_U;
    case 'V':
        return IDC_LAYOUT_V;
    case 'W':
        return IDC_LAYOUT_W;
    case 'X':
        return IDC_LAYOUT_X;
    case 'Y':
        return IDC_LAYOUT_Y;
    }
    return 0;
}

BEGIN_MESSAGE_MAP(DialogEditForcePattern, CDialog)
    ON_CBN_SELENDOK(IDC_FORCES, OnSelendokForce)
    ON_BN_CLICKED(IDC_NEW, OnClickedNew)
    ON_CBN_SELENDOK(IDC_FORCE_UNITS, OnSelendokUnit)
    ON_BN_CLICKED(IDC_FORCE_ADD_UNIT, OnClickedAddUnit)
    ON_BN_CLICKED(IDC_EDIT_UNIT_PATTERNS, OnClickedEditUnitPatterns)
    ON_BN_CLICKED(IDC_DELETE, OnClickedDelete)
    ON_CBN_SELENDOK(IDC_MAP_EDGE, OnSelendokEdge)
    ON_BN_CLICKED(IDC_FORCE_REMOVE_UNIT, OnClickedRemoveUnit)
    ON_BN_CLICKED(IDC_OFF_MAP, OnClickedOffMap)
    ON_BN_CLICKED(IDC_FORCE_LAIRS, OnClickedLairs)
    ON_CBN_SELENDOK(IDC_FORCE_TYPE, OnSelendokType)
    ON_BN_CLICKED(IDC_COPY, OnClickedCopy)
    ON_BN_CLICKED(IDC_MAP_MEDIUM, OnClickedMedium)
    ON_BN_CLICKED(IDC_MAP_LARGE, OnClickedLarge)
    ON_BN_CLICKED(IDC_PLAYERS1, OnClickedPlayers1)
    ON_BN_CLICKED(IDC_PLAYERS2, OnClickedPlayers2)
    ON_BN_CLICKED(IDC_PLAYERS3, OnClickedPlayers3)
    ON_BN_CLICKED(IDC_PLAYERS4, OnClickedPlayers4)
    ON_EN_CHANGE(IDC_FORCE_DESCRIPTION, OnChangeDescription)
    ON_CBN_KILLFOCUS(IDC_FORCES, OnKillfocusForce)
    ON_BN_CLICKED(IDC_LAYOUT_A, OnClickedLayout)
    ON_LBN_SELCHANGE(IDC_SHOW_TYPES, OnSelchangeTypes)
    ON_LBN_SELCHANGE(IDC_SHOW_PLAYERS, OnSelchangePlayers)
    ON_BN_CLICKED(IDC_MAP_HUGE, OnClickedHuge)
    ON_BN_CLICKED(IDC_FORCE_FIXED, OnClickedFixed)
    ON_EN_CHANGE(IDC_FORCE_KILL_ALL, OnChangeKillAll)
    ON_EN_CHANGE(IDC_FORCE_MONEY, OnChangeMoney)
    ON_EN_CHANGE(IDC_FORCE_TIME, OnChangeTime)
    ON_BN_CLICKED(IDC_LAYOUT_B, OnClickedLayout)
    ON_BN_CLICKED(IDC_LAYOUT_C, OnClickedLayout)
    ON_BN_CLICKED(IDC_LAYOUT_D, OnClickedLayout)
    ON_BN_CLICKED(IDC_LAYOUT_E, OnClickedLayout)
    ON_BN_CLICKED(IDC_LAYOUT_F, OnClickedLayout)
    ON_BN_CLICKED(IDC_LAYOUT_G, OnClickedLayout)
    ON_BN_CLICKED(IDC_LAYOUT_H, OnClickedLayout)
    ON_BN_CLICKED(IDC_LAYOUT_I, OnClickedLayout)
    ON_BN_CLICKED(IDC_LAYOUT_J, OnClickedLayout)
    ON_BN_CLICKED(IDC_LAYOUT_K, OnClickedLayout)
    ON_BN_CLICKED(IDC_LAYOUT_L, OnClickedLayout)
    ON_BN_CLICKED(IDC_LAYOUT_M, OnClickedLayout)
    ON_BN_CLICKED(IDC_LAYOUT_N, OnClickedLayout)
    ON_BN_CLICKED(IDC_LAYOUT_O, OnClickedLayout)
    ON_BN_CLICKED(IDC_LAYOUT_P, OnClickedLayout)
    ON_BN_CLICKED(IDC_LAYOUT_Q, OnClickedLayout)
    ON_BN_CLICKED(IDC_LAYOUT_R, OnClickedLayout)
    ON_BN_CLICKED(IDC_LAYOUT_S, OnClickedLayout)
    ON_BN_CLICKED(IDC_LAYOUT_T, OnClickedLayout)
    ON_BN_CLICKED(IDC_LAYOUT_U, OnClickedLayout)
    ON_BN_CLICKED(IDC_LAYOUT_V, OnClickedLayout)
    ON_BN_CLICKED(IDC_LAYOUT_W, OnClickedLayout)
    ON_BN_CLICKED(IDC_LAYOUT_X, OnClickedLayout)
    ON_BN_CLICKED(IDC_LAYOUT_Y, OnClickedLayout)
    ON_BN_CLICKED(IDC_RENAME, OnClickedRename)
    ON_NOTIFY_EX(TTN_NEEDTEXT, 0, OnToolTipText)
END_MESSAGE_MAP()
