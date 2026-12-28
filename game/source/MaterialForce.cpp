// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// MaterialForce.cpp - the name is ours, the exe does not give the original one away.
// How strongly something that pushes acts on things of certain materials.
// The functions are at 0x007f5b60-0x007f5f97 in the exe.
// Not here: the empty 0x007f5b80.
#include "MaterialForce.h"
#include "ErrorList.h"
#include "NumberList.h"
#include "SrClassGroup.h"
#include "Stream.h"

namespace sr
{
NodeClassData* MaterialForce::s_class;

static const unsigned short s_versions[] = { 0, 1, 2 };                // 0x00f4dd28

// Must be inline: as a static function it changes the constructor.
inline const Vec3& NormalScale()
{
    static const Vec3 one(g_one, g_one, g_one);                        // 0x01279b54
    return one;
}

// FUNCTION: 007f5b60 ?UnregisterClass@MaterialForce@sr@@SAXXZ
void MaterialForce::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 007f5b90 ??1MaterialForce@sr@@UAE@XZ
// FUNCTION: 007f5bc0 ??_GMaterialForce@sr@@UAEPAXI@Z
MaterialForce::~MaterialForce() {}

// Whether the force acts on the material with the given number.
// FUNCTION: 007f5c00 ?IsForMaterial@MaterialForce@sr@@QBE_NI@Z
bool MaterialForce::IsForMaterial(unsigned material) const
{
    for (int i = 0; i < m_materials.GetSize(); i++)
    {
        if (m_materials[i] == material)
            return true;
    }
    return false;
}

// FUNCTION: 007f5c30 ??0MaterialForce@sr@@QAE@PAVClassData@@@Z
MaterialForce::MaterialForce(ClassData* classData) : Node(classData)
{
    m_isFlat = false;
    m_impulse.m_low = 1.0f;
    m_impulse.m_high = 1.0f;
    m_axisFactors = NormalScale();
    m_directionShare = 0.0f;
    m_direction = Vec3(0.0f, 1.0f, 0.0f);
    m_hasLimit = false;
    m_limit = 0.0f;
    m_velocityFactors = Vec3(1.0f, 1.0f, 1.0f);
}

// FUNCTION: 007f5cf0 ?Create@MaterialForce@sr@@SAPAXW4HandlePool@@@Z
void* MaterialForce::Create(HandlePool pool) { return new (pool) MaterialForce(s_class); }

// FUNCTION: 007f5d20 ?RegisterClass@MaterialForce@sr@@SAXXZ
void MaterialForce::RegisterClass()
{
    s_class = new NodeClassData(L"sr::MaterialForce::Model", Node::s_class, kClassGroupShadowrun, 428, 2, s_versions,
                                Create);
}

// FUNCTION: 007f5e20 ?Load@MaterialForce@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void MaterialForce::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Node::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        IO::Read(stream, m_impulse);
        IO::Read(stream, m_axisFactors);
        IO::Read(stream, m_directionShare);
        IO::Read(stream, m_direction);
        IO::Read(stream, m_hasLimit);
        IO::Read(stream, m_limit);
        IO::Read(stream, m_materials);
        IO::Read(stream, m_isFlat);
        if (key.IsFromVersion(2))
            IO::Read(stream, m_velocityFactors);
    }
}

// FUNCTION: 007f5ef0 ?Save@MaterialForce@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void MaterialForce::Save(IO::Stream* stream, ErrorList* errors)
{
    Node::Save(stream, errors);
    if (!errors->HasErrors())
    {
        IO::Write(stream, m_impulse);
        IO::Write(stream, m_axisFactors);
        IO::Write(stream, m_directionShare);
        IO::Write(stream, m_direction);
        IO::Write(stream, m_hasLimit);
        IO::Write(stream, m_limit);
        IO::Write(stream, m_materials);
        IO::Write(stream, m_isFlat);
        IO::Write(stream, m_velocityFactors);
    }
}
}
