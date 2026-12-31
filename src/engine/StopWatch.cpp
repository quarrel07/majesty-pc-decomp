// CL_FLAGS: /O2 /GX /Ob2 /YX+
// Object obj437 of the link (config/1.0.0.4/sources.tsv).
#include <iostream>
#include "common/angle.h"
#include <windows.h>
#include <mmsystem.h>

// A millisecond timer: the time it was last reset (GE_RuntimeData.cpp keeps two of them in its
// manager and calls it Class_00586ad0; MessageManager.cpp calls it Timer_00586ae0).
class Class_00586ad0 {
public:
    Class_00586ad0();
    unsigned FUN_00586ae0();
    void FUN_00586b00();
    unsigned m_00;
};

// FUNCTION 0x00586ad0
Class_00586ad0::Class_00586ad0()
{
    m_00 = timeGetTime();
}

// FUNCTION 0x00586ae0
unsigned Class_00586ad0::FUN_00586ae0()
{
    unsigned now = timeGetTime();
    if (now < m_00)
        return now - m_00 - 1;
    return now - m_00;
}

// FUNCTION 0x00586b00
void Class_00586ad0::FUN_00586b00()
{
    m_00 = timeGetTime();
}
