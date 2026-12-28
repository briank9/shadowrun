// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// Flocking.cpp - the name is ours, the exe does not give the original one away.
// Particles that move like a swarm. The functions are at 0x006e7050-0x006e85d9 in the exe.
// Not here: the empty 0x006e7070, and copies of inline functions that nobody calls: 0x006e7080, 0x006e70c0 (the two forces),
// 0x006e7140, 0x006e7150, 0x006e7160, 0x006e73d0, 0x006e73e0, 0x006e7400, 0x006e7410, 0x006e7590, 0x006e7650 (arrays and vectors).
#include "PhysicsKinds.h"
#include "Component.h"
#include "ErrorList.h"
#include "Stream.h"

namespace PixelStorm
{
NodeClassData* Flocking::s_class;

static const unsigned short s_versions[] = { 0 };                      // 0x00f416f4

// FUNCTION: 006e7050 ?UnregisterClass@Flocking@PixelStorm@@SAXXZ
void Flocking::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Loads the settings of a force that lets particles move like a swarm.
// FUNCTION: 006e7170 ?Load@Flocking@PixelStorm@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void Flocking::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Physics::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        m_delay = (Function*)Pixy::CreateFromStream(stream, errors, Function::s_class);
        m_pull = (Function*)Pixy::CreateFromStream(stream, errors, Function::s_class);
        m_captureRadius = (Function*)Pixy::CreateFromStream(stream, errors, Function::s_class);
        m_arrivalRadius = (Function*)Pixy::CreateFromStream(stream, errors, Function::s_class);
        m_drag = (Function*)Pixy::CreateFromStream(stream, errors, Function::s_class);
        m_strength = (Function*)Pixy::CreateFromStream(stream, errors, Function::s_class);
        m_free.m_repulsion = (Function*)Pixy::CreateFromStream(stream, errors, Function::s_class);
        m_free.m_repulsionRadius = (Function*)Pixy::CreateFromStream(stream, errors, Function::s_class);
        m_free.m_attraction = (Function*)Pixy::CreateFromStream(stream, errors, Function::s_class);
        m_free.m_innerRadius = (Function*)Pixy::CreateFromStream(stream, errors, Function::s_class);
        m_free.m_outerRadius = (Function*)Pixy::CreateFromStream(stream, errors, Function::s_class);
        m_group.m_repulsion = (Function*)Pixy::CreateFromStream(stream, errors, Function::s_class);
        m_group.m_repulsionRadius = (Function*)Pixy::CreateFromStream(stream, errors, Function::s_class);
        m_group.m_attraction = (Function*)Pixy::CreateFromStream(stream, errors, Function::s_class);
        m_group.m_innerRadius = (Function*)Pixy::CreateFromStream(stream, errors, Function::s_class);
        m_group.m_outerRadius = (Function*)Pixy::CreateFromStream(stream, errors, Function::s_class);
    }
}

// Saves the settings of a force that lets particles move like a swarm.
// FUNCTION: 006e72e0 ?Save@Flocking@PixelStorm@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void Flocking::Save(IO::Stream* stream, ErrorList* errors)
{
    Physics::Save(stream, errors);
    if (errors->HasErrors())
        return;
    m_delay->SaveWithLength(stream, errors);
    m_pull->SaveWithLength(stream, errors);
    m_captureRadius->SaveWithLength(stream, errors);
    m_arrivalRadius->SaveWithLength(stream, errors);
    m_drag->SaveWithLength(stream, errors);
    m_strength->SaveWithLength(stream, errors);
    m_free.m_repulsion->SaveWithLength(stream, errors);
    m_free.m_repulsionRadius->SaveWithLength(stream, errors);
    m_free.m_attraction->SaveWithLength(stream, errors);
    m_free.m_innerRadius->SaveWithLength(stream, errors);
    m_free.m_outerRadius->SaveWithLength(stream, errors);
    m_group.m_repulsion->SaveWithLength(stream, errors);
    m_group.m_repulsionRadius->SaveWithLength(stream, errors);
    m_group.m_attraction->SaveWithLength(stream, errors);
    m_group.m_innerRadius->SaveWithLength(stream, errors);
    m_group.m_outerRadius->SaveWithLength(stream, errors);
}

// FUNCTION: 006e7430 ??0Flocking@PixelStorm@@QAE@PAVClassData@@@Z
Flocking::Flocking(ClassData* classData) : Physics(classData) { m_numCalls = 0; }

// Destroys the settings of a force that lets particles move like a swarm.
// FUNCTION: 006e7460 ??1Flocking@PixelStorm@@UAE@XZ
// FUNCTION: 006e7770 ??_GFlocking@PixelStorm@@UAEPAXI@Z
Flocking::~Flocking()
{
    m_delay->Release();
    m_pull->Release();
    m_captureRadius->Release();
    m_arrivalRadius->Release();
    m_drag->Release();
    m_strength->Release();
    m_free.m_repulsion->Release();
    m_free.m_repulsionRadius->Release();
    m_free.m_attraction->Release();
    m_free.m_innerRadius->Release();
    m_free.m_outerRadius->Release();
    m_group.m_repulsion->Release();
    m_group.m_repulsionRadius->Release();
    m_group.m_attraction->Release();
    m_group.m_innerRadius->Release();
    m_group.m_outerRadius->Release();
}

// Creates the physics for particles that move as a swarm (0xb0 bytes) in the given memory pool.
// FUNCTION: 006e7720 ?Create@Flocking@PixelStorm@@SAPAXW4HandlePool@@@Z
void* Flocking::Create(HandlePool pool) { return new (pool) Flocking(s_class); }

// Vectors as this file needs them; the ones of GameMath.h are other code.
struct FlockVector : Vec3
{
    FlockVector() {}
    FlockVector(float a, float b, float c) : Vec3(a, b, c) {}
    FlockVector(const Vec3& v) : Vec3(v) {}
    FlockVector(const FlockVector& v) : Vec3(v.x, v.y, v.z) {}

    __forceinline FlockVector operator-(const Vec3& v) const { return FlockVector(x - v.x, y - v.y, z - v.z); }
    __forceinline FlockVector operator*(float factor) const { return FlockVector(x * factor, y * factor, z * factor); }
    __forceinline FlockVector operator-() const { return FlockVector(-x, -y, -z); }
    __forceinline float GetLength() const
    {
        float square = x * x + y * y + z * z;
        return sqrtf(square);
    }
    __forceinline void Scale(float factor)
    {
        x *= factor;
        y *= factor;
        z *= factor;
    }
    __forceinline void SetLengthOne() { Scale(1.0f / GetLength()); }
    __forceinline void AddScaled(const Vec3& v, float factor)
    {
        x = v.x * factor + x;
        y = v.y * factor + y;
        z = v.z * factor + z;
    }
    __forceinline FlockVector GetSumScaled(const Vec3& v, float factor) const
    {
        return FlockVector(v.x * factor + x, v.y * factor + y, v.z * factor + z);
    }
    __forceinline float GetDistance(const Vec3& v) const { return (*this - v).GetLength(); }
    bool operator!=(const Vec3& v) const { return x != v.x || y != v.y || z != v.z; }
};

// Makes the array longer when it has no entry i.
static __forceinline void GrowTo(Array<Vec3>& array, int i)
{
    if (i >= array.GetSize())
        array.Resize(i + 1);
}

// The force of another particle on this one and back.
static __forceinline void Interact(Particle* other, const FlockVector& position, FlockVector& velocity, float timeStep, float strength,
                                   float repulsion, float repulsionRadius, float attraction, float innerRadius, float outerRadius)
{
    FlockVector way = (const FlockVector&)other->m_position - position;
    float distance = way.GetLength();
    FlockVector direction(way);
    direction.SetLengthOne();
    float push;
    if (distance < repulsionRadius)
        push = (repulsionRadius - distance) / repulsionRadius * repulsion * -1.0;
    else
        push = 0.0f;
    float pull;
    if (distance < innerRadius)
    {
        pull = attraction;
    }
    else if (distance < outerRadius)
    {
        float range = outerRadius - innerRadius;
        float weight = 1.0 - (distance - innerRadius) / range;
        pull = weight * attraction;
    }
    else
    {
        pull = 0.0f;
    }
    float force = pull + push;
    force *= strength;
    FlockVector acceleration = direction * force;
    acceleration.y = 0.0f;                                             // only along the ground
    velocity.AddScaled(acceleration, timeStep);
    acceleration = -acceleration;
    other->m_velocity.x += acceleration.x * timeStep;
    other->m_velocity.y += acceleration.y * timeStep;
    other->m_velocity.z += acceleration.z * timeStep;
}

// Moves flocking particles: they repel and attract their neighbours, then steer to a target and join its group.
// FUNCTION: 006e77a0 ?MoveParticle@Flocking@PixelStorm@@UAEXPAMPAVComponent@2@PAUParticle@2@PAUVec3@@3_NMPBU5@@Z
void Flocking::MoveParticle(float* values, Component* component, Particle* particle, Vec3* position, Vec3* velocity, bool isNew,
                            float timeStep, const Vec3* target)
{
    Physics::MoveParticle(values, component, particle, position, velocity, isNew, timeStep, target);
    FlockVector newVelocity(*velocity);
    FlockVector newPosition(*position);
    FlockVector place(*(Vec3*)&values[kValueTarget]);
    m_targets.Resize(0);
    if (place != Vec3::NullVector())
    {
        GrowTo(m_targets, 0);
        m_targets[0] = place;
    }
    if (isNew)
        particle->m_group = -1.0f;
    // First the functions of the emitter, then those of the particle.
    values[kValueAge] = component->GetEmitterAge();
    values[kValuePhase] = component->GetEmitterPhase();
    float delay = m_delay->Evaluate(values);
    float pull = m_pull->Evaluate(values);
    float captureRadius = m_captureRadius->Evaluate(values);
    float arrivalRadius = m_arrivalRadius->Evaluate(values);
    float drag = m_drag->Evaluate(values);
    float strength = m_strength->Evaluate(values);
    values[kValueAge] = particle->m_age;
    values[kValuePhase] = particle->m_phase;
    float freeRepulsion = m_free.m_repulsion->Evaluate(values);
    float freeRepulsionRadius = m_free.m_repulsionRadius->Evaluate(values);
    float freeAttraction = m_free.m_attraction->Evaluate(values);
    float freeInnerRadius = m_free.m_innerRadius->Evaluate(values);
    float freeOuterRadius = m_free.m_outerRadius->Evaluate(values);
    float groupRepulsion = m_group.m_repulsion->Evaluate(values);
    float groupRepulsionRadius = m_group.m_repulsionRadius->Evaluate(values);
    float groupAttraction = m_group.m_attraction->Evaluate(values);
    float groupInnerRadius = m_group.m_innerRadius->Evaluate(values);
    float groupOuterRadius = m_group.m_outerRadius->Evaluate(values);
    if (m_numCalls % 10 == 0)
    {
        for (unsigned short i = 0; i < component->GetNumParticles(); ++i)
        {
            const Component* source = component;
            Particle* other = source->GetParticle(i);
            if (other == particle)
                continue;
            bool isAlive = other->m_ageStep > 0.0f;
            if (particle->m_group == -1.0f)
            {
                if (isAlive && other->m_group == -1.0f)
                    Interact(other, newPosition, newVelocity, timeStep, strength, freeRepulsion, freeRepulsionRadius, freeAttraction,
                             freeInnerRadius, freeOuterRadius);
            }
            else if (particle->m_group >= 0.0f && isAlive && other->m_group == particle->m_group)
            {
                Interact(other, newPosition, newVelocity, timeStep, strength, groupRepulsion, groupRepulsionRadius, groupAttraction,
                         groupInnerRadius, groupOuterRadius);
            }
        }
    }
    if (component->GetEmitterAge() >= delay)
    {
        if (particle->m_group == -1.0f)
        {
            for (int i = 0; i < m_targets.GetSize(); ++i)
            {
                if (newPosition.GetDistance(m_targets[i]) < captureRadius)
                {
                    particle->m_group = (float)i;
                    break;
                }
            }
        }
        else
        {
            FlockVector way = ((const FlockVector&)m_targets[(int)particle->m_group] - newPosition) * pull;
            way.y = 0.0f;
            newVelocity.AddScaled(way, timeStep);
        }
        if (!isNew && particle->m_group >= 0.0f)
        {
            if (newPosition.GetDistance(m_targets[(int)particle->m_group]) <= arrivalRadius)
            {
                particle->m_age = 1.0f;
                particle->m_ageStep = -1.0f;
                values[kValueAge] = 1.0f;
            }
        }
    }
    if (particle->m_ageStep >= 0.0f)
    {
        newPosition.AddScaled(newVelocity, timeStep);
        FlockVector slower = newVelocity.GetSumScaled(newVelocity, -drag * timeStep);
        *position = newPosition;
        *velocity = slower;
    }
    ++m_numCalls;
}

// FUNCTION: 006e84e0 ?RegisterClass@Flocking@PixelStorm@@SAXXZ
void Flocking::RegisterClass()
{
    s_class = new NodeClassData(L"PixelStorm::Flocking", Physics::s_class, kClassGroupPixelStorm, 125, 0, s_versions, Create);
}
}
