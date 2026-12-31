// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// HighCapacityEmitterPointList.cpp - the name is ours, the exe does not give the original one away.
// Very many particles that start at the points of a list. The functions are at 0x006e2090-0x006e2f1f in the exe.
// Not here: the empty 0x006e20b0.
#include "HighCapacityShapes.h"
#include "ErrorList.h"
#include "GameMemory.h"
#include "HighCapacityMath.h"
#include "Stream.h"

namespace PixelStorm
{
NodeClassData* HighCapacityEmitterPointList::s_class;

static const unsigned short s_versions[] = { 0 };                      // 0x00f412e4

// FUNCTION: 006e2090 ?UnregisterClass@HighCapacityEmitterPointList@PixelStorm@@SAXXZ
void HighCapacityEmitterPointList::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Creates the settings of an emitter that uses a list of points, for very many particles.
// FUNCTION: 006e20c0 ??0HighCapacityEmitterPointList@PixelStorm@@QAE@PAVClassData@@@Z
HighCapacityEmitterPointList::HighCapacityEmitterPointList(ClassData* classData) : HighCapacityEmitter(classData)
{
    m_scale.x = 1.0f;
    m_scale.y = 1.0f;
    m_scale.z = 1.0f;
    m_unknown64.x = 0.0f;
    m_unknown64.y = 0.0f;
    m_unknown64.z = 0.0f;
    m_speedX.low = 0.0f;
    m_speedX.high = 0.0f;
    m_speedY.low = 0.0f;
    m_speedY.high = 0.0f;
    m_speedZ.low = 0.0f;
    m_speedZ.high = 0.0f;
    m_points = 0;
    m_numPoints = 0;
}

// FUNCTION: 006e2130 ??1HighCapacityEmitterPointList@PixelStorm@@UAE@XZ
// FUNCTION: 006e22a0 ??_GHighCapacityEmitterPointList@PixelStorm@@UAEPAXI@Z
HighCapacityEmitterPointList::~HighCapacityEmitterPointList() 
{
    if (m_points)
        delete[] m_points;
    m_points = 0;
}

// How far a particle gets with the highest speed in the longest lifetime. The points themselves do not count, only their scale.
// FUNCTION: 006e2160 ?GetReach@HighCapacityEmitterPointList@PixelStorm@@UAEXAAUVec3@@PBVHighCapacityRenderer@2@@Z
void HighCapacityEmitterPointList::GetReach(Vec3& out, const HighCapacityRenderer* renderer)
{
    EffectVelocity way = EffectVelocity(m_speedX.high, m_speedY.high, m_speedZ.high) * renderer->m_lifetime.high;
    out = m_scale;
    out = Vec3(out.x + way.x, out.y + way.y, out.z + way.z);
}

// Creates empty settings of an emitter that uses a list of points, for very many particles, by class number.
// FUNCTION: 006e2210 ?Create@HighCapacityEmitterPointList@PixelStorm@@SAPAXW4HandlePool@@@Z
void* HighCapacityEmitterPointList::Create(HandlePool pool) { return new (pool) HighCapacityEmitterPointList(s_class); }

// Loads the settings of an emitter that uses a list of points, for very many particles.
// FUNCTION: 006e22f0 ?Load@HighCapacityEmitterPointList@PixelStorm@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void HighCapacityEmitterPointList::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    HighCapacityEmitter::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        stream->ReadBytes(&m_scale.x, 4)->ReadBytes(&m_scale.y, 4)->ReadBytes(&m_scale.z, 4)
            ->ReadBytes(&m_middle.x, 4)->ReadBytes(&m_middle.y, 4)->ReadBytes(&m_middle.z, 4)
            ->ReadBytes(&m_speedX.low, 4)->ReadBytes(&m_speedX.high, 4)->ReadBytes(&m_speedY.low, 4)->ReadBytes(&m_speedY.high, 4)->ReadBytes(&m_speedZ.low, 4)->ReadBytes(&m_speedZ.high, 4)
            ->ReadBytes(&m_offsetX.low, 4)->ReadBytes(&m_offsetX.high, 4)->ReadBytes(&m_offsetY.low, 4)->ReadBytes(&m_offsetY.high, 4)->ReadBytes(&m_offsetZ.low, 4)->ReadBytes(&m_offsetZ.high, 4);
        stream->ReadBytes(&m_numPoints, 4)->ReadBytes(&m_isInOrder, 4);
        m_points = new Vec3[m_numPoints];
        for (int i = 0; i < m_numPoints; ++i)
        {
            IO::Stream* next = stream->ReadBytes(&GetPoint(i)->x, 4);
            next = next->ReadBytes(GetPointY(i), 4);
            next->ReadBytes(&GetPoint(i)->z, 4);
        }
    }
}

// Saves the settings of an emitter that uses a list of points, for very many particles.
// FUNCTION: 006e2520 ?Save@HighCapacityEmitterPointList@PixelStorm@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void HighCapacityEmitterPointList::Save(IO::Stream* stream, ErrorList* errors)
{
    HighCapacityEmitter::Save(stream, errors);
    if (!errors->HasErrors())
    {
        stream->WriteBytes(&m_scale.x, 4)->WriteBytes(&m_scale.y, 4)->WriteBytes(&m_scale.z, 4)
            ->WriteBytes(&m_middle.x, 4)->WriteBytes(&m_middle.y, 4)->WriteBytes(&m_middle.z, 4)
            ->WriteBytes(&m_speedX.low, 4)->WriteBytes(&m_speedX.high, 4)->WriteBytes(&m_speedY.low, 4)->WriteBytes(&m_speedY.high, 4)->WriteBytes(&m_speedZ.low, 4)->WriteBytes(&m_speedZ.high, 4)
            ->WriteBytes(&m_offsetX.low, 4)->WriteBytes(&m_offsetX.high, 4)->WriteBytes(&m_offsetY.low, 4)->WriteBytes(&m_offsetY.high, 4)->WriteBytes(&m_offsetZ.low, 4)->WriteBytes(&m_offsetZ.high, 4);
        stream->WriteBytes(&m_numPoints, 4)->WriteBytes(&m_isInOrder, 4);
        for (int i = 0; i < m_numPoints; ++i)
            stream->WriteBytes(&GetPoint(i)->x, 4)->WriteBytes(GetPointY(i), 4)->WriteBytes(&GetPoint(i)->z, 4);
    }
}

// Starts the particle at one of the points: at any, or at the one after that of the last particle.
// FUNCTION: 006e26f0 ?StartParticle@HighCapacityEmitterPointList@PixelStorm@@UAEXPBUMatrix4x3@@MPBVHighCapacityRenderer@2@PAUHighCapacityParticle@2@PAUHighCapacityParticleState@2@UEffectObject@2@V?$NodeReference@VHighCapacityComponent@PixelStorm@@@@@Z
void HighCapacityEmitterPointList::StartParticle(const Matrix4x3* place, float time, const HighCapacityRenderer* renderer,
                                                 HighCapacityParticle* particle, HighCapacityParticleState* state,
                                                 EffectObject object, NodeReference<HighCapacityComponent> component)
{
    Adept::Entity* mover = object.LookUp();
    if (!mover)
        return;
    HighCapacityComponent* owner = component.Get();
    if (!owner)
        return;
    int i;
    if (!m_isInOrder)
        i = NextEffectRandom() % m_numPoints;
    else
    {
        if (++owner->m_lastPoint == m_numPoints)
            owner->m_lastPoint = 0;
        i = owner->m_lastPoint;
    }
    Vec3 velocity;
    Vec3 start;
    start.x = ((m_offsetX.high - m_offsetX.low) * RandomEffectFloat() + (m_middle.x + m_offsetX.low) + m_points[i].x) * m_scale.x;
    start.y = ((m_offsetY.high - m_offsetY.low) * RandomEffectFloat() + (m_middle.y + m_offsetY.low) + m_points[i].y) * m_scale.y;
    start.z = ((m_offsetZ.high - m_offsetZ.low) * RandomEffectFloat() + (m_middle.z + m_offsetZ.low) + m_points[i].z) * m_scale.z;
    Vec3 inherited;
    inherited = Vec3::Zero();
    if (renderer->m_isLocal)
        particle->m_position = start;
    else
    {
        Vec3 turned;
        TurnVector(turned, start, *place);
        particle->m_position.x = place->position.x + turned.x;
        particle->m_position.y = place->position.y + turned.y;
        particle->m_position.z = place->position.z + turned.z;
        EffectVelocity speed = (const EffectVelocity&)mover->GetVelocity();
        inherited.x = renderer->m_inheritedSpeed * speed.x;
        inherited.y = renderer->m_inheritedSpeed * speed.y;
        inherited.z = renderer->m_inheritedSpeed * speed.z;
    }
    velocity[0] = (m_speedX.high - m_speedX.low) * RandomEffectFloat() + (inherited.x + m_speedX.low);
    velocity[1] = (m_speedY.high - m_speedY.low) * RandomEffectFloat() + (inherited.y + m_speedY.low);
    velocity[2] = (m_speedZ.high - m_speedZ.low) * RandomEffectFloat() + (inherited.z + m_speedZ.low);
    StartLife(particle, state, renderer, time);
    particle->m_velocity = velocity;
}

// FUNCTION: 006e2e20 ?RegisterClass@HighCapacityEmitterPointList@PixelStorm@@SAXXZ
void HighCapacityEmitterPointList::RegisterClass()
{
    s_class = new NodeClassData(L"PixelStorm::HighCapacityEmitterPointList", HighCapacityEmitter::s_class, kClassGroupPixelStorm, 170, 0, s_versions, Create);
}
}
