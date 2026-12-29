// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// Magic.cpp - the name is ours, the exe does not give the original one away.
// The base class of magic: casting it, its cost, its recharge time, its effects and its projectile. The functions are at
// 0x0087c470-0x00880084 in the exe.
// Not here: Update (0x0087e980), TakeCost (0x0087d8a0) and ActAt (0x0087de90), which do not match yet; the empty 0x0087c4a0 and 0x0087c560.
#include "Magic.h"
#include "AICoreObject.h"
#include "ClassData.h"
#include "DirectionFrame.h"
#include "ErrorList.h"
#include "GameClock.h"
#include "Havok.h"
#include "MagicModel.h"
#include "MagicEffectsUpdate.h"
#include "OrderFormProjectile.h"
#include "OrderFormSrEvent.h"
#include "PhysicsReadLock.h"
#include "RayCaster.h"
#include "ReceiverMessage.h"
#include "SrBiped.h"
#include "SrClassGroup.h"
#include "SrPlayerCalls.h"
#include "Upwards.h"
#include "SrAnimStateEngines.h"
#include "World.h"
#include <float.h>
#include <math.h>
#include <utility>

extern const float g_shortestTime;                                     // 0x00f1e3fc  0.0001, as g_epsilon; the name is ours

namespace sr
{
Adept::ComponentClassData* Magic::s_class;

static const unsigned short s_versions[] = { 0 };                      // 0x00f58608

// FUNCTION: 0087c470 ?UnregisterClass@Magic@sr@@SAXXZ
void Magic::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 0087c490 ?SaveNew@Magic@sr@@SAXPAVStream@IO@@PBVComponentModel@Adept@@@Z
void Magic::SaveNew(IO::Stream* stream, const Adept::ComponentModel* model) { Component::SaveNew(stream, model); }

// Breaks the magic off. True when nothing is going on any more; false while the character is still casting.
// FUNCTION: 0087c4b0 ?Cancel@Magic@sr@@UAE_NXZ
bool Magic::Cancel()
{
    int state = m_state;
    if (state == kReady || state == kRecharging)
        return true;
    if (state == kActive)
    {
        Finish();
        return true;
    }
    return false;
}

// Stops the two lasting effects. The state of the magic does not change.
// FUNCTION: 0087c4d0 ?Stop@Magic@sr@@UAEXXZ
void Magic::Stop()
{
    StopLastingEffect1();
    StopLastingEffect2();
}

// FUNCTION: 0087c4f0 ?Vf1B@Magic@sr@@UAEXXZ
void Magic::Vf1B() {}

// FUNCTION: 0087c500 ?Vf1A@Magic@sr@@UAEXXZ
void Magic::Vf1A() {}

// FUNCTION: 0087c510 ?ActNow@Magic@sr@@UAEXPBUVec3@@0@Z
void Magic::ActNow(const Vec3* place, const Vec3* up) {}

// Stops the first lasting effect at once.
// FUNCTION: 0087c520 ?StopLastingEffect1@Magic@sr@@UAEXXZ
void Magic::StopLastingEffect1() { m_lastingEffect1.Stop(true); }

// Stops the second lasting effect at once.
// FUNCTION: 0087c530 ?StopLastingEffect2@Magic@sr@@UAEXXZ
void Magic::StopLastingEffect2() { m_lastingEffect2.Stop(true); }

// One of them has died or was destroyed: plays the effect for an object that is gone.
// FUNCTION: 0087c540 ?OnObjectDead@Magic@sr@@UAEXPAVObject@2@@Z
void Magic::OnObjectDead(Object* object) { PlayObjectGoneEffect(); }

// One of them was removed: plays the effect for an object that is gone.
// FUNCTION: 0087c550 ?OnObjectRemoved@Magic@sr@@UAEXPAVObject@2@@Z
void Magic::OnObjectRemoved(Object* object) { PlayObjectGoneEffect(); }

// FUNCTION: 0087c780 ?Save@Magic@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void Magic::Save(IO::Stream* stream, ErrorList* errors) { Equipment::Save(stream, errors); }

// Orders a new projectile of the given model at a place, with this magic as its source.
// FUNCTION: 0087c790 ?FireProjectile@Magic@sr@@UAEXABUResourceId@@PBUMatrix4x3@@@Z
void Magic::FireProjectile(const ResourceId& model, const Matrix4x3* place)
{
    OrderFormProjectile* order = new OrderFormProjectile(model, (HandlePool)3, &m_newProjectile, place, false, 0, 0,
                                                         Projectile::PlaceProjectile);
    order->SetSourceMagic(this, 1, false);
    order->Submit();
}

// The first thing that the ray hits. isObject: it is an object and not the ground.
// FUNCTION: 0087c860 ?CastRayForPlace@Magic@sr@@IAE_NABUVec3@@0GGPAU3@1PA_N@Z
bool Magic::CastRayForPlace(const Vec3& from, const Vec3& to, unsigned short layer, unsigned short group, Vec3* point, Vec3* normal,
                            bool* isObject)
{
    hkVector4 hkFrom;
    Convert(hkFrom, from);
    hkVector4 hkTo;
    Convert(hkTo, to);
    Havok::RayCaster caster(layer, group, hkFrom, hkTo);
    bool hasHit;
    if (g_physicsWorld->CastRay(caster))
    {
        caster.GetHitPoint(*point);
        caster.GetHitNormal(*normal);
        *isObject = caster.GetHitObject() != 0;
        hasHit = true;
    }
    else
    {
        *isObject = false;
        hasHit = false;
    }
    return hasHit;
}

// FUNCTION: 0087caa0 ?Load@Magic@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void Magic::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Equipment::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        const ResourceId& projectile = GetModelByCall()->m_projectile;
        m_hasProjectile = false;
        if (projectile != g_noResource)
        {
            m_hasProjectile = true;
            Adept::ComponentModel::GetShared(projectile, errors)->SaveNewEntity(&m_newProjectile);
        }
    }
}

// Its picture over the whole screen goes with it.
// FUNCTION: 0087cb20 ?SetOwner@Magic@sr@@QAEXPAVBiped@2@@Z
void Magic::SetOwner(Biped* owner)
{
    HUDElement* element = m_screenEffect.LookUp();
    Biped* oldOwner = (Biped*)m_owner.LookUp();
    if (oldOwner && element)
    {
        srPlayer* player = oldOwner->GetPlayer().Get();
        if (player && player->IsHuman())
            ((humanPlayerCalls*)player)->RemoveScreenElement(element);
    }
    m_owner = owner;
    MagicModel* model = GetModel();
    Biped* newOwner = owner;
    srPlayer* user = newOwner->GetPlayer().LookUp();
    if (user && user->IsHuman() && user->Vf13() && model->m_screenEffect != g_noResource)
    {
        if (!element)
        {
            element = g_hudRenderer->LoadElement(model->m_screenEffect, (humanPlayer*)user);
            m_screenEffect = element;
            if (!element)
                return;
        }
        srPlayer* player = newOwner->GetPlayer().Get();
        if (player && player->IsHuman())
            ((humanPlayerCalls*)player)->AddScreenElement(element);
    }
}

// As the player sees it.
// FUNCTION: 0087cd20 ?GetDisplayName@Magic@sr@@QAEPB_WXZ
const wchar_t* Magic::GetDisplayName() { return GetModel()->m_name.GetText(); }

// Tells how far the casting of a magic is, for the display.
// FUNCTION: 0087cd80 ?GetCastProgress@Magic@sr@@QAEMXZ
float Magic::GetCastProgress()
{
    if (m_state != kCasting)
    {
        if (m_state != kRecharging)
            return 1.0f;
        return 0.0f;
    }
    MagicModel* model = GetModelByCall();
    return 1.0f - m_timeLeft.Get() / model->m_castTime;
}

// Tells how far a magic is recharged, for the display.
// FUNCTION: 0087cdd0 ?GetRechargeProgress@Magic@sr@@QAEMXZ
float Magic::GetRechargeProgress()
{
    switch (m_state)
    {
    case kCasting:
    case kCast:
    case kThrown:
    case kActive:
        return 0.0f;
    case kRecharging:
    {
        MagicModel* model = GetModelByCall();
        return 1.0f - m_timeLeft.Get() / model->m_rechargeTime;
    }
    default:
        return 1.0f;
    }
}

// ORIGINAL BUG: progress - 1 is negative, so the magic is ready at once instead of after the rest of the time.
// FUNCTION: 0087ce40 ?SetRechargeProgress@Magic@sr@@QAEXM@Z
void Magic::SetRechargeProgress(float progress)
{
    if (m_state == kRecharging)
    {
        float left;
        if (progress >= 1.0f)
            left = 0.0f;
        else
            left = (float)((progress - 1.0) * GetModelByCall()->m_rechargeTime);
        SetTime(left);
    }
}

// Runs in a later step. Nothing happens any more when the character has died in the meantime.
// FUNCTION: 0087ceb0 ?ActPending@Magic@sr@@UAEXXZ
void Magic::ActPending()
{
    if (m_isPending)
    {
        Biped* owner = (Biped*)m_owner.Get();
        m_isPending = false;
        if (owner && owner->IsAlive(owner->GetModelByCall()))
        {
            PhysicsReadLock lock;
            ActNow(&m_place, &m_up);
        }
    }
}

// The casting is over: starts the time for which the magic lasts, its effect and, if it has them, the lasting effects.
// FUNCTION: 0087cf70 ?TakeEffect@Magic@sr@@UAEX_N@Z
void Magic::TakeEffect(bool isAttached)
{
    MagicModel* model = GetModel();
    SetTime(model->m_unknown90.Get(model->GetId().m_low));
    m_isUsed = true;
    m_isCostReturned = false;
    PlayActiveEffect(isAttached);
    if (IsLasting())
        StartLasting();
}

// What a cast costs, taken from the settings.
// FUNCTION: 0087d020 ?GetEssenceCost@Magic@sr@@QAEMXZ
float Magic::GetEssenceCost()
{
    MagicModel* model = GetModel();
    return (float)model->m_essenceCost.Get(model->GetId().m_low);
}

// The projectile flies along the line; the shot throws the character back.
// FUNCTION: 0087d080 ?FireAlong@Magic@sr@@UAEXPBUVec3@@0@Z
void Magic::FireAlong(const Vec3* from, const Vec3* to)
{
    MagicModel* model = GetModel();
    SetTime(model->m_unknown90.Get(model->GetId().m_low));
    m_isUsed = true;
    DirectionFrame place;
    Vec3 direction;
    direction.x = to->x - from->x;
    direction.y = to->y - from->y;
    direction.z = to->z - from->z;
    place.position = *from;
    place.TurnAxis(direction, 2, 1, 0);
    FireProjectile(model->m_projectile, &place);
    Biped* owner = (Biped*)m_owner.LookUp();
    if (owner->IsControlledHere())
    {
        float speed = owner->IsAnimationIdle() ? model->m_recoilInAir : model->m_recoil;
        if (speed != 0.0f)
        {
            Vec3 back(-direction.x, -direction.y, -direction.z);
            back.Normalize();
            Vec3 velocity = back * speed;
            owner->AddVelocity(velocity, speed);
        }
    }
}

// Tells whether a magic can be used now, or what is in the way: too little essence, recharging or in use.
// FUNCTION: 0087d360 ?GetUsability@Magic@sr@@QAEHXZ
int Magic::GetUsability()
{
    MagicModel* model = GetModel();
    Biped* owner = (Biped*)m_owner.LookUp();
    int state = m_state;
    if (state == kRecharging)
        return kIsRecharging;
    if (state == kCasting || state == kCast || state == kThrown)
        return kInUse;
    if (!owner->HasEssence((float)model->m_essenceCost.Get(model->GetId().m_low)))
        return kNoEssence;
    int cost = model->m_essenceCost.Get(model->GetId().m_low);
    if (owner->GetEssenceLimit() < cost)
        return kTooMuchHeldBack;
    return kCanUse;
}

// The numbers of the animations stand in the settings, the ones of the states are those of the animation engine.
// FUNCTION: 0087d490 ?PlayCastAnimation@Magic@sr@@UAEXPAVBiped@2@HHM@Z
void Magic::PlayCastAnimation(Biped* owner, int animation1, int animation2, float time)
{
    const ObjectHandle<WeaponAnimStateEngine>& outsideHandle = owner->GetWeaponAnimation();
    WeaponAnimStateEngine* outside = outsideHandle.LookUp();
    const ObjectHandle<WeaponAnimStateEngine>& insideHandle = owner->GetInsideWeaponAnimation();
    WeaponAnimStateEngine* inside = insideHandle.LookUp();
    int state = 0x4c;
    if (animation1 != 0)
    {
        switch (animation1)
        {
        case 1:
            state = 0x18;
            break;
        case 4:
            state = 0x19;
            break;
        }
        owner->SetUnknown478(time);
        outside->PlayOverlay(state);
        if (inside)
            inside->PlayOverlay(state);
    }
    switch (animation2)
    {
    case 0:
        if (animation1 != 0)
            state = -1;
        break;
    case 2:
        state = 10;
        break;
    case 3:
        state = 11;
        break;
    }
    outside->SetUnknown58(state);
    if (inside)
        inside->SetUnknown58(state);
}

// Starts the first lasting effect of a magic at the character.
// FUNCTION: 0087d5c0 ?StartLastingEffect1@Magic@sr@@UAEXXZ
void Magic::StartLastingEffect1()
{
    const ResourceId& effect = GetModel()->m_lastingEffect1;
    if (!(effect == g_noResource) && m_lastingPause1 <= 0.0f && !m_lastingEffect1.Get() && !m_lastingEffect1.IsWaiting())
    {
        m_lastingPause1 = 1.0f;
        Biped* owner = (Biped*)m_owner.Get();
        OrderFormsrEvent* order = new OrderFormsrEvent(effect, owner->GetMaterial(), (HandlePool)3, 0, 0, &m_lastingEffect1, 0, CreateSrEvent);
        order->SetAttachments((Node*)owner->GetCell(), owner, owner, 0, 0, 0, 0, true, 0);
        order->m_team = owner->GetTeam();
        order->Submit();
    }
}

// ORIGINAL BUG: asks whether the first effect is waiting instead of this one.
// FUNCTION: 0087d730 ?StartLastingEffect2@Magic@sr@@UAEXXZ
void Magic::StartLastingEffect2()
{
    const ResourceId& effect = GetModel()->m_lastingEffect2;
    if (!(effect == g_noResource) && m_lastingPause2 <= 0.0f && !m_lastingEffect2.Get() && !m_lastingEffect1.IsWaiting())
    {
        m_lastingPause2 = 1.0f;
        Biped* owner = (Biped*)m_owner.Get();
        OrderFormsrEvent* order = new OrderFormsrEvent(effect, owner->GetMaterial(), (HandlePool)3, 0, 0, &m_lastingEffect2, 0, CreateSrEvent);
        order->SetAttachments((Node*)owner->GetCell(), owner, owner, 0, 0, 0, 0, true, 0);
        order->m_team = owner->GetTeam();
        order->Submit();
    }
}

// Gives the essence cost of a magic back to the character.
// FUNCTION: 0087d900 ?ReturnCost@Magic@sr@@IAEXPAVBiped@2@PAVMagicModel@2@@Z
void Magic::ReturnCost(Biped* owner, MagicModel* model)
{
    if (!owner)
        owner = (Biped*)m_owner.Get();
    if (!model)
        model = GetModelByCall();
    owner->AddEssence((float)model->m_essenceCost.Get(model->GetId().m_low), true);
}

// Takes the running essence cost of a lasting magic and tells whether there was enough.
// FUNCTION: 0087d960 ?TakeRunningCost@Magic@sr@@IAE_NPAVBiped@2@PAVMagicModel@2@M@Z
bool Magic::TakeRunningCost(Biped* owner, MagicModel* model, float deltaTime)
{
    if (!owner)
        owner = (Biped*)m_owner.Get();
    if (!model)
        model = GetModelByCall();
    if ((float)fabs(deltaTime) <= g_shortestTime)
        deltaTime = (float)g_gameClock->GetExactFrameTime();
    return owner->UseEssence(model->m_runningEssenceCost.Get(model->GetId().m_low) * deltaTime, true, true);
}

// The cost of a magic that lies in a quick slot. Is free when the character has all his essence and gets enough of it back.
// FUNCTION: 0087da10 ?TakeQuickSlotCost@Magic@sr@@IAEXPAVBiped@2@PAVMagicModel@2@M@Z
void Magic::TakeQuickSlotCost(Biped* owner, MagicModel* model, float deltaTime)
{
    if (!owner)
        owner = (Biped*)m_owner.Get();
    if (!model)
        model = GetModelByCall();
    if (fabsf(deltaTime) <= g_shortestTime)
        deltaTime = (float)g_gameClock->GetExactFrameTime();
    float missing = (float)(owner->GetFullEssence() - (owner->VfB9() + owner->VfB8()) - owner->GetEssence());
    float rate = (float)owner->GetEssenceRate();
    if (model->m_quickSlotCost < rate && missing < 0.5f)
        return;
    if (owner->GetEssenceDelay() > 0.0f)
        return;
    owner->UseEssence(model->m_quickSlotCost * deltaTime, true, false);
}

// Starts casting a magic: essence, animation and effect.
// FUNCTION: 0087db50 ?StartCastFromNetwork@Magic@sr@@UAEXXZ
void Magic::StartCastFromNetwork()
{
    if (!m_hasProjectile)
    {
        m_isUsed = true;
        Biped* user = (Biped*)m_owner.Get();
        MagicModel* settings = GetModelByCall();
        user->UseEssence((float)settings->m_essenceCost.Get(settings->GetId().m_low), false, true);
    }
    Biped* owner = (Biped*)m_owner.LookUp();
    MagicModel* model = GetModel();
    PlayCastAnimation(owner, model->m_castAnimation1, model->m_castAnimation2, model->m_castTime);
}

// Takes the running essence of a magic while it is active.
// FUNCTION: 0087dc50 ?TakeRunningCostFromNetwork@Magic@sr@@UAEXXZ
void Magic::TakeRunningCostFromNetwork()
{
    m_isUsed = true;
    TakeRunningCost(0, 0, 0.0f);
}

// The hands take the weapon again, unless the character strikes with it.
__forceinline void Magic::EndCastAnimation(Biped* owner)
{
    if (!owner->IsPartlySmoke())
    {
        WeaponAnimStateEngine* outside = owner->GetWeaponAnimation().Get();
        outside->ReturnToMovement(0);
        WeaponAnimStateEngine* inside = owner->GetInsideWeaponAnimation().Get();
        if (inside)
            inside->ReturnToMovement(0);
    }
}

// Breaks a magic off and resets the animation of the character.
// FUNCTION: 0087dd00 ?FinishFromNetwork@Magic@sr@@UAEX_N@Z
void Magic::FinishFromNetwork(bool isCostReturned)
{
    m_isUsed = false;
    if (isCostReturned)
    {
        MagicModel* model = GetModelByCall();
        Biped* owner = (Biped*)m_owner.Get();
        EndCastAnimation(owner);
        ReturnCost(owner, model);
        m_isCostReturned = false;
    }
}

// FUNCTION: 0087e530 ??1Magic@sr@@UAE@XZ
// FUNCTION: 0087e950 ??_GMagic@sr@@UAEPAXI@Z
Magic::~Magic()
{
    m_lastingEffect1.Stop(true);
    m_lastingEffect2.Stop(true);
    HUDElement* element = m_screenEffect.LookUp();
    if (element)
    {
        Biped* owner = (Biped*)m_owner.Get();
        if (owner)
        {
            srPlayer* player = owner->GetPlayer().Get();
            if (player && player->IsHuman())
                ((humanPlayerCalls*)player)->RemoveScreenElement(element);
        }
        element->Release();
    }
}

// Tells all listeners of a magic that something happened to it.
// FUNCTION: 0087e730 ?TellEffect@Magic@sr@@IAEXH@Z
void Magic::TellEffect(int effect)
{
    MagicListeners::Range range = m_listeners.GetRange();
    MagicEffectsUpdate** last = range.m_last;
    for (MagicEffectsUpdate** i = range.m_first; i != last;)
    {
        MagicEffectsUpdate** listener = i++;
        (*listener)->OnEffect(this, effect);
    }
}

// Calls one function of all listeners of a magic, for its network updates.
// FUNCTION: 0087e780 ?TellInUse@Magic@sr@@IAEX_N@Z
void Magic::TellInUse(bool isInUse)
{
    MagicListeners::Range range = m_listeners.GetRange();
    MagicEffectsUpdate** last = range.m_last;
    for (MagicEffectsUpdate** i = range.m_first; i != last;)
    {
        MagicEffectsUpdate** listener = i++;
        (*listener)->SetInUse(this, isInUse);
    }
}

// Tells all listeners of a magic where it is aimed, for its network updates.
// FUNCTION: 0087e7d0 ?TellAim@Magic@sr@@IAEXPBUVec3@@0@Z
void Magic::TellAim(const Vec3* from, const Vec3* to)
{
    MagicListeners::Range range = m_listeners.GetRange();
    MagicEffectsUpdate** last = range.m_last;
    for (MagicEffectsUpdate** i = range.m_first; i != last;)
    {
        MagicEffectsUpdate** listener = i++;
        (*listener)->OnAim(this, from, to);
    }
}

// Tells the listeners, which bring it to the other machines, that the casting has begun.
// FUNCTION: 0087e830 ?TellCastStart@Magic@sr@@IAEXXZ
void Magic::TellCastStart()
{
    MagicListeners::Range range = m_listeners.GetRange();
    MagicEffectsUpdate** last = range.m_last;
    for (MagicEffectsUpdate** i = range.m_first; i != last;)
    {
        MagicEffectsUpdate** listener = i++;
        (*listener)->OnCastStart(this);
    }
}

// Tells the listeners that the magic takes essence while it lasts.
// FUNCTION: 0087e870 ?TellRunningCost@Magic@sr@@IAEXXZ
void Magic::TellRunningCost()
{
    MagicListeners::Range range = m_listeners.GetRange();
    MagicEffectsUpdate** last = range.m_last;
    for (MagicEffectsUpdate** i = range.m_first; i != last;)
    {
        MagicEffectsUpdate** listener = i++;
        (*listener)->OnRunningCost(this);
    }
}

// Tells all listeners of a magic that it has ended, for its network updates.
// FUNCTION: 0087e8b0 ?TellFinish@Magic@sr@@IAEXXZ
void Magic::TellFinish()
{
    MagicListeners::Range range = m_listeners.GetRange();
    MagicEffectsUpdate** last = range.m_last;
    for (MagicEffectsUpdate** i = range.m_first; i != last;)
    {
        MagicEffectsUpdate** listener = i++;
        (*listener)->OnFinish(this, m_isCostReturned);
    }
}


// Uses a magic when its button is pressed: checks essence and starts the cast.
// FUNCTION: 0087ee70 ?Use@Magic@sr@@UAEXABUVec3@@@Z
void Magic::Use(const Vec3& target)
{
    if (m_state == kReady)
    {
        Biped* owner = (Biped*)m_owner.Get();
        MagicModel* model = GetModelByCall();
        if (owner->HasEssence((float)model->m_essenceCost.Get(model->GetId().m_low)))
        {
            if (m_hasProjectile)
                m_target = target;
            TakeCost(owner, model);
            PlayCastEffect(true);
            TellCastStart();
            PlayCastAnimation(owner, model->m_castAnimation1, model->m_castAnimation2, model->m_castTime);
            m_state = kCasting;
            SetTime(model->m_castTime);
            return;
        }
        srPlayer* player = owner->GetPlayer().Get();
        if (player)
            player->OnEssenceMissing(model->m_essenceCost.Get(model->GetId().m_low));
        PlayFailedEffect(true);
    }
    else if (m_state == kActive)
        Finish();
    else if (m_state == kRecharging)
        PlayFailedEffect(true);
}

// Ends the magic, plays its end effect and starts the time that it needs to recharge.
// When the essence is to be returned, the character gets it back and waits only 0.1 seconds.
// FUNCTION: 0087efd0 ?Finish@Magic@sr@@UAEXXZ
void Magic::Finish()
{
    MagicModel* model = GetModel();
    Biped* owner = (Biped*)m_owner.LookUp();
    EndCastAnimation(owner);
    if (m_state != kReady && m_state != kRecharging)
    {
        m_state = kRecharging;
        SetTime(model->m_rechargeTime);
        m_isUsed = false;
        TellFinish();
        PlayEndEffect(true);
        StopLasting();
        if (m_isCostReturned)
        {
            Biped* user = (Biped*)m_owner.Get();
            ReturnCost(user, model);
            m_isCostReturned = false;
            SetTime(0.1f);
        }
    }
}

static bool IsNowhere(const Vec3& place) { return place.x == FLT_MAX && place.y == FLT_MAX && place.z == FLT_MAX; }

// Nowhere: there is no target, he shoots to where he looks.
// FUNCTION: 0087f160 ?AimAt@Magic@sr@@UAEXPBUVec3@@@Z
void Magic::AimAt(const Vec3* target)
{
    Biped* owner = (Biped*)m_owner.LookUp();
    GetModel();
    Vec3 from;
    owner->GetEyePosition(from);
    Vec3 to;
    if (!IsNowhere(*target))
        to = *target;
    else
    {
        Vec3 direction;
        owner->GetLookDirection(direction);
        Vec3 way = direction * 1000.0f;
        to.x = way.x + from.x;
        to.y = way.y + from.y;
        to.z = way.z + from.z;
    }
    TellAim(&from, &to);
    FireAlong(&from, &to);
}

// Shows the effect of the casting at the character, with their team. Nothing when the model has no such effect.
// FUNCTION: 0087f300 ?PlayCastEffect@Magic@sr@@UAEX_N@Z
void Magic::PlayCastEffect(bool isAttached)
{
    const ResourceId& effect = GetModel()->m_castEffect;
    if (!(effect == g_noResource))
    {
        Biped* owner = (Biped*)m_owner.Get();
        TellEffect(0);
        const Matrix4x3& place = owner->GetElement()->GetWorldPlace();
        OrderFormsrEvent* order = new OrderFormsrEvent(effect, owner->GetMaterial(), (HandlePool)3, 0, &place, 0, 0, CreateSrEvent);
        order->SetAttachments((Node*)owner->GetCell(), owner, owner, 0, 0, 0, 0, isAttached, 0);
        order->m_team = owner->GetTeam();
        order->Submit();
    }
}

// Tells the AI that it was used, too.
// FUNCTION: 0087f480 ?PlayActiveEffect@Magic@sr@@UAEX_N@Z
void Magic::PlayActiveEffect(bool isAttached)
{
    const ResourceId& effect = GetModel()->m_activeEffect;
    if (!(effect == g_noResource))
    {
        Biped* owner = (Biped*)m_owner.Get();
        TellEffect(1);
        int number = GetNumber();
        Adept::ReceiverDataMessageOf<std::pair<unsigned short, int> > message(23, 0, 0, std::pair<unsigned short, int>(owner->GetHandleIndex(), number));
        Adept::SendToListeners(&message, Adept::AICoreObject::s_class);
        const Matrix4x3& place = owner->GetElement()->GetWorldPlace();
        if (!m_activeEffect.IsWaiting())
        {
            m_activeEffect.m_object = 0;
            OrderFormsrEvent* order = new OrderFormsrEvent(effect, owner->GetMaterial(), (HandlePool)3, 0, &place, &m_activeEffect, 0,
                                                           CreateSrEvent);
            order->SetAttachments((Node*)owner->GetCell(), owner, owner, 0, 0, 0, 0, isAttached, 0);
            order->m_team = owner->GetTeam();
            order->Submit();
        }
    }
}

// Shows the effect of a cast that did not work, and notes its number for the character.
// FUNCTION: 0087f640 ?PlayFailedEffect@Magic@sr@@UAEX_N@Z
void Magic::PlayFailedEffect(bool isAttached)
{
    const ResourceId& effect = GetModel()->m_failedEffect;
    if (!(effect == g_noResource))
    {
        Biped* owner = (Biped*)m_owner.Get();
        TellEffect(2);
        const Matrix4x3& place = owner->GetElement()->GetWorldPlace();
        OrderFormsrEvent* order = new OrderFormsrEvent(effect, owner->GetMaterial(), (HandlePool)3, 0, &place, 0, 0, CreateSrEvent);
        order->SetAttachments((Node*)owner->GetCell(), owner, owner, 0, 0, 0, 0, isAttached, 0);
        order->m_team = owner->GetTeam();
        order->Submit();
        owner->SetFailedMagic(GetNumber());
    }
}

// Shows the effect at the end of the magic. Nothing when the model has no such effect.
// FUNCTION: 0087f7d0 ?PlayEndEffect@Magic@sr@@UAEX_N@Z
void Magic::PlayEndEffect(bool isAttached)
{
    const ResourceId& effect = GetModel()->m_endEffect;
    if (!(effect == g_noResource))
    {
        Biped* owner = (Biped*)m_owner.Get();
        TellEffect(3);
        const Matrix4x3& place = owner->GetElement()->GetWorldPlace();
        OrderFormsrEvent* order = new OrderFormsrEvent(effect, owner->GetMaterial(), (HandlePool)3, 0, &place, 0, 0, CreateSrEvent);
        order->SetAttachments((Node*)owner->GetCell(), owner, owner, 0, 0, 0, 0, isAttached, 0);
        order->m_team = owner->GetTeam();
        order->Submit();
    }
}

// Plays the effect when an object made by a magic is gone.
// FUNCTION: 0087f950 ?PlayObjectGoneEffect@Magic@sr@@UAEXXZ
void Magic::PlayObjectGoneEffect()
{
    const ResourceId& effect = GetModel()->m_objectGoneEffect;
    if (!(effect == g_noResource))
    {
        Biped* owner = (Biped*)m_owner.Get();
        TellEffect(4);
        const Matrix4x3& place = owner->GetElement()->GetWorldPlace();
        OrderFormsrEvent* order = new OrderFormsrEvent(effect, owner->GetMaterial(), (HandlePool)3, 0, &place, 0, 0, CreateSrEvent);
        order->SetAttachments((Node*)owner->GetCell(), owner, owner, 0, 0, 0, 0, true, 0);
        order->m_team = owner->GetTeam();
        order->Submit();
    }
}


// Forgets the objects that are not in the list and adds the new ones.
// FUNCTION: 0087fbb0 ?SetObjects@Magic@sr@@UAEXAAV?$ObjectList@VObject@sr@@@@@Z
void Magic::SetObjects(ObjectList<Object>& objects)
{
    ObjectList<Object> own;
    CollectObjects(&own);
    ObjectList<Object>::Iterator i(objects);
    for (Object* object = i.Get(); object; object = i.Get())
    {
        ++i;
        bool isKnown = false;
        ObjectList<Object>::Iterator j(own);
        for (Object* other = j.Get(); other; other = j.Get())
        {
            ++j;
            if (other == object)
            {
                own -= other;
                isKnown = true;
                break;
            }
        }
        if (!isKnown)
            AddObject(object);
    }
    ObjectList<Object>::Iterator k(own);
    for (Object* object = k.Get(); object; object = k.Get())
    {
        ++k;
        ForgetObject(object);
    }
}

// FUNCTION: 0087fd30 ??0Magic@sr@@QAE@PAVClassData@@@Z
Magic::Magic(ClassData* classData) : Equipment(classData), m_newProjectile(0)
{
    m_state = kReady;
    SetTime(0.0f);
    m_isUsed = false;
    m_target = Vec3::NullVector();
    m_isPending = false;
    m_place = Vec3::Origin();
    m_up = Upwards();
    m_listeners.reserve(16);
    m_isCostReturned = false;
    m_paidTime = 0.0f;
    m_isLasting = false;
    m_lastingPause1 = 0.0f;
    m_lastingPause2 = 0.0f;
}

// FUNCTION: 0087ff60 ?Create@Magic@sr@@SAPAXW4HandlePool@@@Z
void* Magic::Create(HandlePool pool) { return new (pool) Magic(s_class); }

// FUNCTION: 0087ff90 ?RegisterClass@Magic@sr@@SAXXZ
void Magic::RegisterClass()
{
    s_class = new Adept::ComponentClassData(L"sr::Magic", Equipment::s_class, kClassGroupShadowrun, 74, 0, s_versions, 0, 0,
                                           Create);
}
}
