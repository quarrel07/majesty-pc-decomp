#pragma once

// Shows a text.
class DialogMessage : public CDialog
{
public:
    DialogMessage(CWnd* pParent = NULL);

    enum { IDD = IDD_MESSAGE };

    void SetMessage(const CYString& strMessage);

protected:
    virtual void DoDataExchange(CDataExchange* pDX);
    virtual BOOL OnInitDialog();

    DECLARE_MESSAGE_MAP()

    CString m_strText;
    CYString m_strMessage;
};
