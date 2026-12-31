// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// HighCapacityEmitterRibbonBone.cpp - the name is ours, the exe does not give the original one away.
// A ribbon between two joints of a character. The functions are at 0x006e07f0-0x006e1acf in the exe.
// Not here: the empty 0x006e0810 and small functions of handles and lists, 0x006e0840-0x006e08d0 and 0x006e0a10.
#include "HighCapacityShapes.h"
#include "ErrorList.h"
#include "HighCapacityMath.h"
#include "SrObject.h"
#include "Stream.h"

namespace PixelStorm
{
NodeClassData* HighCapacityEmitterRibbonBone::s_class;

static const unsigned short s_versions[] = { 0 };                      // 0x00f41174

// FUNCTION: 006e07f0 ?UnregisterClass@HighCapacityEmitterRibbonBone@PixelStorm@@SAXXZ
void HighCapacityEmitterRibbonBone::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Creates the settings of an emitter that draws ribbons between two bones, for very many particles.
// FUNCTION: 006e0da0 ??0HighCapacityEmitterRibbonBone@PixelStorm@@QAE@PAVClassData@@@Z
HighCapacityEmitterRibbonBone::HighCapacityEmitterRibbonBone(ClassData* classData) : HighCapacityEmitter(classData)
{
    m_box = EmitterBox(Vec3::Zero(), Vec3::Zero());
}

// Destroys the settings of an emitter that draws ribbons between two bones, for very many particles.
// FUNCTION: 006e0e70 ??1HighCapacityEmitterRibbonBone@PixelStorm@@UAE@XZ
// FUNCTION: 006e19a0 ??_GHighCapacityEmitterRibbonBone@PixelStorm@@UAEPAXI@Z
HighCapacityEmitterRibbonBone::~HighCapacityEmitterRibbonBone() {}

// FUNCTION: 006e0820 ?GetReach@HighCapacityEmitterRibbonBone@PixelStorm@@UAEXAAUVec3@@PBVHighCapacityRenderer@2@@Z
void HighCapacityEmitterRibbonBone::GetReach(Vec3& out, const HighCapacityRenderer* renderer)
{
    out.x = 1.0f;
    out.y = 1.0f;
    out.z = 1.0f;
}

// FUNCTION: 006e1970 ?Create@HighCapacityEmitterRibbonBone@PixelStorm@@SAPAXW4HandlePool@@@Z
void* HighCapacityEmitterRibbonBone::Create(HandlePool pool) { return new (pool) HighCapacityEmitterRibbonBone(s_class); }

// Loads the settings of an emitter that draws ribbons between two bones, for very many particles.
// FUNCTION: 006e0a20 ?Load@HighCapacityEmitterRibbonBone@PixelStorm@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void HighCapacityEmitterRibbonBone::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    HighCapacityEmitter::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        stream->ReadBytes(&m_box, sizeof(m_box));
        m_firstJoints.Resize(1);
        m_secondJoints.Resize(1);
        ReadNames(stream, m_firstJoints[0], m_secondJoints[0]);
    }
}

// Saves the settings of an emitter that draws ribbons between two bones, for very many particles.
// FUNCTION: 006e09c0 ?Save@HighCapacityEmitterRibbonBone@PixelStorm@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void HighCapacityEmitterRibbonBone::Save(IO::Stream* stream, ErrorList* errors)
{
    HighCapacityEmitter::Save(stream, errors);
    if (!errors->HasErrors())
    {
        stream->WriteBytes(&m_box, sizeof(m_box));
        WriteNames(stream, m_firstJoints[0], m_secondJoints[0]);
    }
}

// The place of a joint, with the two copy functions that the exe calls.
struct JointPlace : Matrix4x3
{
    void CopyFrom(const Matrix4x3& place);                             // 0x004ceb80
    void CopyFromAgain(const Matrix4x3& place);                       // 0x00402910
    __forceinline void Turn(Vec3* out, const Vec3& v) const
    {
        out->x = x.x * v.x + y.x * v.y + z.x * v.z;
        out->y = y.y * v.y + x.y * v.x + z.y * v.z;
        out->z = y.z * v.y + x.z * v.x + z.z * v.z;
    }
};

float RandomEffectFloatByCall();                                       // 0x006b3bb0
static __forceinline float GetRandom(float low, const float& high) { return (high - low) * RandomEffectFloatByCall() + low; }
static __forceinline EffectJoint MakeHandle(Adept::JointElement* joint)
{
    EffectJoint handle;
    handle.Assign(joint);
    return handle;
}

// Starts a ribbon at the first joint. The particle behind it stands for the other end, at the second joint.
// FUNCTION: 006e0f20 ?StartParticle@HighCapacityEmitterRibbonBone@PixelStorm@@UAEXPBUMatrix4x3@@MPBVHighCapacityRenderer@2@PAUHighCapacityParticle@2@PAUHighCapacityParticleState@2@UEffectObject@2@V?$NodeReference@VHighCapacityComponent@PixelStorm@@@@@Z
void HighCapacityEmitterRibbonBone::StartParticle(const Matrix4x3*, float time, const HighCapacityRenderer* renderer,
        HighCapacityParticle* particle, HighCapacityParticleState* state, EffectObject object, NodeReference<HighCapacityComponent> component)
{
    Vec3 turned;
    sr::Object* mover = (sr::Object*)object.LookUp();
    if (!mover)
        return;
    HighCapacityComponent* owner = component.Get();
    if (!owner)
        return;
    if (!owner->m_firstJoints.GetCount())
    {
        Adept::JointElement* first = (Adept::JointElement*)mover->FindJoint(m_firstJoints[0]);
        Adept::JointElement* second = (Adept::JointElement*)mover->FindJoint(m_secondJoints[0]);
        if (first && second)
        {
            owner->m_firstJoints.Add(MakeHandle(first));
            owner->m_secondJoints.Add(MakeHandle(second));
        }
    }
    if (!owner->m_firstJoints.GetCount())
        return;
    Adept::JointElement* first = owner->m_firstJoints[0].Get();
    Adept::JointElement* second = owner->m_secondJoints[0].Get();
    if (!first || !second)
        return;
    JointPlace place;
    place.CopyFrom(*first->GetPlacement());
    place.Turn(&turned, Vec3(0.0f, 0.0f, 0.0f));
    if (renderer->m_isLocal)
    {
        Matrix4x3 moverPlace = mover->GetTransform();
        particle->m_position = GetLocalPoint(moverPlace, Sum(place.position, turned));
    }
    else
    {
        particle->m_position.x = place.position.x + turned.x;
        particle->m_position.y = place.position.y + turned.y;
        particle->m_position.z = place.position.z + turned.z;
    }
    particle->m_startTime = time;
    particle->m_color = 0;
    float lifetime = GetRandom(renderer->m_lifetime.low, renderer->m_lifetime.high);
    state->m_inverseLifetime = 1.0f / lifetime;
    particle->m_lifetime = lifetime;
    float size = GetRandom(renderer->m_startSize.low, renderer->m_startSize.high);
    particle->m_startSize = size;
    float endSize = GetRandom(renderer->m_endSize.low, renderer->m_endSize.high);
    particle->m_velocity.x = 0.0f;
    particle->m_velocity.y = 0.0f;
    particle->m_velocity.z = 0.0f;
    particle->m_sizeChange = endSize - size;
    HighCapacityParticle* end = particle + 1;
    *end = *particle;
    end->m_startSize = -1.0f;
    place.CopyFromAgain(*second->GetPlacement());
    place.Turn(&turned, Vec3(0.0f, 0.0f, 0.0f));
    if (renderer->m_isLocal)
    {
        Matrix4x3 moverPlace = mover->GetTransform();
        end->m_position = GetLocalPoint(moverPlace, Sum(place.position, turned));
    }
    else
    {
        end->m_position.x = place.position.x + turned.x;
        end->m_position.y = place.position.y + turned.y;
        end->m_position.z = place.position.z + turned.z;
    }
}

// FUNCTION: 006e19d0 ?RegisterClass@HighCapacityEmitterRibbonBone@PixelStorm@@SAXXZ
void HighCapacityEmitterRibbonBone::RegisterClass()
{
    s_class = new NodeClassData(L"PixelStorm::HighCapacityEmitterRibbonBone", HighCapacityEmitter::s_class, kClassGroupPixelStorm, 174, 0, s_versions, Create);
}
}

// Lists that the exe has a copy of.
// INSTANTIATE: template class ArrayList<PixelStorm::EffectJoint>;
// INLINE: 006e0cc0 ?Add@?$ArrayList@UEffectJoint@PixelStorm@@@@QAEHABUEffectJoint@PixelStorm@@@Z
