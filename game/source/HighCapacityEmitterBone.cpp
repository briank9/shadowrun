// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// HighCapacityEmitterBone.cpp - the name is ours, the exe does not give the original one away.
// Very many particles that start along the bones of a character. The functions are at 0x006e2f20-0x006e454f in the exe.
// Not here: the empty 0x006e2f40, 0x006e3750 StartParticle and two small functions of lists that it uses, 0x006e3140 and 0x006e3550.
#include "HighCapacityShapes.h"
#include "ErrorList.h"
#include "HighCapacityMath.h"
#include "Stream.h"

namespace PixelStorm
{
NodeClassData* HighCapacityEmitterBone::s_class;

static const unsigned short s_versions[] = { 0 };                      // 0x00f413a4

// FUNCTION: 006e2f20 ?UnregisterClass@HighCapacityEmitterBone@PixelStorm@@SAXXZ
void HighCapacityEmitterBone::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Creates the settings of an emitter along the bones of a character, for very many particles.
// FUNCTION: 006e3610 ??0HighCapacityEmitterBone@PixelStorm@@QAE@PAVClassData@@@Z
HighCapacityEmitterBone::HighCapacityEmitterBone(ClassData* classData) : HighCapacityEmitter(classData)
{
    m_size.x = 1.0f;
    m_size.y = 1.0f;
    m_size.z = 1.0f;
    m_unknown68.x = 1.0f;
    m_unknown68.y = 1.0f;
    m_unknown68.z = 1.0f;
    m_speedX.low = -1.0f;
    m_speedX.high = 1.0f;
    m_speedY.low = 0.0f;
    m_speedY.high = 10.0f;
    m_speedZ.low = -1.0f;
    m_speedZ.high = 1.0f;
}

// Destroys the settings of an emitter along the bones of a character, for very many particles.
// FUNCTION: 006e36a0 ??1HighCapacityEmitterBone@PixelStorm@@UAE@XZ
// FUNCTION: 006e4420 ??_GHighCapacityEmitterBone@PixelStorm@@UAEPAXI@Z
HighCapacityEmitterBone::~HighCapacityEmitterBone() {}

// How far a particle gets with the highest speed in the longest lifetime, plus the size of the box around a bone.
// FUNCTION: 006e2f50 ?GetReach@HighCapacityEmitterBone@PixelStorm@@UAEXAAUVec3@@PBVHighCapacityRenderer@2@@Z
void HighCapacityEmitterBone::GetReach(Vec3& out, const HighCapacityRenderer* renderer)
{
    EffectVelocity way = EffectVelocity(m_speedX.high, m_speedY.high, m_speedZ.high) * renderer->m_lifetime.high;
    out = m_size;
    out = Vec3(out.x + way.x, out.y + way.y, out.z + way.z);
}

// FUNCTION: 006e43f0 ?Create@HighCapacityEmitterBone@PixelStorm@@SAPAXW4HandlePool@@@Z
void* HighCapacityEmitterBone::Create(HandlePool pool) { return new (pool) HighCapacityEmitterBone(s_class); }

// Loads the settings of an emitter along the bones of a character, for very many particles.
// FUNCTION: 006e3150 ?Load@HighCapacityEmitterBone@PixelStorm@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void HighCapacityEmitterBone::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    int numBones;
    HighCapacityEmitter::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        stream->ReadBytes(&m_size.x, 4)->ReadBytes(&m_size.y, 4)->ReadBytes(&m_size.z, 4)
            ->ReadBytes(&m_middle.x, 4)->ReadBytes(&m_middle.y, 4)->ReadBytes(&m_middle.z, 4)
            ->ReadBytes(&m_speedX.low, 4)->ReadBytes(&m_speedX.high, 4)->ReadBytes(&m_speedY.low, 4)->ReadBytes(&m_speedY.high, 4)->ReadBytes(&m_speedZ.low, 4)->ReadBytes(&m_speedZ.high, 4);
        stream->ReadBytes(&numBones, 4);
        m_firstJoints.Resize(numBones);
        m_secondJoints.Resize(numBones);
        for (int i = 0; i < numBones; ++i)
            ReadNames(stream, m_firstJoints[i], m_secondJoints[i]);
    }
}

// Saves the settings of an emitter along the bones of a character, for very many particles.
// FUNCTION: 006e3000 ?Save@HighCapacityEmitterBone@PixelStorm@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void HighCapacityEmitterBone::Save(IO::Stream* stream, ErrorList* errors)
{
    HighCapacityEmitter::Save(stream, errors);
    if (!errors->HasErrors())
    {
        stream->WriteBytes(&m_size.x, 4)->WriteBytes(&m_size.y, 4)->WriteBytes(&m_size.z, 4)
            ->WriteBytes(&m_middle.x, 4)->WriteBytes(&m_middle.y, 4)->WriteBytes(&m_middle.z, 4)
            ->WriteBytes(&m_speedX.low, 4)->WriteBytes(&m_speedX.high, 4)->WriteBytes(&m_speedY.low, 4)->WriteBytes(&m_speedY.high, 4)->WriteBytes(&m_speedZ.low, 4)->WriteBytes(&m_speedZ.high, 4);
        int numBones = m_firstJoints.GetSize();
        stream->WriteBytes(&numBones, 4);
        for (int i = 0; i < numBones; ++i)
            WriteNames(stream, m_firstJoints[i], m_secondJoints[i]);
    }
}

// FUNCTION: 006e4450 ?RegisterClass@HighCapacityEmitterBone@PixelStorm@@SAXXZ
void HighCapacityEmitterBone::RegisterClass()
{
    s_class = new NodeClassData(L"PixelStorm::HighCapacityEmitterBone", HighCapacityEmitter::s_class, kClassGroupPixelStorm, 168, 0, s_versions, Create);
}
}
