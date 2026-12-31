#include "stdafx.h"
#include "rgseditor/MyMFCPropertyGridFileProperty.h"

IMPLEMENT_DYNAMIC(CMyMFCPropertyGridFileProperty, CMFCPropertyGridFileProperty)

// FUNCTION v902 0x0040ed10
CMyMFCPropertyGridFileProperty::CMyMFCPropertyGridFileProperty(const CString& strName, const CString& strFolderName, DWORD_PTR dwData, LPCTSTR lpszDescr)
    : CMFCPropertyGridFileProperty(strName, strFolderName, dwData, lpszDescr)
{
}

// FUNCTION v902 0x0040ed40
CMyMFCPropertyGridFileProperty::CMyMFCPropertyGridFileProperty(const CString& strName, BOOL bOpenFileDialog, const CString& strFileName,
    LPCTSTR lpszDefExt, DWORD dwFlags, LPCTSTR lpszFilter, LPCTSTR lpszDescr, DWORD_PTR dwData)
    : CMFCPropertyGridFileProperty(strName, bOpenFileDialog, strFileName, lpszDefExt, dwFlags, lpszFilter, lpszDescr, dwData)
{
}

// FUNCTION v902 0x0040ed80
CMyMFCPropertyGridFileProperty::~CMyMFCPropertyGridFileProperty()
{
}

// FUNCTION v902 0x0040ed90
void CMyMFCPropertyGridFileProperty::SetDefExt(const CString& strDefExt)
{
    m_strDefExt = strDefExt;
}

// FUNCTION v902 0x0040eda0
void CMyMFCPropertyGridFileProperty::SetFilter(const CString& strFilter)
{
    m_strFilter = strFilter;
}

// FUNCTION v902 0x0040edb0
void CMyMFCPropertyGridFileProperty::SetFlags(DWORD dwFlags)
{
    m_dwFileOpenFlags = dwFlags;
}
