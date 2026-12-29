// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// VisionModel.cpp - the name is ours, the exe does not give the original one away.
// The settings of the enhanced vision, which shows characters behind walls: three kinds of marks with three textures each.
// The functions are at 0x007e07e0-0x007e125a in the exe.
// Not here: the empty 0x007e0800.
#include "VisionModel.h"
#include "ErrorList.h"
#include "SrClassGroup.h"
#include "TextureRequests.h"
#include "SrAbilities.h"
#include "Stream.h"

namespace sr
{
Adept::ComponentModelClassData* VisionModel::s_class;

static const unsigned short s_versions[] = { 0, 3, 5, 7, 11 };   // 0x00f4cc74

// FUNCTION: 007e07e0 ?UnregisterClass@VisionModel@sr@@SAXXZ
void VisionModel::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Reads the settings. The textures are loaded only when somebody asks for them (LoadTexture).
// FUNCTION: 007e0810 ?Load@VisionModel@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void VisionModel::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    TechModel::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        IO::Read(stream, m_range);
        IO::Read(stream, m_waveSpeed);
        IO::Read(stream, m_riseLength);
        IO::Read(stream, m_fullLength);
        IO::Read(stream, m_waveLength);
        if (!key.IsFromVersion(5))
            IO::Read(stream, m_unknown9C);
        IO::Read(stream, m_enemyFoundEffect);
        IO::Read(stream, m_mark1AId);
        IO::Read(stream, m_mark1BId);
        IO::Read(stream, m_mark1CId);
        IO::Read(stream, m_mark2AId);
        IO::Read(stream, m_mark2BId);
        IO::Read(stream, m_mark2CId);
        IO::Read(stream, m_mark3AId);
        IO::Read(stream, m_mark3BId);
        IO::Read(stream, m_mark3CId);
        IO::Read(stream, m_textureId);
        IO::Read(stream, m_scrollSpeed);
        IO::Read(stream, m_textureTime);
        if (key.IsFromVersion(3))
            IO::Read(stream, m_fadeDistance);
        if (key.IsFromVersion(7))
            IO::Read(stream, m_markTime);
        if (key.IsFromVersion(11))
        {
            IO::Read(stream, m_nearDistance);
            IO::Read(stream, m_smokeFactor);
        }
    }
}

// FUNCTION: 007e0a30 ?Save@VisionModel@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void VisionModel::Save(IO::Stream* stream, ErrorList* errors)
{
    TechModel::Save(stream, errors);
    if (!errors->HasErrors())
    {
        IO::Write(stream, m_range);
        IO::Write(stream, m_waveSpeed);
        IO::Write(stream, m_riseLength);
        IO::Write(stream, m_fullLength);
        IO::Write(stream, m_waveLength);
        IO::Write(stream, m_enemyFoundEffect);
        IO::Write(stream, m_mark1AId);
        IO::Write(stream, m_mark1BId);
        IO::Write(stream, m_mark1CId);
        IO::Write(stream, m_mark2AId);
        IO::Write(stream, m_mark2BId);
        IO::Write(stream, m_mark2CId);
        IO::Write(stream, m_mark3AId);
        IO::Write(stream, m_mark3BId);
        IO::Write(stream, m_mark3CId);
        IO::Write(stream, m_textureId);
        IO::Write(stream, m_scrollSpeed);
        IO::Write(stream, m_textureTime);
        IO::Write(stream, m_fadeDistance);
        IO::Write(stream, m_markTime);
        IO::Write(stream, m_nearDistance);
        IO::Write(stream, m_smokeFactor);
    }
}

// FUNCTION: 007e0be0 ??1VisionModel@sr@@UAE@XZ
// FUNCTION: 007e0cf0 ??_GVisionModel@sr@@UAEPAXI@Z
VisionModel::~VisionModel() {}

// FUNCTION: 007e0d20 ??0VisionModel@sr@@QAE@PAVClassData@@@Z
VisionModel::VisionModel(ClassData* classData) : TechModel(classData), m_fadeDistance(100.0f, 0.022727273f)
{
    m_range = 75.0f;
    m_waveSpeed = 76.0f;
    m_riseLength = 15.2f;
    m_fullLength = 76.0f;
    m_waveLength = 228.0f;
    m_enemyFoundEffect = g_noResource;
    m_scrollSpeed = 1.0f;
    m_textureTime = 0.1f;
    m_nearDistance = 25.0f;
    m_smokeFactor = 0.3f;
}

// FUNCTION: 007e0ec0 ?Create@VisionModel@sr@@SAPAXW4HandlePool@@@Z
void* VisionModel::Create(HandlePool pool) { return new (pool) VisionModel(s_class); }

// Returns the texture of a reference. When it is not there, it is loaded now or later; until then this is 0.
// FUNCTION: 007e0ef0 ?LoadTexture@VisionModel@sr@@IAEPAVBaseTexture@Elemental@@AAV?$NodeReference@VBaseTexture@Elemental@@@@UResourceId@@@Z
Elemental::BaseTexture* VisionModel::LoadTexture(NodeReference<Elemental::BaseTexture>& texture, ResourceId id)
{
    Elemental::BaseTexture* found = texture.Get();
    if (found == 0)
    {
        if (id.m_value != 0)
        {
            IO::WaitingRequests* requests = &m_requests;
            if (requests->AreAllDone())
            {
                IO::LoadShared(id, 0, this, &texture, Elemental::OnTextureLoaded, requests);
                return texture.GetByCall();
            }
        }
        return 0;
    }
    return found;
}

// FUNCTION: 007e0f80 ?GetTexture@VisionModel@sr@@QAEPAVBaseTexture@Elemental@@XZ
Elemental::BaseTexture* VisionModel::GetTexture() { return LoadTexture(m_texture, m_textureId); }

// Returns the first texture of a mark, 0 to 2; 0 while it is still being loaded.
// FUNCTION: 007e0fb0 ?GetMarkTextureA@VisionModel@sr@@QAEPAVBaseTexture@Elemental@@H@Z
Elemental::BaseTexture* VisionModel::GetMarkTextureA(int mark)
{
    switch (mark)
    {
    case 2:
        return LoadTexture(m_mark3A, m_mark3AId);
    case 1:
        return LoadTexture(m_mark2A, m_mark2AId);
    case 0:
        return LoadTexture(m_mark1A, m_mark1AId);
    }
    return 0;
}

// Returns the second texture of a mark, 0 to 2; 0 while it is still being loaded.
// FUNCTION: 007e1040 ?GetMarkTextureB@VisionModel@sr@@QAEPAVBaseTexture@Elemental@@H@Z
Elemental::BaseTexture* VisionModel::GetMarkTextureB(int mark)
{
    switch (mark)
    {
    case 2:
        return LoadTexture(m_mark3B, m_mark3BId);
    case 1:
        return LoadTexture(m_mark2B, m_mark2BId);
    case 0:
        return LoadTexture(m_mark1B, m_mark1BId);
    }
    return 0;
}

// Returns the third texture of a mark, 0 to 2; 0 while it is still being loaded.
// FUNCTION: 007e10d0 ?GetMarkTextureC@VisionModel@sr@@QAEPAVBaseTexture@Elemental@@H@Z
Elemental::BaseTexture* VisionModel::GetMarkTextureC(int mark)
{
    switch (mark)
    {
    case 0:
        return LoadTexture(m_mark1C, m_mark1CId);
    case 1:
        return LoadTexture(m_mark2C, m_mark2CId);
    case 2:
        return LoadTexture(m_mark3C, m_mark3CId);
    }
    return 0;
}

// FUNCTION: 007e1160 ?RegisterClass@VisionModel@sr@@SAXXZ
void VisionModel::RegisterClass()
{
    s_class = new Adept::ComponentModelClassData(L"sr::Vision::Model", TechModel::s_class, kClassGroupShadowrun, 143, 12,
                                                 s_versions, Create, Vision::s_class);
}
}
