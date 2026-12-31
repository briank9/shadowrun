// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// Collider.cpp - the name is ours, the exe does not give the original one away.
// Particles that hit walls and objects. The functions are at 0x006e9aa0-0x006ea909 in the exe.
// Not here: the empty 0x006e9ac0, and copies of inline functions that nobody calls: 0x006e9b90, 0x006e9bb0 (vectors), 0x006e9be0 (the
// bounce off a plane).
#include "PhysicsKinds.h"
#include "DecalQueue.h"
#include "DirectionFrame.h"
#include "ErrorList.h"
#include "ParticleRay.h"
#include "RandomFloat.h"
#include "Stream.h"

extern "C" __declspec(dllimport) void* __stdcall DecodePointer(void* pointer);

namespace Havok { class World; }
extern Havok::World* g_physicsWorld;                                   // 0x012790c4
extern const float   g_smallLength;                                    // 0x00f1e418  0.0001

namespace PixelStorm
{
NodeClassData* Collider::s_class;

static const unsigned short s_versions[] = { 0, 1, 2, 3 };             // 0x00f419cc

// FUNCTION: 006e9aa0 ?UnregisterClass@Collider@PixelStorm@@SAXXZ
void Collider::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Destroys the physics for particles that bounce off things, with its curves.
// FUNCTION: 006e9ad0 ??1Collider@PixelStorm@@UAE@XZ
// FUNCTION: 006e9d20 ??_GCollider@PixelStorm@@UAEPAXI@Z
Collider::~Collider()
{
    m_restitution->Release();
    m_ageStep->Release();
}

// The copy of atanf from <math.h>:
// INLINE: 006e9b40 _atanf

// Prepares a new particle as Physics does and starts it with the size 0.
// FUNCTION: 006e9b60 ?InitParticle@Collider@PixelStorm@@UAEXPBMPAMPAVComponent@2@PAUParticle@2@M@Z
void Collider::InitParticle(const float* emitterValues, float* values, Component* component, Particle* particle, float time)
{
    Physics::InitParticle(emitterValues, values, component, particle, time);
    particle->m_size = 0.0f;
}

// Creates the settings of a movement in which particles hit walls and objects.
// FUNCTION: 006e9cc0 ??0Collider@PixelStorm@@QAE@PAVClassData@@@Z
Collider::Collider(ClassData* classData)
    : Ballistic(classData), m_restitution(0), m_ageStep(0), m_scatter(0), m_spread(0.2f), m_range(6.0f)
{
}

// Creates an object of its class: gets 168 bytes and a handle, then runs the constructor with the class data; returns null when there
// is no memory.
// FUNCTION: 006e9d50 ?Create@Collider@PixelStorm@@SAPAXW4HandlePool@@@Z
void* Collider::Create(HandlePool pool) { return new (pool) Collider(s_class); }

// Loads the settings of a movement in which particles hit walls and objects.
// FUNCTION: 006e9d80 ?Load@Collider@PixelStorm@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void Collider::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Ballistic::Load(stream, ClassKey(key, s_class), errors);
    if (errors->HasErrors())
        return;
    m_restitution = (Function*)Pixy::CreateFromStream(stream, errors, Function::s_class);
    if (errors->HasErrors())
        return;
    m_ageStep = (Function*)Pixy::CreateFromStream(stream, errors, Function::s_class);
    if (errors->HasErrors())
        return;
    IO::Read(stream, m_sizeScale);
    IO::Read(stream, m_decal);
    if (key.IsFromVersion(3))
        IO::Read(IO::Read(IO::Read(stream, m_scatter), m_spread), m_range);
}

// Saves the settings of a movement in which particles hit walls and objects.
// FUNCTION: 006e9e70 ?Save@Collider@PixelStorm@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void Collider::Save(IO::Stream* stream, ErrorList* errors)
{
    Ballistic::Save(stream, errors);
    if (!errors->HasErrors())
    {
        m_restitution->SaveWithLength(stream, errors);
        m_ageStep->SaveWithLength(stream, errors);
        IO::Write(stream, m_sizeScale);
        IO::Write(stream, m_decal);
        IO::Write(IO::Write(IO::Write(stream, m_scatter), m_spread), m_range);
    }
}

inline float Minimum(float a, float b) { return a > b ? b : a; }

// A function of Vec3 in the exe. It stands here because one more function in GameMath.h changes 0x0060ddf0 (RayCaster.cpp).
struct Place : Vec3
{
    Place(const Vec3& v) : Vec3(v) {}
    Vec3 GetPointAt(const Vec3& direction, float distance) const
    {
        return Vec3(direction.x * distance + x, direction.y * distance + y, direction.z * distance + z);
    }
};

static inline Vec3 GetNormalized(const Vec3& v)
{
    float inverse = 1.0f / sqrtf(v.LengthSquared());
    Vec3 result;
    result.x = inverse * v.x;
    result.y = inverse * v.y;
    result.z = inverse * v.z;
    return result;
}

static inline float DotProduct(const Vec3& a, const Vec3& b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
static inline void AddScaled(Vec3& v, const Vec3& other, float factor)
{
    v.x = other.x * factor + v.x;
    v.y = other.y * factor + v.y;
    v.z = other.z * factor + v.z;
}

// Only the direction is used; that the distance is there can be seen from the stack.
struct Plane : Vec3
{
    Plane(const Vec3& normal) : Vec3(normal) {}
    float m_distance;
};

// restitution: 0 when nothing of the speed towards the plane is left, 1 when all of it comes back.
static inline void Bounce(Vec3& velocity, const Vec3& normal, const float& restitution)
{
    double scale = g_one;
    scale += restitution;
    float factor = -(DotProduct(normal, velocity) * scale);
    AddScaled(velocity, normal, factor);
}

// Moves a particle and tests the path against the world; on a hit it bounces the particle off the surface and can spawn an impact
// effect there.
// FUNCTION: 006e9f10 ?MoveParticle@Collider@PixelStorm@@UAEXPAMPAVComponent@2@PAUParticle@2@PAUVec3@@3_NMPBU5@@Z
void Collider::MoveParticle(float* values, Component* component, Particle* particle, Vec3* position, Vec3* velocity, bool isNew,
                            float timeStep, const Vec3* target)
{
    Place start(*position);
    float amount;
    Ballistic::MoveParticle(values, component, particle, position, velocity, isNew, timeStep, target);
    Place newPosition(*position);
    Vec3 newVelocity(*velocity);
    Vec3 step = newPosition - start;
    if (fabsf(step.LengthSquared()) <= g_smallLength)
    {
        *position = start;
        return;
    }
    Vec3 direction = GetNormalized(step);
    float size = particle->m_size;
    const float& sizeScale = m_sizeScale;
    amount = fabsf(sizeScale * size);
    Vec3 end = newPosition.GetPointAt(direction, amount);
    if (m_scatter)
    {
        // One look in a random direction around the target, then the particle is at its end.
        float angle = atanf(m_spread);
        Vec3 random(RandomFloat(), RandomFloat(), RandomFloat());
        Vec3 scattered((random.x - 0.5f) * angle + target->x, (random.y - 0.5f) * angle + target->y,
                       (random.z - 0.5f) * angle + target->z);
        direction = GetNormalized(scattered);
        float range = m_range;
        end = start.GetPointAt(direction, range);
        particle->m_age = 0.999999f;
    }
    ParticleRay ray(start, end);
    Vec3 hitNormal;
    RayTestFunction test = (RayTestFunction)DecodePointer(g_rayTest);
    if (!test(&ray, &hitNormal))
        return;
    Vec3 normal(hitNormal);
    Vec3 hit = ray.GetEnd();
    Plane plane(normal);
    amount = m_restitution->Evaluate(values);
    Bounce(newVelocity, plane, amount);
    newPosition = hit;
    AddScaled(newPosition, normal, size * sizeScale + 0.001f);
    if (m_decal.m_value)
    {
        DirectionFrame frame(hit);
        frame.TurnAxis(normal, 1, 2, 0);
        if (g_physicsWorld)
            g_mainThread->m_decals->Push(m_decal, frame);
        particle->m_age = 0.999999f;
    }
    else
    {
        particle->m_age += m_ageStep->Evaluate(values);
        particle->m_age = Minimum(particle->m_age, 0.999999f);
    }
    values[kValueAge] = particle->m_age;
    *position = newPosition;
    *velocity = newVelocity;
}

// FUNCTION: 006ea810 ?RegisterClass@Collider@PixelStorm@@SAXXZ
void Collider::RegisterClass()
{
    s_class = new NodeClassData(L"PixelStorm::Collider", Ballistic::s_class, kClassGroupPixelStorm, 40, 3, s_versions, Create);
}
}
