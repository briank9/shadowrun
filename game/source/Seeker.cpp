// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// Seeker.cpp - the name is ours, the exe does not give the original one away.
// Particles that fly to the target and end there. The functions are at 0x006e6290-0x006e6a9b in the exe.
// Not here: the empty 0x006e62b0, and 0x006e6310 (a copy of a vector with the length 1, nobody calls it).
#include "PhysicsKinds.h"
#include "ErrorList.h"
#include "Stream.h"

namespace PixelStorm
{
NodeClassData* Seeker::s_class;

static const unsigned short s_versions[] = { 0 };                      // 0x00f41608

// FUNCTION: 006e6290 ?UnregisterClass@Seeker@PixelStorm@@SAXXZ
void Seeker::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Creates a step of particle physics with the values 0, 0, a standard value and 1.
// FUNCTION: 006e62c0 ??0Seeker@PixelStorm@@QAE@PAVClassData@@@Z
Seeker::Seeker(ClassData* classData) : Physics(classData), m_startAge(0.0f), m_acceleration(0.0f), m_turn(0.3f), m_radius(1.0f) {}

// Destructor: sets the vtable of its own class and goes on with the destructor of the base class.
// FUNCTION: 006e6300 ??1Seeker@PixelStorm@@UAE@XZ
// FUNCTION: 006e6420 ??_GSeeker@PixelStorm@@UAEPAXI@Z
Seeker::~Seeker() {}

// Creates empty settings of a force that pulls particles to a target, by class number.
// FUNCTION: 006e63c0 ?Create@Seeker@PixelStorm@@SAPAXW4HandlePool@@@Z
void* Seeker::Create(HandlePool pool) { return new (pool) Seeker(s_class); }

// Only for this file: the ones of Vec3 are other code.
static __forceinline float GetLength(const Vec3& v)
{
    float square = v.x * v.x + v.y * v.y + v.z * v.z;
    return sqrtf(square);
}
static __forceinline void Normalize(Vec3& v) { v *= 1.0f / GetLength(v); }
static __forceinline void AddScaled(Vec3& v, const Vec3& other, float factor)
{
    v.x = other.x * factor + v.x;
    v.y = other.y * factor + v.y;
    v.z = other.z * factor + v.z;
}

// Pulls a particle to its target and ends it there.
// FUNCTION: 006e6450 ?MoveParticle@Seeker@PixelStorm@@UAEXPAMPAVComponent@2@PAUParticle@2@PAUVec3@@3_NMPBU5@@Z
void Seeker::MoveParticle(float* values, Component* component, Particle* particle, Vec3* position, Vec3* velocity, bool isNew,
                          float timeStep, const Vec3* target)
{
    Physics::MoveParticle(values, component, particle, position, velocity, isNew, timeStep, target);
    Vec3 newPosition(*position);
    Vec3 newVelocity(*velocity);
    // Without a target the vector is 0.
    if (particle->m_age > m_startAge && !(target->x == 0.0f && target->y == 0.0f && target->z == 0.0f))
    {
        Vec3 direction(target->x - newPosition.x, target->y - newPosition.y, target->z - newPosition.z);
        float distance = GetLength(direction);
        if (distance < m_radius)
        {
            particle->m_age = 1.0f;
            return;
        }
        if (distance > 0.1)
            Normalize(direction);
        if (m_turn > 0.0f)
        {
            float speed = sqrtf(newVelocity.LengthSquared());
            if (speed > 0.1)
            {
                Vec3 heading = newVelocity * (1.0f / speed);
                AddScaled(heading, direction, m_turn);
                newVelocity = heading;
                Normalize(newVelocity);
                newVelocity *= speed;
            }
        }
        AddScaled(newVelocity, direction * m_acceleration, timeStep);
    }
    AddScaled(newPosition, newVelocity, timeStep);
    *position = newPosition;
    *velocity = newVelocity;
}

// FUNCTION: 006e68c0 ?RegisterClass@Seeker@PixelStorm@@SAXXZ
void Seeker::RegisterClass()
{
    s_class = new NodeClassData(L"PixelStorm::Seeker", Physics::s_class, kClassGroupPixelStorm, 157, 0, s_versions, Create);
}

// Loads the settings of a force that pulls particles to a target.
// FUNCTION: 006e69c0 ?Load@Seeker@PixelStorm@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void Seeker::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Physics::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
        IO::Read(IO::Read(IO::Read(IO::Read(stream, m_startAge), m_acceleration), m_radius), m_turn);
}

// Saves the settings of a force that pulls particles to a target.
// FUNCTION: 006e6a40 ?Save@Seeker@PixelStorm@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void Seeker::Save(IO::Stream* stream, ErrorList* errors)
{
    Physics::Save(stream, errors);
    if (!errors->HasErrors())
        IO::Write(IO::Write(IO::Write(IO::Write(stream, m_startAge), m_acceleration), m_radius), m_turn);
}
}
