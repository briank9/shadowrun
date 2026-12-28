// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// Accelerated.cpp - the name is ours, the exe does not give the original one away.
// Particles that speed up in a direction. The functions are at 0x006e8db0-0x006e9249 in the exe.
// Not here: the empty 0x006e8dd0.
#include "PhysicsKinds.h"
#include "ErrorList.h"

namespace PixelStorm
{
NodeClassData* Accelerated::s_class;

static const unsigned short s_versions[] = { 0 };                      // 0x00f41868

// FUNCTION: 006e8db0 ?UnregisterClass@Accelerated@PixelStorm@@SAXXZ
void Accelerated::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 006e8de0 ??0Accelerated@PixelStorm@@QAE@PAVClassData@@@Z
Accelerated::Accelerated(ClassData* classData) : Physics(classData), m_accelerationX(0), m_accelerationY(0), m_accelerationZ(0) {}

// Destroys the settings of a movement in which particles speed up in a direction.
// FUNCTION: 006e8e10 ??1Accelerated@PixelStorm@@UAE@XZ
// FUNCTION: 006e8ee0 ??_GAccelerated@PixelStorm@@UAEPAXI@Z
Accelerated::~Accelerated()
{
    m_accelerationX->Release();
    m_accelerationY->Release();
    m_accelerationZ->Release();
}

// Creates empty settings of a movement in which particles speed up in a direction, by class number.
// FUNCTION: 006e8e90 ?Create@Accelerated@PixelStorm@@SAPAXW4HandlePool@@@Z
void* Accelerated::Create(HandlePool pool) { return new (pool) Accelerated(s_class); }

// Loads the settings of a movement in which particles speed up in a direction.
// FUNCTION: 006e8f10 ?Load@Accelerated@PixelStorm@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void Accelerated::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Physics::Load(stream, ClassKey(key, s_class), errors);
    if (errors->HasErrors())
        return;
    m_accelerationX = (Function*)Pixy::CreateFromStream(stream, errors, Function::s_class);
    if (errors->HasErrors())
        return;
    m_accelerationY = (Function*)Pixy::CreateFromStream(stream, errors, Function::s_class);
    if (errors->HasErrors())
        return;
    m_accelerationZ = (Function*)Pixy::CreateFromStream(stream, errors, Function::s_class);
}

// Saves the settings of a movement in which particles speed up in a direction.
// FUNCTION: 006e8f90 ?Save@Accelerated@PixelStorm@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void Accelerated::Save(IO::Stream* stream, ErrorList* errors)
{
    Physics::Save(stream, errors);
    if (!errors->HasErrors())
    {
        m_accelerationX->SaveWithLength(stream, errors);
        m_accelerationY->SaveWithLength(stream, errors);
        m_accelerationZ->SaveWithLength(stream, errors);
    }
}

// Moves a particle that speeds up in a direction.
// FUNCTION: 006e8fd0 ?MoveParticle@Accelerated@PixelStorm@@UAEXPAMPAVComponent@2@PAUParticle@2@PAUVec3@@3_NMPBU5@@Z
void Accelerated::MoveParticle(float* values, Component* component, Particle* particle, Vec3* position, Vec3* velocity, bool isNew,
                               float timeStep, const Vec3* target)
{
    Physics::MoveParticle(values, component, particle, position, velocity, isNew, timeStep, target);
    Vec3 oldPosition(*position);
    Vec3 oldVelocity(*velocity);
    Vec3 acceleration;
    acceleration.x = m_accelerationX->Evaluate(values);
    acceleration.y = m_accelerationY->Evaluate(values);
    acceleration.z = m_accelerationZ->Evaluate(values);
    Vec3 newVelocity(acceleration.x * timeStep + oldVelocity.x, acceleration.y * timeStep + oldVelocity.y,
                     acceleration.z * timeStep + oldVelocity.z);
    *position = Vec3(newVelocity.x * timeStep + oldPosition.x, newVelocity.y * timeStep + oldPosition.y,
                     newVelocity.z * timeStep + oldPosition.z);
    *velocity = newVelocity;
}

// FUNCTION: 006e9150 ?RegisterClass@Accelerated@PixelStorm@@SAXXZ
void Accelerated::RegisterClass()
{
    s_class = new NodeClassData(L"PixelStorm::Accelerated", Physics::s_class, kClassGroupPixelStorm, 13, 0, s_versions, Create);
}
}
