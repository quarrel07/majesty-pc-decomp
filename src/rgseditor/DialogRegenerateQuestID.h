#pragma once

// Asks before a quest gets a new number.
class DialogRegenerateQuestID : public CDialog
{
public:
    DialogRegenerateQuestID(CWnd* pParent = NULL);

    enum { IDD = IDD_REGENERATE_QUEST_ID };

protected:
    virtual void DoDataExchange(CDataExchange* pDX);
    virtual BOOL OnInitDialog();

    DECLARE_MESSAGE_MAP()

    CEdit m_editName;
    CYString m_strName;
};
