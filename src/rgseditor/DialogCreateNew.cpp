#include "stdafx.h"
#include "rgseditor/resource_dialogs.h"
#include "rgseditor/mainid.h"
#include "rgseditor/checkedstring.h"
#include "rgseditor/DialogCreateNew.h"

int __cdecl FUN_v26_004d3a90(CYString* out, const char* format, ...);

// FUNCTION v902 0x0041e3f0
DialogCreateNew::DialogCreateNew(CWnd* pParent)
    : CDialog(DialogCreateNew::IDD, pParent)
{
    m_pToolTip = NULL;
}

// FUNCTION v902 0x0041e2d0
DialogCreateNew::~DialogCreateNew()
{
    delete m_pToolTip;
}

// FUNCTION v902 0x0041e4e0
void DialogCreateNew::ReadSize()
{
    CComboBox* pCombo = dynamic_cast<CComboBox*>(GetDlgItem(IDC_SIZE));
    int nSize;
    QuestSize size;
    switch (pCombo->GetCurSel())
    {
    case 0:
        nSize = 128;
        size = QuestSize(128, 128);
        break;
    case 1:
        nSize = 256;
        size = QuestSize(256, 256);
        break;
    case 2:
        nSize = 512;
        size = QuestSize(512, 512);
        break;
    case 3:
        nSize = 1024;
        size = QuestSize(1024, 1024);
        break;
    default:
        nSize = 128;
        size = QuestSize(128, 128);
        break;
    }
    m_nWidth = nSize;
    m_nHeight = nSize;
    m_quest.m_size = size;
}

// FUNCTION v902 0x0041e570
void DialogCreateNew::DoDataExchange(CDataExchange* pDX)
{
    CDialog::DoDataExchange(pDX);
    DDX_Control(pDX, IDC_DATA_SET, m_comboDataSet);
    DDX_Control(pDX, IDC_INIT_FUNCTION, m_editInit);
    DDX_Control(pDX, IDC_SIZE, m_comboSize);
    DDX_Control(pDX, IDC_SEED, m_editSeed);
}

BEGIN_MESSAGE_MAP(DialogCreateNew, CDialog)
    ON_CBN_SELCHANGE(IDC_SIZE, OnSelchangeSize)
    ON_EN_CHANGE(IDC_INIT_FUNCTION, OnChangeInit)
    ON_CBN_SELENDOK(IDC_DATA_SET, OnSelendokDataSet)
END_MESSAGE_MAP()

// FUNCTION v902 0x0041e390
QuestSize DialogCreateNew::GetSize() const
{
    return QuestSize(m_nWidth, m_nHeight);
}

// FUNCTION v902 0x0041e3b0
void DialogCreateNew::OnChangeInit()
{
}

// FUNCTION v902 0x0041e3c0
// LIKELY: nothing calls it and no message map names it; an empty handler is what such a function is
void DialogCreateNew::OnChangeSeed()
{
}

// FUNCTION v902 0x0041e5d0
void DialogCreateNew::ShowQuest()
{
    CEdit* pSeed = dynamic_cast<CEdit*>(GetDlgItem(IDC_SEED));
    CComboBox* pSizes = dynamic_cast<CComboBox*>(GetDlgItem(IDC_SIZE));
    if (m_quest.FUN_0049c210())
    {
        pSeed->EnableWindow(FALSE);
        pSizes->EnableWindow(FALSE);
    }
    else
    {
        pSeed->EnableWindow(TRUE);
        pSizes->EnableWindow(TRUE);
        CYString strSeed;
        unsigned int nSeed = m_quest.m_seed;
        FUN_v26_004d3a90(&strSeed, "%u", nSeed);
        pSeed->SetWindowText(strSeed.data());
    }
    SET_INIT(m_quest, "InitializeMyQuest");

    CComboBox* pCombo = dynamic_cast<CComboBox*>(GetDlgItem(IDC_SIZE));
    QuestSize size = m_quest.GetSize();
    switch (size.cx)
    {
    case 128:
        pCombo->SetCurSel(0);
        m_nWidth = 128;
        m_nHeight = 128;
        break;
    case 256:
        pCombo->SetCurSel(1);
        m_nWidth = 256;
        m_nHeight = 256;
        break;
    case 512:
        pCombo->SetCurSel(2);
        m_nWidth = 512;
        m_nHeight = 512;
        break;
    case 1024:
        m_nWidth = 1024;
        m_nHeight = 1024;
        pCombo->SetCurSel(3);
        break;
    default:
        m_nWidth = 128;
        m_nHeight = 128;
        pCombo->SetCurSel(0);
        break;
    }

    CEdit* pInit = dynamic_cast<CEdit*>(GetDlgItem(IDC_INIT_FUNCTION));
    pInit->SetWindowText(m_quest.m_strInit.data());

    unsigned long nDataSet = m_quest.m_data;
    int nSelect = 0;
    CComboBox* pDataSets = dynamic_cast<CComboBox*>(GetDlgItem(IDC_DATA_SET));
    for (int i = 0; i < pDataSets->GetCount(); i++)
    {
        if (nDataSet == pDataSets->GetItemData(i))
            nSelect = i;
    }
    pDataSets->SetCurSel(nSelect);
}

// FUNCTION v902 0x0041e8c0
void DialogCreateNew::StoreQuest()
{
    char szInit[100];
    CEdit* pInit = dynamic_cast<CEdit*>(GetDlgItem(IDC_INIT_FUNCTION));
    pInit->GetWindowText(szInit, 80);
    SET_INIT(m_quest, szInit);

    CString strSeed;
    CEdit* pSeed = dynamic_cast<CEdit*>(GetDlgItem(IDC_SEED));
    pSeed->GetWindowText(strSeed);
    m_quest.FUN_0049e070(atoi(strSeed));

    ReadSize();

    CComboBox* pDataSets = dynamic_cast<CComboBox*>(GetDlgItem(IDC_DATA_SET));
    m_quest.m_data = pDataSets->GetItemData(pDataSets->GetCurSel());
}

// FUNCTION v902 0x0041ea50
void DialogCreateNew::OnSelendokDataSet()
{
    StoreQuest();
}

// FUNCTION v902 0x0041ea60
BOOL DialogCreateNew::PreTranslateMessage(MSG* pMsg)
{
    if (m_pToolTip != NULL)
        m_pToolTip->RelayEvent(pMsg);
    return CDialog::PreTranslateMessage(pMsg);
}

// FUNCTION v902 0x0041eaa0
BOOL DialogCreateNew::OnInitDialog()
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

    CComboBox* pDataSets = dynamic_cast<CComboBox*>(GetDlgItem(IDC_DATA_SET));
    pDataSets->ResetContent();
    int nItem = pDataSets->AddString("Original: Majesty");
    if (nItem >= 0)
        pDataSets->SetItemData(nItem, 0x6c6552);
    nItem = pDataSets->AddString("Expansion 1: Majesty");
    if (nItem >= 0)
        pDataSets->SetItemData(nItem, 0x406c6552);

    ShowQuest();
    return TRUE;
}

// FUNCTION v902 0x0041ec70
void DialogCreateNew::OnOK()
{
    StoreQuest();
    CDialog::OnOK();
}

// FUNCTION v902 0x0041ec80
void DialogCreateNew::OnSelchangeSize()
{
    StoreQuest();
}
