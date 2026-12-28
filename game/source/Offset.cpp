// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// Offset.cpp - the name is ours, the exe does not give the original one away.
// Particles on a line through their start. The functions are at 0x006e8a10-0x006e8da9 in the exe.
// Not here: the empty 0x006e8a30.
#include "PhysicsKinds.h"
#include "ErrorList.h"

namespace PixelStorm
{
NodeClassData* Offset::s_class;

static const unsigned short s_versions[] = { 0 };                      // 0x00f417f0

// FUNCTION: 006e8a10 ?UnregisterClass@Offset@PixelStorm@@SAXXZ
void Offset::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 006e8a40 ??0Offset@PixelStorm@@QAE@PAVClassData@@@Z
Offset::Offset(ClassData* classData) : Physics(classData), m_distance(0) { m_particleSize = kLargeParticle; }

// Destroys the physics that moves particles away from their start, with its curves.
// FUNCTION: 006e8a70 ??1Offset@PixelStorm@@UAE@XZ
// FUNCTION: 006e8b10 ??_GOffset@PixelStorm@@UAEPAXI@Z
Offset::~Offset()
{
    m_distance->Release();
}

// Creates empty settings of a shift of particles away from their path, by class number.
// FUNCTION: 006e8ad0 ?Create@Offset@PixelStorm@@SAPAXW4HandlePool@@@Z
void* Offset::Create(HandlePool pool) { return new (pool) Offset(s_class); }

// Loads the settings of a shift of particles away from their path.
// FUNCTION: 006e8b40 ?Load@Offset@PixelStorm@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void Offset::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Physics::Load(stream, ClassKey(key, s_class), errors);
    if (errors->HasErrors())
        return;
    m_particleSize = kLargeParticle;
    m_distance = (Function*)Pixy::CreateFromStream(stream, errors, Function::s_class);
}

// FUNCTION: 006e8b90 ?Save@Offset@PixelStorm@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void Offset::Save(IO::Stream* stream, ErrorList* errors)
{
    Physics::Save(stream, errors);
    if (!errors->HasErrors())
        m_distance->SaveWithLength(stream, errors);
}

// Moves a particle along its direction as far as its curve says, seen from its start point.
// FUNCTION: 006e8bc0 ?MoveParticle@Offset@PixelStorm@@UAEXPAMPAVComponent@2@PAUParticle@2@PAUVec3@@3_NMPBU5@@Z
void Offset::MoveParticle(float* values, Component* component, Particle* particle, Vec3* position, Vec3* velocity, bool isNew,
                          float timeStep, const Vec3* target)
{
    Physics::MoveParticle(values, component, particle, position, velocity, isNew, timeStep, target);
    if (isNew)
    {
        particle->m_start = *position;
        return;
    }
    float distance = m_distance->Evaluate(values);
    *position = Vec3(velocity->x * (double)distance + particle->m_start.x, velocity->y * (double)distance + particle->m_start.y,
                     velocity->z * (double)distance + particle->m_start.z);
}

// FUNCTION: 006e8cb0 ?RegisterClass@Offset@PixelStorm@@SAXXZ
void Offset::RegisterClass()
{
    s_class = new NodeClassData(L"PixelStorm::Offset", Physics::s_class, kClassGroupPixelStorm, 41, 0, s_versions, Create);
}
}
