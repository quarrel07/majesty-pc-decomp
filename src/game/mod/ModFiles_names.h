// The names of the kinds of files, and which node a data set reads: a part of ModFiles.cpp. The editor's program has these functions
// behind the ones that read the nodes, the game's programs in front of them.
// FUNCTION v1522 0x004f94e0
const char *FUN_v1522_004f94e0(int kind)
{
    const char *name = 0;
    if (kind == 0)
        name = "CAM";
    else if (kind == 1)
        name = "GPL";
    else if (kind == 2)
        name = "Constants";
    else if (kind == 3)
        name = "Template";
    else if (kind == 4)
        name = "Descriptions";
    else if (kind == 5)
        name = "Strings";
    else if (kind == 6)
        name = "GPLSource";
    return name;
}

// FUNCTION v1522 0x004f9540
const char *FUN_v1522_004f9540(int what)
{
    return what == 0 ? "Load" : "Unload";
}

// FUNCTION v1522 0x004f9560
void DataConfig::FUN_v1522_004f9560(CyXml::Element *e)
{
    m_1c = e;
    m_18 = 0;
}

// FUNCTION v1522 0x004f9580
void DataConfig::FUN_v1522_004f9580(const CyXml::Element *e)
{
    m_18 = e;
    m_1c = 0;
}

// FUNCTION v1522 0x004f95a0
const CyXml::Element *DataConfig::FUN_v1522_004f95a0() const
{
    return m_18 ? m_18 : &g_v1522_007db4b8;
}

// FUNCTION v1522 0x004f95b0
CyXml::Element *DataConfig::FUN_v1522_004f95b0()
{
    return m_1c ? m_1c : &g_v1522_007db4b8;
}

#if VERSION > 8
// A copy out of a header there; of which class is not known (FITTED).
struct Part_v1522_004f95c0 {
    Part_v1522_004f95c0();
    int m_00;
};
// FUNCTION v1522 0x004f95c0
Part_v1522_004f95c0::Part_v1522_004f95c0()
{
    m_00 = 0;
}
#endif
