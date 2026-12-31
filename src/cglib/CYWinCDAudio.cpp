// CL_FLAGS: /O2 /GX /Ob2 /YX+
// CL_FLAGS 1.5.1.2: /O2 /GX /Ob2 /YX
// Object obj211 of the link (config/1.0.0.4/sources.tsv).
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x005e88d0 __ftol
#if VERSION > 7
#include <math.h>  // FITTED: the order of the initializers
#endif
#include <iostream>
#include "common/angle.h"
#include "common/version.h"
#include <windows.h>
#include <mmsystem.h>
#if VERSION > 8
#include "common/through.h"
#endif

extern "C" {
#if VERSION < V1_0_0_26
char gD_00656d2a;
#else
extern char gD_00656d2a;
#endif
class Class_004c7880;
#if VERSION >= V1_0_0_26
#define gK_00656d2c gK_v26_006c0110
#endif
#if VERSION < V1_0_0_26
Class_004c7880 *gK_00656d2c;
#else
extern Class_004c7880 *gK_00656d2c;      // (CYCDAudio.cpp has it since)
#endif
extern int g_006569dc;
extern HWND gN_00697138;
void __cdecl FUN_004bb6a0(const char *text, ...);
void __cdecl FUN_004db980(int (__cdecl *hook)(int, unsigned, unsigned, unsigned, int *));
void __cdecl FUN_004db9d0(int (__cdecl *hook)(int, unsigned, unsigned, unsigned, int *));
}

int __cdecl FUN_004c8610(int a, unsigned msg, unsigned wp, unsigned lp, int *result);

// The CD audio player (Windows MCI "cdaudio" device).
#if VERSION >= V1_0_0_26
// From 1.0.0.26 on the CD player is one of the music players: the settings and the virtual functions they share are in a
// base class (vtable 0x640524).
class Class_v26_00500490 {
public:
    Class_v26_00500490();
    virtual ~Class_v26_00500490();
    virtual bool FUN_004c7a50();
    virtual void FUN_004c7b70(unsigned track);
    virtual void FUN_004c7ca0(unsigned track);
    virtual int FUN_004c7fc0();
    virtual void FUN_004c7df0();
    virtual bool FUN_004c7cf0();
    virtual void FUN_004c7da0();
    virtual void FUN_004c7f50(unsigned err);
    virtual bool FUN_004c7e30(unsigned *out);
    virtual bool FUN_004c7e80();
    virtual bool FUN_004c7ed0(unsigned *out);
    virtual void FUN_004c7ab0();
    virtual void FUN_v26_005005b0(unsigned v);
    virtual unsigned FUN_v26_005005c0();
    virtual void FUN_v26_005005d0(unsigned v);
    virtual unsigned FUN_v26_005005e0();
    virtual void FUN_004c83f0(int volume);
    virtual bool FUN_004c8250(int *volume);
    virtual void FUN_v26_00500610(int v);
    virtual void FUN_v26_00500620(int v);
    virtual void FUN_v26_00500630(int v);
    virtual bool FUN_v26_00500650(int *out);
    virtual int FUN_v26_005006a0();
    virtual int FUN_v26_00500670(int what, int track, int data);
    unsigned m_0c;
    unsigned m_14;
    int v26_0c;
    int v26_10;
};
char __cdecl FUN_v26_00500790();
// AT v26 0x00500490 ??0Class_v26_00500490@@QAE@XZ
// AT v26 0x005004e0 ??1Class_v26_00500490@@UAE@XZ
#define CD_ENABLED FUN_v26_00500790()

class Class_004c7880 : public Class_v26_00500490 {
#else
#define CD_ENABLED gD_00656d2a
class Class_004c7880 {
#endif
public:
#if VERSION > 8
    bool FUN_004c8190(HMIXER *mixer, DWORD *line);
#endif
    Class_004c7880();
    virtual bool FUN_004c7a50();
    virtual void FUN_004c7b70(unsigned track);
#if !AUTOMENU_10
    virtual void FUN_004c7ca0(unsigned track);
#endif
    virtual int FUN_004c7fc0();
    virtual void FUN_004c7df0();
    virtual bool FUN_004c7cf0();
    virtual void FUN_004c7da0();
    virtual void FUN_004c7f50(unsigned err);
    virtual bool FUN_004c7e30(unsigned *out);
    virtual bool FUN_004c7e80();
    virtual bool FUN_004c7ed0(unsigned *out);
    virtual void FUN_004c7ab0();
#if VERSION < V1_0_0_26
    virtual void FUN_004c7b30(unsigned v);
    virtual unsigned FUN_004c7b40();
    virtual void FUN_004c7b50(unsigned v);
    virtual unsigned FUN_004c7b60();
#endif
    virtual void FUN_004c83f0(int volume);
    virtual bool FUN_004c8250(int *volume);
    virtual ~Class_004c7880();
    void FUN_004c85f0();
    void FUN_004c8600();
    unsigned m_04;
    unsigned m_08;
#if VERSION < V1_0_0_26
    unsigned m_0c;
#endif
    unsigned m_10;
#if VERSION < V1_0_0_26
    unsigned m_14;
#endif
    unsigned m_18;
    int m_1c;
    int m_20;
    int m_24;
    char m_28;
};


#if VERSION <= 8
// FUNCTION 0x004c7880
Class_004c7880::Class_004c7880()
#if VERSION >= V1_0_0_26
    : m_04(0), m_08(0), m_10(0), m_18(0), m_1c(-1), m_20(100), m_28(0)
{
    m_0c = 500;
    m_14 = 2000;
#else
    : m_04(0), m_08(0), m_0c(500), m_10(0), m_14(2000), m_18(0), m_1c(-1), m_20(100), m_28(0)
{
#endif
    FUN_004c7cf0();
    FUN_004db980(FUN_004c8610);
}
#endif

#if AUTOMENU_10
inline Class_004c7880::~Class_004c7880()
{
    FUN_004c7da0();
    FUN_004db9d0(FUN_004c8610);
}
#else
#if VERSION >= V1_0_0_26
// FUNCTION v26 0x00512930
#else
// FUNCTION 0x004c79e0
#endif
Class_004c7880::~Class_004c7880()
{
    FUN_004db9d0(FUN_004c8610);
    FUN_004c8600();
    FUN_004c7da0();
}
#endif

// FUNCTION 0x004c7a50
bool Class_004c7880::FUN_004c7a50()
{
    if (m_04 != 0) {
        if (m_28 == 0) {
            MCI_STATUS_PARMS sp;
            sp.dwItem = MCI_STATUS_MODE;
            m_08 = mciSendCommandA(m_04, MCI_STATUS, MCI_STATUS_ITEM, (DWORD)&sp);
            if (m_08 != 0)
                FUN_004c7f50(m_08);
            else
                return sp.dwReturn != MCI_MODE_STOP ? true : false;
        } else
            return true;
    }
    return false;
}

// FUNCTION 0x004c7ab0
void Class_004c7880::FUN_004c7ab0()
{
    if (CD_ENABLED && m_04 != 0) {
        if (FUN_004c7fc0() != -1) {
            DWORD now = timeGetTime();
            if (m_10 - now >= m_0c) {
                m_10 = m_0c + now;
                if (!m_28) {
                    if (FUN_004c7e80()) {
                        if (!FUN_004c7a50()) {
                            if (m_18 == 0)
                                m_18 = m_14 + now;
                            if (m_18 - now >= m_14)
#if VERSION >= V1_0_0_26
                            {
#if VERSION > 7
                                m_18 = 0;
#endif
                                FUN_v26_005006a0();
                                FUN_004c7b70(FUN_004c7fc0());
                            }
#else
                                FUN_004c7b70(FUN_004c7fc0());
#endif
                        }
                    }
                }
            }
        }
    }
}

#if VERSION < V1_0_0_26
// FUNCTION 0x004c7b30
void Class_004c7880::FUN_004c7b30(unsigned v)
{
    m_0c = v;
}

// FUNCTION 0x004c7b40
unsigned Class_004c7880::FUN_004c7b40()
{
    return m_0c;
}

// FUNCTION 0x004c7b50
void Class_004c7880::FUN_004c7b50(unsigned v)
{
    m_14 = v;
}

// FUNCTION 0x004c7b60
unsigned Class_004c7880::FUN_004c7b60()
{
    return m_14;
}

#endif

// FUNCTION 0x004c7b70
void Class_004c7880::FUN_004c7b70(unsigned track)
{
    if (m_04 != 0) {
        unsigned n;
        if (FUN_004c7e30(&n)) {
            if (track > n)
                track = n;
            if (m_1c != (int)track || !FUN_004c7a50()) {
                MCI_SET_PARMS set;
                set.dwTimeFormat = MCI_FORMAT_TMSF;
                m_08 = mciSendCommandA(m_04, MCI_SET, MCI_SET_TIME_FORMAT, (DWORD)&set);
                if (m_08 == 0) {
                    unsigned from = MCI_MAKE_TMSF(track, 0, 0, 0);
                    unsigned to = MCI_MAKE_TMSF(track + 1, 0, 0, 0);
                    MCI_PLAY_PARMS pp;
                    pp.dwCallback = (DWORD)gN_00697138;
                    pp.dwFrom = from;
                    pp.dwTo = to;
                    if (to <= n) {
                        m_08 = mciSendCommandA(m_04, MCI_PLAY, MCI_FROM, (DWORD)&pp);
                    } else {
                        m_08 = mciSendCommandA(m_04, MCI_PLAY, MCI_NOTIFY | MCI_FROM, (DWORD)&pp);
                        if (m_08 == 0)
                            m_28 = 1;
                    }
                    if (m_08 == 0) {
                        if (to <= n) {
                            m_08 = mciSendCommandA(m_04, MCI_PLAY, MCI_NOTIFY | MCI_TO, (DWORD)&pp);
                            if (m_08 == 0)
                                m_28 = 1;
                        }
                        if (m_08 == 0)
                            m_1c = from;
                    }
                }
            }
        }
        if (m_08 != 0)
            FUN_004c7f50(m_08);
    }
}

#if !AUTOMENU_10
// FUNCTION 0x004c7ca0
void Class_004c7880::FUN_004c7ca0(unsigned track)
{
    if (m_04 != 0) {
        unsigned n;
        if (FUN_004c7e30(&n)) {
            if (track > n)
                track = n;
            if (!FUN_004c7a50()) {
                FUN_004c7b70(track);
                return;
            }
            m_1c = track;
        }
    }
}
#endif

#if VERSION <= 8
// FUNCTION 0x004c7cf0
bool Class_004c7880::FUN_004c7cf0()
{
    MCI_OPEN_PARMS op;
    op.wDeviceID = 0;
    op.dwCallback = 0;
    if (CD_ENABLED) {
        op.lpstrDeviceType = "cdaudio";
        m_08 = mciSendCommandA(0, MCI_OPEN, MCI_OPEN_TYPE | MCI_OPEN_SHAREABLE, (DWORD)&op);
        m_04 = op.wDeviceID;
        if ((g_006569dc & 0x10) && m_08 == 0 && op.wDeviceID != 0)
            FUN_004bb6a0("CD Audio Opened\r\n");
        FUN_004c7f50(m_08);
        FUN_004c8250(&m_24);
        return m_04 != 0;
    }
    if (g_006569dc & 0x10)
        FUN_004bb6a0("CD Audio Disabled\r\n");
    return true;
}
#endif

// FUNCTION 0x004c7da0
void Class_004c7880::FUN_004c7da0()
{
    if (m_04 != 0) {
        FUN_004c7df0();
        m_08 = mciSendCommandA(m_04, MCI_CLOSE, 0, 0);
        if (m_08 != 0)
            FUN_004c7f50(m_08);
        m_04 = 0;
        m_1c = -1;
    }
}

// FUNCTION 0x004c7df0
void Class_004c7880::FUN_004c7df0()
{
    if (m_04 != 0) {
        MCI_GENERIC_PARMS gp;
        m_08 = mciSendCommandA(m_04, MCI_STOP, 0, (DWORD)&gp);
        m_1c = -1;
        if (m_08 != 0)
            FUN_004c7f50(m_08);
#if AUTOMENU_10
        if (m_24 != -1)
            FUN_004c83f0(m_24);
#endif
    }
}

// FUNCTION 0x004c7e30
bool Class_004c7880::FUN_004c7e30(unsigned *out)
{
    if (m_04 != 0) {
        MCI_STATUS_PARMS sp;
        sp.dwItem = MCI_STATUS_NUMBER_OF_TRACKS;
        m_08 = mciSendCommandA(m_04, MCI_STATUS, MCI_STATUS_ITEM, (DWORD)&sp);
        if (m_08 == 0) {
            *out = sp.dwReturn;
            return true;
        }
    }
    return false;
}

// FUNCTION 0x004c7e80
bool Class_004c7880::FUN_004c7e80()
{
    if (m_04 != 0) {
        MCI_STATUS_PARMS sp;
        sp.dwItem = MCI_STATUS_MEDIA_PRESENT;
        m_08 = mciSendCommandA(m_04, MCI_STATUS, MCI_STATUS_ITEM, (DWORD)&sp);
        if (m_08 == 0)
            return sp.dwReturn != 0;
    }
    return false;
}

// FUNCTION 0x004c7ed0
bool Class_004c7880::FUN_004c7ed0(unsigned *out)
{
    if (m_04 != 0) {
        MCI_SET_PARMS set;
        set.dwTimeFormat = MCI_FORMAT_TMSF;
        m_08 = mciSendCommandA(m_04, MCI_SET, MCI_SET_TIME_FORMAT, (DWORD)&set);
        if (m_08 == 0) {
            MCI_STATUS_PARMS sp;
            sp.dwItem = MCI_STATUS_LENGTH;
            m_08 = mciSendCommandA(m_04, MCI_STATUS, MCI_STATUS_ITEM, (DWORD)&sp);
            if (m_08 == 0) {
                *out = sp.dwReturn;
                return true;
            }
        }
    }
    return false;
}

// FUNCTION 0x004c7f50
void Class_004c7880::FUN_004c7f50(unsigned err)
{
    if (g_006569dc & 0x400) {
        if (err != 0) {
            char buf[256];
            if (mciGetErrorStringA(err, buf, 256))
                FUN_004bb6a0("WinCD error %d: %s\r\n", err, buf);
            else
                FUN_004bb6a0("WinCD error %d\r\n", err);
        }
    }
}

#if VERSION >= V1_0_0_26
// FUNCTION v26 0x00512f20
#else
// FUNCTION 0x004c7fc0
#endif
int Class_004c7880::FUN_004c7fc0()
{
    if (m_04 != 0)
        return m_1c;
    return -1;
}

#if VERSION <= 8
#if VERSION >= V1_0_0_26
// FUNCTION v26 0x00512f30
#else
// FUNCTION 0x004c7fd0
#endif
Class_004c7880 *__cdecl FUN_004c7fd0()
{
    if (gK_00656d2c == 0)
        gK_00656d2c = new Class_004c7880;
    return gK_00656d2c;
}
#else
Class_004c7880 *__cdecl FUN_004c7fd0();
#endif

#if VERSION >= V1_0_0_26
// FUNCTION v26 0x00513070
#else
// FUNCTION 0x004c8110
#endif
void __cdecl FUN_004c8110(Class_004c7880 *p)
{
    if (gK_00656d2c != 0) {
        delete gK_00656d2c;
        gK_00656d2c = p;
    } else
        gK_00656d2c = p;
}

#if VERSION < V1_0_0_26
// FUNCTION 0x004c8140
void __cdecl FUN_004c8140(char enable)
{
    if (enable == 0) {
        if (gK_00656d2c != 0)
            delete gK_00656d2c;
        gK_00656d2c = 0;
        gD_00656d2a = 0;
    } else
        gD_00656d2a = 1;
}
#endif

#if VERSION < V1_0_0_26
// FUNCTION 0x004c8180
char __cdecl FUN_004c8180()
{
    return gD_00656d2a;
}
#endif

// FUNCTION 0x004c8190
#if VERSION > 8
bool Class_004c7880::FUN_004c8190(HMIXER *mixer, DWORD *line)
#else
bool __stdcall FUN_004c8190(HMIXER *mixer, DWORD *line)
#endif
{
    MIXERLINE ml;
    MIXERCAPS caps;
    HMIXER h;
    int n = mixerGetNumDevs();
    for (int i = 0; i < n; i++) {
        if (mixerOpen(&h, i, 0, 0, 0) == 0 && mixerGetDevCaps((UINT)h, &caps, sizeof(caps)) == 0) {
            ml.cbStruct = sizeof(ml);
            ml.dwComponentType = MIXERLINE_COMPONENTTYPE_SRC_COMPACTDISC;
            if (mixerGetLineInfo((HMIXEROBJ)h, &ml, MIXER_OBJECTF_HMIXER | MIXER_GETLINEINFOF_COMPONENTTYPE) == 0) {
                *mixer = h;
                *line = ml.dwLineID;
                return true;
            }
        }
        mixerClose(h);
    }
    return false;
}

// FUNCTION 0x004c8250
bool Class_004c7880::FUN_004c8250(int *volume)
{
    HMIXER h;
    DWORD line;
    if (FUN_004c8190(&h, &line)) {
        MIXERCONTROL mc;
        MIXERLINECONTROLS mlc;
        MIXERCONTROLDETAILS mcd;
        DWORD val;
#if VERSION > 8
        mc.cbStruct = sizeof(mc);
        mlc.cbStruct = sizeof(mlc);
        mlc.dwLineID = line;
        mlc.cControls = 1;
        mlc.dwControlType = MIXERCONTROL_CONTROLTYPE_VOLUME;
        mlc.pamxctrl = &mc;
        mlc.cbmxctrl = sizeof(mc);
#else
        mc.cbStruct = sizeof(mc);
        mlc.cbStruct = sizeof(mlc);
        mlc.cControls = 1;
        mlc.dwControlType = MIXERCONTROL_CONTROLTYPE_VOLUME;
        mlc.dwLineID = line;
        mlc.cbmxctrl = sizeof(mc);
        mlc.pamxctrl = &mc;
#endif
        if (mixerGetLineControls((HMIXEROBJ)h, &mlc, MIXER_OBJECTF_HMIXER | MIXER_GETLINECONTROLSF_ONEBYTYPE) == 0) {
            mcd.cbStruct = sizeof(mcd);
            mcd.dwControlID = mc.dwControlID;
            mcd.cChannels = 1;
            mcd.cMultipleItems = 0;
            mcd.cbDetails = sizeof(val);
            mcd.paDetails = &val;
            if (mixerGetControlDetails((HMIXEROBJ)h, &mcd, MIXER_OBJECTF_HMIXER | MIXER_GETCONTROLDETAILSF_VALUE) == 0) {
#if VERSION > 8
                float each = 100.0 / (mc.Bounds.lMaximum - mc.Bounds.lMinimum);
                *volume = (int)(each * val);
#else
                *volume = (int)(100.0f / (mc.Bounds.lMaximum - mc.Bounds.lMinimum) * val);
#endif
                mixerClose(h);
                return true;
            }
        }
        mixerClose(h);
    }
    *volume = m_20;
    return true;
}

// FUNCTION 0x004c83f0
void Class_004c7880::FUN_004c83f0(int volume)
{
    HMIXER h;
    DWORD line;
    if (volume > 100)
        volume = 100;
    else if (volume < 0)
        volume = 0;
    if (CD_ENABLED && m_04 != 0 && FUN_004c8190(&h, &line)) {
        MIXERCONTROL mc;
        MIXERLINECONTROLS mlc;
        MIXERCONTROLDETAILS mcd;
        int val;
#if VERSION > 8
        mc.cbStruct = sizeof(mc);
        mlc.cbStruct = sizeof(mlc);
        mlc.dwLineID = line;
        mlc.cControls = 1;
        mlc.dwControlType = MIXERCONTROL_CONTROLTYPE_VOLUME;
        mlc.pamxctrl = &mc;
        mlc.cbmxctrl = sizeof(mc);
#else
        mc.cbStruct = sizeof(mc);
        mlc.cbStruct = sizeof(mlc);
        mlc.cbmxctrl = sizeof(mc);
        mlc.cControls = 1;
        mlc.dwControlType = MIXERCONTROL_CONTROLTYPE_VOLUME;
        mlc.dwLineID = line;
        mlc.pamxctrl = &mc;
#endif
        if (mixerGetLineControls((HMIXEROBJ)h, &mlc, MIXER_OBJECTF_HMIXER | MIXER_GETLINECONTROLSF_ONEBYTYPE) == 0) {
#if VERSION > 8
            val = mc.Bounds.lMinimum + (unsigned)((float)((mc.Bounds.lMaximum - mc.Bounds.lMinimum) / 100) * volume);
#else
            val = mc.Bounds.lMinimum + (int)((float)((mc.Bounds.lMaximum - mc.Bounds.lMinimum) / 100) * volume);
#endif
            mcd.cbStruct = sizeof(mcd);
            mcd.dwControlID = mc.dwControlID;
            mcd.cChannels = 1;
            mcd.cMultipleItems = 0;
            mcd.cbDetails = sizeof(val);
            mcd.paDetails = &val;
            if (mixerSetControlDetails((HMIXEROBJ)h, &mcd, MIXER_OBJECTF_HMIXER | MIXER_SETCONTROLDETAILSF_VALUE) == 0)
                m_20 = volume;
        }
        mixerClose(h);
    }
    m_20 = volume;
}

#if VERSION >= V1_0_0_26
// FUNCTION v26 0x00513500
#else
// FUNCTION 0x004c85f0
#endif
void Class_004c7880::FUN_004c85f0()
{
    FUN_004c8250(&m_24);
}

#if VERSION >= V1_0_0_26
// FUNCTION v26 0x00513510
#else
// FUNCTION 0x004c8600
#endif
void Class_004c7880::FUN_004c8600()
{
    if (m_24 != -1)
        FUN_004c83f0(m_24);
}

#if VERSION > 8
// FUNCTION 0x004c7cf0
bool Class_004c7880::FUN_004c7cf0()
{
    MCI_OPEN_PARMS op;
    op.wDeviceID = 0;
    op.dwCallback = 0;
    if (CD_ENABLED) {
        op.lpstrDeviceType = "cdaudio";
        m_08 = mciSendCommandA(0, MCI_OPEN, MCI_OPEN_TYPE | MCI_OPEN_SHAREABLE, (DWORD)&op);
        m_04 = op.wDeviceID;
        if ((g_006569dc & 0x10) && m_08 == 0 && op.wDeviceID != 0)
            FUN_004bb6a0("CD Audio Opened\r\n");
        FUN_004c7f50(m_08);
        FUN_004c8250(&m_24);
        return m_04 != 0;
    }
    if (g_006569dc & 0x10)
        FUN_004bb6a0("CD Audio Disabled\r\n");
    return true;
}

// FUNCTION 0x004c7880
Class_004c7880::Class_004c7880()
#if VERSION >= V1_0_0_26
    : m_04(0), m_08(0), m_10(0), m_18(0), m_1c(-1), m_20(100), m_28(0)
{
    m_0c = 500;
    m_14 = 2000;
#else
    : m_04(0), m_08(0), m_0c(500), m_10(0), m_14(2000), m_18(0), m_1c(-1), m_20(100), m_28(0)
{
#endif
    FUN_004c7cf0();
    FUN_004db980(FUN_004c8610);
}

#if VERSION >= V1_0_0_26
// FUNCTION v26 0x00512f30
#else
// FUNCTION 0x004c7fd0
#endif
Class_004c7880 *__cdecl FUN_004c7fd0()
{
    if (gK_00656d2c == 0)
        gK_00656d2c = new Class_004c7880;
    return gK_00656d2c;
}
#endif

// FUNCTION 0x004c8610
int __cdecl FUN_004c8610(int a, unsigned msg, unsigned wp, unsigned lp, int *result)
{
    if (msg == MM_MCINOTIFY) {
        if (lp == FUN_004c7fd0()->m_04) {
            FUN_004c7fd0()->m_28 = 0;
#if VERSION >= V1_0_0_26
            FUN_004c7fd0()->FUN_v26_00500610(1);
#endif
            *result = 1;
            return 1;
        }
    }
    return 0;
}
