// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// HighCapacityEmitterCube.cpp - the name is ours, the exe does not give the original one away.
// Very many particles that start in a box. The functions are at 0x006e5350-0x006e5eef in the exe.
// Not here: the empty 0x006e5370, and 0x006e5730 StartParticle, which does not match yet.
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

// FUNCTION: 006e5df0 ?RegisterClass@HighCapacityEmitterCube@PixelStorm@@SAXXZ
void HighCapacityEmitterCube::RegisterClass()
{
    s_class = new NodeClassData(L"PixelStorm::HighCapacityEmitterCube", HighCapacityEmitter::s_class, kClassGroupPixelStorm, 164, 0, s_versions, Create);
}
}
