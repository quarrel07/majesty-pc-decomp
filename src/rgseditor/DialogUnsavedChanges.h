#pragma once

// "There are unsaved changes. Continue?"
class DialogUnsavedChanges : public CDialog
{
    DECLARE_DYNAMIC(DialogUnsavedChanges)

public:
    DialogUnsavedChanges(CWnd* pParent = NULL);
    virtual ~DialogUnsavedChanges();

    enum { IDD = IDD_UNSAVED_CHANGES };

protected:
    virtual void DoDataExchange(CDataExchange* pDX);

    DECLARE_MESSAGE_MAP()
};
