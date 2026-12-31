// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// HighCapacityEmitterCube.cpp - the name is ours, the exe does not give the original one away.
// Very many particles that start in a box. The functions are at 0x006e5350-0x006e5eef in the exe.
// Not here: the empty 0x006e5370.
#include "HighCapacityShapes.h"
#include "EffectRandom.h"
#include "ErrorList.h"
#include "HighCapacityMath.h"
#include "Stream.h"

namespace PixelStorm
{
NodeClassData* HighCapacityEmitterCube::s_class;

static const unsigned short s_versions[] = { 0 };                      // 0x00f41514

// FUNCTION: 006e5350 ?UnregisterClass@HighCapacityEmitterCube@PixelStorm@@SAXXZ
void HighCapacityEmitterCube::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Creates the settings of an emitter that starts very many particles inside a box.
// FUNCTION: 006e5380 ??0HighCapacityEmitterCube@PixelStorm@@QAE@PAVClassData@@@Z
HighCapacityEmitterCube::HighCapacityEmitterCube(ClassData* classData)
    : HighCapacityEmitter(classData)
{
    m_size.x = 1.0f;
    m_size.y = 1.0f;
    m_size.z = 1.0f;
    m_unknown58.x = 0.0f;
    m_unknown58.y = 0.0f;
    m_unknown58.z = 0.0f;
    m_speedX.low = -1.0f;
    m_speedX.high = 1.0f;
    m_speedY.low = 0.0f;
    m_speedY.high = 10.0f;
    m_speedZ.low = -1.0f;
    m_speedZ.high = 1.0f;
}

// FUNCTION: 006e53f0 ??1HighCapacityEmitterCube@PixelStorm@@UAE@XZ
// FUNCTION: 006e5530 ??_GHighCapacityEmitterCube@PixelStorm@@UAEPAXI@Z
HighCapacityEmitterCube::~HighCapacityEmitterCube() {}

// How far a particle gets with the highest speed in the longest lifetime, plus the size of the box.
// FUNCTION: 006e5400 ?GetReach@HighCapacityEmitterCube@PixelStorm@@UAEXAAUVec3@@PBVHighCapacityRenderer@2@@Z
void HighCapacityEmitterCube::GetReach(Vec3& out, const HighCapacityRenderer* renderer)
{
    EffectVelocity way = EffectVelocity(m_speedX.high, m_speedY.high, m_speedZ.high) * renderer->m_lifetime.high;
    out = m_size;
    out = Vec3(out.x + way.x, out.y + way.y, out.z + way.z);
}

// Creates an object of class PixelStorm::HighCapacityEmitterCube with its standard values.
// FUNCTION: 006e54a0 ?Create@HighCapacityEmitterCube@PixelStorm@@SAPAXW4HandlePool@@@Z
void* HighCapacityEmitterCube::Create(HandlePool pool) { return new (pool) HighCapacityEmitterCube(s_class); }

// Loads the settings of an emitter in the shape of a box, for very many particles.
// FUNCTION: 006e5560 ?Load@HighCapacityEmitterCube@PixelStorm@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void HighCapacityEmitterCube::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    HighCapacityEmitter::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        stream->ReadBytes(&m_size.x, 4)->ReadBytes(&m_size.y, 4)->ReadBytes(&m_size.z, 4)
            ->ReadBytes(&m_middle.x, 4)->ReadBytes(&m_middle.y, 4)->ReadBytes(&m_middle.z, 4)
            ->ReadBytes(&m_speedX.low, 4)->ReadBytes(&m_speedX.high, 4)
            ->ReadBytes(&m_speedY.low, 4)->ReadBytes(&m_speedY.high, 4)
            ->ReadBytes(&m_speedZ.low, 4)->ReadBytes(&m_speedZ.high, 4);
    }
}

// Saves the settings of an emitter in the shape of a box, for very many particles.
// FUNCTION: 006e5650 ?Save@HighCapacityEmitterCube@PixelStorm@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void HighCapacityEmitterCube::Save(IO::Stream* stream, ErrorList* errors)
{
    HighCapacityEmitter::Save(stream, errors);
    if (!errors->HasErrors())
    {
        stream->WriteBytes(&m_size.x, 4)->WriteBytes(&m_size.y, 4)->WriteBytes(&m_size.z, 4)
            ->WriteBytes(&m_middle.x, 4)->WriteBytes(&m_middle.y, 4)->WriteBytes(&m_middle.z, 4)
            ->WriteBytes(&m_speedX.low, 4)->WriteBytes(&m_speedX.high, 4)
            ->WriteBytes(&m_speedY.low, 4)->WriteBytes(&m_speedY.high, 4)
            ->WriteBytes(&m_speedZ.low, 4)->WriteBytes(&m_speedZ.high, 4);
    }
}

// A structure of its own: with a plain Vec3 the exe would have another place for it.
struct Motion
{
    Vec3 velocity;
};

static inline Vec3 TurnedCopy(const Vec3& v, const Matrix4x3& place)
{
    Vec3 out;
    TurnVector(out, v, place);
    return out;
}

// Starts the particle at a random place in the box, with a random speed for each axis.
// FUNCTION: 006e5730 ?StartParticle@HighCapacityEmitterCube@PixelStorm@@UAEXPBUMatrix4x3@@MPBVHighCapacityRenderer@2@PAUHighCapacityParticle@2@PAUHighCapacityParticleState@2@UEffectObject@2@V?$NodeReference@VHighCapacityComponent@PixelStorm@@@@@Z
void HighCapacityEmitterCube::StartParticle(const Matrix4x3* place, float time, const HighCapacityRenderer* renderer,
                                            HighCapacityParticle* particle, HighCapacityParticleState* state,
                                            EffectObject object, NodeReference<HighCapacityComponent> component)
{
    Vec3 start;
    start.x = (RandomEffectFloat() - 0.5f) * m_size.x + m_middle.x;
    start.y = (RandomEffectFloat() - 0.5f) * m_size.y + m_middle.y;
    start.z = (RandomEffectFloat() - 0.5f) * m_size.z + m_middle.z;
    Vec3 speed;
    speed.x = m_speedX.GetRandom();
    speed.y = m_speedY.GetRandom();
    speed.z = m_speedZ.GetRandom();
    StartLife(particle, state, renderer, time);
    if (renderer->m_isLocal)
        particle->m_position = start;
    else
    {
        const Vec3& turned = TurnedCopy(start, *place);
        particle->m_position.x = place->position.x + turned.x;
        particle->m_position.y = place->position.y + turned.y;
        particle->m_position.z = place->position.z + turned.z;
    }
    Motion moved;
    TurnVector(moved.velocity, speed, *place);
    Adept::Entity* mover = object.LookUp();
    if (mover && !renderer->m_isLocal)
    {
        EffectVelocity inherited = (const EffectVelocity&)mover->GetVelocity();
        float factor = renderer->m_inheritedSpeed;
        inherited.x *= factor;
        inherited.y *= factor;
        inherited.z *= factor;
        moved.velocity.x += inherited.x;
        moved.velocity.y += inherited.y;
        moved.velocity.z += inherited.z;
    }
    particle->m_velocity = moved.velocity;
}

// FUNCTION: 006e5df0 ?RegisterClass@HighCapacityEmitterCube@PixelStorm@@SAXXZ
void HighCapacityEmitterCube::RegisterClass()
{
    s_class = new NodeClassData(L"PixelStorm::HighCapacityEmitterCube", HighCapacityEmitter::s_class, kClassGroupPixelStorm, 164, 0, s_versions, Create);
}
}
