#include "stdafx.h"
#include "rgseditor/resource.h"
#define CYCHAR_OF_BYTE
#define CYSTRING_HAS_TEXT
#define CYSTRING_BETWEEN "rgseditor/charupper.h"
#include "rgseditor/comparedstring.h"
#include "rgseditor/gamemap.h"
#include "rgseditor/questdata.h"
#include "rgseditor/RGSeditor.h"
#include "rgseditor/MainFrm.h"
#define PATHLIST_FIND_CONST       // (PathList::Find over a const list, as in src/game/app/WinMain.h: it asks for the list's const_iterator first)
#define HELD_V1522
#define DATAFILES_WITHOUT_KEYS
#include "rgseditor/gamestreams.h"
#include "common/modfiles_v1522.h"
#include "rgseditor/gameapp.h"

// The programs that compile the source files of a quest or a mod, and the runs of them that have not ended yet.

class Text_v1522 {
public:
    CYString& ReplaceAll(const CYString& what, const CYString& by, int all);
};

class Bytes_v1512 {
public:
    bool toBytes_v1512_004e3e80(CYString* to) const;
};

class PathList_v1522 {
public:
    int FUN_v1522_0069e370(const CYString& pattern, PathList* found) const;     // the files that fit it
};

// (the kinds of files a compiler takes, by their extensions)
class CExtensions : public std::list<CYString>
{
public:
    CExtensions();
    bool Has(const CYString& extension) const;
    void Add(const CYString& extension);
    void Remove(const CYString& extension);
    void Clear();
};

// What stands behind a compiler's name; $[1] and $[2] stand for the files.
class CArguments
{
public:
    CArguments();
    void Set(const CYString& text);
    CYString Fill(const CYString& first) const;
    CYString Fill(const CYString& first, const CYString& second) const;

private:
    CYString m_text;
};

class CCompiler
{
public:
    CCompiler();
    bool GetPiped() const { return m_piped; }
    void SetPiped(bool piped) { m_piped = piped; }
    const CYString& GetProgram() const { return m_program; }
    void SetProgram(const CYString& program) { m_program = program; }
    const CArguments& GetArguments() const { return m_arguments; }
    CExtensions& GetExtensions() { return m_extensions; }
    const CExtensions& GetExtensions() const { return m_extensions; }
    void SetArguments(const CArguments& arguments) { m_arguments = arguments; }

    CYString m_program;
    CArguments m_arguments;
    CExtensions m_extensions;
    bool m_piped;                       // what it writes goes to the log
};

// A program that runs, with the end of the pipe that holds what it writes.
class CRunning
{
public:
    CRunning();
    void Close();
    bool GetWaits() const { return m_waits; }

    HANDLE m_read;
    HANDLE m_write;
    PROCESS_INFORMATION m_process;
    bool m_waits;
};

inline CCompiler::CCompiler() {}

static std::list<CCompiler> g_v902_0061c7c0;            // the compilers
static std::list<CRunning> g_v902_0061c7dc;             // what runs
struct CJob;
static std::list<CJob> g_v902_0061c7f8;             // what is still to be compiled

// FUNCTION v902 0x004079d0
CRunning::CRunning()
    : m_read(INVALID_HANDLE_VALUE), m_write(INVALID_HANDLE_VALUE), m_waits(false)
{
    m_process.hProcess = 0;
    m_process.hThread = 0;
    m_process.dwProcessId = 0;
    m_process.dwThreadId = 0;
}

// FUNCTION v902 0x00407a00
void CRunning::Close()
{
    CloseHandle(m_process.hProcess);
    CloseHandle(m_process.hThread);
    CloseHandle(m_read);
}

// FUNCTION v902 0x00407a20
CArguments::CArguments()
{
}

// FUNCTION v902 0x00407a30
void CArguments::Set(const CYString& text)
{
    m_text = text;
}

// FUNCTION v902 0x00407a40
CYString CArguments::Fill(const CYString& first) const
{
    CYString text;
    text = m_text;
    CYString quoted;
    first.quote(quoted);
    ((Text_v1522&)text).ReplaceAll("$[1]", quoted, 1);
    return text;
}

// FUNCTION v902 0x00407b10
CYString CArguments::Fill(const CYString& first, const CYString& second) const
{
    CYString text;
    text = m_text;
    CYString quoted;
    first.quote(quoted);
    ((Text_v1522&)text).ReplaceAll("$[1]", quoted, 1);
    second.quote(quoted);
    ((Text_v1522&)text).ReplaceAll("$[2]", quoted, 1);
    return text;
}

// FUNCTION v902 0x00407c20
void __cdecl FUN_v902_00407c20(const CCompiler& compiler, const CYString& arguments, const CYString* folder)
{
    CYString program;
    ((const Bytes_v1512&)compiler.GetProgram()).toBytes_v1512_004e3e80(&program);
    SHELLEXECUTEINFO info;
    info.cbSize = sizeof(info);
    info.fMask = 0;
    info.hwnd = NULL;
    info.lpVerb = NULL;
    info.lpFile = program;
    info.lpParameters = arguments;
    info.lpDirectory = folder ? folder->data() : NULL;
    info.nShow = SW_SHOWMAXIMIZED;
    info.hInstApp = NULL;
    ShellExecuteEx(&info);
}

static void AddToLog(const char* text, unsigned int length);

// FUNCTION v902 0x00408890
void __cdecl FUN_v902_00408890(CRunning& running)
{
    char text[0x1000];
    DWORD count;
    while (ReadFile(running.m_read, text, sizeof(text), &count, NULL) && count)
        AddToLog(text, count);
}

// FUNCTION v902 0x00407d20
void __cdecl AddToLog(LPCSTR text, size_t length)
{
    CMainFrame* frame = (CMainFrame*)theApp.GetMainWnd();
    if (frame)
        frame->AddToLog(text, length);
}

// FUNCTION v902 0x00407d40
void __cdecl AddToLog(LPCWSTR text, size_t length)
{
    CMainFrame* frame = (CMainFrame*)theApp.GetMainWnd();
    if (frame)
        frame->AddToLog(text, length);
}

// FUNCTION v902 0x00407d60
void __cdecl AddToLog(const CYString& text)
{
    CMainFrame* frame = (CMainFrame*)theApp.GetMainWnd();
    if (frame)
        frame->AddToLog(text);
}

// FUNCTION v902 0x00407d80
void __cdecl AddLogLine()
{
    CMainFrame* frame = (CMainFrame*)theApp.GetMainWnd();
    if (frame)
        frame->AddLogLine(false);
}

#define IsSlash(path, i) ((path).at(i) == '/' || (path).at(i) == '\\')

// (the way from a folder to a file)
// FUNCTION v902 0x00407da0
void __cdecl FUN_v902_00407da0(const CYString& folder, const CYString& path, CYString* to)
{
    CYString own;
    FILES->Folder(path, &own);
    int count = min(folder.length(), own.length());
    int same = 0;
    for (; same < count; same++)
    {
        if (folder.at(same).toUpper() != own.at(same).toUpper())
            break;
    }
    if (same == 0)
    {
        *to = path;
        return;
    }
    int up = 0;
    if (same < folder.length())
    {
        up = 1;
        if (!IsSlash(folder, same))
        {
            *to = path;
            return;
        }
        for (int i = same + 1; i < folder.length(); i++)
            if (IsSlash(folder, i))
                up++;
        if (IsSlash(folder, folder.length() - 1))
            up--;
    }
    else if (!IsSlash(path, same - 1) && !(path.length() > same && IsSlash(path, same)))
    {
        *to = path;
        return;
    }
    CYString rest;
    rest = path;
    rest.remove(0, same);
    if (rest.length() > 0 && IsSlash(rest, 0))
        rest.remove(0, 1);
    for (int i = 0; i < up; i++)
        to->append("..\\");
    to->Append_v1522(rest);      // (the function itself: += would leave a copy, which the program has only in a later file)
}

// FUNCTION v902 0x0040aeb0
CExtensions::CExtensions()
{
}

// FUNCTION v902 0x00409800
bool CExtensions::Has(const CYString& extension) const
{
    for (const_iterator it = begin(); it != end(); ++it)
        if ((*it).compareTo(extension, CYString::ignoreCase) == 0)
            return true;
    return false;
}

// (the file that names the sources and the data of a run)
// FUNCTION v902 0x004098a0
CYString __cdecl FUN_v902_004098a0(const CYString& name, const PathList& compiled, const PathList& sources, const PathList& data)
{
    CYString path;
    CYString folder;
    if (!FILES->FromRoot_v1522(name))
    {
        FILES->Folder(compiled.front(), &folder);
        path = name;
        FILES->SetFolder(&path, folder, 1);
    }
    FILES->Folder(path, &folder);
    FILES->MakeFolder(folder);
    Class_004c0630 file(path, 0x32, 0);
    if (file.FUN_v1512_004ef460())
    {
        for (PathList::const_iterator it = data.begin(); it != data.end(); ++it)
        {
            file.FUN_004c0930("data=\"");
            CYString source(*it);
            if ((*it).isUTF8())
                source.fromUTF8();
            CYString way;
            FUN_v902_00407da0(folder, source, &way);
            way.toUTF8();
            file.FUN_004c0930(way.data());
            file.FUN_004c0930("\"\r\n");
        }
        for (PathList::const_iterator it = sources.begin(); it != sources.end(); ++it)
        {
            file.FUN_004c0930("source=\"");
            CYString source(*it);
            if ((*it).isUTF8())
                source.fromUTF8();
            CYString way;
            FUN_v902_00407da0(folder, source, &way);
            way.toUTF8();
            file.FUN_004c0930(way.data());
            file.FUN_004c0930("\"\r\n");
        }
    }
    else
    {
        AddToLog("Unable to create GPL project file at:\r\n", 0);
        AddToLog(path);
        AddLogLine();
        path.clear();
    }
    return path;
}

// FUNCTION v902 0x00409c60
bool __cdecl FUN_v902_00409c60(const PathList& files)
{
    bool all = true;
    for (PathList::const_iterator it = files.begin(); it != files.end(); ++it)
    {
        if (!FILES->Exists(*it))
        {
            if (all)
                AddToLog("Missing Files:\r\n", 0);
            all = false;
            AddToLog(*it);
            AddLogLine();
        }
    }
    return all;
}

// FUNCTION v902 0x0040a220
void CExtensions::Add(const CYString& extension)
{
    if (!Has(extension))
        push_back(extension);
}

// FUNCTION v902 0x0040a260
void CExtensions::Remove(const CYString& extension)
{
    for (iterator it = begin(); it != end(); ++it)
    {
        if ((*it).compareTo(extension, CYString::ignoreCase) == 0)
        {
            erase(it);
            return;
        }
    }
}

// (the compiler for a file)
// FUNCTION v902 0x0040a300
void CExtensions::Clear()
{
    clear();
}

// FUNCTION v902 0x0040a310
const CCompiler* __cdecl FUN_v902_0040a310(const CYString& path)
{
    CYString wanted;
    FILES->Extension(path, &wanted);
    for (std::list<CCompiler>::const_iterator it = g_v902_0061c7c0.begin(); it != g_v902_0061c7c0.end(); ++it)
    {
        for (CExtensions::const_iterator own = (*it).GetExtensions().begin(); own != (*it).GetExtensions().end(); ++own)
        {
            const CYString& extension = *own;
            if (extension.length() > 0)
            {
                if (extension.at(0) == '.')
                {
                    CYString bare;
                    bare = extension;
                    bare.remove(0, 1);
                    if (wanted.compareTo(bare, CYString::ignoreCase) == 0)
                        return &*it;
                }
                else if (wanted.compareTo(extension, CYString::ignoreCase) == 0)
                    return &*it;
            }
        }
    }
    return NULL;
}

void __cdecl FUN_v902_0040a870(const CCompiler& compiler, const CYString& arguments, const CYString* folder);
void __cdecl FUN_v902_0040a5b0(const CRunning& running);

// FUNCTION v902 0x0040aec0
void __cdecl FUN_v902_0040aec0(const CCompiler& compiler, const CYString& arguments, const CYString* folder)
{
    if (compiler.GetPiped())
        FUN_v902_0040a870(compiler, arguments, folder);
    else
        FUN_v902_00407c20(compiler, arguments, folder);
}

// FUNCTION v902 0x0040a870
void __cdecl FUN_v902_0040a870(const CCompiler& compiler, const CYString& arguments, const CYString* folder)
{
    CYString program;
    if (program.Has(" ", 1))
        compiler.GetProgram().quote(program);
    else
        program = compiler.GetProgram();
    program.toUTF8();

    CRunning running;
    SECURITY_ATTRIBUTES security;
    security.nLength = sizeof(security);
    security.bInheritHandle = TRUE;
    security.lpSecurityDescriptor = NULL;
    if (!CreatePipe(&running.m_read, &running.m_write, &security, 0))
    {
        AddToLog("Unable to create stdout pipe\r\n", 0);
        return;
    }
    if (!SetHandleInformation(running.m_read, HANDLE_FLAG_INHERIT, 0))
    {
        AddToLog("Stdout SetHandleInformation failed\r\n", 0);
        return;
    }
    ZeroMemory(&running.m_process, sizeof(running.m_process));
    STARTUPINFO start;
    ZeroMemory(&start, sizeof(start));
    start.cb = sizeof(start);
    start.hStdError = running.m_write;
    start.hStdOutput = running.m_write;
    start.hStdInput = INVALID_HANDLE_VALUE;
    start.dwFlags |= STARTF_USESTDHANDLES;
    CYString line(arguments);
    BOOL started = CreateProcess(program.data(), (char*)line.data(), NULL, NULL, TRUE, 0, NULL, folder ? folder->data() : NULL, &start, &running.m_process);
    CloseHandle(running.m_write);
    if (!started)
    {
        running.Close();
        DWORD error = GetLastError();
        AddToLog("Unable to create process for:\r\n", 0);
        AddToLog(program);
        AddLogLine();
        AddToLog(arguments);
        AddLogLine();
        CYString current;
        FILES->CurrentFolder(&current);
        AddToLog("Default Dir:\r\n", 0);
        AddToLog(current);
        AddLogLine();
        CYString message;
        FUN_v26_004d3a90(&message, "Error: %d (%08x)\r\n", error, error);
        AddToLog(message);
    }
    else
    {
        AddToLog("Running:\r\n", 0);
        AddToLog(program);
        AddLogLine();
        AddToLog(arguments);
        AddLogLine();
        FUN_v902_0040a5b0(running);
    }
}

// FUNCTION v902 0x0040a5b0
void __cdecl FUN_v902_0040a5b0(const CRunning& running)
{
    g_v902_0061c7dc.push_back(running);
}

// The files of a quest or a mod that wait for their compiler.
struct CJob
{
    ~CJob() {}
    CJob() {}
    PathList m_files;
};


// FUNCTION v902 0x0040af00
void __cdecl FUN_v902_0040af00(const CJob& job)
{
    const PathList_v1522& all = (const PathList_v1522&)job.m_files;
    PathList compiled;
    if (all.FUN_v1522_0069e370("*.bcd", &compiled) > 0u)
    {
        PathList sources;
        all.FUN_v1522_0069e370("*.gpl", &sources);
        PathList data;
        all.FUN_v1522_0069e370("*.dat", &data);
        if ((sources.size() > 0 || data.size() > 0) && FUN_v902_00409c60(sources) && FUN_v902_00409c60(data))
        {
            const CCompiler* compiler = FUN_v902_0040a310(compiled.front());
            if (compiler)
            {
                CYString project;
                project = FUN_v902_004098a0("TempProject.gplproj", compiled, sources, data);
                if (project.length() > 0)
                {
                    CYString folder;
                    FILES->Folder(project, &folder);
                    CYString arguments;
                    arguments = compiler->GetArguments().Fill(project, compiled.front());
                    FUN_v902_0040aec0(*compiler, arguments, &folder);
                }
            }
            else
                AddToLog("Unable to file GPL compiler.\r\n", 0);
        }
    }
}

// FUNCTION v902 0x0040bb00
void FUN_v902_0040bb00()
{
    bool waits = false;
    std::list<CRunning>::iterator it = g_v902_0061c7dc.begin();
    while (it != g_v902_0061c7dc.end())
    {
        CRunning& running = *it;
        DWORD code;
        if (running.m_process.hProcess != INVALID_HANDLE_VALUE && GetExitCodeProcess(running.m_process.hProcess, &code))
        {
            FUN_v902_00408890(running);
            if (code != STILL_ACTIVE)
            {
                running.Close();
                it = g_v902_0061c7dc.erase(it);
                AddLogLine();
                continue;
            }
            if (running.GetWaits())
                waits = true;
        }
        ++it;
    }
    if (!waits && g_v902_0061c7f8.size() > 0)
    {
        FUN_v902_0040af00(g_v902_0061c7f8.front());
        g_v902_0061c7f8.pop_front();
    }
}

// FUNCTION v902 0x0040bd20
void __cdecl FUN_v902_0040bd20(const PathList& files)
{
    g_v902_0061c7f8.push_back(CJob());
    g_v902_0061c7f8.back().m_files = files;
}

// FUNCTION v902 0x0040be20
void __cdecl FUN_v902_0040be20(const CCompiler& compiler)
{
    g_v902_0061c7c0.push_back(compiler);
}

// FUNCTION v902 0x0040be60
void FUN_v902_0040be60()
{
    if (!FUN_v902_0040a310("bcd"))
    {
        CCompiler compiler;
        compiler.SetProgram("gplbcc.exe");
        compiler.SetPiped(true);
        CArguments arguments;
        arguments.Set("-in $[1] -out $[2] -stdout");
        compiler.SetArguments(arguments);
        compiler.GetExtensions().Add("bcd");
        FUN_v902_0040be20(compiler);
    }
}

// Copies of functions that other files have, too.
// AT v902 0x004077c0 ??0CYChar@@QAE@E@Z
// AT v902 0x00409020 ??0?$_Iterator@$00@?$list@VCYString@@V?$allocator@VCYString@@@std@@@std@@QAE@PAU_Node@?$_List_nod@VCYString@@V?$allocator@VCYString@@@std@@@2@PBV12@@Z
// AT v902 0x004095f0 ?_Make_iter@?$list@VCYString@@V?$allocator@VCYString@@@std@@@std@@QBE?AV?$_Iterator@$00@12@V?$_Const_iterator@$00@12@@Z
