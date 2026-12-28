// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// TeleportModel.cpp - the name is ours, the exe does not give the original one away.
// The settings of the magic Teleport.
// The functions are at 0x007e2ca0-0x007e36cf in the exe.
// Not here: the empty 0x007e2cc0.
#include "TeleportModel.h"
#include "ErrorList.h"
#include "ElementalRequests.h"
#include "SrAbilities.h"
#include "SrClassGroup.h"
#include "Stream.h"

namespace sr
{
Adept::ComponentModelClassData* TeleportModel::s_class;

static const unsigned short s_versions[] = { 0, 3 };   // 0x00f4cf68

// FUNCTION: 007e2ca0 ?UnregisterClass@TeleportModel@sr@@SAXXZ
void TeleportModel::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Writes what a new object of the kind Teleport with these settings would read.
// FUNCTION: 007e2cd0 ?SaveNewEntity@TeleportModel@sr@@UAEXPAVStream@IO@@@Z
void TeleportModel::SaveNewEntity(IO::Stream* stream) { Teleport::SaveNew(stream, this); }

}

namespace IO
{
// Writes a list of points: first how many there are, then the points.
// FUNCTION: 007e2d60 ?WriteValue@IO@@YAPAVStream@1@PAV21@ABV?$Array@UVec3@@@@@Z
Stream* WriteValue(Stream* stream, const Array<Vec3>& value)
{
    int size = value.GetSize();
    stream->WriteBytes(&size, sizeof(size));
    stream->Reserve(value.GetNumBytes());
    for (int i = 0; i < size; i++)
        stream->WriteBytes(&value[i], sizeof(Vec3));
    return stream;
}
}

namespace sr
{

// FUNCTION: 007e2dd0 ??0TeleportModel@sr@@QAE@PAVClassData@@@Z
TeleportModel::TeleportModel(ClassData* classData) : MagicModel(classData)
{
    m_unknown110 = 8.0f;
    m_unknown118 = 8.0f;
    m_unknown11C = 6.0f;
    m_unknown120 = 5.0f;
    m_unknown114 = 5.0f;
    m_unknown148 = 0;
    m_unknown138 = g_noResource;
    m_unknown184 = false;
    m_unknown154 = FloatRange(0.5235988f, 0.9599311f);
    m_unknown15C = FloatRange(0.5235988f, 0.9599311f);
    m_unknown16C = Vec3(1.0f, 1.0f, 1.0f);
    m_unknown178 = Vec3(0.0f, 0.9f, 0.0f);
}

// FUNCTION: 007e2f70 ??1TeleportModel@sr@@UAE@XZ
// FUNCTION: 007e3490 ??_GTeleportModel@sr@@UAEPAXI@Z
TeleportModel::~TeleportModel() {}

// FUNCTION: 007e3000 ?Create@TeleportModel@sr@@SAPAXW4HandlePool@@@Z
void* TeleportModel::Create(HandlePool pool) { return new (pool) TeleportModel(s_class); }

// Returns the shader ball of the settings. When it is not there, it is loaded now or later; until then this is 0.
// FUNCTION: 007e3030 ?GetShaderBall1@TeleportModel@sr@@QAEPAVShaderBall@Elemental@@XZ
Elemental::ShaderBall* TeleportModel::GetShaderBall1()
{
    const ResourceId& id = m_shaderBallId1;
    if (id.m_value == 0)
        return 0;
    Elemental::ShaderBall* ball = m_shaderBall1.GetByCall();
    if (!ball)
    {
        IO::WaitingRequests* requests = &m_requests;
        if (requests->AreAllDone())
        {
            IO::LoadShared(id, 0, this, &m_shaderBall1, Elemental::OnShaderBallLoaded, requests);
            ball = m_shaderBall1.GetByCall();
        }
    }
    return ball;
}

// Returns the shader ball of the settings. When it is not there, it is loaded now or later; until then this is 0.
// FUNCTION: 007e30a0 ?GetShaderBall2@TeleportModel@sr@@QAEPAVShaderBall@Elemental@@XZ
Elemental::ShaderBall* TeleportModel::GetShaderBall2()
{
    const ResourceId& id = m_shaderBallId2;
    if (id.m_value == 0)
        return 0;
    Elemental::ShaderBall* ball = m_shaderBall2.GetByCall();
    if (!ball)
    {
        IO::WaitingRequests* requests = &m_requests;
        if (requests->AreAllDone())
        {
            IO::LoadShared(id, 0, this, &m_shaderBall2, Elemental::OnShaderBallLoaded, requests);
            ball = m_shaderBall2.GetByCall();
        }
    }
    return ball;
}

}

namespace IO
{
// Reads a list of points.
// FUNCTION: 007e3120 ?ReadValue@IO@@YAPAVStream@1@PAV21@AAV?$Array@UVec3@@@@@Z
Stream* ReadValue(Stream* stream, Array<Vec3>& value)
{
    int size;
    stream->ReadBytes(&size, sizeof(size));
    value.Resize(size);
    if (size > 0)
        stream->ReadBytes(value.GetData(), value.GetNumBytes());
    return stream;
}
}

namespace sr
{

// FUNCTION: 007e3210 ?RegisterClass@TeleportModel@sr@@SAXXZ
void TeleportModel::RegisterClass()
{
    s_class = new Adept::ComponentModelClassData(L"sr::Teleport::Model", MagicModel::s_class, kClassGroupShadowrun, 81, 11,
                                                 s_versions, Create, Teleport::s_class);
}

// FUNCTION: 007e3310 ?Save@TeleportModel@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void TeleportModel::Save(IO::Stream* stream, ErrorList* errors)
{
    MagicModel::Save(stream, errors);
    if (!errors->HasErrors())
    {
        IO::Write(stream, m_unknown110);
        IO::Write(stream, m_unknown11C);
        IO::Write(stream, m_unknown118);
        IO::Write(stream, m_unknown114);
        IO::Write(stream, m_unknown120);
        IO::Write(stream, m_unknown124);
        IO::Write(stream, m_unknown128);
        IO::Write(stream, m_unknown130);
        IO::Write(stream, m_unknown138);
        IO::Write(stream, m_shaderBallId1);
        IO::Write(stream, m_shaderBallId2);
        IO::Write(stream, m_unknown148);
        IO::Write(stream, m_unknown14C);
        IO::Write(stream, m_unknown140);
        IO::Write(stream, m_unknown184);
        IO::Write(stream, m_unknown154);
        IO::Write(stream, m_unknown15C);
        IO::Write(stream, m_unknown164);
        IO::Write(stream, m_unknown16C);
        IO::Write(stream, m_unknown178);
    }
}

// Reads the settings. Files before version 3 have four numbers in place of the list of points.
// FUNCTION: 007e34d0 ?Load@TeleportModel@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void TeleportModel::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    MagicModel::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        IO::Read(stream, m_unknown110);
        IO::Read(stream, m_unknown11C);
        IO::Read(stream, m_unknown118);
        IO::Read(stream, m_unknown114);
        IO::Read(stream, m_unknown120);
        IO::Read(stream, m_unknown124);
        IO::Read(stream, m_unknown128);
        IO::Read(stream, m_unknown130);
        IO::Read(stream, m_unknown138);
        IO::Read(stream, m_shaderBallId1);
        IO::Read(stream, m_shaderBallId2);
        IO::Read(stream, m_unknown148);
        IO::Read(stream, m_unknown14C);
        IO::Read(stream, m_unknown140);
        IO::Read(stream, m_unknown184);
        IO::Read(stream, m_unknown154);
        IO::Read(stream, m_unknown15C);
        if (!key.IsFromVersion(3))
        {
            float unused;
            IO::Read(stream, unused);
            IO::Read(stream, unused);
            IO::Read(stream, unused);
            IO::Read(stream, unused);
        }
        if (key.IsFromVersion(3))
        {
            IO::Read(stream, m_unknown164);
            IO::Read(stream, m_unknown16C);
            IO::Read(stream, m_unknown178);
        }
    }
}
}
