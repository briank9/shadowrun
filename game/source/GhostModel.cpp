// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// GhostModel.cpp - the name is ours, the exe does not give the original one away.
// The settings of the magic that turns a character into smoke. The game calls it Ghost in its classes.
// The functions are at 0x007df530-0x007dfdd6 in the exe.
// Not here: the empty 0x007df550.
#include "GhostModel.h"
#include "ErrorList.h"
#include "SrClassGroup.h"
#include "TextureRequests.h"
#include "SrAbilities.h"
#include "Stream.h"

namespace sr
{
Adept::ComponentModelClassData* GhostModel::s_class;

inline const Vec4& GetWhite()
{
    static const Vec4 white(1.0f, 1.0f, 1.0f, 1.0f);                   // 0x01279af0
    return white;
}

static const unsigned short s_versions[] = { 0, 6, 10, 12 };   // 0x00f4ca4c

// FUNCTION: 007df530 ?UnregisterClass@GhostModel@sr@@SAXXZ
void GhostModel::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Writes what a new object of the kind Ghost with these settings would read.
// FUNCTION: 007df560 ?SaveNewEntity@GhostModel@sr@@UAEXPAVStream@IO@@@Z
void GhostModel::SaveNewEntity(IO::Stream* stream) { Ghost::SaveNew(stream, this); }

// Reads the settings and asks for the three textures, which are loaded in the background. Files before version 12 have
// no textures.
// FUNCTION: 007df580 ?Load@GhostModel@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void GhostModel::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    MagicModel::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        if (key.IsFromVersion(6))
            IO::Read(stream, m_fadeTime);
        if (key.IsFromVersion(10))
        {
            IO::Read(stream, m_unknownFC.m_unknown00);
            IO::Read(stream, m_unknownFC.m_speed);
            IO::Read(stream, m_unknownFC.m_unknown04);
            for (int i = 0; i < 3; i++)
                IO::Read(stream, m_unknownFC.m_factors[i]);
            IO::Read(stream, m_unknown114.m_unknown00);
            IO::Read(stream, m_unknown114.m_speed);
            IO::Read(stream, m_unknown114.m_unknown04);
            for (int i = 0; i < 3; i++)
                IO::Read(stream, m_unknown114.m_factors[i]);
        }
        if (key.IsFromVersion(12))
        {
            IO::Read(stream, m_textureId1);
            IO::Read(stream, m_textureId2);
            IO::Read(stream, m_textureId3);
            stream->ReadBytes(&m_unknown150.x, sizeof(float));
            stream->ReadBytes(&m_unknown150.y, sizeof(float));
            stream->ReadBytes(&m_unknown150.z, sizeof(float));
            stream->ReadBytes(&m_unknown160, sizeof(m_unknown160));
            stream->ReadBytes(&m_unknown170, sizeof(m_unknown170));
            if (m_textureId1.m_value != 0)
                IO::LoadShared(m_textureId1, 0, this, &m_texture1, Elemental::OnTextureLoaded,
                               &m_requests);
            if (m_textureId2.m_value != 0)
                IO::LoadShared(m_textureId2, 0, this, &m_texture2, Elemental::OnTextureLoaded,
                               &m_requests);
            if (m_textureId3.m_value != 0)
                IO::LoadShared(m_textureId3, 0, this, &m_texture3, Elemental::OnTextureLoaded,
                               &m_requests);
        }
    }
}

// FUNCTION: 007df7c0 ?Save@GhostModel@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void GhostModel::Save(IO::Stream* stream, ErrorList* errors)
{
    MagicModel::Save(stream, errors);
    if (!errors->HasErrors())
    {
        IO::Write(stream, m_fadeTime);
        IO::Write(stream, m_unknownFC.m_unknown00);
        IO::Write(stream, m_unknownFC.m_speed);
        IO::Write(stream, m_unknownFC.m_unknown04);
        for (int i = 0; i < 3; i++)
            IO::Write(stream, m_unknownFC.m_factors[i]);
        IO::Write(stream, m_unknown114.m_unknown00);
        IO::Write(stream, m_unknown114.m_speed);
        IO::Write(stream, m_unknown114.m_unknown04);
        for (int i = 0; i < 3; i++)
            IO::Write(stream, m_unknown114.m_factors[i]);
        IO::Write(stream, m_textureId1);
        IO::Write(stream, m_textureId2);
        IO::Write(stream, m_textureId3);
        stream->WriteBytes(&m_unknown150.x, sizeof(float));
        stream->WriteBytes(&m_unknown150.y, sizeof(float));
        stream->WriteBytes(&m_unknown150.z, sizeof(float));
        stream->WriteBytes(&m_unknown160, sizeof(m_unknown160));
        stream->WriteBytes(&m_unknown170, sizeof(m_unknown170));
    }
}

// FUNCTION: 007df940 ??1GhostModel@sr@@UAE@XZ
// FUNCTION: 007df9e0 ??_GGhostModel@sr@@UAEPAXI@Z
GhostModel::~GhostModel() {}

// FUNCTION: 007dfa10 ??0GhostModel@sr@@QAE@PAVClassData@@@Z
GhostModel::GhostModel(ClassData* classData) : MagicModel(classData)
{
    m_fadeTime = 1.0f;
    m_unknownFC.m_speed = 8.0f * 1.2f;
    m_unknownFC[0] = 1.0f;
    m_unknownFC[1] = 6.5f * 1.2f / m_unknownFC.m_speed;
    m_unknownFC[2] = 7.0f * 1.2f / m_unknownFC.m_speed;
    m_unknownFC.m_unknown00 = 21.0f;
    m_unknownFC.m_unknown04 = 0.3f;
    m_unknown114.m_speed = 7.0f * 1.2f;
    m_unknown114[0] = 1.0f;
    m_unknown114[1] = 5.5f * 1.2f / m_unknown114.m_speed;
    m_unknown114[2] = 6.0f * 1.2f / m_unknown114.m_speed;
    m_unknown114.m_unknown00 = 3.5f;
    m_unknown114.m_unknown04 = 0.5f;
    m_textureId1 = g_noResource;
    m_textureId2 = g_noResource;
    // ORIGINAL BUG: the second one again; the third one is meant. It is 0 anyway.
    m_textureId2 = g_noResource;
    m_unknown150.x = 0.0f;
    m_unknown150.y = 0.0f;
    m_unknown150.z = 0.0f;
    m_unknown160 = GetWhite();
    m_unknown170 = GetWhite();
}

// FUNCTION: 007dfcb0 ?Create@GhostModel@sr@@SAPAXW4HandlePool@@@Z
void* GhostModel::Create(HandlePool pool) { return new (pool) GhostModel(s_class); }

// FUNCTION: 007dfce0 ?RegisterClass@GhostModel@sr@@SAXXZ
void GhostModel::RegisterClass()
{
    s_class = new Adept::ComponentModelClassData(L"sr::Ghost::Model", MagicModel::s_class, kClassGroupShadowrun, 118, 13,
                                                 s_versions, Create, Ghost::s_class);
}
}
