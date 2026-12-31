#include "stdafx.h"
#include <new>
#include "rgseditor/safestring.h"
#include "rgseditor/checkedstring.h"
#include "rgseditor/ErrorLogPane.h"

const size_t TEXT_SIZE = 0x10000;

IMPLEMENT_DYNAMIC(CErrorLogPane, CDockablePane)

// FUNCTION v902 0x00406d60
CErrorLogPane::CErrorLogPane()
    : m_text(NULL), m_textFromWide(NULL)
{
}

// FUNCTION v902 0x00407290
CErrorLogPane::~CErrorLogPane()
{
    delete[] m_text;
    delete[] m_textFromWide;
}

BEGIN_MESSAGE_MAP(CErrorLogPane, CDockablePane)
    ON_WM_CREATE()
    ON_WM_SIZE()
    ON_WM_SHOWWINDOW()
END_MESSAGE_MAP()

// FUNCTION v902 0x00407330
int CErrorLogPane::OnCreate(LPCREATESTRUCT lpCreateStruct)
{
    if (CDockablePane::OnCreate(lpCreateStruct) == -1)
        return -1;
    CRect area(0, 0, 0, 0);
    if (!m_edit.Create(WS_CHILD | WS_VISIBLE | WS_VSCROLL | ES_READONLY | ES_AUTOHSCROLL | ES_AUTOVSCROLL | ES_MULTILINE, area, this, 8000))
        return -1;
    LOGFONT font;
    memset(&font, 0, sizeof(font));
    font.lfHeight = 14;
    strcpy(font.lfFaceName, "Segoe UI");
    if (m_font.CreateFontIndirect(&font))
        m_edit.SetFont(&m_font);
    return 0;
}

// FUNCTION v902 0x004069e0
void CErrorLogPane::OnSize(UINT nType, int cx, int cy)
{
    CDockablePane::OnSize(nType, cx, cy);
    m_edit.SetWindowPos(NULL, 0, 0, cx, cy, SWP_NOZORDER | SWP_NOACTIVATE);
}

// FUNCTION v902 0x00407430
void CErrorLogPane::AddText(LPCSTR text, size_t length)
{
    if (!text)
        return;
    if (length)
    {
        if (!m_text)
            m_text = new char[TEXT_SIZE + 1];
        if (length > TEXT_SIZE)
            length = TEXT_SIZE;
        StringCchCopyA(m_text, length, text);
        m_text[TEXT_SIZE - 1] = 0;
        AddText(m_text, 0);
    }
    else
    {
        int start, end;
        m_edit.GetSel(start, end);
        int last = 0;
        int lines = m_edit.GetLineCount();
        if (lines > 0)
        {
            int index = m_edit.LineIndex(lines - 1);
            last = index + m_edit.LineLength(index);
        }
        m_edit.SetSel(last, last, TRUE);
        size_t size;
        if (SUCCEEDED(StringCchLengthA(text, TEXT_SIZE, &size)))
            m_edit.ReplaceSel(text);
    }
}

// FUNCTION v902 0x00407560
void CErrorLogPane::AddLine(bool always)
{
    int start, end;
    m_edit.GetSel(start, end);
    int last = 0;
    int lines = m_edit.GetLineCount();
    if (lines > 0)
    {
        int index = m_edit.LineIndex(lines - 1);
        int length = m_edit.LineLength(index);
        if (length == 0 && !always)
            return;
        last = length + index;
    }
    m_edit.SetSel(last, last, TRUE);
    m_edit.ReplaceSel("\r\n");
}

// FUNCTION v902 0x00407600
void CErrorLogPane::AddText(LPCWSTR text, size_t length)
{
    if (!length)
    {
        size_t size;
        if (StringCchLengthW(text, length, &size) != S_OK)
            return;
        length = size;
    }
    if (!m_textFromWide)
        m_textFromWide = new char[TEXT_SIZE + 1];
    WideCharToMultiByte(CP_UTF8, 0, text, length, m_textFromWide, TEXT_SIZE, NULL, NULL);
    AddText(m_textFromWide, 0);
}

// FUNCTION v902 0x00407680
void CErrorLogPane::AddText(const CYString& text)
{
    if (text.length() > 0)
    {
        if (text.isWideText())
            AddText((LPCWSTR)text.data(), 0);
        else
            AddText(text.data(), 0);
    }
}

// FUNCTION v902 0x004076b0
void CErrorLogPane::Clear()
{
    m_edit.SetSel(0, -1);
    m_edit.ReplaceSel("");
}

// FUNCTION v902 0x00407700
void CErrorLogPane::OnShowWindow(BOOL bShow, UINT nStatus)
{
    CDockablePane::OnShowWindow(bShow, nStatus);
}
