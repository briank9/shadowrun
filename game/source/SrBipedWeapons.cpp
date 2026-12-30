// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// The weapons of a character: which ones he has and which is in hand, the trigger, strikes, reloading and the zoom.
// A part of 0x0093ee50-0x00943050 in the exe; the things to throw are in SrBipedThrowables.cpp.
// Not here: 0x009427d0 PlayReload and 0x009440f0 FindBestPickup (order of factors), 0x00944610 UpdateWeaponActions (registers),
// 0x009438d0, 0x00941ed0, 0x00943210 and 0x00945240 DropWeaponInternal.
// CHECKED ELSEWHERE: 00570540 (cl only writes it where the children of a group are walked, in ElementalGroup.cpp)

#include "Magic.h"
#include "AdeptEntityManager.h"
#include "AntiMagicTech.h"
#include "CameraManager.h"
#include "ClassData.h"
#include "ControlsManager.h"
#include "Dialogue.h"
#include "GameClock.h"
#include "ObjectAnimStateEngine.h"
#include "GameLog.h"
#include "ElementalCamera.h"
#include "ErrorList.h"
#include "ProjectileModel.h"
#include "ReflexesModel.h"
#include "SrConfig.h"
#include "SrProjectile.h"
#include "SrAnimStateEngines.h"
#include "SrBiped.h"
#include "SrBipedModel.h"
#include "SrObjectManager.h"
#include "SrOrderFormWeapon.h"
#include "SrPlayer.h"
#include "SrSitAware.h"
#include "SrWeapon.h"
#include "SrWorldChanges.h"
#include "Vec4.h"
#include "WeaponAnimStateEngine.h"
#include "WeaponModel.h"

// The exe calls these three, and cl knows their code there: it lets the handles share one place on the stack in Biped::TryTake.
typedef std::list<ObjectHandle<sr::Object>, ShadowrunAllocator<ObjectHandle<sr::Object> > > ReachableList;
// INLINE: 009445d0 ?push_front@?$list@V?$ObjectHandle@VObject@sr@@@@V?$ShadowrunAllocator@V?$ObjectHandle@VObject@sr@@@@@@@std@@QAEXABV?$ObjectHandle@VObject@sr@@@@@Z
template <>
__declspec(noinline) inline void ReachableList::push_front(const ObjectHandle<sr::Object>& value) { insert(begin(), value); }
template <>
__declspec(noinline) inline sr::Biped* ObjectHandle<sr::Biped>::Get() const { return LookUp(); }

namespace sr
{
enum { kNumWeaponSlots = 4, kNoWeaponSlot = 7 };
// A character who has turned to smoke this far cannot use a weapon.
static const double kMostSmoke = 0.05000000074505806;

// For the list of the things in reach.
inline bool operator==(const ObjectHandle<Object>& a, const ObjectHandle<Object>& b) { return (const unsigned&)a == (const unsigned&)b; }

struct ReachableObject : public ObjectHandleBase
{
    // INLINE: 0093f510 ??0ReachableObject@sr@@QAE@PBVObject@1@@Z
    __declspec(noinline) ReachableObject(const Object* object) { ObjectHandleBase::operator=((const ObjectWithHandle*)object); }
};

// Once in the list is enough.
__forceinline void Biped::NoteReachable(Object* object)
{
    ReachableObject reference(object);
    const ObjectHandle<Object>& handle = (const ObjectHandle<Object>&)reference;
    ReachableObjects::iterator position = m_reachable.begin();
    ReachableObjects::iterator end = m_reachable.end();
    while (position != end && !(*position == handle))
        ++position;
    if (position == m_reachable.end())
        m_reachable.push_front(handle);
}

// No weapon in hand and no zoom.
// FUNCTION: 0093ee70 ?ResetWeaponValues@Biped@sr@@QAEXXZ
void Biped::ResetWeaponValues()
{
    m_unknown80C = 1.0f;
    m_unknown874 = -1.0f;
    m_throwablePlaceTime = 0.0;
    m_weaponSlotTime = 0.0;
    m_unknown828 = 0.0;
    m_unknown848 = false;
    m_weaponInHand = kNoWeaponSlot;
    m_nextWeapon = kNoWeaponSlot;
    m_lastWeapon = kNoWeaponSlot;
    m_animationSet = 1;
    m_zoom = 0;
    m_unknown830 = false;
    m_unknown831 = false;
    m_isTriggerPulled = false;
    m_unknown849 = false;
    m_firstFreeWeaponSlot = false;
    m_unknown84C = 0.0f;
    m_unknown868 = 0.0f;
    m_unknown890 = 0;
}

// Whether he strikes with the weapon. atStart: only in the first half second, and not when the next strike is asked for already.
// FUNCTION: 0093ef10 ?IsStriking@Biped@sr@@QAE_NPAVWeaponAnimStateEngine@2@0PAVObjectAnimStateEngine@2@_N@Z
bool Biped::IsStriking(WeaponAnimStateEngine* weapon, WeaponAnimStateEngine* insideWeapon, ObjectAnimStateEngine* body, bool atStart)
{
    bool isSeenInside = IsSeenInside();
    bool isCombo = false;
    float time = 0.0f;
    bool isStriking;
    if (isSeenInside)
        isStriking = insideWeapon && insideWeapon->GetStrikeTime(&isCombo, &time);
    else
        isStriking = (weapon && weapon->GetStrikeTime(&isCombo, &time)) || (body && ((BipedAnimStateEngine*)body)->GetStrikeTime(&isCombo, &time));
    if (!isStriking)
        return false;
    if (atStart)
    {
        if (!(time < 0.5f))
            return false;
        if (isCombo)
            return m_mayAskOverlayStrike;
    }
    return true;
}

// FUNCTION: 0093efc0 ?IsNextStrikeAsked@Biped@sr@@QAE_NXZ
bool Biped::IsNextStrikeAsked() { return m_isBodyStrikeAsked | m_isOverlayStrikeAsked ? true : false; }

// Whether the next strike may be asked for, of the body or of the arms.
// FUNCTION: 0093efd0 ?MayAskNextStrike@Biped@sr@@QAE_NXZ
bool Biped::MayAskNextStrike() { return m_mayAskBodyStrike | m_mayAskOverlayStrike ? true : false; }

// Without a shot the animation gets no weapon.
// FUNCTION: 0093efe0 ?ForwardFireInput@Biped@sr@@UAEXPAVBipedModel@2@PAVWeapon@2@_N2@Z
void Biped::ForwardFireInput(BipedModel* model, Weapon* weapon, bool hasFired, bool isStarting)
{
    if (hasFired)
        UpdateStrikeAnimation((int)weapon, isStarting);
    else
        UpdateStrikeAnimation(0, isStarting);
}

// FUNCTION: 0093f020 ?HasUnknown830@Biped@sr@@QAE_NXZ
bool Biped::HasUnknown830() { return m_unknown831 | m_unknown830 ? true : false; }

// The slot of the weapon that he changes to counts already.
// FUNCTION: 0093f030 ?GetSlotInHand@Biped@sr@@UAEEXZ
unsigned char Biped::GetSlotInHand()
{
    unsigned char slot = m_nextWeapon;
    if (slot == kNoWeaponSlot)
        slot = m_weaponInHand;
    return slot;
}

// Whether he changes his weapon now.
// FUNCTION: 0093f050 ?IsUnknown834Not7@Biped@sr@@QAE_NXZ
bool Biped::IsUnknown834Not7() { return m_nextWeapon != kNoWeaponSlot; }

// FUNCTION: 0093f060 ?GetWeaponInHand@Biped@sr@@QAEPBV?$ObjectHandle@VWeapon@sr@@@@XZ
const ObjectHandle<Weapon>* Biped::GetWeaponInHand()
{
    if (m_weaponInHand < kNumWeaponSlots)
        return &m_weapons[m_weaponInHand];
    return 0;
}

// The first two slots are those between which he changes.
// FUNCTION: 0093f080 ?GetOtherWeapon@Biped@sr@@QAEPBV?$ObjectHandle@VWeapon@sr@@@@XZ
const ObjectHandle<Weapon>* Biped::GetOtherWeapon()
{
    unsigned char slot = m_weaponInHand == 0;
    if (slot < kNumWeaponSlots)
        return &m_weapons[slot];
    return 0;
}

// 0 for a number that is no slot.
// FUNCTION: 0093f0a0 ?GetWeaponSlot@Biped@sr@@QAEPBV?$ObjectHandle@VWeapon@sr@@@@E@Z
const ObjectHandle<Weapon>* Biped::GetWeaponSlot(unsigned char slot)
{
    if (slot < kNumWeaponSlots)
        return &m_weapons[slot];
    return 0;
}

// FUNCTION: 0093f0c0 ?GetUnknown93F0C0@Biped@sr@@QAEEXZ
unsigned char Biped::GetUnknown93F0C0() { return 2; }

// Asks the server for the weapon.
// FUNCTION: 0093f0d0 ?AddWeapon@Biped@sr@@UAEXPAVWeapon@2@E@Z
void Biped::AddWeapon(Weapon* weapon, unsigned char slot)
{
    LogWeapon("Biped::PickupWeapon", this, weapon, slot);
    GetObjectManager()->SendWeaponChange(this, weapon, slot, true);
}

// A weapon of no kind only goes away, on the server; for any other one the server is asked.
// FUNCTION: 0093f110 ?DropWeapon@Biped@sr@@UAEXPAVWeapon@2@@Z
void Biped::DropWeapon(Weapon* weapon)
{
    weapon->SetActive(false);
    weapon->SetState(2, 0);
    ObjectManager* manager = GetObjectManager();
    if (!weapon->GetKind())
    {
        if (manager->m_decidesTeams)
            weapon->Condemn();
    }
    else
    {
        LogWeapon("Biped::DropWeapon; drop weapon", this, weapon, kNoWeaponSlot);
        manager->SendWeaponChange(this, weapon, kNoWeaponSlot, false);
    }
}

// Takes all ammunition out of the weapon.
// FUNCTION: 0093f180 ?VfA1@Biped@sr@@UAEXPAVWeapon@2@@Z
void Biped::VfA1(Weapon* weapon) { weapon->TakeAllAmmo(); }

// FUNCTION: 0093f190 ?GetMuzzleOf@Biped@sr@@QAEPBV?$ObjectHandle@VSite@Adept@@@@PBVWeapon@2@@Z
const ObjectHandle<Adept::Site>* Biped::GetMuzzleOf(const Weapon* weapon)
{
    if (IsSeenInside())
        return &weapon->GetInsideMuzzle();
    return &weapon->GetMuzzle();
}

// FUNCTION: 0093f1b0 ?GetMarker364Of@Biped@sr@@QAEPBV?$ObjectHandle@VSite@Adept@@@@PBVWeapon@2@@Z
const ObjectHandle<Adept::Site>* Biped::GetMarker364Of(const Weapon* weapon)
{
    if (IsSeenInside())
        return &weapon->GetInsideMarker378();
    return &weapon->GetMarker364();
}

// Whether he throws something now. atStart: only in the first half second.
// FUNCTION: 0093f3b0 ?IsThrowing@Biped@sr@@QAE_NPAVWeaponAnimStateEngine@2@0_N@Z
bool Biped::IsThrowing(WeaponAnimStateEngine* weapon, WeaponAnimStateEngine* insideWeapon, bool atStart)
{
    if (!IsSeenInside())
    {
        if (weapon)
        {
            int state = weapon->GetStateId();
            int target = weapon->GetTargetState();
            if (state == 7 && (!atStart || weapon->m_state->GetPosition() < 0.5f))
                return true;
            if (target == 7)
                return true;
        }
    }
    else if (insideWeapon)
    {
        int state = insideWeapon->GetStateId();
        int target = insideWeapon->GetTargetState();
        if (state == 7 && (!atStart || insideWeapon->m_state->GetPosition() < 0.5f))
            return true;
        if (target == 7)
            return true;
    }
    return false;
}

// Throws the loads of the anti-magic tech at another character, if he has the tech and any loads.
// FUNCTION: 0093f4d0 ?PassAntiMagicTo@Biped@sr@@QAEXPAV12@@Z
void Biped::PassAntiMagicTo(Biped* character)
{
    if (m_unknown890 > 0 && HasTech(0x12))
    {
        AntiMagicTech* tech = (AntiMagicTech*)GetTech(0x12);
        tech->Throw(m_unknown890, character);
    }
}

// The server orders the weapon that his kind begins with.
// FUNCTION: 0093f6b0 ?OrderStartWeapon@Biped@sr@@QAEXXZ
void Biped::OrderStartWeapon()
{
    const bool isServer = g_entityManager->m_decidesTeams;
    if (isServer)
    {
        BipedModel* model = (BipedModel*)GetObjectModel();
        if (model->m_unknown628 != g_noResource)
        {
            OrderFormWeapon* order = new OrderFormWeapon(model->m_unknown628, (HandlePool)1, 0, 0, 0, this, OrderFormWeapon::GiveWeapon);
            order->SetOwner(this, kNoWeaponSlot);
            order->Submit();
        }
    }
}

// Back to the normal view, also for the controls of the player.
// FUNCTION: 0093f770 ?StopZoom@Biped@sr@@QAEXXZ
void Biped::StopZoom()
{
    m_unknown80C = 1.0f;
    srPlayer* player = m_player.LookUp();
    if (player && player->IsA(humanPlayer::s_class))
    {
        ControlsManager* controls = ((humanPlayer*)player)->GetControls().Get();
        if (controls)
        {
            controls->EndZoom();
            controls->SetLookFactor(1.0f, 1);
        }
    }
}

// Strikes with the weapon in hand; not when dead, and while he is smoke it only ends that magic.
// FUNCTION: 0093f810 ?Strike@Biped@sr@@UAEXPAVBipedModel@2@@Z
void Biped::Strike(BipedModel* model)
{
    if (m_weaponInHand >= kNumWeaponSlots)
        return;
    if (IsDead(model))
        return;
    if (m_smokeAmount > kMostSmoke)
    {
        StopMagic(4);
        return;
    }
    Weapon* weapon = m_weapons[m_weaponInHand].Get();
    if (weapon == 0 || !weapon->CanStrike())
        return;
    StopZoom();
    WeaponAnimStateEngine* animation = GetVisibleWeaponAnimation()->Get();
    if (animation == 0 || animation->m_aimStates[8] != 0 || !weapon->TryStartStrike())
        return;
    UpdateStrikeAnimation((int)weapon, true);
}

// Keeps a character that another machine controls up to date: starts a strike that does not run here yet, or the next one of the chain.
// FUNCTION: 0093f8c0 ?FollowStrike@Biped@sr@@QAEXPAVWeaponAnimStateEngine@2@0PAVObjectAnimStateEngine@2@_N2@Z
void Biped::FollowStrike(WeaponAnimStateEngine* weapon, WeaponAnimStateEngine* insideWeapon, ObjectAnimStateEngine* body, bool isStriking, bool isNextAsked)
{
    if (IsStriking(weapon, insideWeapon, body, false))
    {
        if (isNextAsked)
        {
            Strike((BipedModel*)GetObjectModel());
            ReleaseTrigger();
            m_isOverlayStrikeAsked = true;
            m_isBodyStrikeAsked = true;
        }
    }
    else if (isStriking)
    {
        Strike((BipedModel*)GetObjectModel());
        ReleaseTrigger();
    }
}

// The effect on somebody who is hit; the last one of the list for higher numbers. The same with the next two.
// FUNCTION: 0093f950 ?GetStrikeHitEffect@Biped@sr@@QAE?AUResourceId@@H@Z
ResourceId Biped::GetStrikeHitEffect(int strike) { return LookUpModel()->GetStrikeHitEffect(strike); }

// The effect on a surface.
// FUNCTION: 0093f9e0 ?GetStrikeSurfaceEffect@Biped@sr@@QAE?AUResourceId@@H@Z
ResourceId Biped::GetStrikeSurfaceEffect(int strike) { return LookUpModel()->GetStrikeSurfaceEffect(strike); }

// The effect of the swing.
// FUNCTION: 0093fa70 ?GetSwingEffect@Biped@sr@@QAE?AUResourceId@@H@Z
ResourceId Biped::GetSwingEffect(int strike) { return LookUpModel()->GetSwingEffect(strike); }

// Plays the throw with the arms in both views, and he says something.
// FUNCTION: 0093fb00 ?PlayThrow@Biped@sr@@QAEXXZ
void Biped::PlayThrow()
{
    if (GetDialogue())
        GetDialogue()->Say(9, this, 0, -1, 0, -1, 0, 0, 0, L"", 0);
    srPlayer* player = m_player.LookUp();
    if (player)
        player->m_moveTime = g_gameClock->GetExactTime();
    WeaponAnimStateEngine* weapon = m_weaponAnimations[m_animationSet].LookUp();
    WeaponAnimStateEngine* insideWeapon = m_insideWeaponAnimations[m_animationSet].LookUp();
    if (weapon)
        weapon->PlayOverlay(7);
    if (insideWeapon)
        insideWeapon->PlayOverlay(7);
}

// The value is a factor for the spread of the shots.
// FUNCTION: 0093fca0 ?PullTriggerWithValue@Biped@sr@@UAEXPAVBipedModel@2@M@Z
void Biped::PullTriggerWithValue(BipedModel* model, float value)
{
    if (IsActionAllowed(1) && m_weaponInHand < kNumWeaponSlots)
    {
        Weapon* weapon = m_weapons[m_weaponInHand].Get();
        if (weapon)
        {
            weapon->m_spreadFactor = value;
            PullTrigger(model);
        }
    }
}

// Whether the animation lets the weapon in hand fire.
// FUNCTION: 0093fcf0 ?CanFireInAnimation@Biped@sr@@QAE_NXZ
bool Biped::CanFireInAnimation()
{
    WeaponAnimStateEngine* animation = GetVisibleWeaponAnimation()->LookUp();
    if (animation != 0 && !animation->IsAirOrSpecialState() && !animation->IsReloadState(0) &&
        (animation->m_isSeenInside || m_bodyAnimations[m_animationSet].Get()->GetFlag4()))
        return true;
    return false;
}

// Fires, or reloads an empty weapon, or strikes with one that cannot shoot.
// FUNCTION: 0093fd90 ?PullTrigger@Biped@sr@@UAEXPAVBipedModel@2@@Z
void Biped::PullTrigger(BipedModel* model)
{
    if (!IsActionAllowed(1))
        return;
    if (m_weaponInHand >= kNumWeaponSlots)
        return;
    Weapon* weapon = m_weapons[m_weaponInHand].Get();
    if (IsDead(model))
        return;
    if (m_smokeAmount > kMostSmoke)
    {
        StopMagic(4);
        return;
    }
    if (weapon != 0 && !m_isTriggerPulled)
    {
        MarkControl(1, true);
        weapon->SetActive(true);
        if (m_unknownDB0)
            m_unknownDB4.m_unknownBit2 = 1;
    }
    if (GetVisibleWeaponAnimation()->Get() == 0 || weapon == 0)
        return;
    if (weapon->UpdateTrigger())
    {
        UpdateStrikeAnimation((int)weapon, false);
        return;
    }
    if (weapon->NeedsReload() && m_player.Get() != 0)
    {
        if (weapon->GetReserve() != 0)
            m_unknown848 = true;
        return;
    }
    if (weapon->IsReloading())
        return;
    if (weapon->CannotShoot() && weapon->GetTotalRounds() != 0 && g_sitAware != 0)
        g_sitAware->StampPanel6IfAlone(this);
    if (weapon->CannotShoot() || weapon->GetTotalRounds() == 0)
        Strike(model);
}

// Switches the weapon in hand off.
// FUNCTION: 0093ff00 ?Vf91@Biped@sr@@UAEXXZ
void Biped::Vf91()
{
    if (m_weaponInHand < kNumWeaponSlots)
    {
        Weapon* weapon = m_weapons[m_weaponInHand].Get();
        if (weapon != 0)
        {
            weapon->SetActive(false);
            if (m_unknownDB0)
                m_unknownDB4.m_unknownBit3 = 1;
        }
    }
}

// Only then the next strike can start.
// FUNCTION: 0093ff40 ?ReleaseTrigger@Biped@sr@@UAEXXZ
void Biped::ReleaseTrigger()
{
    if (m_weaponInHand < kNumWeaponSlots)
    {
        Weapon* weapon = m_weapons[m_weaponInHand].Get();
        if (weapon != 0)
            weapon->AllowStrike();
    }
}

// Whether the weapon in hand has no round left at all.
// FUNCTION: 0093ff70 ?IsOutOfAmmo@Biped@sr@@QAE_NXZ
bool Biped::IsOutOfAmmo()
{
    if (m_weaponInHand >= kNumWeaponSlots)
        return false;
    Weapon* weapon = m_weapons[m_weaponInHand].Get();
    if (weapon && !weapon->GetReserve() && !weapon->GetRoundsInClip())
        return true;
    return false;
}

// FUNCTION: 0093ffc0 ?HasAmmoInClip@Biped@sr@@QAE_NXZ
bool Biped::HasAmmoInClip()
{
    if (m_weaponInHand < kNumWeaponSlots)
    {
        Weapon* weapon = m_weapons[m_weaponInHand].Get();
        if (weapon != 0)
        {
            if (weapon->GetRoundsInClip())
                return true;
        }
    }
    return false;
}

// Starts at once when the animation allows it, else notes the wish.
// FUNCTION: 0093fff0 ?Reload@Biped@sr@@UAEXPAVBipedModel@2@@Z
void Biped::Reload(BipedModel* model)
{
    if (m_weaponInHand >= kNumWeaponSlots)
        return;
    if (m_smokeAmount > kMostSmoke)
        return;
    if (IsInAnimationState51())
        return;
    if (!IsActionAllowed(4))
        return;
    MarkControl(4, true);
    srPlayer* player = m_player.Get();
    if (player)
        player->m_moveTime = g_gameClock->GetExactTime();
    m_weaponAnimations[m_animationSet].Get();
    m_insideWeaponAnimations[m_animationSet].Get();
    WeaponAnimStateEngine* animation = GetVisibleWeaponAnimation()->Get();
    Weapon* weapon = m_weapons[m_weaponInHand].Get();
    if (animation == 0 || weapon == 0 || weapon->IsClipFull() || !weapon->CanReload())
        return;
    if (animation->CanReturnToMovement() && !animation->HasShotOverlay())
    {
        weapon->PutAway();
        StopZoom();
        return;
    }
    m_unknown848 = true;
}

// Puts the rounds into the weapon.
// FUNCTION: 00940110 ?FinishReloadStep@Biped@sr@@QAEXXZ
void Biped::FinishReloadStep()
{
    if (m_weaponInHand < kNumWeaponSlots)
    {
        Weapon* weapon = m_weapons[m_weaponInHand].Get();
        if (weapon != 0)
            weapon->FinishReloadStep(weapon->GetWeaponModelByCall());
        m_unknown848 = false;
    }
}

// Breaks the reloading of the weapon in hand off.
// FUNCTION: 00940150 ?StopReload@Biped@sr@@QAEXXZ
void Biped::StopReload()
{
    if (m_weaponInHand < kNumWeaponSlots)
    {
        Weapon* weapon = m_weapons[m_weaponInHand].Get();
        if (weapon != 0)
            weapon->CancelReload();
        m_unknown830 = false;
        m_unknown831 = false;
        m_unknown848 = false;
    }
}

// The weapon rests again, unless it is about to fire or in state 8.
// FUNCTION: 00940190 ?ResetWeaponState@Biped@sr@@QAEXXZ
void Biped::ResetWeaponState()
{
    if (m_weaponInHand < kNumWeaponSlots)
    {
        Weapon* weapon = m_weapons[m_weaponInHand].Get();
        if (weapon != 0)
        {
            if (weapon->m_state != Weapon::kStateUnknown8 && weapon->m_state != Weapon::kStateReadyToFire)
                weapon->SetState(Weapon::kStateIdle, 0);
        }
    }
}

// Asks the animation. The argument gets whether the weapon was empty.
// FUNCTION: 009401d0 ?IsReloading@Biped@sr@@QAE_NPA_N@Z
bool Biped::IsReloading(bool* unknown)
{
    if (m_weaponInHand >= kNumWeaponSlots)
        return false;
    WeaponAnimStateEngine* animation = GetVisibleWeaponAnimation()->Get();
    Weapon* weapon = m_weapons[m_weaponInHand].Get();
    if (animation && weapon)
        return animation->IsReloadState(unknown);
    return false;
}

// Whether the shot is still seen in the animation.
// FUNCTION: 00940230 ?HasShotOverlay@Biped@sr@@QAE_NXZ
bool Biped::HasShotOverlay()
{
    if (m_weaponInHand >= kNumWeaponSlots)
        return false;
    WeaponAnimStateEngine* animation = GetVisibleWeaponAnimation()->Get();
    Weapon* weapon = m_weapons[m_weaponInHand].Get();
    if (!animation || !weapon)
        return false;
    return animation->HasShotOverlay();
}

// Whether the animation is one in the air or another special one.
// FUNCTION: 00940280 ?IsUnknown940280@Biped@sr@@QAE_NXZ
bool Biped::IsUnknown940280()
{
    if (m_weaponInHand >= kNumWeaponSlots)
        return false;
    WeaponAnimStateEngine* animation = GetVisibleWeaponAnimation()->Get();
    Weapon* weapon = m_weapons[m_weaponInHand].Get();
    if (!animation || !weapon)
        return false;
    return animation->IsAirOrSpecialState();
}

// Whether he reloads round by round.
// FUNCTION: 009402d0 ?IsUnknown9402D0@Biped@sr@@QAE_NXZ
bool Biped::IsUnknown9402D0()
{
    if (m_weaponInHand >= kNumWeaponSlots)
        return false;
    WeaponAnimStateEngine* animation = GetVisibleWeaponAnimation()->Get();
    Weapon* weapon = m_weapons[m_weaponInHand].Get();
    if (!animation || !weapon)
        return false;
    return animation->IsReloadingInSteps();
}

// Whether the animation is in one of the states 10, 11, 24 and 25.
// FUNCTION: 00940320 ?IsUnknown940320@Biped@sr@@QAE_NXZ
bool Biped::IsUnknown940320()
{
    if (m_weaponInHand >= kNumWeaponSlots)
        return false;
    WeaponAnimStateEngine* animation = GetVisibleWeaponAnimation()->Get();
    Weapon* weapon = m_weapons[m_weaponInHand].Get();
    if (!animation || !weapon)
        return false;
    return animation->IsState10_11_24_25();
}

// Ends these states when the network says so.
// FUNCTION: 00940370 ?FollowUnknown940320@Biped@sr@@QAEXPAVWeaponAnimStateEngine@2@0_N@Z
void Biped::FollowUnknown940320(WeaponAnimStateEngine* weapon, WeaponAnimStateEngine* insideWeapon, bool isOn)
{
    if (!isOn && IsUnknown940320())
    {
        weapon->ReturnToMovement(false);
        if (insideWeapon)
            insideWeapon->ReturnToMovement(false);
    }
}

// FUNCTION: 009403a0 ?IsCarryingArtifact@Biped@sr@@QAE_NXZ
bool Biped::IsCarryingArtifact()
{
    if (GetSlot(m_weaponInHand) != 0)
    {
        Weapon* weapon = GetSlot(m_weaponInHand)->Get();
        if (weapon != 0 && weapon->m_unknown428)
            return true;
    }
    return false;
}

// FUNCTION: 009403f0 ?HasWeaponInSlot@Biped@sr@@QAE_NE@Z
bool Biped::HasWeaponInSlot(unsigned char slot)
{
    if (slot < kNumWeaponSlots)
    {
        if (m_weapons[slot].Get() != 0)
            return true;
    }
    return false;
}

// Returns the slot, 7 when he has none of the kind.
// FUNCTION: 00940420 ?FindWeaponByType@Biped@sr@@UAEEABUResourceId@@@Z
unsigned char Biped::FindWeaponByType(const ResourceId& type)
{
    for (unsigned char i = 0; i < kNumWeaponSlots; ++i)
    {
        Weapon* weapon = GetSlot(i)->LookUp();
        if (weapon && weapon->m_modelId == type)
            return i;
    }
    return kNoWeaponSlot;
}

// FUNCTION: 009404a0 ?HasWeaponOfType@Biped@sr@@UAE_NABUResourceId@@@Z
bool Biped::HasWeaponOfType(const ResourceId& type)
{
    for (unsigned char i = 0; i < kNumWeaponSlots; i++)
    {
        Weapon* weapon = GetSlot(i)->LookUp();
        if (weapon && weapon->m_modelId == type)
            return true;
    }
    return false;
}

// Back to the weapon before; without one it takes the next.
// FUNCTION: 00940530 ?SelectPreviousWeapon@Biped@sr@@UAEX_N@Z
void Biped::SelectPreviousWeapon(bool isForced)
{
    if (m_lastWeapon != kNoWeaponSlot && GetSlot(m_lastWeapon) != 0 && GetSlot(m_lastWeapon)->Get())
    {
        unsigned char slot = m_lastWeapon;
        if (m_weaponInHand != 2)
            m_lastWeapon = m_weaponInHand;
        SelectWeapon(slot, isForced);
        return;
    }
    SelectNextWeapon(isForced);
}

// The slot of a weapon, -1 when he does not have it.
// FUNCTION: 009405c0 ?FindWeapon@Biped@sr@@QAEHPBVWeapon@2@@Z
int Biped::FindWeapon(const Weapon* weapon)
{
    LookUpModel();
    for (int i = 0; i < kNumWeaponSlots; i++)
    {
        if (m_weapons[i].LookUp() == weapon)
            return i;
    }
    return -1;
}

// Whether he has more than his kind can carry.
// FUNCTION: 00940660 ?HasTooManyWeapons@Biped@sr@@QAE_NXZ
bool Biped::HasTooManyWeapons()
{
    BipedModel* model = LookUpModel();
    int count = 0;
    for (int i = 0; i < kNumWeaponSlots; i++)
    {
        Weapon* weapon = m_weapons[i].LookUp();
        if (weapon && !weapon->IsRemoved())
            count++;
    }
    if (count > model->m_unknown59C)
        return true;
    return false;
}

// Two that come in the same step get different slots. Without a free one it is that of the weapon in hand.
// FUNCTION: 00940730 ?FindFreeWeaponSlot@Biped@sr@@QAEE_N@Z
unsigned char Biped::FindFreeWeaponSlot(bool isLimited)
{
    int count = LookUpModel()->m_unknown59C;
    if (!isLimited)
        count = kNumWeaponSlots;
    double time = g_gameClock->GetExactTime();
    if (time != m_weaponSlotTime)
    {
        m_firstFreeWeaponSlot = 0;
        m_weaponSlotTime = time;
    }
    for (unsigned char i = m_firstFreeWeaponSlot; i < count; i++)
    {
        if (!m_weapons[i].LookUp())
        {
            m_firstFreeWeaponSlot = i + 1;
            return i;
        }
    }
    unsigned char slot = m_nextWeapon;
    if (slot == kNoWeaponSlot)
        slot = m_weaponInHand;
    return slot;
}

// Drops the weapon in the slot, if there is one.
// FUNCTION: 00940840 ?DropWeaponInSlot@Biped@sr@@UAEXE@Z
void Biped::DropWeaponInSlot(unsigned char slot)
{
    Weapon* weapon = m_weapons[slot].LookUp();
    if (weapon)
        DropWeapon(weapon);
}

// Takes away the weapon in the slot, with its ammunition.
// FUNCTION: 009408b0 ?HandleWeaponInSlotA1@Biped@sr@@UAEXE@Z
void Biped::HandleWeaponInSlotA1(unsigned char slot)
{
    Weapon* weapon = m_weapons[slot].LookUp();
    if (weapon)
        VfA1(weapon);
}

// The server lets him drop them all; when he is taken out of the world, they go with him.
// FUNCTION: 00940920 ?DropAllWeapons@Biped@sr@@UAEXXZ
void Biped::DropAllWeapons()
{
    ObjectManager* manager = GetObjectManager();
    const bool isServer = manager->m_decidesTeams;
    if (isServer)
    {
        BipedModel* model = (BipedModel*)GetObjectModel();
        for (unsigned char i = 0; i < kNumWeaponSlots; i++)
        {
            Weapon* weapon = m_weapons[i].LookUp();
            if (weapon && !weapon->IsRemoved())
            {
                if (!GetUnknown9C9(model) && !IsUnknown9CA(model))
                {
                    LogWeapon("Biped::DropAllWeapons; drop weapon", this, weapon, i);
                    manager->QueueChange(new BipedWeaponChange(weapon));
                }
                else
                {
                    weapon->Condemn();
                    m_weapons[i] = 0;
                }
            }
        }
    }
}

// Drops a weapon at once, by its slot.
// FUNCTION: 00940a80 ?DetachWeapon@Biped@sr@@UAEXPAVBipedModel@2@PAVWeapon@2@@Z
void Biped::DetachWeapon(BipedModel* model, Weapon* weapon)
{
    WeaponSlot slot;
    for (slot.m_number = 0; slot.m_number < kNumWeaponSlots; ++slot.m_number)
    {
        if (weapon == m_weapons[slot.m_number].LookUp())
        {
            DropWeaponInternal(model, slot);
            return;
        }
    }
}

// FUNCTION: 00940b20 ?IsSmartlinkUsable@Biped@sr@@QAE_NXZ
bool Biped::IsSmartlinkUsable()
{
    if (m_weaponInHand < kNumWeaponSlots)
    {
        Weapon* weapon = m_weapons[m_weaponInHand].Get();
        if (weapon && !weapon->CannotShoot() && weapon->IsShooting() && HasTech(16) && GetTech(16)->IsOn())
            return true;
    }
    return false;
}

// 1.0 for no zoom. The third level needs the smartlink.
// FUNCTION: 00940b80 ?GetZoomFactor@Biped@sr@@QAEMH@Z
float Biped::GetZoomFactor(int zoom)
{
    const ObjectHandle<Weapon>* handle = GetSlot(m_weaponInHand);
    if (handle != 0)
    {
        Weapon* weapon = handle->Get();
        if (weapon != 0 && !weapon->IsReloading())
        {
            WeaponModel* model = weapon->GetWeaponModelByCall();
            if (zoom == 1)
                return model->m_unknown4D4;
            if (zoom == 2)
                return model->m_unknown4D8;
            if (zoom == 3 && CanUseTech(16))
                return model->m_unknown4DC;
        }
    }
    return 1.0f;
}

// The camera of the player says how long it takes.
// FUNCTION: 00940c10 ?StartZoomChange@Biped@sr@@QAEXM@Z
void Biped::StartZoomChange(float zoom)
{
    float time = 0.25f;
    srPlayer* player = m_player.LookUp();
    if (player != 0)
    {
        if (player->IsA(humanPlayer::s_class))
            time = ((humanPlayer*)player)->GetCamera().Get()->m_zoomTime;
    }
    m_zoomRamp.Set(m_unknown80C, zoom, time);
}

// FUNCTION: 00940ce0 ?SetZoomLevel@Biped@sr@@QAEXH@Z
void Biped::SetZoomLevel(int level)
{
    const ObjectHandle<Weapon>* handle = GetSlot(m_weaponInHand);
    if (handle)
    {
        Weapon* weapon = handle->Get();
        if (weapon)
            weapon->SetZoom(level);
    }
    m_zoom = level;
    MarkControl(16, true);
}

// FUNCTION: 00940d30 ?GetCarriedItemsColor@Biped@sr@@QAEABUVec4@@XZ
const Vec4& Biped::GetCarriedItemsColor()
{
    for (unsigned char i = 0; i < kNumWeaponSlots; ++i)
    {
        Weapon* weapon = GetSlot(i)->LookUp();
        if (weapon)
            return weapon->GetModelColor();
    }
    return Vec4::SecondWhite();
}

// Whether he has a weapon of this kind that can take more ammunition.
// FUNCTION: 00940de0 ?NeedsAmmoFor@Biped@sr@@QAE_NUResourceId@@@Z
bool Biped::NeedsAmmoFor(ResourceId type)
{
    for (unsigned char i = 0; i < kNumWeaponSlots; ++i)
    {
        Weapon* weapon = GetSlot(i)->LookUp();
        if (weapon && weapon->m_modelId == type && weapon->CanTakeAmmo())
            return true;
    }
    return false;
}

// What he carries goes away with him.
// FUNCTION: 00942690 ?RemoveCarriedItems@Biped@sr@@QAEXXZ
void Biped::RemoveCarriedItems()
{
    for (int i = 0; i < kNumWeaponSlots; i++)
    {
        Weapon* weapon = m_weapons[i].LookUp();
        if (weapon && !weapon->IsRemoved())
            weapon->Condemn();
    }
    DropThrowables(LookUpModel(), true);
}

// Plays a throw that the network tells and that does not run here yet.
// FUNCTION: 00942760 ?FollowThrow@Biped@sr@@QAEXPAVWeaponAnimStateEngine@2@0_N@Z
void Biped::FollowThrow(WeaponAnimStateEngine* weapon, WeaponAnimStateEngine* insideWeapon, bool isThrowing)
{
    if (!IsSeenInside())
    {
        if (weapon)
        {
            int state = weapon->GetStateId();
            int target = weapon->GetTargetState();
            if (state == 7 || target == 7)
                return;
        }
    }
    else
    {
        if (insideWeapon)
        {
            int state = insideWeapon->GetStateId();
            int target = insideWeapon->GetTargetState();
            if (state == 7 || target == 7)
                return;
        }
    }
    if (isThrowing)
        PlayThrow();
}

// Starts a reload that the network tells and that does not run here yet.
// FUNCTION: 00942980 ?FollowReload@Biped@sr@@QAEX_N00@Z
void Biped::FollowReload(bool isReloading, bool unknown1, bool unknown2)
{
    if (!IsReloading(0))
    {
        if (!isReloading)
            return;
        PlayReload(unknown1);
    }
    m_unknown831 = unknown2;
    m_unknown830 = unknown2;
}

// Puts an artifact down that he holds or takes into his hand just now, before he does something else.
// FUNCTION: 009429c0 ?UpdateStateSlot@Biped@sr@@QAEXXZ
void Biped::UpdateStateSlot()
{
    unsigned char next = m_nextWeapon;
    if (next != kNoWeaponSlot && next < kNumWeaponSlots && m_weapons[next].Get() != 0)
    {
        Weapon* weapon = m_weapons[m_nextWeapon].Get();
        if (weapon && weapon->m_unknown428)
        {
            m_weaponInHand = kNoWeaponSlot;
            m_nextWeapon = kNoWeaponSlot;
            DropWeapon(weapon);
        }
        return;
    }
    if (GetSlot(m_weaponInHand))
    {
        Weapon* weapon = GetSlot(m_weaponInHand)->Get();
        if (weapon && weapon->m_unknown428)
            DropWeapon(weapon);
    }
}

// The one after that in hand. With too many weapons only the first two slots count.
// FUNCTION: 00942a70 ?SelectNextWeapon@Biped@sr@@UAEX_N@Z
void Biped::SelectNextWeapon(bool isForced)
{
    if (!IsActionAllowed(5))
        return;
    MarkControl(5, true);
    unsigned char slot = m_weaponInHand + 1;
    int tries = 0;
    GetBipedModel();
    int count = GetNumUsedSlots();
    if (slot != m_weaponInHand)
    {
        do
        {
            if (slot >= count)
                slot = 0;
            if (m_weapons[slot].LookUp())
                break;
            tries++;
            slot++;
            if (tries == count)
            {
                slot = m_weaponInHand;
                break;
            }
        } while (slot != m_weaponInHand);
    }
    if (slot != kNoWeaponSlot)
    {
        if (slot != m_weaponInHand)
        {
            m_unknown849 = false;
            SelectWeapon(slot, isForced);
        }
        if (!m_weapons[slot].Get())
            m_weaponInHand = 6;
    }
}

// The old weapon is away now, the next one comes into his hand.
// FUNCTION: 00943700 ?StartWeaponChange@Biped@sr@@QAEXXZ
void Biped::StartWeaponChange()
{
    m_unknown849 = false;
    StopZoom();
    const ObjectHandle<Weapon>* slot = GetSlot(m_weaponInHand);
    Weapon* oldWeapon = 0;
    if (slot)
    {
        oldWeapon = slot->Get();
        if (oldWeapon)
            oldWeapon->StopReload();
    }
    m_weaponInHand = m_nextWeapon;
    m_nextWeapon = kNoWeaponSlot;
    slot = GetSlot(m_weaponInHand);
    Weapon* weapon = 0;
    if (slot)
        weapon = slot->Get();
    ErrorList errors;
    ChangeWeaponAnimations(&errors, oldWeapon, weapon);
    if (weapon)
    {
        weapon->SetUnknown40C();
        m_unknown848 = false;
    }
}

// It is no longer in reach.
// FUNCTION: 00943850 ?ForgetProjectile@Biped@sr@@QAEXPBVBipedModel@2@PBVObject@2@@Z
void Biped::ForgetProjectile(const BipedModel* model, const Object* projectile) { m_reachable.remove(ObjectHandle<Object>((Object*)projectile)); }

// 6 and 7 stand for no weapon. An artifact in his hand is dropped.
// FUNCTION: 00943b90 ?SelectWeapon@Biped@sr@@UAEXE_N@Z
void Biped::SelectWeapon(unsigned char slot, bool isForced)
{
    if (!isForced && m_smokeAmount > kMostSmoke)
        return;
    if (slot > kNumWeaponSlots && slot != 6)
        return;
    if (slot != kNoWeaponSlot && slot != 6)
    {
        if (slot >= kNumWeaponSlots)
            return;
        if (m_weapons[slot].Get() == 0)
            return;
    }
    unsigned char next = m_nextWeapon;
    if (slot == next)
        return;
    if (slot == m_weaponInHand && next == kNoWeaponSlot)
        return;
    srPlayer* player = m_player.Get();
    if (player)
        player->m_moveTime = g_gameClock->GetExactTime();
    if (m_nextWeapon == kNoWeaponSlot)
        m_lastWeapon = m_weaponInHand;
    else
        m_lastWeapon = m_nextWeapon;
    bool isHere = IsControlledHere();
    if (isHere && m_nextWeapon != kNoWeaponSlot && HasWeaponInSlot(m_nextWeapon))
    {
        Weapon* weapon = m_weapons[m_nextWeapon].Get();
        if (weapon && weapon->m_unknown428)
        {
            m_weaponInHand = m_nextWeapon;
            m_lastWeapon = kNoWeaponSlot;
            m_nextWeapon = slot;
            weapon->EndFireEffect(false);
            DropWeapon(weapon);
            return;
        }
    }
    unsigned char inHand = m_weaponInHand;
    m_nextWeapon = slot;
    const ObjectHandle<Weapon>* handle = GetSlot(inHand);
    if (handle)
    {
        Weapon* weapon = handle->Get();
        if (weapon)
        {
            weapon->EndFireEffect(false);
            if (isHere && weapon->m_unknown428)
            {
                if (m_lastWeapon == m_weaponInHand)
                    m_lastWeapon = kNoWeaponSlot;
                DropWeapon(weapon);
            }
            return;
        }
    }
    if (!m_unknown849)
        StartWeaponChange();
}

// He gets the weapon. An artifact switches his techs off.
// FUNCTION: 00943d50 ?AttachWeapon@Biped@sr@@UAEXPAVWeapon@2@E@Z
void Biped::AttachWeapon(Weapon* weapon, unsigned char slot)
{
    unsigned char number = slot;
    LogWeapon("Biped::PickupWeaponInternal; pickup weapon", this, weapon, number);
    if (number == kNoWeaponSlot)
    {
        if (weapon->GetKind() == 1)
            number = 2;
        else
            number = FindFreeWeaponSlot(!weapon->m_unknown428);
        LogWeapon("Biped::PickupWeaponInternal; replaced kInvalidWeapon slot", this, weapon, kNoWeaponSlot);
    }
    weapon->SetActive(false);
    weapon->SetState(2, 0);
    Weapon* old = m_weapons[number].LookUp();
    if (old)
    {
        GAME_LOG_TO(0, "peterbu", (source, "Biped::PickupWeaponInternal; slot %d already used by %S [0x%08x]", number, old->GetDisplayName(), old));
        if (g_entityManager->m_decidesTeams)
            old->Condemn();
    }
    m_weapons[number] = weapon;
    weapon->SetHolder(this);
    weapon->SetCarryMode(Weapon::kHidden, true);
    srPlayer* player = m_player.LookUp();
    if (player)
        player->Vf4C();
    SelectWeapon(number, false);
    if (weapon->m_unknown428 && IsControlledHere())
    {
        TechMap::Result tech = m_tech.GetAll();
        while (!tech.IsAtEnd())
        {
            Tech* item = tech.GetValue().LookUp();
            tech.Next();
            if (item->IsOn())
                item->SwitchOff(0);
        }
        MagicMap::Result magic = m_magic.GetAll();
        while (!magic.IsAtEnd())
        {
            Magic* item = magic.GetValue().LookUp();
            magic.Next();
            if (item->GetState() < 5)
            {
                DropWeapon(weapon);
                break;
            }
        }
    }
}

// kind: that of the last one; the new one is written there, 0 when it is the same again.
// FUNCTION: 009444d0 ?TakePickup@Biped@sr@@QAE_NPAVBipedModel@2@PAH@Z
bool Biped::TakePickup(BipedModel* model, int* kind)
{
    if (!(m_unknownCD0 > 0.0f) && !IsDead(model) && !(m_smokeAmount > kMostSmoke))
    {
        Weapon* weapon = (Weapon*)FindBestPickup(model, *kind);
        if (weapon == 0 || !weapon->IsA(Weapon::s_class))
            return false;
        if (weapon->GetKind() == *kind)
        {
            *kind = 0;
            return false;
        }
        if (IsControlledHere())
        {
            LogWeapon("Biped::GrabClosestPickup; pickup weapon", this, weapon, FindWeaponByType(weapon->m_modelId));
            AddWeapon(weapon, FindWeaponByType(weapon->m_modelId));
        }
        ForgetProjectile(model, weapon);
        *kind = weapon->GetKind();
        return true;
    }
    return false;
}

// The weapons, in every step: the change to another one, where they are seen, the view of the player, and a throw that is due.
// FUNCTION: 00944970 ?UpdateCarriedItems@Biped@sr@@QAEXPBUEntityStep@Adept@@@Z
void Biped::UpdateCarriedItems(const Adept::EntityStep* step)
{
    WeaponAnimStateEngine* animation = GetVisibleWeaponAnimation()->LookUp();
    if (animation && m_nextWeapon != kNoWeaponSlot)
    {
        int state = animation->GetStateId();
        int target = animation->GetTargetState();
        if ((state == 14 || state == 64) && target != 14 && target != 64 && animation->IsAnimationFinished())
            StartWeaponChange();
    }

    const ObjectHandle<Weapon>* handle = GetSlot(m_weaponInHand);
    Weapon* inHand = 0;
    if (handle)
        inHand = handle->Get();
    BipedModel* model = LookUpModel();
    bool isUsed[5] = { true, false, false, false, false };
    for (int i = 0; i < kNumWeaponSlots; ++i)
    {
        Weapon* weapon = m_weapons[i].LookUp();
        if (!weapon)
            continue;
        WeaponModel* weaponModel = weapon->GetWeaponModel();
        if (IsLoose() || m_viewMode == 5 || IsInAnimationState51() || IsSmoke())
            weapon->SetCarryMode(Weapon::kHidden, true);
        else if (weapon == inHand)
        {
            if (m_unknown368)
                weapon->SetCarryMode(Weapon::kHidden, true);
            else
                weapon->SetCarryMode(model->m_unknown9C8 ? Weapon::kInHandsOther : Weapon::kInHands, true);
        }
        else
        {
            int bone = weapon->GetBodyBone((int)this, model, weaponModel);
            if (isUsed[bone] == true)
                weapon->SetCarryMode(Weapon::kHidden, true);
            else
                weapon->SetCarryMode(Weapon::kOnBody, true);
            isUsed[bone] = true;
        }
        weapon->m_unknown40C = false;
        weapon->PlaceWithHolder(this, model, weaponModel);
    }

    if (inHand)
    {
        srPlayer* player = m_player.LookUp();
        if (player && player->Vf13() && player->GetCameras().GetCount() > 0)
        {
            Elemental::Camera* camera = (Elemental::Camera*)player->GetCameras()[0].Get();
            if (camera)
            {
                srConfig* config = GetConfig();
                float angle = inHand->GetFieldOfView();
                camera->SetProjection(config->m_unknownA0, config->m_unknownA4, angle, camera->GetFirstView().m_aspect, 1);
            }
        }
        inHand->Vf887970();
        float cosine = m_unknownBE0.Dot(m_aimDirection);
        if (cosine < 0.0f)
            cosine = 0.0f;
        else if (cosine > 1.0f)
            cosine = 1.0f;
        inHand->SetHeading(acosf(cosine) / step->m_time, IsMouseAndKeyboard());
        if (inHand->m_state == Weapon::kStateUnknown8 && IsControlledHere())
            PlayReload(false);
    }
    m_unknownBE0 = m_aimDirection;
    int numGroups = m_throwables.GetSize();
    for (int i = 0; i < numGroups; ++i)
    {
        int size = m_throwables[i].GetSize();
        for (int j = 0; j < size; ++j)
        {
            Projectile* projectile = m_throwables[i][j].LookUp();
            if (projectile)
                projectile->FollowHolder();
        }
    }
    Projectile* thrown = m_thrownProjectile.LookUp();
    if (thrown && thrown->GetHolder().LookUp() == this)
    {
        if (m_unknown874 <= 0.0f)
        {
            m_unknown874 = -1.0f;
            m_thrownProjectile = 0;
            ObjectManager* manager = GetObjectManager();
            const Angles& angles = m_unknown3B8;
            Vec3 position = GetThrowPosition();
            manager->SendThrow(this, thrown, angles, position);
        }
        else
            m_unknown874 -= step->m_time;
    }
}

// Whether he can pick the thing up: weapons and some objects are only noted, grenades and the like are taken by the server at once.
// FUNCTION: 00944f80 ?TryTake@Biped@sr@@QAE_NPAVBipedModel@2@PAVObject@2@@Z
bool Biped::TryTake(BipedModel* model, Object* object)
{
    if (IsRemoved())
        return false;
    if (Vf2F((int)model))
        return false;
    if (IsDead(model))
        return false;
    if (m_smokeAmount > kMostSmoke)
        return false;
    if (object->IsA(Weapon::s_class))
    {
        if (object->GetTeam().IsEnemy(GetTeam()))
            return false;
        Biped* lastHolder = ((Weapon*)object)->GetLastHolder().Get();
        srPlayer* itsPlayer = 0;
        if (lastHolder)
            itsPlayer = lastHolder->m_player.Get();
        if (HasWeaponOfType(object->m_modelId))
        {
            srPlayer* player = m_player.Get();
            if (player == 0 || !player->IsHuman() || itsPlayer == 0 || itsPlayer == player || !itsPlayer->GetTeam().IsAlly(GetTeam()))
            {
                if (IsDead(model))
                    return false;
                GetObjectManager()->RequestAmmo(this, (Weapon*)object);
                return false;
            }
        }
        NoteReachable(object);
        return true;
    }
    if (object->IsA(Projectile::s_class))
    {
        ObjectManager* manager = GetObjectManager();
        const bool isServer = manager->m_decidesTeams;
        if (!isServer)
            return false;
        if (object->IsRemoved())
            return false;
        if (!((Projectile*)object)->CanBePickedUp())
            return false;
        if (((Projectile*)object)->IsHeld())
            return false;
        ProjectileModel* kind = ((Projectile*)object)->GetProjectileModel().Get();
        unsigned char slot = FindFreeThrowableSlot(kind->m_unknown36C, true);
        if (slot == kNoWeaponSlot)
            return false;
        manager->QueueChange(new BipedProjectileChange(this, (Projectile*)object, kind->m_unknown36C, slot, false));
        return true;
    }
    ClassData* type = object->m_class;
    if (type->IsDerivedFrom(Object::s_class))
    {
        NoteReachable(object);
        return true;
    }
    return false;
}
}
