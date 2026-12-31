#pragma once

// -localdata, -cddata and -inifile, each with a path after it, and -debug
class RGSCommandLine : public CCommandLineInfo
{
public:
    virtual void ParseParam(const TCHAR* pszParam, BOOL bFlag, BOOL bLast);
};
