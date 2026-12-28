// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// HighCapacityEmitterPointList.cpp - the name is ours, the exe does not give the original one away.
// Very many particles that start at the points of a list. The functions are at 0x006e2090-0x006e2f1f in the exe.
// Not here: the empty 0x006e20b0, and 0x006e26f0 StartParticle, which does not match in a form that is allowed here.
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

// FUNCTION: 006e2e20 ?RegisterClass@HighCapacityEmitterPointList@PixelStorm@@SAXXZ
void HighCapacityEmitterPointList::RegisterClass()
{
    s_class = new NodeClassData(L"PixelStorm::HighCapacityEmitterPointList", HighCapacityEmitter::s_class, kClassGroupPixelStorm, 170, 0, s_versions, Create);
}
}
