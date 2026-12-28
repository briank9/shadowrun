// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// ResurrectionModel.cpp - the name is ours, the exe does not give the original one away.
// The settings of the magic Resurrection, which brings team mates back to life.
// The functions are at 0x007de910-0x007df2e6 in the exe.
// Not here: the empty 0x007de930 and a copy of IO::Read for a type of four bytes (0x007de960).
#include "ResurrectionModel.h"
#include "ErrorList.h"
#include "ElementalRequests.h"
#include "SrAbilities.h"
#include "SrClassGroup.h"
#include "Stream.h"

namespace sr
{
Adept::ComponentModelClassData* ResurrectionModel::s_class;

static const unsigned short s_versions[] = { 0, 3, 4, 8, 9, 10, 13, 16 };   // 0x00f4c948

// FUNCTION: 007de910 ?UnregisterClass@ResurrectionModel@sr@@SAXXZ
void ResurrectionModel::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Writes what a new object of the kind Resurrection with these settings would read.
// FUNCTION: 007de940 ?SaveNewEntity@ResurrectionModel@sr@@UAEXPAVStream@IO@@@Z
void ResurrectionModel::SaveNewEntity(IO::Stream* stream) { Resurrection::SaveNew(stream, this); }

// Reads the settings. Files before version 3 and 8 have a number each that is thrown away; a shader ball is loaded only
// when GetShaderBall asks for it.
// FUNCTION: 007de980 ?Load@ResurrectionModel@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void ResurrectionModel::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    MagicModel::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        int unused;
        if (!key.IsFromVersion(3))
            IO::Read(stream, unused);
        if (!key.IsFromVersion(8))
            IO::Read(stream, unused);
        IO::Read(stream, m_unknown138);
        IO::Read(stream, m_unknown140);
        if (!key.IsFromVersion(4))
            IO::Read(stream, m_unknown90);
        IO::Read(stream, m_unknownF8);
        IO::Read(stream, m_unknown100);
        IO::Read(stream, m_unknown108);
        IO::Read(stream, m_unknown14C);
        IO::Read(stream, m_unknown15C);
        IO::Read(stream, m_unknown168);
        IO::Read(stream, m_unknown16C);
        IO::Read(stream, m_unknown174);
        IO::Read(stream, m_unknown17C);
        IO::Read(stream, m_unknown150);
        IO::Read(stream, m_unknown154);
        IO::Read(stream, m_unknown18C);
        IO::Read(stream, m_unknown190);
        IO::Read(stream, m_unknown184);
        IO::Read(stream, m_unknown158);
        IO::Read(stream, m_unknown148);
        IO::Read(stream, m_shaderBallId);
        if (key.IsFromVersion(3))
            IO::Read(stream, m_unknown110);
        if (key.IsFromVersion(9))
            IO::Read(stream, m_unknown120);
        if (key.IsFromVersion(10))
            IO::Read(stream, m_unknown13C);
        if (key.IsFromVersion(13))
        {
            IO::Read(stream, m_unknown130);
            IO::Read(stream, m_unknown134);
            IO::Read(stream, m_unknown128);
        }
        if (key.IsFromVersion(16))
            IO::Read(stream, m_unknown118);
    }
}

// FUNCTION: 007dec30 ?Save@ResurrectionModel@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void ResurrectionModel::Save(IO::Stream* stream, ErrorList* errors)
{
    MagicModel::Save(stream, errors);
    if (!errors->HasErrors())
    {
        IO::Write(stream, m_unknown138);
        IO::Write(stream, m_unknown140);
        IO::Write(stream, m_unknownF8);
        IO::Write(stream, m_unknown100);
        IO::Write(stream, m_unknown108);
        IO::Write(stream, m_unknown14C);
        IO::Write(stream, m_unknown15C);
        IO::Write(stream, m_unknown168);
        IO::Write(stream, m_unknown16C);
        IO::Write(stream, m_unknown174);
        IO::Write(stream, m_unknown17C);
        IO::Write(stream, m_unknown150);
        IO::Write(stream, m_unknown154);
        IO::Write(stream, m_unknown18C);
        IO::Write(stream, m_unknown190);
        IO::Write(stream, m_unknown184);
        IO::Write(stream, m_unknown158);
        IO::Write(stream, m_unknown148);
        IO::Write(stream, m_shaderBallId);
        IO::Write(stream, m_unknown110);
        IO::Write(stream, m_unknown120);
        IO::Write(stream, m_unknown13C);
        IO::Write(stream, m_unknown130);
        IO::Write(stream, m_unknown134);
        IO::Write(stream, m_unknown128);
        IO::Write(stream, m_unknown118);
    }
}

// FUNCTION: 007dee20 ??1ResurrectionModel@sr@@UAE@XZ
// FUNCTION: 007deef0 ??_GResurrectionModel@sr@@UAEPAXI@Z
ResurrectionModel::~ResurrectionModel() {}

// FUNCTION: 007def20 ??0ResurrectionModel@sr@@QAE@PAVClassData@@@Z
ResurrectionModel::ResurrectionModel(ClassData* classData) : MagicModel(classData),
    m_unknown15C(1.0f, 0.0f, 1.0f), m_unknown16C(2.0f, 2.5f), m_unknown174(0.05f, 0.05f),
    m_unknown17C(2.0f, 2.0f), m_unknown184(0.1f, 0.2f)
{
    m_unknown138 = 5.0f;
    m_unknown140 = 3.1415927f;
    m_unknown13C = 2.0f;
    m_unknownF8 = g_noResource;
    m_unknown100 = g_noResource;
    m_unknown14C = 20;
    m_unknown168 = 15.0f;
    m_unknown150 = 5;
    m_unknown154 = 1;
    m_unknown18C = 10.0f;
    m_unknown190 = 2.0f;
    m_unknown158 = 5;
    m_unknown110 = g_noResource;
    m_unknown120 = g_noResource;
    m_unknown128 = g_noResource;
    m_unknown118 = g_noResource;
    m_unknown148 = 5;
}

// FUNCTION: 007df150 ?Create@ResurrectionModel@sr@@SAPAXW4HandlePool@@@Z
void* ResurrectionModel::Create(HandlePool pool) { return new (pool) ResurrectionModel(s_class); }

// Returns the shader ball of the settings. When it is not there, it is loaded now or later; until then this is 0.
// FUNCTION: 007df180 ?GetShaderBall@ResurrectionModel@sr@@QAEPAVShaderBall@Elemental@@XZ
Elemental::ShaderBall* ResurrectionModel::GetShaderBall()
{
    const ResourceId& id = m_shaderBallId;
    if (id.m_value == 0)
        return 0;
    Elemental::ShaderBall* ball = m_shaderBall.GetByCall();
    if (!ball)
    {
        IO::WaitingRequests* requests = &m_requests;
        if (requests->AreAllDone())
        {
            IO::LoadShared(id, 0, this, &m_shaderBall, Elemental::OnShaderBallLoaded, requests);
            ball = m_shaderBall.GetByCall();
        }
    }
    return ball;
}

// FUNCTION: 007df1f0 ?RegisterClass@ResurrectionModel@sr@@SAXXZ
void ResurrectionModel::RegisterClass()
{
    s_class = new Adept::ComponentModelClassData(L"sr::Resurrection::Model", MagicModel::s_class, kClassGroupShadowrun, 124, 17,
                                                 s_versions, Create, Resurrection::s_class);
}
}
