// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// Grapple.cpp - the name is ours, the exe does not give the original one away.
// The tech that shoots a hook on a rope and pulls with it.
// The functions are at 0x00875040-0x00876e57 in the exe.
// Not here: StartEffect (0x008755a0), which does not match yet; the empty 0x00875070 and the small copies 0x00875080, 0x00875090 and 0x008750a0.
#include "Grapple.h"
#include "BipedModel.h"
#include "ClassData.h"
#include "DirectionFrame.h"
#include "GrappleModel.h"
#include "OrderFormSrEvent.h"
#include "Havok.h"
#include "RayCaster.h"
#include "SrBiped.h"
#include "SrClassGroup.h"
#include "World.h"

namespace sr
{
Adept::ComponentClassData* Grapple::s_class;

static const unsigned short s_versions[] = { 0 };   // 0x00f581fc

static inline Vec3 operator+(const Vec3& a, const Vec3& b)
{
    Vec3 sum;
    sum.x = a.x + b.x;
    sum.y = a.y + b.y;
    sum.z = a.z + b.z;
    return sum;
}
static __forceinline Vec3 GetDirection(const Vec3& way) { return way * (1.0f / way.Length()); }

// FUNCTION: 00875040 ?UnregisterClass@Grapple@sr@@SAXXZ
void Grapple::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// At 0x00875060, which is missing in the list of functions, so that it has no line for the check.
void Grapple::SaveNew(IO::Stream* stream, const Adept::ComponentModel* model) { Tech::SaveNew(stream, model); }

// FUNCTION: 008750b0 ?Load@Grapple@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void Grapple::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors) { Tech::Load(stream, ClassKey(key, s_class), errors); }

// FUNCTION: 008750e0 ?Save@Grapple@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void Grapple::Save(IO::Stream* stream, ErrorList* errors) { Tech::Save(stream, errors); }

// Plays one of the effects of the tech at an object.
// FUNCTION: 008750f0 ?PlayEffect@Grapple@sr@@AAEXPAVBiped@2@ABUResourceId@@PAVObject@2@IPAVEffectReference@PixelStorm@@@Z
void Grapple::PlayEffect(Biped* maker, const ResourceId& effect, Object* object, unsigned material,
                         PixelStorm::EffectReference* reference)
{
    if (!(effect == g_noResource))
    {
        const Matrix4x3& place = object->GetElementHandle().Get()->GetWorldPlace();
        OrderFormsrEvent* order = new OrderFormsrEvent(effect, *(const MaterialId*)&material, (HandlePool)3, 0, &place, reference, 0, CreateSrEvent);
        order->SetAttachments((Node*)object->GetCell(), object, maker, 0, 0, 0, 0, true, 0);
        order->m_team = maker->GetTeam();
        order->Submit();
    }
}

// It has a time of its own for that.
// FUNCTION: 008752b0 ?CanSwitchOn@Grapple@sr@@UAE_NXZ
bool Grapple::CanSwitchOn()
{
    GrappleModel* model = ((const NodeReference<GrappleModel>&)m_model).Get();
    if (m_rechargedTime > (double)model->m_hookRechargeTime)
        return true;
    return false;
}

// Fires the hook from the eyes in the direction in which he aims.
// FUNCTION: 00875320 ?SwitchOn@Grapple@sr@@UAEXH@Z
void Grapple::SwitchOn(int unknown)
{
    Biped* owner = m_owner.LookUp();
    if (owner->IsControlledHere())
    {
        Tech::SwitchOn(unknown);
        m_state = kFlying;
        m_rechargedTime = 0.0f;
        m_distanceFlown = 0.0f;
        m_hitMaterial = MaterialId();
        m_distance = 0.0f;
        GrappleModel* model = ((const NodeReference<GrappleModel>&)m_model).GetByCall();
        owner->GetEyePosition(m_hookPosition);
        m_direction = owner->GetAimDirectionReference();
        PlayEffect(owner, model->m_fireEffect, owner, owner->GetMaterial().m_value, 0);
        owner->SetGliderOpen(false);
    }
}

// Takes away most of the speed with which the owner flies when he lets go.
// FUNCTION: 00875410 ?SlowOwner@Grapple@sr@@AAEXXZ
void Grapple::SlowOwner()
{
    GrappleModel* model = ((const NodeReference<GrappleModel>&)m_model).Get();
    Biped* owner = m_owner.LookUp();
    owner->ScaleVelocity(model->m_victimSpeedFactors);
}

// Only the machine that controls the owner does it.
// FUNCTION: 008754b0 ?SwitchOff@Grapple@sr@@UAEXH@Z
void Grapple::SwitchOff(int unknown)
{
    Biped* owner = m_owner.LookUp();
    if (owner->IsControlledHere())
    {
        if (m_isOn)
            SlowOwner();
        Tech::SwitchOff(unknown);
    }
}

// Fires the next hook at once.
// FUNCTION: 00875520 ?SwitchOffAndRecharge@Grapple@sr@@UAEXH@Z
void Grapple::SwitchOffAndRecharge(int unknown)
{
    Biped* owner = m_owner.LookUp();
    if (owner->IsControlledHere())
    {
        SlowOwner();
        Tech::SwitchOffAndRecharge(unknown);
        SwitchOn(unknown);
    }
}

// Removes the hook. The effect depends on whether he has got there.
// FUNCTION: 00875700 ?EndEffect@Grapple@sr@@UAEXPAVBiped@2@@Z
void Grapple::EndEffect(Biped* unused)
{
    Tech::EndEffect(unused);
    Object* hook = m_hook.LookUp();
    if (hook)
        hook->Condemn();
    m_hook = 0;
    Biped* owner = m_owner.LookUp();
    GrappleModel* model = ((const NodeReference<GrappleModel>&)m_model).Get();
    if (m_state == kArrived)
        PlayEffect(owner, model->m_arrivalEffect, owner, m_hitMaterial.m_value, 0);
    else
        PlayEffect(owner, model->m_missEffect, owner, owner->GetMaterial().m_value, 0);
}

// Recharges, moves the hook and pulls: the owner to a wall, or a character that hangs at the hook to him. The rope tears when something
// comes between them.
// FUNCTION: 00875820 ?Update@Grapple@sr@@UAEXM@Z
void Grapple::Update(float deltaTime)
{
    Tech::Update(deltaTime);
    Object* hook = m_hook.LookUp();
    GrappleModel* model = ((const NodeReference<GrappleModel>&)m_model).Get();
    Biped* owner = m_owner.LookUp();
    BipedModel* ownerModel = owner->LookUpModel();
    Vec3 position;
    owner->GetEyePosition(position);
    if (!m_isOn)
        m_state = kIdle;
    if (model && m_rechargedTime < model->m_hookRechargeTime)
    {
        m_rechargedTime += deltaTime;
        if (m_rechargedTime >= model->m_hookRechargeTime)
            PlayEffect(owner, model->m_readyEffect, owner, owner->GetMaterial().m_value, 0);
    }

    if (m_state == kFlying && hook)
    {
        float& rechargedTime = m_rechargedTime;
        rechargedTime = 0.0f;
        float step = model->m_hookSpeed * deltaTime;
        m_distanceFlown += step;
        if (m_distanceFlown < model->m_range)
        {
            Vec3 direction = m_direction;
            Vec3 end = direction * step + m_hookPosition;
            hkVector4 from, to;
            Convert(from, m_hookPosition);
            Convert(to, end);
            Havok::RayCaster ray(2, owner->GetHandleIndex(), from, to);
            if (g_physicsWorld->CastRay(ray))
            {
                ray.GetHitPoint(m_hookPosition);
                m_hitMaterial = ray.GetHitMaterial();
                unsigned material = m_hitMaterial.GetIndex();
                int count = model->m_ignoredMaterials.GetSize();
                for (int i = 0; i < count; ++i)
                {
                    if (material == model->m_ignoredMaterials[i])
                    {
                        PlayEffect(owner, model->m_missEffect, owner, owner->GetMaterial().m_value, 0);
                        m_state = kIdle;
                    }
                }
                count = model->m_blockingMaterials.GetSize();
                for (int j = 0; j < count; ++j)
                {
                    if (material == model->m_blockingMaterials[j])
                    {
                        PlayEffect(owner, model->m_blockedEffect, owner, m_hitMaterial.m_value, 0);
                        PlayEffect(owner, model->m_refusedEffect, hook, m_hitMaterial.m_value, 0);
                        m_state = kIdle;
                    }
                }
                Object* object = (Object*)ray.GetHitObject();
                if (object)
                {
                    if (object->IsA<Biped>())
                    {
                        m_state = kPullingVictim;
                        PlayEffect(owner, model->m_contactEffect, owner, m_hitMaterial.m_value, 0);
                        PlayEffect(owner, model->m_attachedEffect, hook, m_hitMaterial.m_value, 0);
                        m_victim = (Biped*)object;
                    }
                    else
                    {
                        PlayEffect(owner, model->m_contactEffect, owner, m_hitMaterial.m_value, 0);
                        PlayEffect(owner, model->m_attachedEffect, hook, m_hitMaterial.m_value, 0);
                        m_state = kPullingOwner;
                    }
                }
                else
                {
                    PlayEffect(owner, model->m_contactEffect, owner, m_hitMaterial.m_value, 0);
                    PlayEffect(owner, model->m_attachedEffect, hook, m_hitMaterial.m_value, 0);
                    m_state = kPullingOwner;
                }
            }
            else
            {
                m_hookPosition = end;
            }
            Adept::RootJointElement* element = hook->GetElementHandle().LookUp();
            Matrix4x3 place;
            place.x = element->GetLocalPlace().x;
            place.y = element->GetLocalPlace().y;
            place.z = element->GetLocalPlace().z;
            place.position = m_hookPosition;
            hook->SetTransform(place);
        }
        else
        {
            PlayEffect(owner, model->m_missEffect, owner, owner->GetMaterial().m_value, 0);
            m_state = kIdle;
        }
        if (m_state == kPullingOwner || m_state == kPullingVictim)
        {
            PixelStorm::Event* effect = m_lastingEffect.GetHandle().LookUp();
            if (effect)
                effect->Stop();
            PlayEffect(owner, model->m_pullEffect, owner, owner->GetMaterial().m_value, &m_ropeEffect);
            m_waitTime = 0.0f;
            m_lastPosition = position;
        }
    }

    // Until he is there or does not get on any more.
    if (m_state == kPullingOwner)
    {
        Vec3 way = m_hookPosition - position;
        m_distance = 0.0f;
        if (!way.IsNear(Vec3::Zero(), Vec3::Epsilon()))
            m_distance = way.Length();
        Vec3 velocity = (position - m_lastPosition) / deltaTime;
        if (velocity.LengthSquared() <= 10.0f)
            m_waitTime += deltaTime;
        else
            m_waitTime = 0.0f;
        m_lastPosition = position;
        if (m_distance < 1.0f || m_waitTime > 0.3f)
        {
            m_state = kArrived;
        }
        else
        {
            Vec3 direction = GetDirection(m_hookPosition - position);
            float speed = model->m_pullSpeed;
            if (speed * deltaTime > m_distance)
                speed = m_distance / deltaTime;
            owner->AddPull(direction, speed, false);
        }
    }

    // Until he is near or the time is over.
    if (m_state == kPullingVictim)
    {
        m_waitTime += deltaTime;
        bool goesOn = true;
        if (owner->IsAlive(ownerModel) && m_waitTime > model->m_victimPullTime)
            goesOn = false;
        Biped* victim = m_victim.LookUp();
        if (goesOn)
        {
            if (victim)
            {
                Vec3 victimPosition;
                victim->GetEyePosition(victimPosition);
                Vec3 way = position - victimPosition;
                float square = 0.0f;
                if (!way.IsNear(Vec3::Zero(), Vec3::Epsilon()))
                    square = way.LengthSquared();
                way.Normalize();
                if (owner->IsAlive(ownerModel))
                    victim->AddPull(way, model->m_victimPullSpeed, false);
                else
                    victim->AddPull(way, model->m_victimPullSpeedDead, false);
                if (square < 4.0f)
                {
                    victim->ScaleVelocity(model->m_victimSpeedFactors);
                    m_state = kIdle;
                }
            }
            else
                m_state = kIdle;
        }
        else
        {
            if (victim)
                victim->ScaleVelocity(model->m_victimSpeedFactors);
            m_state = kIdle;
        }
    }
    if (m_state == kArrived)
        owner->AddPull(Vec3::Zero(), model->m_pullSpeed, true);
    if (m_state == kReleased)
        m_state = kIdle;

    if (m_state == kFlying || m_state == kPullingOwner || m_state == kPullingVictim)
    {
        hkVector4 from, to;
        Convert(from, m_hookPosition);
        Convert(to, position);
        Havok::RayCaster ray(2, owner->GetHandleIndex(), to, from);
        if (g_physicsWorld->CastRay(ray))
        {
            ray.GetHitObject();
            Vec3 hit;
            ray.GetHitPoint(hit);
            Vec3 way = hit - m_hookPosition;
            if (!way.IsNear(Vec3::Zero(), Vec3::Epsilon()) && way.LengthSquared() > 0.01f)
            {
                m_state = kIdle;
                PlayEffect(owner, model->m_tornEffect, owner, owner->GetMaterial().m_value, 0);
            }
        }
    }
    if (m_state == kHookFollows)
    {
        Adept::RootJointElement* element = hook->GetElementHandle().LookUp();
        Matrix4x3 place;
        place.x = element->GetLocalPlace().x;
        place.y = element->GetLocalPlace().y;
        place.z = element->GetLocalPlace().z;
        place.position = m_hookPosition;
        hook->SetTransform(place);
    }
    if (m_isOn && m_state == kIdle)
        SwitchOff(0);
}

// FUNCTION: 00876ae0 ??1Grapple@sr@@UAE@XZ
// FUNCTION: 00876d00 ??_GGrapple@sr@@UAEPAXI@Z
Grapple::~Grapple() {}

// It does not end as the others do.
// FUNCTION: 00876b80 ?Stop@Grapple@sr@@UAEXXZ
void Grapple::Stop() {}

// FUNCTION: 00876b90 ??0Grapple@sr@@QAE@PAVClassData@@@Z
Grapple::Grapple(ClassData* classData) : Tech(classData)
{
    m_state = kIdle;
    m_hitMaterial = MaterialId();
    m_rechargedTime = 0.0f;
    m_distanceFlown = 0.0f;
    m_direction = Vec3::Zero();
    m_hookPosition = Vec3::NullVector();
    m_distance = 0.0f;
    m_waitTime = 0.0f;
    m_lastPosition = Vec3::NullVector();
}

// FUNCTION: 00876d30 ?Create@Grapple@sr@@SAPAXW4HandlePool@@@Z
void* Grapple::Create(HandlePool pool) { return new (pool) Grapple(s_class); }

// FUNCTION: 00876d60 ?RegisterClass@Grapple@sr@@SAXXZ
void Grapple::RegisterClass()
{
    s_class = new Adept::ComponentClassData(L"sr::Grapple", Tech::s_class, kClassGroupShadowrun, 259, 0, s_versions, 0, 0,
                                           Create);
}
}
