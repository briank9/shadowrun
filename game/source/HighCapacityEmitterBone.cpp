// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// HighCapacityEmitterBone.cpp - the name is ours, the exe does not give the original one away.
// Very many particles that start along the bones of a character. The functions are at 0x006e2f20-0x006e454f in the exe.
// Not here: the empty 0x006e2f40 and a small function of a list, 0x006e3140.
#include "HighCapacityShapes.h"
#include "ErrorList.h"
#include "HighCapacityMath.h"
#include "RandomNumber.h"
#include "SrObject.h"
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

// A place that cl copies as a block.
struct BonePlace
{
    float m[4][3];
};
struct BoneWay : Vec3
{
    float GetLength() const;                                           // 0x004a9050
};

// The place of a joint, with the two copy functions that the exe calls.
struct JointPlace : Matrix4x3
{
    void CopyFrom(const Matrix4x3& place);                             // 0x004ceb80
    __forceinline void Turn(Vec3* out, const Vec3& v) const
    {
        out->x = y.x * v.y + x.x * v.x + z.x * v.z;
        out->y = y.y * v.y + x.y * v.x + z.y * v.z;
        out->z = y.z * v.y + x.z * v.x + z.z * v.z;
    }
};

// Starts the particle in a box around one of the bones, at any place along it.
// FUNCTION: 006e3750 ?StartParticle@HighCapacityEmitterBone@PixelStorm@@UAEXPBUMatrix4x3@@MPBVHighCapacityRenderer@2@PAUHighCapacityParticle@2@PAUHighCapacityParticleState@2@UEffectObject@2@V?$NodeReference@VHighCapacityComponent@PixelStorm@@@@@Z
void HighCapacityEmitterBone::StartParticle(const Matrix4x3*, float time, const HighCapacityRenderer* renderer,
        HighCapacityParticle* particle, HighCapacityParticleState* state, EffectObject object, NodeReference<HighCapacityComponent> component)
{
    sr::Object* mover = (sr::Object*)object.LookUp();
    if (!mover)
        return;
    HighCapacityComponent* owner = component.Get();
    if (!owner)
        return;
    if (!owner->m_firstJoints.GetCount())
    {
        for (int i = 0; i < m_firstJoints.GetSize(); ++i)
        {
            Adept::JointElement* first = (Adept::JointElement*)mover->FindJoint(m_firstJoints[i]);
            Adept::JointElement* second = (Adept::JointElement*)mover->FindJoint(m_secondJoints[i]);
            if (first && second)
            {
                EffectJoint handle = (const EffectJoint&)((ObjectWithHandle*)first)->m_handle;
                owner->m_firstJoints.Add(handle);
                __declspec(align(16)) BonePlace firstPlace = (const BonePlace&)*first->GetPlacement();
                __declspec(align(16)) BonePlace secondPlace = (const BonePlace&)*second->GetPlacement();
                BoneWay way;
                way.x = secondPlace.m[3][0] - firstPlace.m[3][0];
                way.y = secondPlace.m[3][1] - firstPlace.m[3][1];
                way.z = secondPlace.m[3][2] - firstPlace.m[3][2];
                owner->m_boneLengths.Add(way.GetLength());
            }
        }
    }
    if (!owner->m_firstJoints.GetCount())
        return;
    int number = RandomNumber();
    int count = owner->m_firstJoints.GetCount();
    int i = number % count;
    Adept::JointElement* joint = owner->m_firstJoints[i].Get();
    if (!joint)
        return;
    float along = RandomEffectFloat() * owner->m_boneLengths[i];
    Vec3 start;
    start.x = (RandomEffectFloat() - 0.5f) * m_size.x + m_middle.x;
    start.y = (RandomEffectFloat() - 0.5f) * m_size.y + m_middle.y + along;
    start.z = (RandomEffectFloat() - 0.5f) * m_size.z + m_middle.z;
    JointPlace jointPlace;
    jointPlace.CopyFrom(*joint->GetPlacement());
    Vec3 turned;
    jointPlace.Turn(&turned, start);
    Vec3 inherited;
    inherited = Vec3::Zero();
    if (renderer->m_isLocal)
    {
        Matrix4x3 moverPlace = mover->GetTransform();
        particle->m_position = GetLocalPoint(moverPlace, Sum(turned, jointPlace.position));
    }
    else
    {
        particle->m_position.x = jointPlace.position.x + turned.x;
        particle->m_position.y = jointPlace.position.y + turned.y;
        particle->m_position.z = jointPlace.position.z + turned.z;
        EffectVelocity& speed = (EffectVelocity&)turned;             // the turned point is not needed any more
        speed = (const EffectVelocity&)mover->GetVelocity();
        inherited.x = renderer->m_inheritedSpeed * speed.x;
        inherited.y = renderer->m_inheritedSpeed * speed.y;
        inherited.z = renderer->m_inheritedSpeed * speed.z;
    }
    Vec3 velocity;
    velocity[0] = (m_speedX.high - m_speedX.low) * RandomEffectFloat() + (m_speedX.low + inherited.x);
    velocity[1] = (m_speedY.high - m_speedY.low) * RandomEffectFloat() + (m_speedY.low + inherited.y);
    velocity[2] = (m_speedZ.high - m_speedZ.low) * RandomEffectFloat() + (m_speedZ.low + inherited.z);
    StartLife(particle, state, renderer, time);
    particle->m_velocity = velocity;
}

// FUNCTION: 006e4450 ?RegisterClass@HighCapacityEmitterBone@PixelStorm@@SAXXZ
void HighCapacityEmitterBone::RegisterClass()
{
    s_class = new NodeClassData(L"PixelStorm::HighCapacityEmitterBone", HighCapacityEmitter::s_class, kClassGroupPixelStorm, 168, 0, s_versions, Create);
}
}

// Lists that the exe has a copy of.
// INSTANTIATE: template class ArrayList<float>;
// INLINE: 006e3550 ?Add@?$ArrayList@M@@QAEHABM@Z
