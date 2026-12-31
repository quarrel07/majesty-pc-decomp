#pragma once

// Asks for a file to open.
class DialogLoad : public CFileDialog
{
    DECLARE_DYNAMIC(DialogLoad)

public:
    DialogLoad(BOOL bOpenFileDialog, LPCTSTR lpszDefExt = NULL, LPCTSTR lpszFileName = NULL,
        DWORD dwFlags = OFN_HIDEREADONLY | OFN_OVERWRITEPROMPT, LPCTSTR lpszFilter = NULL, CWnd* pParentWnd = NULL);

protected:
    DECLARE_MESSAGE_MAP()
};
