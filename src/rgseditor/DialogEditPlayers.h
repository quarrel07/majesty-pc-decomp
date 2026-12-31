#pragma once
#include "rgseditor/questdata.h"

// The players of a quest: name, gold, crystals and forces.
class DialogEditPlayers : public CDialog
{
public:
    DialogEditPlayers(CWnd* pParent = NULL);

    enum { IDD = IDD_EDIT_PLAYERS };

    CButton m_buttonAdd;
    CButton m_buttonRemove;
    CEdit m_editName;
    CComboBox m_comboPlayer;
    CListBox m_listForces;
    CButton m_checkInUse;
    CEdit m_editCrystals;
    CEdit m_editGold;
    int m_nGold;
    int m_nCrystals;
    CString m_strName;
    BOOL m_bInUse;

    Class_0049fb90& GetQuest();
    void SetQuest(const Class_0049fb90& quest);

protected:
    virtual void DoDataExchange(CDataExchange* pDX);
    virtual BOOL OnInitDialog();
    virtual void OnOK();

    void StorePlayer(int nNext);
    void ShowPlayer();
    void SelectPlayer(int nPlayer);

    afx_msg void OnSelendokPlayer();
    afx_msg void OnClickedAdd();
    afx_msg void OnClickedRemove();
    afx_msg void OnClickedInUse();
    afx_msg void OnChangeName();
    DECLARE_MESSAGE_MAP()

    int m_nPlayer;
    Class_0049fb90 m_quest;
};
