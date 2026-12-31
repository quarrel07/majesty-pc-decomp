#pragma once
#include "rgseditor/questdata.h"

// The quest's definition: its number, its data and its size.
class CDialogEditQuestName : public CDialog
{
    DECLARE_DYNAMIC(CDialogEditQuestName)

public:
    CDialogEditQuestName(CWnd* pParent = NULL);
    virtual ~CDialogEditQuestName();

    enum { IDD = IDD_EDIT_QUEST_NAME };

    void SetQuest(const Class_0049fb90& quest) { m_quest = quest; }
    const Class_0049fb90& GetQuest() const { return m_quest; }
    void SetID(GUID id) { m_guid = id; }
    GUID GetID() const { return m_guid; }

    void ReadConstants(unsigned int nTag);

    Class_0049fb90 m_quest;
    Class_005b4630 m_constants;
    int m_nWidth;
    int m_nHeight;
    GUID m_guid;

protected:
    virtual void DoDataExchange(CDataExchange* pDX);
    virtual BOOL OnInitDialog();
    virtual BOOL PreTranslateMessage(MSG* pMsg);
    virtual void OnOK();

    void ShowQuest();
    void StoreQuest();

    afx_msg void OnClickedRegenerate();
    DECLARE_MESSAGE_MAP()

    CEdit m_editInit;
    CEdit m_editID;
    CComboBox m_comboDataSet;
    CComboBox m_comboSize;
    CEdit m_editSeed;
    CToolTipCtrl* m_pToolTip;
};
