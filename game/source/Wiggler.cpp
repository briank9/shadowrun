// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// Wiggler.cpp - the name is ours, the exe does not give the original one away.
// Particles that tremble around their start. The functions are at 0x006e85e0-0x006e8a02 in the exe.
// Not here: the empty 0x006e8600.
#include "PhysicsKinds.h"
#include "ErrorList.h"
#include "AngleVector.h"
#include "RandomFloat.h"

namespace PixelStorm
{
NodeClassData* Wiggler::s_class;

static const unsigned short s_versions[] = { 0, 1 };                   // 0x00f4176c

// FUNCTION: 006e85e0 ?UnregisterClass@Wiggler@PixelStorm@@SAXXZ
void Wiggler::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 006e8610 ??0Wiggler@PixelStorm@@QAE@PAVClassData@@@Z
Wiggler::Wiggler(ClassData* classData) : Physics(classData), m_distance(0) { m_particleSize = kLargeParticle; }

// Destroys the physics for trembling particles with its curves.
// FUNCTION: 006e8640 ??1Wiggler@PixelStorm@@UAE@XZ
// FUNCTION: 006e8710 ??_GWiggler@PixelStorm@@UAEPAXI@Z
Wiggler::~Wiggler()
{
    m_distance->Release();
}

// FUNCTION: 006e86a0 ?Save@Wiggler@PixelStorm@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void Wiggler::Save(IO::Stream* stream, ErrorList* errors)
{
    Physics::Save(stream, errors);
    m_distance->SaveWithLength(stream, errors);
}

// Creates empty settings of a force that lets particles tremble, by class number.
// FUNCTION: 006e86d0 ?Create@Wiggler@PixelStorm@@SAPAXW4HandlePool@@@Z
void* Wiggler::Create(HandlePool pool) { return new (pool) Wiggler(s_class); }

// Loads the settings of a force that lets particles tremble.
// FUNCTION: 006e8740 ?Load@Wiggler@PixelStorm@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void Wiggler::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Physics::Load(stream, ClassKey(key, s_class), errors);
    if (errors->HasErrors())
        return;
    m_particleSize = kLargeParticle;
    m_distance = (Function*)Pixy::CreateFromStream(stream, errors, Function::s_class);
}

// FUNCTION: 006e8790 ?RegisterClass@Wiggler@PixelStorm@@SAXXZ
void Wiggler::RegisterClass()
{
    s_class = new NodeClassData(L"PixelStorm::Wiggler", Physics::s_class, kClassGroupPixelStorm, 42, 1, s_versions, Create);
}

// Adds the trembling to the usual movement: in each step the particle jumps to a random place around its start.
// How far it goes comes from a curve; a new particle only notes its start.
// FUNCTION: 006e8890 ?MoveParticle@Wiggler@PixelStorm@@UAEXPAMPAVComponent@2@PAUParticle@2@PAUVec3@@3_NMPBU5@@Z
void Wiggler::MoveParticle(float* values, Component* component, Particle* particle, Vec3* position, Vec3* velocity, bool isNew,
                           float timeStep, const Vec3* target)
{
    Physics::MoveParticle(values, component, particle, position, velocity, isNew, timeStep, target);
    if (isNew)
    {
        particle->m_start = *position;
        return;
    }
    float length = RandomFloat();
    Angles angles;
    angles.pitch = RandomFloat() * (double)3.1415927f - (double)1.5707964f;
    angles.yaw = RandomFloat() * (double)6.2831855f;
    angles.roll = length;
    AngleVector direction(angles);
    float distance = m_distance->Evaluate(values);
    position->x = velocity->x * direction.x * distance + particle->m_start.x;
    position->y = velocity->y * direction.y * distance + particle->m_start.y;
    position->z = velocity->z * direction.z * distance + particle->m_start.z;
}
}
