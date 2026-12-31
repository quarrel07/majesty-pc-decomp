// Steam's own declarations, as far as the editor uses them.
#pragma once

struct SteamParamStringArray_t
{
    const char** m_texts;
    int m_count;
};

// the Workshop: the slots that the editor calls; the names are ours, by what the calls are given
class ISteamUGC
{
public:
    virtual void V00() = 0; virtual void V04() = 0; virtual void V08() = 0; virtual void V0c() = 0; virtual void V10() = 0; virtual void V14() = 0;
    virtual void V18() = 0; virtual void V1c() = 0; virtual void V20() = 0; virtual void V24() = 0; virtual void V28() = 0; virtual void V2c() = 0;
    virtual void V30() = 0; virtual void V34() = 0; virtual void V38() = 0; virtual void V3c() = 0; virtual void V40() = 0; virtual void V44() = 0;
    virtual void V48() = 0; virtual void V4c() = 0; virtual void V50() = 0; virtual void V54() = 0; virtual void V58() = 0; virtual void V5c() = 0;
    virtual void V60() = 0; virtual void V64() = 0; virtual void V68() = 0; virtual void V6c() = 0; virtual void V70() = 0; virtual void V74() = 0;
    virtual unsigned __int64 CreateItem(unsigned app, int kind) = 0;
    virtual unsigned __int64 StartItemUpdate(unsigned app, unsigned __int64 item) = 0;
    virtual bool SetItemTitle(unsigned __int64 update, const char* text) = 0;
    virtual bool SetItemDescription(unsigned __int64 update, const char* text) = 0;
    virtual bool SetItemUpdateLanguage(unsigned __int64 update, const char* language) = 0;
    virtual void V8c() = 0;
    virtual bool SetItemVisibility(unsigned __int64 update, int visibility) = 0;
    virtual bool SetItemTags(unsigned __int64 update, const SteamParamStringArray_t* tags) = 0;
    virtual bool SetItemContent(unsigned __int64 update, const char* folder) = 0;
    virtual bool SetItemPreview(unsigned __int64 update, const char* path) = 0;
    virtual void Va0() = 0; virtual void Va4() = 0;
    virtual unsigned __int64 SubmitItemUpdate(unsigned __int64 update, const char* note) = 0;
    virtual int GetItemUpdateProgress(unsigned __int64 update, unsigned __int64* done, unsigned __int64* total) = 0;
};

struct CreateItemResult_t
{
    enum { KIND = 3403 };
    int m_result;
    unsigned __int64 m_item;
    bool m_needsAgreement;
};
struct SubmitItemUpdateResult_t
{
    enum { KIND = 3404 };
    int m_result;
    bool m_needsAgreement;
};

extern "C" {
__declspec(dllimport) bool __cdecl SteamAPI_Init();
__declspec(dllimport) void __cdecl SteamAPI_Shutdown();
__declspec(dllimport) void __cdecl SteamAPI_RunCallbacks();
__declspec(dllimport) void __cdecl SteamAPI_SetMiniDumpComment(const char* text);
__declspec(dllimport) void __cdecl SteamAPI_WriteMiniDump(unsigned code, void* exception, unsigned build);
__declspec(dllimport) void __cdecl SteamAPI_RegisterCallResult(class CCallbackBase* c, unsigned __int64 call);
__declspec(dllimport) void __cdecl SteamAPI_UnregisterCallResult(class CCallbackBase* c, unsigned __int64 call);
__declspec(dllimport) ISteamUGC* __cdecl SteamUGC();
}

class CCallbackBase
{
public:
    CCallbackBase() { m_flags = 0; m_kind = 0; }
    virtual void Run(void* what) = 0;
    virtual void Run(void* what, bool failed, unsigned __int64 call) = 0;
    virtual int Size() = 0;

protected:
    unsigned char m_flags;
    int m_kind;
};

// what Steam answers to a call that takes time: one answer to one member function
template <class T, class P> class CCallResult : private CCallbackBase
{
public:
    typedef void (T::*Member)(P*, bool);
    CCallResult()
    {
        m_call = 0;
        m_who = 0;
        m_what = 0;
        m_kind = P::KIND;
    }
    void Set(unsigned __int64 call, T* who, Member what)
    {
        if (m_call)
            SteamAPI_UnregisterCallResult(this, m_call);
        m_call = call;
        m_who = who;
        m_what = what;
        if (call)
            SteamAPI_RegisterCallResult(this, call);
    }
    bool IsActive() const { return m_call != 0; }
    void Cancel()
    {
        if (m_call)
        {
            SteamAPI_UnregisterCallResult(this, m_call);
            m_call = 0;
        }
    }
    ~CCallResult() { Cancel(); }

private:
    virtual void Run(void* what)
    {
        m_call = 0;
        (m_who->*m_what)((P*)what, false);
    }
    virtual void Run(void* what, bool failed, unsigned __int64 call)
    {
        if (call == m_call)
        {
            m_call = 0;
            (m_who->*m_what)((P*)what, failed);
        }
    }
    virtual int Size() { return sizeof(P); }

    unsigned __int64 m_call;
    T* m_who;
    Member m_what;
};
