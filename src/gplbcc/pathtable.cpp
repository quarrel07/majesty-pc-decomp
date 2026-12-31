// The names of the files: data, scripts and the output.
// CL_FLAGS 1.5.2.28: /EHsc /Ob1
#include "common/version.h"
#if PROGRAM_OF_9 == 1
#include "gplbcc/first.h"
#include "cglib/CYString.h"
#include "rw/tvordvec.h"
#include "gplbcc/pathtable.h"

// FUNCTION v901 0x0041da20
GplPathTable::GplPathTable()
{
}

// FUNCTION v901 0x0041d8d0
GplPathTable::~GplPathTable()
{
}

// FUNCTION v901 0x0041daf0
void GplPathTable::AddDataFile(const CYString &s)
{
    if (s != CYString(""))
        m_04.append(s);
}

// FUNCTION v901 0x0041dbb0
void GplPathTable::AddScript(const CYString &s)
{
    if (s != CYString(""))
        m_1c.append(s);
}

// FUNCTION v901 0x0041c700
void GplPathTable::SetOutput(const CYString &s)
{
    m_34 = s;
}

// FUNCTION v901 0x0041d3d0
CYString GplPathTable::DataFile(unsigned i) const
{
    if (i >= m_04.length())
        return CYString("");
    return m_04[i];
}

// FUNCTION v901 0x0041d430
CYString GplPathTable::Script(unsigned i) const
{
    if (i >= m_1c.length())
        return CYString("");
    return m_1c[i];
}

// FUNCTION v901 0x0041c710
CYString GplPathTable::Output() const
{
    return m_34;
}

// AT v901 0x00497dac _kRadiansPerDegree
// AT v901 0x004ad8b0 __bad_alloc_Message
// AT v901 0x0041da90 ??_GGplPathTable@@UAEPAXI@Z
#endif
