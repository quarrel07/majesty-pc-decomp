#pragma once
#include "rgseditor/questdata.h"

// Gives a force to a player.
class DialogSelectForce : public CDialog
{
public:
    DialogSelectForce(CWnd* pParent = NULL);

    enum { IDD = IDD_SELECT_FORCE };

    CListBox m_listForces;
    CString m_strPlayer;

    const Class_0049fb90& GetQuest() const;
    void SetQuest(const Class_0049fb90& quest);
    void SetPlayer(int nPlayer);

protected:
    virtual void DoDataExchange(CDataExchange* pDX);
    virtual BOOL OnInitDialog();

    void FillForces();

    afx_msg void OnDblclkForces();
    afx_msg void OnClickedOK();
    DECLARE_MESSAGE_MAP()

    int m_nPlayer;
    Class_0049fb90 m_quest;
};
