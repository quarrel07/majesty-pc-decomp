#pragma once
#include "rgseditor/namelist.h"

// FITTED: a function that nobody calls and that makes the list's allocator: only then deallocate() and allocate() stand where the program has them (0041d360, 0041d730)
inline void NoNames() { std::allocator<CYString> a; }

// Says why something is not deleted: the list of what uses it.
class DialogCannotDelete : public CDialog
{
public:
    DialogCannotDelete(CWnd* pParent = NULL);

    enum { IDD = IDD_CANNOT_DELETE };

    CListBox m_listUsers;

    void SetUsers(NameList users);

protected:
    virtual void DoDataExchange(CDataExchange* pDX);
    virtual BOOL OnInitDialog();

    DECLARE_MESSAGE_MAP()

    NameList m_users;
};
