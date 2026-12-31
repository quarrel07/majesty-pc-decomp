#pragma once
#include "rgseditor/questdata.h"

// What a new quest starts with.
class DialogCreateNew : public CDialog
{
public:
    DialogCreateNew(CWnd* pParent = NULL);
    virtual ~DialogCreateNew();

    enum { IDD = IDD_CREATE_NEW };

    CComboBox m_comboDataSet;
    CEdit m_editInit;
    CComboBox m_comboSize;
    CEdit m_editSeed;

    QuestSize GetSize() const;
    void SetQuest(const Class_0049fb90& quest) { m_quest = quest; }
    const Class_0049fb90& GetQuest() const { return m_quest; }

protected:
    virtual void DoDataExchange(CDataExchange* pDX);
    virtual BOOL OnInitDialog();
    virtual BOOL PreTranslateMessage(MSG* pMsg);
    virtual void OnOK();

    void ReadSize();
    void ShowQuest();
    void StoreQuest();

    afx_msg void OnSelchangeSize();
    afx_msg void OnChangeInit();
    afx_msg void OnChangeSeed();
    afx_msg void OnSelendokDataSet();
    DECLARE_MESSAGE_MAP()

    int m_nWidth;
    int m_nHeight;

public:
    Class_0049fb90 m_quest;

protected:
    CToolTipCtrl* m_pToolTip;
};
