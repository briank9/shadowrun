// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// HighCapacityEmitterSphere.cpp - the name is ours, the exe does not give the original one away.
// Very many particles that start between two balls around a point. The functions are at 0x006e4550-0x006e534f in the exe.
// Not here: the empty 0x006e4570.
#include "HighCapacityShapes.h"
#include "AngleVector.h"
#include "ErrorList.h"
#include "HighCapacityMath.h"
#include "Stream.h"

namespace PixelStorm
{
NodeClassData* HighCapacityEmitterSphere::s_class;

static const unsigned short s_versions[] = { 0, 1, 2 };                // 0x00f41454

// FUNCTION: 006e4550 ?UnregisterClass@HighCapacityEmitterSphere@PixelStorm@@SAXXZ
void HighCapacityEmitterSphere::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Creates the settings of an emitter with the shape of a ball, for very many particles.
// FUNCTION: 006e4580 ??0HighCapacityEmitterSphere@PixelStorm@@QAE@PAVClassData@@@Z
HighCapacityEmitterSphere::HighCapacityEmitterSphere(ClassData* classData) : HighCapacityEmitter(classData)
{
    m_radius.low = 0.0f;
    m_radius.high = 1.0f;
    m_pitch.low = -1.5f;
    m_pitch.high = 1.5f;
    m_speed.low = 0.0f;
    m_speed.high = 0.0f;
    m_middle.x = 0.0f;
    m_middle.y = 0.0f;
    m_middle.z = 0.0f;
    m_speedX.low = 0.0f;
    m_speedX.high = 0.0f;
    m_speedY.low = 0.0f;
    m_speedY.high = 0.0f;
    m_speedZ.low = 0.0f;
    m_speedZ.high = 0.0f;
    m_isTurned = false;
}

// FUNCTION: 006e4610 ??1HighCapacityEmitterSphere@PixelStorm@@UAE@XZ
// FUNCTION: 006e4760 ??_GHighCapacityEmitterSphere@PixelStorm@@UAEPAXI@Z
HighCapacityEmitterSphere::~HighCapacityEmitterSphere() {}

// ORIGINAL BUG: takes the radius for the x axis only, and leaves out m_speed.
// FUNCTION: 006e4620 ?GetReach@HighCapacityEmitterSphere@PixelStorm@@UAEXAAUVec3@@PBVHighCapacityRenderer@2@@Z
void HighCapacityEmitterSphere::GetReach(Vec3& out, const HighCapacityRenderer* renderer)
{
    EffectVelocity way = EffectVelocity(m_speedX.high, m_speedY.high, m_speedZ.high) * renderer->m_lifetime.high;
    out.x = m_radius.high;
    out.y = 0.0f;
    out.z = 0.0f;
    out = Vec3(out.x + way.x, out.y + way.y, out.z + way.z);
}

// Creates empty settings of an emitter in the shape of a sphere, for very many particles, by class number.
// FUNCTION: 006e46b0 ?Create@HighCapacityEmitterSphere@PixelStorm@@SAPAXW4HandlePool@@@Z
void* HighCapacityEmitterSphere::Create(HandlePool pool) { return new (pool) HighCapacityEmitterSphere(s_class); }

// Loads the settings of an emitter in the shape of a sphere, for very many particles.
// FUNCTION: 006e4790 ?Load@HighCapacityEmitterSphere@PixelStorm@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void HighCapacityEmitterSphere::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    HighCapacityEmitter::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        stream->ReadBytes(&m_radius.low, 4)->ReadBytes(&m_radius.high, 4)->ReadBytes(&m_pitch.low, 4)->ReadBytes(&m_pitch.high, 4)
            ->ReadBytes(&m_speed.low, 4)->ReadBytes(&m_speed.high, 4)
            ->ReadBytes(&m_middle.x, 4)->ReadBytes(&m_middle.y, 4)->ReadBytes(&m_middle.z, 4)
            ->ReadBytes(&m_speedX.low, 4)->ReadBytes(&m_speedX.high, 4)->ReadBytes(&m_speedY.low, 4)->ReadBytes(&m_speedY.high, 4)->ReadBytes(&m_speedZ.low, 4)->ReadBytes(&m_speedZ.high, 4);
        if (!key.IsFromVersion(2))
            m_isTurned = false;
        else
            stream->ReadBytes(&m_isTurned, 1);
    }
}

// Saves the settings of an emitter in the shape of a sphere, for very many particles.
// FUNCTION: 006e48e0 ?Save@HighCapacityEmitterSphere@PixelStorm@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void HighCapacityEmitterSphere::Save(IO::Stream* stream, ErrorList* errors)
{
    HighCapacityEmitter::Save(stream, errors);
    if (!errors->HasErrors())
    {
        stream->WriteBytes(&m_radius.low, 4)->WriteBytes(&m_radius.high, 4)->WriteBytes(&m_pitch.low, 4)->WriteBytes(&m_pitch.high, 4)
            ->WriteBytes(&m_speed.low, 4)->WriteBytes(&m_speed.high, 4)
            ->WriteBytes(&m_middle.x, 4)->WriteBytes(&m_middle.y, 4)->WriteBytes(&m_middle.z, 4)
            ->WriteBytes(&m_speedX.low, 4)->WriteBytes(&m_speedX.high, 4)->WriteBytes(&m_speedY.low, 4)->WriteBytes(&m_speedY.high, 4)->WriteBytes(&m_speedZ.low, 4)->WriteBytes(&m_speedZ.high, 4)
            ->WriteBytes(&m_isTurned, 1);
    }
}

// Starts at a random place between the two balls. The speed leads away from the middle, or is a random one when m_speed is 0.
// Unless the shape turns with the effect, the particle gets a part of the speed of the object, too.
// FUNCTION: 006e4a00 ?StartParticle@HighCapacityEmitterSphere@PixelStorm@@UAEXPBUMatrix4x3@@MPBVHighCapacityRenderer@2@PAUHighCapacityParticle@2@PAUHighCapacityParticleState@2@V?$ObjectHandle@VEntity@Adept@@@@V?$NodeReference@VHighCapacityComponent@PixelStorm@@@@@Z
void HighCapacityEmitterSphere::StartParticle(const Matrix4x3* place, float time, const HighCapacityRenderer* renderer,
                                              HighCapacityParticle* particle, HighCapacityParticleState* state,
                                              ObjectHandle<Adept::Entity> object, NodeReference<HighCapacityComponent> component)
{
    float radius = m_radius.GetRandom();
    float pitch = m_pitch.GetRandom();
    Angles angles(pitch, RandomEffectFloat() * 6.28318548f, radius);
    AngleVector way(angles);
    const Vec3& direction = way;
    Vec3 start = Sum(m_middle, direction);
    if (renderer->m_isLocal)
    {
        particle->m_position = start;
    }
    else if (m_isTurned)
    {
        const Matrix4x3& matrix = *place;
        const Vec3& turned = TurnedByAxes(start, matrix);
        particle->m_position.x = matrix.position.x + turned.x;
        particle->m_position.y = matrix.position.y + turned.y;
        particle->m_position.z = matrix.position.z + turned.z;
    }
    else
    {
        particle->m_position.x = place->position.x + start.x;
        particle->m_position.y = place->position.y + start.y;
        particle->m_position.z = place->position.z + start.z;
    }
    Vec3 velocity;
    if (m_speed.high + m_speed.low != 0.0)
    {
        float speed = m_speed.GetRandom();
        velocity.x = way.x * speed;
        velocity.y = way.y * speed;
        velocity.z = way.z * speed;
    }
    else
    {
        velocity.x = m_speedX.GetRandom();
        velocity.y = m_speedY.GetRandom();
        velocity.z = m_speedZ.GetRandom();
    }
    if (m_isTurned)
    {
        particle->m_velocity = Turned(velocity, *place);
    }
    else
    {
        Adept::Entity* mover = object.LookUp();
        const Vec3& zero = Vec3::Zero();
        Vec3 inherited(zero.x, zero.y, zero.z);
        if (mover)
        {
            EffectVelocity speed = (const EffectVelocity&)mover->GetVelocity();
            inherited.x = renderer->m_inheritedSpeed * speed.x;
            inherited.y = renderer->m_inheritedSpeed * speed.y;
            inherited.z = renderer->m_inheritedSpeed * speed.z;
        }
        particle->m_velocity = Sum(inherited, velocity);
    }
    StartLife(particle, state, renderer, time);
}

// FUNCTION: 006e5250 ?RegisterClass@HighCapacityEmitterSphere@PixelStorm@@SAXXZ
void HighCapacityEmitterSphere::RegisterClass()
{
    s_class = new NodeClassData(L"PixelStorm::HighCapacityEmitterSphere", HighCapacityEmitter::s_class, kClassGroupPixelStorm, 166, 2, s_versions, Create);
}
}
