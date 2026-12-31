#include "stdafx.h"
#include "rgseditor/checkedstring.h"
#include "rgseditor/gameapp.h"
#include "rgseditor/mainid.h"
#include "rgseditor/RGSCommandLine.h"

// FUNCTION v902 0x004149f0
void RGSCommandLine::ParseParam(const TCHAR* pszParam, BOOL bFlag, BOOL bLast)
{
    static CString waiting("none");
    if (waiting != "none")
    {
        if (waiting == "localdata")
        {
            CYString path(pszParam);
            FUN_v1512_005d7dd0(path);
        }
        else if (waiting == "cddata")
            gAR_00698c84.Assign_v1522(pszParam);
        else if (waiting == "inifile")
            g_v902_0061dea0.Assign_v1522(pszParam);
        waiting = "none";
    }
    else
    {
        if (bFlag)
        {
            if (_stricmp(pszParam, "localdata") == 0 || _stricmp(pszParam, "cddata") == 0)
            {
                waiting = pszParam;
                return;
            }
            else if (_stricmp(pszParam, "debug") == 0)
            {
                g_v902_0061e244 = 1;
                return;
            }
            else if (_stricmp(pszParam, "inifile") == 0)
            {
                waiting = pszParam;
                return;
            }
        }
        CCommandLineInfo::ParseParam(pszParam, bFlag, bLast);
    }
}
