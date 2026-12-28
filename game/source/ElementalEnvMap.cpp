// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// ElementalEnvMap.cpp - the name is ours, the exe does not give the original one away.
// The pictures of the surroundings, for reflections, at 0x00550ba0-0x00551093 in the exe.
#include "ElementalLight.h"
#include "ElementalBaseTexture.h"
#include "ElementalHeap.h"
#include "ErrorList.h"

namespace Elemental
{
NodeClassData* EnvMap::s_class;

static const unsigned short s_versions[] = { 0, 1, 0 };                   // 0x00f28520

// FUNCTION: 00550ba0 ?UnregisterClass@EnvMap@Elemental@@SAXXZ
void EnvMap::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 00550bd0 ?AddChild@EnvMap@Elemental@@UAEXPAVChild@2@@Z
void EnvMap::AddChild(Child* child) {}

// FUNCTION: 00550be0 ?RemoveChild@EnvMap@Elemental@@UAEXPAVChild@2@@Z
void EnvMap::RemoveChild(Child* child) {}

// FUNCTION: 00550bf0 ?Draw@EnvMap@Elemental@@UAEXPAVSnapshot@2@PAVParameterScope@2@H@Z
void EnvMap::Draw(Snapshot* snapshot, ParameterScope* scope, int unknown) {}

// Creates a surroundings picture for reflections.
// FUNCTION: 00550c00 ??0EnvMap@Elemental@@QAE@PAVClassData@@@Z
EnvMap::EnvMap(ClassData* classData) : Child(classData)
{
    m_textureId = g_noResource;
    m_size = 256;
}

// Destroys a surroundings picture for reflections.
// FUNCTION: 00550c60 ??1EnvMap@Elemental@@UAE@XZ
// FUNCTION: 00550ef0 ??_GEnvMap@Elemental@@UAEPAXI@Z
EnvMap::~EnvMap() {}

// Loads a surroundings picture for reflections.
// FUNCTION: 00550cf0 ?Load@EnvMap@Elemental@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void EnvMap::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Child::Load(stream, ClassKey(key, s_class), errors);
    if (errors->HasErrors())
        return;
    stream->ReadBytes(&m_size, sizeof(m_size));
    stream->ReadBytes(&m_textureId, sizeof(m_textureId));
    IO::ReadValue(stream, m_name);
}

// Saves a surroundings picture for reflections.
// FUNCTION: 00550d60 ?Save@EnvMap@Elemental@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void EnvMap::Save(IO::Stream* stream, ErrorList* errors)
{
    Child::Save(stream, errors);
    if (errors->HasErrors())
        return;
    stream->WriteBytes(&m_size, sizeof(m_size));
    stream->WriteBytes(&m_textureId, sizeof(m_textureId));
    IO::WriteValue(stream, m_name);
}

// FUNCTION: 00550dc0 ?Create@EnvMap@Elemental@@SAPAXW4HandlePool@@@Z
void* EnvMap::Create(HandlePool pool) { return new (pool) EnvMap(s_class); }

// FUNCTION: 00550df0 ?RegisterClass@EnvMap@Elemental@@SAXXZ
void EnvMap::RegisterClass()
{
    s_class = new NodeClassData(L"Elemental::EnvMap", Child::s_class, kClassGroupElemental, 93, 1, s_versions, Create);
}

// Takes over the place, the bounds and the picture. m_id is that of the file.
// FUNCTION: 00550f20 ?CopyFrom@EnvMap@Elemental@@QAEXABV12@@Z
void EnvMap::CopyFrom(const EnvMap& other)
{
    m_size = other.m_size;
    m_localBounds = other.m_localBounds;
    m_parent = other.m_parent;
    m_worldPlace.CopyFrom(other.m_worldPlace);
    SetLocalPlaceAtOnce(m_worldPlace);
    m_bounds = other.m_bounds;
    m_texture = other.m_texture;
    m_textureId = other.m_textureId;
    m_name = other.m_name;
}
}
