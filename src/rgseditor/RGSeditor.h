#pragma once

#ifndef __AFXWIN_H__
#error "include 'stdafx.h' before including this file for PCH"
#endif
#include "rgseditor/resource.h"

class CRGSeditorApp : public CWinAppEx
{
public:
    CRGSeditorApp();

    virtual BOOL InitInstance();
    virtual int ExitInstance();
    virtual BOOL OnIdle(LONG lCount);
    virtual CDocument* OpenDocumentFile(LPCTSTR lpszFileName);
    virtual void PreLoadState();

    afx_msg void OnAppAbout();
    afx_msg void OnFileNew();
    afx_msg void OnFileOpen();
    DECLARE_MESSAGE_MAP()

private:
    CDocument* GetOpenDocument();
};

extern CRGSeditorApp theApp;
