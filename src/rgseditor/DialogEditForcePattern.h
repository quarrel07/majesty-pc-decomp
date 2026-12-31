#pragma once
#include "rgseditor/questdata.h"

// The patterns of forces: which patterns of units stand where on the map, and for which quests they are.
class DialogEditForcePattern : public CDialog
{
public:
    DialogEditForcePattern(CWnd* pParent = NULL);
    virtual ~DialogEditForcePattern();

    enum { IDD = IDD_EDIT_FORCE_PATTERN };

    void SetQuest(const Class_0049fb90& quest) { m_quest = quest; }
    const Class_0049fb90& GetQuest() const { return m_quest; }
    int Get224() const;
    void SetForce(int nKey);

protected:
    virtual void DoDataExchange(CDataExchange* pDX);
    virtual BOOL OnInitDialog();
    virtual void OnOK();
    virtual BOOL PreTranslateMessage(MSG* pMsg);

    int GetFlags(RGSLayoutPattern* pPattern);
    int GetShownTypes();
    int GetShownPlayers();
    void EnableLayout(BOOL bEnable);
    void ShowLayout();
    void ShowUnit(RGSLayoutNode* pUnit);
    void ShowUnits(int nUnit);
    void StoreUnit();
    void CheckType();
    void ShowForce(int nKey);
    void StoreForce();
    void FillForces(int nKey);

    afx_msg void OnSelendokForce();
    afx_msg void OnClickedNew();
    afx_msg void OnSelendokUnit();
    afx_msg void OnClickedAddUnit();
    afx_msg void OnClickedEditUnitPatterns();
    afx_msg void OnClickedDelete();
    afx_msg void OnSelendokEdge();
    afx_msg void OnClickedRemoveUnit();
    afx_msg void OnClickedOffMap();
    afx_msg void OnClickedLairs();
    afx_msg void OnSelendokType();
    afx_msg void OnClickedCopy();
    afx_msg void OnClickedMedium();
    afx_msg void OnClickedLarge();
    afx_msg void OnClickedHuge();
    afx_msg void OnClickedPlayers1();
    afx_msg void OnClickedPlayers2();
    afx_msg void OnClickedPlayers3();
    afx_msg void OnClickedPlayers4();
    afx_msg void OnChangeDescription();
    afx_msg void OnKillfocusForce();
    afx_msg void OnClicked422c40();
    afx_msg void OnClicked422c60();
    afx_msg void OnClickedLayout();
    afx_msg void OnSelchangeTypes();
    afx_msg void OnSelchangePlayers();
    afx_msg void OnClickedFixed();
    afx_msg void OnChangeKillAll();
    afx_msg void OnChangeMoney();
    afx_msg void OnChangeTime();
    afx_msg void OnClickedRename();
    afx_msg BOOL OnToolTipText(UINT nID, NMHDR* pNMHDR, LRESULT* pResult);
    DECLARE_MESSAGE_MAP()

    Class_0049fb90 m_quest;
    int m_nForce;                                   // its number
    int m_nUnit;
    int m_n224;
    CButton m_buttonLairs;
    CListBox m_listTypes;
    CListBox m_listPlayers;
    CButton m_buttonY;
    CButton m_buttonX;
    CButton m_buttonW;
    CButton m_buttonV;
    CButton m_buttonU;
    CButton m_buttonT;
    CButton m_buttonS;
    CButton m_buttonR;
    CButton m_buttonQ;
    CButton m_buttonP;
    CButton m_buttonO;
    CButton m_buttonN;
    CButton m_buttonM;
    CButton m_buttonL;
    CButton m_buttonK;
    CButton m_buttonJ;
    CButton m_buttonI;
    CButton m_buttonH;
    CButton m_buttonG;
    CButton m_buttonF;
    CButton m_buttonE;
    CButton m_buttonD;
    CButton m_buttonC;
    CButton m_buttonB;
    CButton m_buttonA;
    CEdit m_editDescription;
    CEdit m_editTime;
    CEdit m_editKillAll;
    CEdit m_editMoney;
    CComboBox m_comboType;
    CComboBox m_comboEdge;
    CComboBox m_comboUnit;
    CComboBox m_comboForce;
    BOOL m_bOffMap;
    BOOL m_bMedium;
    BOOL m_bLarge;
    int m_nKillAll;
    int m_nTime;
    BOOL m_bPlayers1;
    BOOL m_bPlayers2;
    BOOL m_bPlayers3;
    BOOL m_bPlayers4;
    int m_nMoney;
    CString m_strDescription;
    BOOL m_bA;
    BOOL m_bB;
    BOOL m_bC;
    BOOL m_bD;
    BOOL m_bE;
    BOOL m_bF;
    BOOL m_bG;
    BOOL m_bH;
    BOOL m_bI;
    BOOL m_bJ;
    BOOL m_bK;
    BOOL m_bL;
    BOOL m_bM;
    BOOL m_bN;
    BOOL m_bO;
    BOOL m_bP;
    BOOL m_bQ;
    BOOL m_bR;
    BOOL m_bS;
    BOOL m_bT;
    BOOL m_bU;
    BOOL m_bV;
    BOOL m_bW;
    BOOL m_bX;
    BOOL m_bY;
    BOOL m_bHuge;
    BOOL m_bFixed;
    CButton m_buttonNew;
    CButton m_buttonCopy;
    CButton m_buttonDelete;
    CButton m_buttonRename;
    CButton m_buttonPlayers1;
    CButton m_buttonPlayers2;
    CButton m_buttonPlayers3;
    CButton m_buttonPlayers4;
    CButton m_buttonFixed;
    CButton m_buttonMedium;
    CButton m_buttonLarge;
    CButton m_buttonHuge;
    CButton m_buttonAddUnit;
    CButton m_buttonRemoveUnit;
    CButton m_buttonOffMap;
    CToolTipCtrl* m_pToolTip;
    CButton m_buttonUnitPatterns;
};
