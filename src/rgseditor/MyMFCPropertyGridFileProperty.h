#pragma once

// A property that is the name of a file, whose kind can change.
class CMyMFCPropertyGridFileProperty : public CMFCPropertyGridFileProperty
{
    DECLARE_DYNAMIC(CMyMFCPropertyGridFileProperty)

public:
    CMyMFCPropertyGridFileProperty(const CString& strName, const CString& strFolderName, DWORD_PTR dwData = 0, LPCTSTR lpszDescr = NULL);
    CMyMFCPropertyGridFileProperty(const CString& strName, BOOL bOpenFileDialog, const CString& strFileName, LPCTSTR lpszDefExt = NULL,
        DWORD dwFlags = OFN_HIDEREADONLY | OFN_OVERWRITEPROMPT, LPCTSTR lpszFilter = NULL, LPCTSTR lpszDescr = NULL, DWORD_PTR dwData = 0);
    virtual ~CMyMFCPropertyGridFileProperty();

    void SetDefExt(const CString& strDefExt);
    void SetFilter(const CString& strFilter);
    void SetFlags(DWORD dwFlags);
};
