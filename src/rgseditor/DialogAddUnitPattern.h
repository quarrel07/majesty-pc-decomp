#pragma once
#include "rgseditor/questdata.h"

// Takes one of the quest's patterns of units.
class DialogAddUnitPattern : public CDialog
{
public:
    DialogAddUnitPattern(CWnd* pParent = NULL);

    enum { IDD = IDD_ADD_UNIT_PATTERN };

    void SetQuest(const Class_0049fb90& quest) { m_quest = quest; }
    const Class_0049fb90& GetQuest() const { return m_quest; }

    CComboBox m_comboPattern;
    Class_0049fb90 m_quest;

    int GetPattern() const;

protected:
    virtual void DoDataExchange(CDataExchange* pDX);
    virtual BOOL OnInitDialog();
    virtual void OnOK();

    void FillPatterns(int nSelect);

    afx_msg void OnSelendokPattern();
    afx_msg void OnNew();
    DECLARE_MESSAGE_MAP()

    int m_nPattern;
};
