// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// SmartlinkModel.cpp - the name is ours, the exe does not give the original one away.
// The settings of the smartlink, which points a beam at the target.
// The functions are at 0x007e1480-0x007e1c0a in the exe.
// Not here: the empty 0x007e14a0.
#include "SmartlinkModel.h"
#include "ErrorList.h"
#include "SrAbilities.h"
#include "SrClassGroup.h"
#include "Stream.h"

namespace sr
{
Adept::ComponentModelClassData* SmartlinkModel::s_class;

static const unsigned short s_versions[] = { 0, 3, 5 };   // 0x00f4cd6c

// FUNCTION: 007e1480 ?UnregisterClass@SmartlinkModel@sr@@SAXXZ
void SmartlinkModel::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Writes what a new object of the kind Smartlink with these settings would read.
// FUNCTION: 007e14b0 ?SaveNewEntity@SmartlinkModel@sr@@UAEXPAVStream@IO@@@Z
void SmartlinkModel::SaveNewEntity(IO::Stream* stream) { Smartlink::SaveNew(stream, this); }

// Reads the settings. One bone comes as a name.
// FUNCTION: 007e14d0 ?Load@SmartlinkModel@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void SmartlinkModel::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    TechModel::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        IO::Read(stream, m_unknownB8);
        if (key.IsFromVersion(3))
            IO::Read(stream, m_unknownBC);
        else
            m_unknownBC = 1.0f;
        IO::Read(stream, m_unknownD0);
        IO::Read(stream, m_unknownE4);
        IO::Read(stream, m_unknownE8);
        IO::Read(stream, m_unknownEC);
        IO::Read(stream, m_unknown100);
        IO::Read(stream, m_unknown104);
        IO::Read(stream, m_unknownD8);
        IO::Read(stream, m_boneName);
        IO::Read(stream, m_unknown108);
        IO::Read(stream, m_unknownF4);
        IO::Read(stream, m_unknownF0);
        IO::Read(stream, m_unknown110);
        IO::Read(stream, m_unknown118);
        IO::Read(stream, m_unknownF8);
        IO::Read(stream, m_unknownFC);
        if (key.IsFromVersion(5))
        {
            IO::Read(stream, m_unknownC0);
            IO::Read(stream, m_unknownC4);
            IO::Read(stream, m_unknownC8);
            IO::Read(stream, m_unknownCC);
        }
    }
}

// FUNCTION: 007e16c0 ?Save@SmartlinkModel@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void SmartlinkModel::Save(IO::Stream* stream, ErrorList* errors)
{
    TechModel::Save(stream, errors);
    if (!errors->HasErrors())
    {
        IO::Write(stream, m_unknownB8);
        IO::Write(stream, m_unknownBC);
        IO::Write(stream, m_unknownD0);
        IO::Write(stream, m_unknownE4);
        IO::Write(stream, m_unknownE8);
        IO::Write(stream, m_unknownEC);
        IO::Write(stream, m_unknown100);
        IO::Write(stream, m_unknown104);
        IO::Write(stream, m_unknownD8);
        IO::Write(stream, m_boneName);
        IO::Write(stream, m_unknown108);
        IO::Write(stream, m_unknownF4);
        IO::Write(stream, m_unknownF0);
        IO::Write(stream, m_unknown110);
        IO::Write(stream, m_unknown118);
        IO::Write(stream, m_unknownF8);
        IO::Write(stream, m_unknownFC);
        IO::Write(stream, m_unknownC0);
        IO::Write(stream, m_unknownC4);
        IO::Write(stream, m_unknownC8);
        IO::Write(stream, m_unknownCC);
    }
}

// FUNCTION: 007e1860 ??1SmartlinkModel@sr@@UAE@XZ
// FUNCTION: 007e18b0 ??_GSmartlinkModel@sr@@UAEPAXI@Z
SmartlinkModel::~SmartlinkModel() {}

// FUNCTION: 007e1910 ??0SmartlinkModel@sr@@QAE@PAVClassData@@@Z
SmartlinkModel::SmartlinkModel(ClassData* classData) : TechModel(classData)
{
    struct Block { float x, y, z; };
    (Block&)m_unknown118 = (const Block&)Vec3::Origin();                // copied as a block, not number by number
    m_unknownD0 = g_noResource;
    m_unknownD8 = Vec2::Zero();
    m_boneName = "j_l_eye";
    m_unknownE4 = 8;
    m_unknownE8 = 0.01f;
    m_unknownB8 = 0.05f;
    m_unknownC4 = 0.05f;
    m_unknownF0 = 0.01f;
    m_unknownEC = 0.01f;
    m_unknownF4 = 0.01f;
    m_unknown100 = 0.0f;
    m_unknown104 = 0.0f;
    m_unknownF8 = 1.0f;
    m_unknownFC = 1.0f;
    m_unknownBC = 1.0f;
    m_unknownC0 = 1.0f;
    m_unknownC8 = 0.5f;
    m_unknownCC = 0.5f;
}

// FUNCTION: 007e1ae0 ?Create@SmartlinkModel@sr@@SAPAXW4HandlePool@@@Z
void* SmartlinkModel::Create(HandlePool pool) { return new (pool) SmartlinkModel(s_class); }

// FUNCTION: 007e1b10 ?RegisterClass@SmartlinkModel@sr@@SAXXZ
void SmartlinkModel::RegisterClass()
{
    s_class = new Adept::ComponentModelClassData(L"sr::Smartlink::Model", TechModel::s_class, kClassGroupShadowrun, 210, 10,
                                                 s_versions, Create, Smartlink::s_class);
}
}
