#include "stdafx.h"
#include "rgseditor/resource.h"
#define CYSTRING_FILE TEXT_v902_005ccb08  // (MEASURED: this file has the folder in another spelling)
#include <utility>
#include <intsafe.h>        // LIKELY, both: the order of the functions needs 60,600 to 62,000 bytes of text of inline functions in front of Steam's header; these two have 60,800
#include "rgseditor/steamapi.h"
#include <new>
#include <vector>
#include "rgseditor/checkedstring.h"
#include "rgseditor/gameapp.h"
#include "rgseditor/gamestreams.h"
#include "rgseditor/DialogSteamWorkshopUpload.h"
#include "rgseditor/DialogSteamWorkshopUploadConfirm.h"
#include "rgseditor/DialogSteamWorkshopUploadProgress.h"
#include "rgseditor/DialogUnsavedChanges.h"

int __cdecl FUN_v26_004d3a90(CYString* out, const char* format, ...);
void __cdecl FUN_004bb6a0(const char* format, ...);

const DWORD STEP_OF_WAIT = 50;
const DWORD LONGEST_WAIT = 120000;
const unsigned LARGEST_PREVIEW = 0x100000;
const int TAG_NAME_WIDTH = 175;
const unsigned __int64 NO_UPDATE = (unsigned __int64)-1;

char IMAGE_FILTER[60] = {
#include "v902_006130bc.h"
};
char PROJECT_FILTER[74] = {
#include "v902_006130f8.h"
};
char CONTENT_FILTER[74] = {
#include "v902_00613148.h"
};

// FITTED: the program holds eight zero bytes, aligned to eight, in front of the class's record (005ccab0), and nothing refers
// to them. A constant that only an uncalled inline function reads by reference leaves exactly that.
const unsigned __int64 NO_CALL = 0;
inline const unsigned __int64& NoCall() { return NO_CALL; }

IMPLEMENT_DYNAMIC(DialogSteamWorkshopUpload, CDialog)

// FUNCTION v902 0x004046d0
DialogSteamWorkshopUpload::DialogSteamWorkshopUpload(CWnd* pParent)
    : CDialog(DialogSteamWorkshopUpload::IDD, pParent), m_tips(NULL), m_changed(false), m_answered(false)
{
}

// FUNCTION v902 0x004048e0
DialogSteamWorkshopUpload::~DialogSteamWorkshopUpload()
{
    delete m_tips;
}

// FUNCTION v902 0x00403650
void DialogSteamWorkshopUpload::DoDataExchange(CDataExchange* pDX)
{
    CDialog::DoDataExchange(pDX);
    DDX_Control(pDX, IDC_WORKSHOP_VISIBILITY, m_visibility);
    DDX_Control(pDX, IDC_WORKSHOP_CHOOSE_FOLDER, m_chooseFolder);
    DDX_Control(pDX, IDC_WORKSHOP_FOLDER, m_folder);
    DDX_Control(pDX, IDC_WORKSHOP_TITLE, m_title);
    DDX_Control(pDX, IDC_WORKSHOP_DESCRIPTION, m_description);
    DDX_Control(pDX, IDC_WORKSHOP_PROJECT_FILE, m_projectFile);
    DDX_Control(pDX, IDC_WORKSHOP_UPDATE_TITLE, m_updateTitle);
    DDX_Control(pDX, IDC_WORKSHOP_UPDATE_DESCRIPTION, m_updateDescription);
    DDX_Control(pDX, IDC_WORKSHOP_AGREEMENT, m_agreement);
    DDX_Control(pDX, IDC_WORKSHOP_CHOOSE_PREVIEW, m_choosePreview);
    DDX_Control(pDX, IDC_WORKSHOP_PREVIEW, m_preview);
    DDX_Control(pDX, IDC_WORKSHOP_UPDATE_PREVIEW, m_updatePreview);
    DDX_Control(pDX, IDC_WORKSHOP_ITEM_ID, m_itemId);
    DDX_Control(pDX, IDC_WORKSHOP_TAGS, m_tags);
    DDX_Control(pDX, IDC_WORKSHOP_UPDATE_TAGS, m_updateTags);
}

BEGIN_MESSAGE_MAP(DialogSteamWorkshopUpload, CDialog)
    ON_BN_CLICKED(IDC_WORKSHOP_CHOOSE_FOLDER, &DialogSteamWorkshopUpload::OnBnClickedChooseFolder)
    ON_COMMAND(ID_WORKSHOP_OPEN, &DialogSteamWorkshopUpload::OnOpen)
    ON_COMMAND(ID_WORKSHOP_SAVE, &DialogSteamWorkshopUpload::OnSave)
    ON_COMMAND(ID_WORKSHOP_SAVE_AS, &DialogSteamWorkshopUpload::OnSaveAs)
    ON_COMMAND(ID_WORKSHOP_CLOSE, &DialogSteamWorkshopUpload::OnCloseProject)
    ON_EN_CHANGE(IDC_WORKSHOP_DESCRIPTION, &DialogSteamWorkshopUpload::OnEnChangeDescription)
    ON_EN_CHANGE(IDC_WORKSHOP_TITLE, &DialogSteamWorkshopUpload::OnEnChangeTitle)
    ON_EN_CHANGE(IDC_WORKSHOP_FOLDER, &DialogSteamWorkshopUpload::OnEnChangeFolder)
    ON_COMMAND(ID_WORKSHOP_UPLOAD, &DialogSteamWorkshopUpload::OnUpload)
    ON_UPDATE_COMMAND_UI(ID_WORKSHOP_SAVE, &DialogSteamWorkshopUpload::OnUpdateSave)
    ON_UPDATE_COMMAND_UI(ID_WORKSHOP_SAVE_AS, &DialogSteamWorkshopUpload::OnUpdateSaveAs)
    ON_CBN_SELENDOK(IDC_WORKSHOP_VISIBILITY, &DialogSteamWorkshopUpload::OnCbnSelendokVisibility)
    ON_WM_CLOSE()
    ON_BN_CLICKED(IDC_WORKSHOP_UPDATE_TITLE, &DialogSteamWorkshopUpload::OnBnClickedUpdateTitle)
    ON_BN_CLICKED(IDC_WORKSHOP_UPDATE_DESCRIPTION, &DialogSteamWorkshopUpload::OnBnClickedUpdateDescription)
    ON_NOTIFY(NM_CLICK, IDC_WORKSHOP_AGREEMENT, &DialogSteamWorkshopUpload::OnNMClickAgreement)
    ON_BN_CLICKED(IDC_WORKSHOP_CHOOSE_PREVIEW, &DialogSteamWorkshopUpload::OnBnClickedChoosePreview)
    ON_BN_CLICKED(IDC_WORKSHOP_UPDATE_PREVIEW, &DialogSteamWorkshopUpload::OnBnClickedUpdatePreview)
    ON_BN_CLICKED(IDC_WORKSHOP_UPDATE_TAGS, &DialogSteamWorkshopUpload::OnBnClickedUpdateTags)
    ON_NOTIFY(LVN_ITEMCHANGED, IDC_WORKSHOP_TAGS, &DialogSteamWorkshopUpload::OnLvnItemchangedTags)
END_MESSAGE_MAP()

// FUNCTION v902 0x00404ef0
BOOL DialogSteamWorkshopUpload::OnInitDialog()
{
    CDialog::OnInitDialog();

    m_tips = new CToolTipCtrl;
    if (!m_tips->Create(this))
    {
        delete m_tips;
    }
    else
    {
        m_tips->SetMaxTipWidth(400);
        m_tips->AddTool(&m_visibility, "Who can see this Steam Workshop item in the Steam Client.");
        m_tips->AddTool(&m_folder, "The root path where Steam Workshop item's data will come from.  All files in the folder and below will be included in the item.");
        m_tips->AddTool(&m_title, "The title for the item that will appear in the Steam Client.");
        m_tips->AddTool(&m_updateTitle, "If checked, the title will be updated.  A title must be included on the first upload.");
        m_tips->AddTool(&m_description, "The description that will appear in the item's entry in the Steam Client.");
        m_tips->AddTool(&m_updateDescription, "If checked, the description will be updated.  A description must be included on the first upload.");
        m_tips->AddTool(&m_updatePreview, "If checked, the preview image will be updated.");
        m_tips->AddTool(&m_preview, "The preview image for the item.  This is not required and can be uploaded later.");
        m_tips->AddTool(&m_updateTags, "If checked, the tags will be updated.");
        m_tips->AddTool(&m_tags, "The search tags relevant to the Steam Workshop item.");
        m_tips->Activate(TRUE);
    }

    m_tags.SetExtendedStyle(m_tags.GetStyle() | LVS_EX_CHECKBOXES);
    RECT area;
    m_tags.GetWindowRect(&area);
    m_tags.InsertColumn(0, "Tag Name", LVCFMT_LEFT, TAG_NAME_WIDTH);
    m_tags.InsertColumn(1, "Description", LVCFMT_LEFT, (area.right - area.left) - TAG_NAME_WIDTH);
    int line = 0;
    std::list<WorkshopTag>::const_iterator it = WorkshopItem::FUN_v902_0041b3d0().begin();
    while (it != WorkshopItem::FUN_v902_0041b3d0().end())
    {
        m_tags.InsertItem(line, (*it).m_name);
        m_tags.SetItemText(line, 1, (*it).m_description);
        line++;
        ++it;
    }

    ShowValues();
    m_title.SetLimitText(128);
    m_description.SetLimitText(5000);
    EnableFields();
    m_changed = false;
    return TRUE;
}

// FUNCTION v902 0x00402600
void DialogSteamWorkshopUpload::ShowId()
{
    if (m_item.Id() == 0)
    {
        m_itemId.SetWindowText("Never uploaded");
    }
    else
    {
        CYString text;
        FUN_v26_004d3a90(&text, "%I64u", m_item.Id());
        m_itemId.SetWindowText(text);
    }
}

// FUNCTION v902 0x004026e0
bool DialogSteamWorkshopUpload::WaitForSteam()
{
    bool answered = false;
    for (DWORD waited = 0; waited < LONGEST_WAIT; waited += STEP_OF_WAIT)
    {
        FUN_v902_004193d0();
        if (m_answered)
        {
            answered = true;
            break;
        }
        Sleep(STEP_OF_WAIT);
    }
    if (!answered)
        FUN_004bb6a0("Wait for steam timed out.\r\n");
    m_answered = false;
    return answered;
}

// FUNCTION v902 0x00402740
void DialogSteamWorkshopUpload::OnBnClickedChooseFolder()
{
    CFileDialog dlg(TRUE, "mqxml", NULL, 0, CONTENT_FILTER);
    if (dlg.DoModal() == IDOK)
    {
        CString name = dlg.GetPathName();
        CYString path(name);
        CYString folder;
        FILES->Folder(path, &folder);
        if (folder.compareTo(m_item.Folder(), CYString::ignoreCase) != 0)
        {
            m_item.FUN_v902_00419da0(folder);
            m_folder.SetWindowText(folder);
            m_changed = true;
        }
    }
}

// FUNCTION v902 0x004028f0
void DialogSteamWorkshopUpload::OnUpdateSave(CCmdUI* pCmdUI)
{
    pCmdUI->Enable(m_changed ? TRUE : FALSE);
}

// FUNCTION v902 0x00402910
void DialogSteamWorkshopUpload::OnUpdateSaveAs(CCmdUI* pCmdUI)
{
}

// FUNCTION v902 0x00402920
void DialogSteamWorkshopUpload::OnCloseProject()
{
    if (m_changed)
    {
        DialogUnsavedChanges dlg;
        if (dlg.DoModal() != IDOK)
            return;
    }
    EndDialog(0);
}

// FUNCTION v902 0x004029c0
void DialogSteamWorkshopUpload::OnEnChangeDescription()
{
    m_changed = true;
}

// FUNCTION v902 0x004029d0
void DialogSteamWorkshopUpload::OnEnChangeTitle()
{
    m_changed = true;
}

// FUNCTION v902 0x004029e0
void DialogSteamWorkshopUpload::OnEnChangeFolder()
{
    m_changed = true;
}

// FUNCTION v902 0x004029f0
void DialogSteamWorkshopUpload::OnItemCreated(CreateItemResult_t* result, bool failed)
{
    if (result)
    {
        if (result->m_result == 1)
        {
            m_item.SetId(result->m_item);
            ShowId();
            FUN_v902_004192d0(result->m_needsAgreement);
            FUN_004bb6a0("Workshop item created, ID=%I64u, need terms of service = %s\r\n", m_item.Id(), FUN_v902_004192c0() ? "true" : "false");
            m_changed = true;
        }
        else
        {
            FUN_004bb6a0("Failed to create workshop item. %s\r\n", FUN_v902_00419300(result->m_result));
        }
    }
    m_answered = true;
}

// FUNCTION v902 0x00402af0
void DialogSteamWorkshopUpload::OnBnClickedChoosePreview()
{
    CFileDialog dlg(TRUE, "png", NULL, 0, IMAGE_FILTER);
    if (dlg.DoModal() == IDOK)
    {
        CString name = dlg.GetPathName();
        CYString path(name);
        if (path.compareTo(m_item.Preview(), CYString::ignoreCase) != 0)
        {
            m_item.FUN_v902_00419e40(path);
            m_preview.SetWindowText(path);
            m_changed = true;
        }
    }
}

// FUNCTION v902 0x00402c60
void DialogSteamWorkshopUpload::OnLvnItemchangedTags(NMHDR* pNMHDR, LRESULT* pResult)
{
    m_changed = true;
    *pResult = 0;
}

// FUNCTION v902 0x00403770
int DialogSteamWorkshopUpload::GetVisibility()
{
    int selected = m_visibility.GetCurSel();
    if (selected == 0)
        return 0;
    if (selected == 1)
        return 1;
    return 2;
}

// FUNCTION v902 0x004037a0
void DialogSteamWorkshopUpload::ShowValues()
{
    bool changed = m_changed;
    m_projectFile.SetWindowText(m_item.Path());
    m_title.SetWindowText(m_item.FUN_v902_0041ade0(NULL));
    m_description.SetWindowText(m_item.FUN_v902_0041adf0(NULL));
    switch (m_item.Visibility())
    {
    case 0:
        m_visibility.SetCurSel(0);
        break;
    case 1:
        m_visibility.SetCurSel(1);
        break;
    default:
        m_visibility.SetCurSel(2);
        break;
    }
    m_folder.SetWindowText(m_item.Folder());
    m_preview.SetWindowText(m_item.Preview());
    ShowId();
    CYString tag;
    for (int i = 0; i < m_tags.GetItemCount(); i++)
    {
        CString text = m_tags.GetItemText(i, 0);
        tag = text;
        m_tags.SetCheck(i, m_item.FUN_v902_0041ae00(tag) ? TRUE : FALSE);
    }
    m_changed = changed;
}

// FUNCTION v902 0x00403a00
void DialogSteamWorkshopUpload::TakeValues()
{
    CString text;
    m_title.GetWindowText(text);
    CYString value(text);
    m_item.FUN_v902_0041beb0(value, NULL);
    m_description.GetWindowText(text);
    value = text;
    m_item.FUN_v902_0041bf10(value, NULL);
    m_item.FUN_v902_00419ca0(GetVisibility());
    m_folder.GetWindowText(text);
    value = text;
    m_item.FUN_v902_00419da0(value);
    m_preview.GetWindowText(text);
    value = text;
    m_item.FUN_v902_00419e40(value);
    for (int i = 0; i < m_tags.GetItemCount(); i++)
    {
        CString tag = m_tags.GetItemText(i, 0);
        value = tag;
        if (m_tags.GetCheck(i) == BST_CHECKED)
            m_item.FUN_v902_0041b300(value);
        else
            m_item.FUN_v902_0041bf70(value);
    }
}

// FUNCTION v902 0x00403be0
void DialogSteamWorkshopUpload::Save(bool as)
{
    TakeValues();
    if (m_item.Path().length() == 0 || as)
    {
        CFileDialog dlg(FALSE, "mwsproj", m_item.Path(), OFN_HIDEREADONLY | OFN_OVERWRITEPROMPT, PROJECT_FILTER);
        if (dlg.DoModal() == IDOK)
        {
            CString name = dlg.GetPathName();
            CYString path(name);
            m_item.FUN_v902_00419df0(path);
        }
        else
        {
            return;
        }
    }
    if (m_item.Path().length())
    {
        Class_004c0630 file(FILES->Resolve(m_item.Path(), NULL).data(), 0x22, 0);
        if (file.FUN_v1512_004ef460())
        {
            if (m_item.FUN_v902_0041c210(file))
                m_changed = false;
        }
    }
}

// FUNCTION v902 0x00403df0
void DialogSteamWorkshopUpload::EnableFields()
{
    if (m_item.Id() != 0)
    {
        m_updateTitle.SetCheck(BST_UNCHECKED);
        m_updateTitle.EnableWindow(TRUE);
        m_title.EnableWindow(FALSE);
        m_updateDescription.SetCheck(BST_UNCHECKED);
        m_updateDescription.EnableWindow(TRUE);
        m_description.EnableWindow(FALSE);
        m_updatePreview.SetCheck(BST_UNCHECKED);
        m_preview.EnableWindow(FALSE);
        m_updateTags.SetCheck(BST_UNCHECKED);
        m_tags.EnableWindow(FALSE);
    }
    else
    {
        m_updateTitle.SetCheck(BST_CHECKED);
        m_updateTitle.EnableWindow(FALSE);
        m_title.EnableWindow(TRUE);
        m_updateDescription.SetCheck(BST_CHECKED);
        m_updateDescription.EnableWindow(FALSE);
        m_description.EnableWindow(TRUE);
        m_updatePreview.SetCheck(BST_CHECKED);
        m_preview.EnableWindow(TRUE);
        m_updateTags.SetCheck(BST_CHECKED);
        m_tags.EnableWindow(TRUE);
    }
}

// FUNCTION v902 0x00403f40
void DialogSteamWorkshopUpload::Open()
{
    if (m_changed)
    {
        DialogUnsavedChanges unsaved;
        if (unsaved.DoModal() != IDOK)
            return;
    }
    CFileDialog dlg(TRUE, "mwsproj", NULL, 0, PROJECT_FILTER);
    CYString path;
    if (dlg.DoModal() == IDOK)
    {
        CString name = dlg.GetPathName();
        path = name;
    }
    if (path.length())
    {
        m_item.FUN_v902_0041c530(path);
        m_changed = false;
        ShowValues();
    }
    EnableFields();
}

// FUNCTION v902 0x004040d0
void DialogSteamWorkshopUpload::OnOpen()
{
    Open();
}

// FUNCTION v902 0x004040e0
void DialogSteamWorkshopUpload::OnSave()
{
    Save(false);
}

// FUNCTION v902 0x004040f0
void DialogSteamWorkshopUpload::OnSaveAs()
{
    Save(true);
}

// FUNCTION v902 0x00404100
BOOL DialogSteamWorkshopUpload::PreTranslateMessage(MSG* pMsg)
{
    if (m_tips)
        m_tips->RelayEvent(pMsg);
    return CDialog::PreTranslateMessage(pMsg);
}

// FUNCTION v902 0x00404140
void DialogSteamWorkshopUpload::OnCbnSelendokVisibility()
{
    if (GetVisibility() != m_item.Visibility())
        m_changed = true;
}

// FUNCTION v902 0x00404160
void DialogSteamWorkshopUpload::OnClose()
{
    if (m_changed)
    {
        DialogUnsavedChanges dlg;
        if (dlg.DoModal() != IDOK)
            return;
    }
    CDialog::OnClose();
}

// FUNCTION v902 0x00404200
void DialogSteamWorkshopUpload::OnBnClickedUpdateTitle()
{
    m_title.EnableWindow(m_updateTitle.GetCheck() == BST_CHECKED);
}

// FUNCTION v902 0x00404230
void DialogSteamWorkshopUpload::OnBnClickedUpdateDescription()
{
    m_description.EnableWindow(m_updateDescription.GetCheck() == BST_CHECKED);
}

// FUNCTION v902 0x00404260
void DialogSteamWorkshopUpload::OnNMClickAgreement(NMHDR* pNMHDR, LRESULT* pResult)
{
    if (m_agreement.IsWindowEnabled())
    {
        WCHAR url[L_MAX_URL_LENGTH];
        m_agreement.GetItemUrl(0, url, L_MAX_URL_LENGTH);
        ShellExecuteW(NULL, NULL, url, NULL, NULL, 0);
    }
    *pResult = 0;
}

// FUNCTION v902 0x004042e0
void DialogSteamWorkshopUpload::OnBnClickedUpdatePreview()
{
    m_preview.EnableWindow(m_updatePreview.GetCheck() == BST_CHECKED);
}

// FUNCTION v902 0x00404310
void DialogSteamWorkshopUpload::OnBnClickedUpdateTags()
{
    m_tags.EnableWindow(m_updateTags.GetCheck() == BST_CHECKED);
}

// FUNCTION v902 0x004057d0
bool DialogSteamWorkshopUpload::Upload()
{
    TakeValues();
    if (m_item.Id() == 0 && (m_item.FUN_v902_0041ade0(NULL).length() == 0 || m_item.FUN_v902_0041adf0(NULL).length() == 0))
    {
        FUN_004de410()->vf_68(0, 0, "The Workshop item must have a title and description.", 1, 0);
        return false;
    }
    unsigned long attributes = 0;
    if (m_item.Folder().length() == 0 || FILES->GetAttributes(m_item.Folder(), &attributes) != 0 || !(attributes & FILE_ATTRIBUTE_DIRECTORY))
    {
        FUN_004de410()->vf_68(0, 0, "Invalid Content Path", 1, 0);
        return false;
    }
    unsigned __int64 idBefore = m_item.Id();
    if (!SteamUGC())
        return false;

    DialogSteamWorkshopUploadConfirm confirm;
    if (confirm.DoModal() != IDOK)
        return false;
    CYString note = confirm.GetNote();
    if (m_item.Id() == 0)
    {
        unsigned __int64 call = SteamUGC()->CreateItem(FUN_v902_00419270(), 0);
        if (call != 0)
        {
            m_created.Set(call, this, &DialogSteamWorkshopUpload::OnItemCreated);
            if (!WaitForSteam())
                return false;
        }
    }
    if (m_item.Id() != 0)
    {
        if (m_item.Id() != idBefore)
            m_changed = true;

        unsigned __int64 update = SteamUGC()->StartItemUpdate(FUN_v902_00419270(), m_item.Id());
        if (update == NO_UPDATE)
            return false;
        if (m_updateTitle.GetCheck() == BST_CHECKED && !SteamUGC()->SetItemTitle(update, m_item.FUN_v902_0041ade0(NULL)))
        {
            FUN_004de410()->vf_68(0, 0, "Failed to set the Workshop item title.", 1, 0);
            return false;
        }
        if (m_updateDescription.GetCheck() == BST_CHECKED && !SteamUGC()->SetItemDescription(update, m_item.FUN_v902_0041adf0(NULL)))
        {
            FUN_004de410()->vf_68(0, 0, "Failed to set the Workshop item description.", 1, 0);
            return false;
        }
        if (!SteamUGC()->SetItemUpdateLanguage(update, m_item.FUN_v902_0041aea0()))
        {
            FUN_004de410()->vf_68(0, 0, "Failed to set the Workshop item language.", 1, 0);
            return false;
        }
        if (!SteamUGC()->SetItemVisibility(update, m_item.Visibility()))
        {
            FUN_004de410()->vf_68(0, 0, "Failed to set the Workshop item visibility.", 1, 0);
            return false;
        }
        if (!SteamUGC()->SetItemContent(update, m_item.Folder()))
        {
            FUN_004de410()->vf_68(0, 0, "Failed to set the Workshop item content path.", 1, 0);
            return false;
        }
        if (m_updatePreview.GetCheck() == BST_CHECKED && m_item.Preview().length() > 0)
        {
            int file = FILES->Open(m_item.Preview(), 0);
            if (file != -1)
            {
                unsigned size = FILES->Size(file);
                FILES->Close(file);
                if (size <= LARGEST_PREVIEW)
                    SteamUGC()->SetItemPreview(update, m_item.Preview());
            }
        }
        if (m_updateTags.GetCheck() == BST_CHECKED && m_item.Preview().length() > 0)
        {
            std::vector<const char*> texts;
            texts.reserve(m_item.FUN_v902_00419d90().size());
            for (std::list<CYString>::const_iterator it = m_item.FUN_v902_00419d90().begin(); it != m_item.FUN_v902_00419d90().end(); ++it)
                texts.push_back(*it);
            SteamParamStringArray_t tags;
            tags.m_texts = &texts.front();
            tags.m_count = texts.size();
            SteamUGC()->SetItemTags(update, &tags);
        }
        unsigned __int64 submitted = SteamUGC()->SubmitItemUpdate(update, note);
        if (submitted != 0)
        {
            FUN_004bb6a0("Uploading Workshop Item %I64u, result=%I64u", m_item.Id(), submitted);
            FUN_v902_004195f0(submitted);
            DialogSteamWorkshopUploadProgress progress;
            progress.SetUpdate(update);
            progress.DoModal();
            FUN_v902_004192e0();
            EnableFields();
        }
        else
        {
            FUN_004bb6a0("Workshop Item submit failed with an invalid API call.\r\n");
        }
    }
    else
    {
        FUN_004bb6a0("We did not get an ID for the Workshop Item.\r\n");
    }
    return false;
}

// FUNCTION v902 0x00405e70
void DialogSteamWorkshopUpload::OnUpload()
{
    Upload();
}

// Copies of functions that other files have, too.
// AT v902 0x004023d0 ??1logic_error@std@@UAE@XZ
// AT v902 0x00402fa0 ??0?$_Iterator_with_base@Ubidirectional_iterator_tag@std@@VCYString@@HPBV3@ABV3@V_Iterator_base_aux@2@@std@@QAE@XZ
// AT v902 0x00404560 ??0?$_Bidit@VCYString@@HPBV1@ABV1@@std@@QAE@XZ
// AT v902 0x00404b50 ??0?$_Const_iterator@$00@?$list@VCYString@@V?$allocator@VCYString@@@std@@@std@@QAE@PAU_Node@?$_List_nod@VCYString@@V?$allocator@VCYString@@@std@@@2@PBV12@@Z
// AT v902 0x00404d20 ?begin@?$list@VCYString@@V?$allocator@VCYString@@@std@@@std@@QBE?AV?$_Const_iterator@$00@12@XZ
