#pragma once

// Asks before something with a name is deleted.
class DialogDelete : public CDialog
{
public:
    DialogDelete(CWnd* pParent = NULL);

    enum { IDD = IDD_DELETE };

    void SetName(const CYString& strName);

protected:
    virtual void DoDataExchange(CDataExchange* pDX);
    virtual BOOL OnInitDialog();

    DECLARE_MESSAGE_MAP()

    CEdit m_editName;
    CYString m_strName;
};
