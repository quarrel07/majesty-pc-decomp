#pragma once
#include "rgseditor/questdata.h"

// The monsters that come out of a lair when it falls.
class DialogEditSpecialSpawn : public CDialog
{
public:
    DialogEditSpecialSpawn(CWnd* pParent = NULL);

    enum { IDD = 159 };

    void SetLair(const Class_005a07f0& lair) { m_lair = lair; }
    const Class_005a07f0& GetLair() const { return m_lair; }

protected:
    void ShowSpawn();

    virtual void DoDataExchange(CDataExchange* pDX);
    virtual BOOL OnInitDialog();
    virtual void OnCancel();
    virtual void OnOK();
    afx_msg void OnClear();
    afx_msg void OnRemove();
    afx_msg void OnAdd();
    DECLARE_MESSAGE_MAP()

    CEdit m_edit74;
    CListBox m_listSpawn;
    CListBox m_listMonsters;
    CString m_strText;
    Class_005a07f0 m_lair;
};
