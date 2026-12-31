#include "stdafx.h"
#include "rgseditor/checkedstring.h"
#include "rgseditor/gamestreams.h"
#include "rgseditor/RGSeditorQuestDoc.h"
#include "rgseditor/RGSeditorView.h"
#include "rgseditor/gamequest.h"
#include "rgseditor/gamepoint.h"
#include "rgseditor/gameapp.h"
#include "rgseditor/mainid.h"
#include "rgseditor/gamemap.h"
#include "rgseditor/gameview.h"
#include "rgseditor/tagtext.h"

int __cdecl FUN_v26_004d3a90(CYString* out, const char* format, ...);
void __cdecl FUN_00523110(void* picture, int x, int y, HDC to, unsigned long how);

extern Class_004da910* g_v902_00620448;         // the screen
extern int g_v902_0061e3d4;

IMPLEMENT_DYNCREATE(CRGSeditorView, CView)

BEGIN_MESSAGE_MAP(CRGSeditorView, CView)
    ON_WM_HSCROLL()
    ON_WM_VSCROLL()
    ON_WM_CREATE()
END_MESSAGE_MAP()

// FUNCTION v902 0x00418a60
CRGSeditorView::CRGSeditorView()
{
}

// FUNCTION v902 0x00418a80
CRGSeditorView::~CRGSeditorView()
{
}

// FUNCTION v902 0x00418a90
BOOL CRGSeditorView::PreCreateWindow(CREATESTRUCT& cs)
{
    return CScrollView::PreCreateWindow(cs);
}

// FUNCTION v902 0x00418d10
void CRGSeditorView::OnDraw(CDC* pDC)
{
    RECT area;
    GetParentFrame()->GetClientRect(&area);
    CPoint at = GetScrollPosition();
    CRGSeditorQuestDoc* doc = dynamic_cast<CRGSeditorQuestDoc*>(GetDocument());
    if (doc && doc->GetView() && doc->GetQuest()->GetMap())
    {
        doc->GetView()->v54(&area);
        doc->GetView()->v6c(at.x, at.y);
        doc->GetView()->vb4();
        FUN_004d6320();
        FUN_004d6470((Rect_004d62d0*)&area);
        Class_004da910* picture = FUN_004d8d80(area.right, area.bottom, FUN_004d8cf0(0), 0);
        if (picture)
        {
            Class_004da910* before = g_v902_0061de60->v38();
            g_v902_0061de60->v3c(picture);
            picture->LockAll();
            doc->GetQuest()->GetMap()->v04();
            doc->GetView()->v48(picture, &area);
            picture->vc4();
            g_v902_0061de60->v3c(before);
            if (picture->v34() == 3)
            {
                RECT to = area;
                to.top += at.y;
                to.left += at.x;
                FUN_00523110(picture->Get7c(), to.left, to.top, pDC->m_hDC, SRCCOPY);
            }
            else
            {
                picture->vf0(g_v902_00620448, &area, &area, 0, &g_v902_0061e3d4, 0);
            }
            delete picture;
        }
        FUN_004d6370();
    }
}

// FUNCTION v902 0x00418ee0
void CRGSeditorView::UpdateScroll()
{
    CRGSeditorQuestDoc* doc = dynamic_cast<CRGSeditorQuestDoc*>(GetDocument());
    if (doc)
    {
        Class_0049fb90* quest = doc->GetQuest();
        if (quest)
        {
            RECT map;
            map.top = 0;
            map.left = 0;
            map.right = quest->GetSize().cx;
            map.bottom = quest->GetSize().cy;
            RECT area = map;
            Vec2 end;
            MapPoint at;
            at.x = (float)(map.right + 1);
            at.y = (float)(map.bottom + 1);
            at.z = 0;
            FUN_00527420(&end, &at, &g_006faa44->m_24);
            area.right = (int)end.x;
            area.bottom = (int)end.y;
            SetScrollSizes(MM_TEXT, CSize(area.right, area.bottom));
            GetParentFrame()->GetClientRect(&area);
            if (doc->GetView())
                doc->GetView()->v54(&area);
            return;
        }
    }
    CSize total;
    total.cx = 0;
    total.cy = 0;
    SetScrollSizes(MM_TEXT, total);
}

// FUNCTION v902 0x00419010
void CRGSeditorView::OnUpdate(CView* pSender, LPARAM lHint, CObject* pHint)
{
    if (lHint == 1)
        UpdateScroll();
}

// FUNCTION v902 0x00419020
void CRGSeditorView::OnInitialUpdate()
{
    CScrollView::OnInitialUpdate();
    UpdateScroll();
}

// FUNCTION v902 0x00418aa0
void CRGSeditorView::OnHScroll(UINT nSBCode, UINT nPos, CScrollBar* pScrollBar)
{
    CScrollView::OnHScroll(nSBCode, nPos, pScrollBar);
}

// FUNCTION v902 0x00418ab0
void CRGSeditorView::OnVScroll(UINT nSBCode, UINT nPos, CScrollBar* pScrollBar)
{
    CScrollView::OnVScroll(nSBCode, nPos, pScrollBar);
}

// FUNCTION v902 0x00418ac0
BOOL CRGSeditorView::OnScroll(UINT nScrollCode, UINT nPos, BOOL bDoScroll)
{
    return CScrollView::OnScroll(nScrollCode, nPos, bDoScroll);
}

// FUNCTION v902 0x00418ad0
BOOL CRGSeditorView::OnScrollBy(CSize sizeScroll, BOOL bDoScroll)
{
    return CScrollView::OnScrollBy(sizeScroll, bDoScroll);
}

// FUNCTION v902 0x00419030
int CRGSeditorView::OnCreate(LPCREATESTRUCT lpCreateStruct)
{
    if (CScrollView::OnCreate(lpCreateStruct) == -1)
        return -1;
    UpdateScroll();
    return 0;
}

// The game's units call this where the game itself has its screen (0x0049fc90); the editor does nothing. LIKELY
// FUNCTION v902 0x00418af0
void __cdecl FUN_v902_00418af0(void*)
{
}

// FUNCTION v902 0x00418b00
const char* __cdecl TagText(unsigned int nTag, CYString& strText)
{
    if (nTag == 0xffffffff)
        strText.clear();
    else if ((nTag & 0xff000000))
    {
        if ((nTag & 0xff) >= 0x30 && (nTag & 0xff) <= 0x39 && (nTag & 0xff00) >= 0x3000 && (nTag & 0xff00) <= 0x3900 && (nTag & 0xff0000) >= 0x300000 && (nTag & 0xff0000) <= 0x390000 && (nTag & 0xff000000) >= 0x30000000 && (nTag & 0xff000000) <= 0x39000000)
            FUN_v26_004d3a90(&strText, "'%c%c%c%c'", (char)nTag, (char)(nTag >> 8), (char)(nTag >> 16), (char)(nTag >> 24));
        else if ((nTag & 0xff) >= 0x20 && (nTag & 0xff) <= 0x7f && (nTag & 0xff00) >= 0x2000 && (nTag & 0xff00) <= 0x7f00 && (nTag & 0xff0000) >= 0x200000 && (nTag & 0xff0000) <= 0x7f0000 && (nTag & 0xff000000) >= 0x20000000 && (nTag & 0xff000000) <= 0x7f000000)
            FUN_v26_004d3a90(&strText, "%c%c%c%c", (char)nTag, (char)(nTag >> 8), (char)(nTag >> 16), (char)(nTag >> 24));
        else
            FUN_v26_004d3a90(&strText, "%u", nTag);
    }
    else
        FUN_v26_004d3a90(&strText, "%u", nTag);
    return strText;
}
