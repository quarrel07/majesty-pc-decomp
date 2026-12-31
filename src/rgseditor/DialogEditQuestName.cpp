#include "stdafx.h"
#include <rpc.h>
#include "rgseditor/resource_dialogs.h"
#include "rgseditor/mainid.h"
#include "rgseditor/checkedstring.h"
#include "rgseditor/tagtext.h"
#include "rgseditor/DialogEditQuestName.h"
#include "rgseditor/DialogRegenerateQuestID.h"

int __cdecl FUN_v26_004d3a90(CYString* out, const char* format, ...);

IMPLEMENT_DYNAMIC(CDialogEditQuestName, CDialog)

// FUNCTION v902 0x0042e180
CDialogEditQuestName::CDialogEditQuestName(CWnd* pParent)
    : CDialog(CDialogEditQuestName::IDD, pParent), m_pToolTip(NULL)
{
}

// FUNCTION v902 0x0042e070
CDialogEditQuestName::~CDialogEditQuestName()
{
    delete m_pToolTip;
}

// FUNCTION v902 0x0042e2a0
void CDialogEditQuestName::DoDataExchange(CDataExchange* pDX)
{
    CDialog::DoDataExchange(pDX);
    DDX_Control(pDX, IDC_INIT_FUNCTION, m_editInit);
    DDX_Control(pDX, IDC_QUEST_ID, m_editID);
    DDX_Control(pDX, IDC_DATA_SET, m_comboDataSet);
    DDX_Control(pDX, IDC_SIZE, m_comboSize);
    DDX_Control(pDX, IDC_SEED, m_editSeed);
}

// FUNCTION v902 0x0042e150
void CDialogEditQuestName::ReadConstants(unsigned int nTag)
{
    if (nTag != m_constants.GetTag())
        FUNHWO_004b6a80()->FUN_v1522_0051cbc0(nTag, &m_constants);
}

// FUNCTION v902 0x0042e310
void CDialogEditQuestName::ShowQuest()
{
    if (m_quest.FUN_0049c210())
    {
        m_editSeed.EnableWindow(FALSE);
        m_comboSize.EnableWindow(FALSE);
    }
    else
    {
        m_editSeed.EnableWindow(TRUE);
        m_comboSize.EnableWindow(TRUE);
        CYString strSeed;
        unsigned int nSeed = m_quest.m_seed;
        FUN_v26_004d3a90(&strSeed, "%u", nSeed);
        m_editSeed.SetWindowText(strSeed.data());
    }

    m_editID.EnableWindow(FALSE);
    CYString strID;
    m_editID.SetWindowText(TagText(m_quest.GetID(), strID));

    QuestSize size = m_quest.GetSize();
    switch (size.cx)
    {
    case 128:
        m_comboSize.SetCurSel(0);
        m_nWidth = 128;
        m_nHeight = 128;
        break;
    case 256:
        m_comboSize.SetCurSel(1);
        m_nWidth = 256;
        m_nHeight = 256;
        break;
    case 512:
        m_comboSize.SetCurSel(2);
        m_nWidth = 512;
        m_nHeight = 512;
        break;
    case 1024:
        m_comboSize.SetCurSel(3);
        m_nWidth = 1024;
        m_nHeight = 1024;
        break;
    default:
        m_comboSize.SetCurSel(0);
        m_nWidth = 128;
        m_nHeight = 128;
        break;
    }

    CYString strInit;
    strInit = m_quest.m_strInit;
    m_editInit.SetWindowText(strInit.data());

    unsigned long nDataSet = m_quest.m_data;
    int nSelect = 0;
    for (int i = 0; i < m_comboDataSet.GetCount(); i++)
    {
        if (nDataSet == m_comboDataSet.GetItemData(i))
            nSelect = i;
    }
    m_comboDataSet.SetCurSel(nSelect);
}

// FUNCTION v902 0x0042e590
void CDialogEditQuestName::StoreQuest()
{
    if (m_editID.IsWindowEnabled())
    {
        char szID[8];
        m_editID.GetWindowText(szID, 80);
        m_quest.m_0c = FUN_004dca10(szID);
    }

    {
        char szInit[100];
        m_editInit.GetWindowText(szInit, 80);
        SET_INIT(m_quest, szInit);

        CString strSeed;
        m_editSeed.GetWindowText(strSeed);
        m_quest.FUN_0049e070(atoi(strSeed));

        QuestSize size;
        switch (m_comboSize.GetCurSel())
        {
        case 0:
            size = QuestSize(128, 128);
            break;
        case 1:
            size = QuestSize(256, 256);
            break;
        case 2:
            size = QuestSize(512, 512);
            break;
        case 3:
            size = QuestSize(1024, 1024);
            break;
        default:
            size = QuestSize(128, 128);
            break;
        }
        if (m_quest.GetSize().cx != size.cx || m_quest.GetSize().cy != size.cy)
            m_quest.m_size = size;
    }
}

// FUNCTION v902 0x0042e730
void CDialogEditQuestName::OnOK()
{
    StoreQuest();
    CDialog::OnOK();
}

// FUNCTION v902 0x0042e740
BOOL CDialogEditQuestName::PreTranslateMessage(MSG* pMsg)
{
    if (m_pToolTip != NULL)
        m_pToolTip->RelayEvent(pMsg);
    return CDialog::PreTranslateMessage(pMsg);
}

// FUNCTION v902 0x0042e780
void CDialogEditQuestName::OnClickedRegenerate()
{
    DialogRegenerateQuestID dialog(this);
    if (dialog.DoModal() == IDOK)
    {
        GUID guid;
        if (UuidCreate(&guid) == RPC_S_OK)
        {
            m_guid = guid;
            unsigned int nID = FUN_v1522_00536b10(m_guid);
            CYString strID;
            m_editID.SetWindowText(TagText(nID, strID));
        }
    }
}

BEGIN_MESSAGE_MAP(CDialogEditQuestName, CDialog)
    ON_BN_CLICKED(IDC_REGENERATE, OnClickedRegenerate)
END_MESSAGE_MAP()

// FUNCTION v902 0x0042e8c0
BOOL CDialogEditQuestName::OnInitDialog()
{
    CDialog::OnInitDialog();

    m_pToolTip = new CToolTipCtrl;
    if (!m_pToolTip->Create(this))
    {
        delete m_pToolTip;
    }
    else
    {
        m_pToolTip->SetMaxTipWidth(400);
        m_pToolTip->AddTool(&m_editInit, "Name of the GPL function that will be called on initialization of the Quest.  The name is not case sensitive and must not contain spaces or special characters.");
        m_pToolTip->AddTool(&m_comboDataSet, "The rules and resources the Quest will start with.  The original Majesty rules or the Expansion rules.");
        m_pToolTip->AddTool(&m_comboSize, "The size of the map that the Quest will use.");
        m_pToolTip->AddTool(&m_editSeed, "The random seed the Quest will use.  If it is 0, then the game will generate a different seed every time the Quest is played.");
        m_pToolTip->Activate(TRUE);
    }

    m_constants = *FUNE_005a4990();

    m_comboDataSet.ResetContent();
    int nItem = m_comboDataSet.AddString("Original: Majesty");
    if (nItem >= 0)
        m_comboDataSet.SetItemData(nItem, 0x6c6552);
    nItem = m_comboDataSet.AddString("Expansion 1: Majesty");
    if (nItem >= 0)
        m_comboDataSet.SetItemData(nItem, 0x406c6552);
    m_comboDataSet.EnableWindow(FALSE);

    ShowQuest();
    return TRUE;
}
