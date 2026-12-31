#include "stdafx.h"
#include "rgseditor/DialogLoad.h"

IMPLEMENT_DYNAMIC(DialogLoad, CFileDialog)

// FUNCTION v902 0x00436ea0
DialogLoad::DialogLoad(BOOL bOpenFileDialog, LPCTSTR lpszDefExt, LPCTSTR lpszFileName,
    DWORD dwFlags, LPCTSTR lpszFilter, CWnd* pParentWnd)
    : CFileDialog(bOpenFileDialog, lpszDefExt, lpszFileName, dwFlags, lpszFilter, pParentWnd)
{
}

BEGIN_MESSAGE_MAP(DialogLoad, CFileDialog)
END_MESSAGE_MAP()
