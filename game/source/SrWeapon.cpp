// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// SrWeapon.cpp - the name is ours, the exe does not give the original one away.
// The weapons of Shadowrun: their ammunition, how they are carried, aimed and fired. The functions are at 0x008877f0-0x008999e0 in
// the exe.
// CHECKED ELSEWHERE: 0053dea0 0053dd00 0053d3f0 0053d150 (functions of the cameras)
#include "SrWeapon.h"
#include "AdeptEntityManager.h"
#include "AdeptJointElement.h"
#include "AdeptSite.h"
#include "ClassData.h"
#include "Clock.h"
#include "DirectionFrame.h"
#include "ElementalCameraMath.h"
#include "ErrorList.h"
#include "GameClock.h"
#include "GameMath.h"
#include "MathHelpers.h"
#include "OrderFormSrEvent.h"
#include "ResourceManager.h"
#include "SrBiped.h"
#include "SrBipedModel.h"
#include "SrClassGroup.h"
#include "SrComponents.h"
#include "WeaponModel.h"
#include "WeaponUse.h"

namespace sr
{
Adept::EntityClassData* Weapon::s_class;
static const unsigned short s_versions[] = { 0 };                      // 0x00f59050

// FUNCTION: 008877f0 ?UnregisterClass@Weapon@sr@@SAXXZ
void Weapon::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 00887820 ?SetState@Weapon@sr@@UAEHHH@Z
int Weapon::SetState(int state, int unknown) { return Object::SetState(state, unknown); }

// FUNCTION: 00887830 ?SetUnknown40C@Weapon@sr@@QAEXXZ
void Weapon::SetUnknown40C() { m_unknown40C = true; }

// Also notes how much too late the next shot will be.
// FUNCTION: 00887840 ?CountDownShotTimer@Weapon@sr@@QAEXM@Z
void Weapon::CountDownShotTimer(float time) { CountDown(time); }

// The next shot begins with the first pellet again.
// FUNCTION: 008878c0 ?ResetPellets@Weapon@sr@@QAEXXZ
void Weapon::ResetPellets() { m_pellet = 0; }

// Sets the rounds in the clip of a weapon and keeps those in reserve, if there is a weapon.
// FUNCTION: 008878d0 ?SetRoundsInClip@Weapon@sr@@QAEXHPAVAmmo@2@@Z
void Weapon::SetRoundsInClip(int rounds, Ammo* ammo)
{
    if (ammo)
    {
        int reserve = ammo->GetReserve();
        ammo->SetRounds(rounds, reserve);
    }
}

// Sets the rounds in reserve of a weapon and keeps those in the clip, if there is a weapon.
// FUNCTION: 00887900 ?SetReserve@Weapon@sr@@QAEXHPAVAmmo@2@@Z
void Weapon::SetReserve(int rounds, Ammo* ammo)
{
    if (ammo)
        ammo->SetRounds(ammo->GetRoundsInClip(), rounds);
}

// Returns whether the ammunition of a weapon is full; true without one.
// FUNCTION: 00887930 ?IsAmmoFull@Weapon@sr@@QAE_NPAVAmmo@2@@Z
bool Weapon::IsAmmoFull(Ammo* ammo)
{
    if (ammo)
        return ammo->IsFull();
    return true;
}

// FUNCTION: 00887950 ?NoteTime@Weapon@sr@@QAEXXZ
void Weapon::NoteTime() { m_notedTime = Generic::g_mainClock->GetTime(); }

// FUNCTION: 00887980 ?IsActive@Weapon@sr@@QBE_NXZ
bool Weapon::IsActive() const { return m_isActive; }

// Stops the three spin and charge effects of a weapon and sets its spin timers to zero.
// FUNCTION: 00887990 ?ResetSpin@Weapon@sr@@QAEXXZ
void Weapon::ResetSpin()
{
    m_isSpinReady = false;
    m_spinUpTime = 0.0f;
    m_spinDownTime = 0.0f;
    m_spinUpEffect.Stop(false);
    m_spinEffect.Stop(false);
    m_spinDownEffect.Stop(false);
}

// Allows the next strike; runs when the trigger is let go.
// FUNCTION: 008879e0 ?AllowStrike@Weapon@sr@@QAEXXZ
void Weapon::AllowStrike() { m_canStrikeAgain = true; }

// FUNCTION: 008879f0 ?SetCrouching@Weapon@sr@@QAEX_N@Z
void Weapon::SetCrouching(bool isCrouching) { m_isCrouching = isCrouching; }

// FUNCTION: 00887a00 ?SetHeading@Weapon@sr@@QAEXM_N@Z
void Weapon::SetHeading(float angle, bool isTurning)
{
    m_heading = angle;
    m_isTurning = isTurning;
}

// Sets a waiting time of a weapon to the given seconds plus a tenth, but only in the states 7 and 8.
// FUNCTION: 00887a40 ?SetHoldTimer@Weapon@sr@@QAEXM@Z
void Weapon::SetHoldTimer(float time)
{
    if (m_state == kStateReloading || m_state == kStateUnknown8)
        m_holdTime = time + 0.1f;
}

// FUNCTION: 00887a70 ?SetCarryModeLater@Weapon@sr@@QAEXH@Z
void Weapon::SetCarryModeLater(int mode) { m_nextCarryMode = mode; }

// Returns whether the barrel of a weapon turns or is just speeding up.
// FUNCTION: 00887a80 ?IsSpinning@Weapon@sr@@QBE_NXZ
bool Weapon::IsSpinning() const { return m_spinUpTime != 0.0f || m_isSpinReady; }

// FUNCTION: 00887ab0 ?Vf1D@Weapon@sr@@UAEXXZ
void Weapon::Vf1D() { Object::Vf1D(); }

// FUNCTION: 00887ac0 ?GetZoom@Weapon@sr@@QBEHXZ
int Weapon::GetZoom() const { return m_zoom; }

// Where the left hand holds the model that is shown now.
// The parts of the models.
// FUNCTION: 00887ad0 ?GetInsideMuzzle@Weapon@sr@@QBEABV?$ObjectHandle@VSite@Adept@@@@XZ
const ObjectHandle<Adept::Site>& Weapon::GetInsideMuzzle() const { return m_insideMuzzle; }

// FUNCTION: 00887ae0 ?GetInsideMarker378@Weapon@sr@@QBEABV?$ObjectHandle@VSite@Adept@@@@XZ
const ObjectHandle<Adept::Site>& Weapon::GetInsideMarker378() const { return m_insideMarker378; }

// FUNCTION: 00887af0 ?GetMuzzle@Weapon@sr@@QBEABV?$ObjectHandle@VSite@Adept@@@@XZ
const ObjectHandle<Adept::Site>& Weapon::GetMuzzle() const { return m_carryMode == kInHandsOther ? m_otherMuzzle : m_muzzle; }

// FUNCTION: 00887b10 ?GetMarker364@Weapon@sr@@QBEABV?$ObjectHandle@VSite@Adept@@@@XZ
const ObjectHandle<Adept::Site>& Weapon::GetMarker364() const { return m_carryMode == kInHandsOther ? m_otherMarker388 : m_marker364; }

// FUNCTION: 00887b30 ?GetLeftGrip@Weapon@sr@@QBEABV?$ObjectHandle@VSite@Adept@@@@XZ
const ObjectHandle<Adept::Site>& Weapon::GetLeftGrip() const { return m_carryMode == kInHandsOther ? m_otherLeftGrip : m_leftGrip; }

// The same for the right hand.
// FUNCTION: 00887b50 ?GetRightGrip@Weapon@sr@@QBEABV?$ObjectHandle@VSite@Adept@@@@XZ
const ObjectHandle<Adept::Site>& Weapon::GetRightGrip() const { return m_carryMode == kInHandsOther ? m_otherRightGrip : m_rightGrip; }

// FUNCTION: 00888580 ?GetUnknown4E8@WeaponModel@sr@@QBE?AUResourceId@@H@Z
ResourceId WeaponModel::GetUnknown4E8(int strike) const
{
    if (!m_unknown4E8.GetSize())
        return g_noResource;
    if (strike >= m_unknown4E8.GetSize())
        strike = m_unknown4E8.GetSize() - 1;
    return m_unknown4E8[strike];
}

// FUNCTION: 008885d0 ?GetUnknown4F0@WeaponModel@sr@@QBE?AUResourceId@@H@Z
ResourceId WeaponModel::GetUnknown4F0(int strike) const
{
    if (!m_unknown4F0.GetSize())
        return g_noResource;
    if (strike >= m_unknown4F0.GetSize())
        strike = m_unknown4F0.GetSize() - 1;
    return m_unknown4F0[strike];
}

// FUNCTION: 00888620 ?GetUnknown4F8@WeaponModel@sr@@QBE?AUResourceId@@H@Z
ResourceId WeaponModel::GetUnknown4F8(int strike) const
{
    if (!m_unknown4F8.GetSize())
        return g_noResource;
    if (strike >= m_unknown4F8.GetSize())
        strike = m_unknown4F8.GetSize() - 1;
    return m_unknown4F8[strike];
}

// A weapon without a team belongs to nobody.
// FUNCTION: 00888670 ?Activate@Weapon@sr@@UAEXPAVErrorList@@@Z
void Weapon::Activate(ErrorList* errors)
{
    if (GetTeam().m_value == 0xff)
    {
        TeamId team(TeamId::kNoTeam);
        SetTeam(team);
    }
    Object::Activate(errors);
}

// Breaks off reloading: the weapon is idle again. Does nothing in other states.
// FUNCTION: 008886b0 ?StopReload@Weapon@sr@@QAEXXZ
void Weapon::StopReload()
{
    if (m_state == kStateReloading || m_state == kStateUnknown8)
        SetState(kStateIdle, 0);
}

// FUNCTION: 008886d0 ?GetBodyBone@Weapon@sr@@QAEHHPBVBipedModel@2@PBVWeaponModel@2@@Z
int Weapon::GetBodyBone(int, const BipedModel* model, const WeaponModel* weapon)
{
    int bone;
    if (weapon->m_unknown5A8 < 0 || (bone = weapon->m_unknown5F0, bone <= 0) || bone >= model->m_unknown988.GetSize()
        || model->m_unknown988[bone] == -1)
        bone = 0;
    return bone;
}

// FUNCTION: 00888710 ?IsShooting@Weapon@sr@@QAE_NXZ
bool Weapon::IsShooting()
{
    if (m_state == kStateIdle || m_state == kStateReadyToFire || m_state == kStateFiring || m_isShooting)
        return true;
    return false;
}

// FUNCTION: 00888740 ?IsFiring@Weapon@sr@@QAE_NXZ
bool Weapon::IsFiring()
{
    if (m_state == kStateReadyToFire || m_state == kStateFiring || (m_state == kStateIdle && m_isShooting))
        return true;
    return false;
}

// FUNCTION: 00888770 ?IsReloading@Weapon@sr@@QAE_NXZ
bool Weapon::IsReloading()
{
    if (m_state == kStateReloading || m_state == kStateUnknown8)
        return true;
    return false;
}

// Breaks off reloading: the weapon is idle again. Does nothing in other states.
// FUNCTION: 00888790 ?CancelReload@Weapon@sr@@QAEXXZ
void Weapon::CancelReload()
{
    if (m_state == kStateReloading || m_state == kStateUnknown8)
        SetState(kStateIdle, 0);
}

// Without a model it is white.
// FUNCTION: 00888ac0 ?GetModelColor@Weapon@sr@@QAEABUVec4@@XZ
const Vec4& Weapon::GetModelColor()
{
    Adept::RootJointElement* element = m_element.LookUp();
    if (element && element->IsA<Adept::JointElement>())
        return element->GetColor();
    return Vec4::White();
}

// FUNCTION: 00888b70 ?SetModelColor@Weapon@sr@@UAEXABUVec4@@@Z
void Weapon::SetModelColor(const Vec4& color)
{
    Adept::RootJointElement* element = m_element.LookUp();
    if (element && element->IsA<Adept::JointElement>())
        element->SetColor(color);
}

// Returns a node of the weapon model by its number, from the second model when that one is shown.
// FUNCTION: 00888cc0 ?FindJoint@Weapon@sr@@UAEPAVNode@@ABVSharedString@@@Z
Node* Weapon::FindJoint(const SharedString& name)
{
    int part = FindPartByName(name);
    if (part >= 0)
    {
        if (m_carryMode == kInHandsOther)
            return m_otherJoints[part];
        return m_joints[part];
    }
    return 0;
}

// Returns a stored value of the weapon for a number, or 0 when the number is unknown.
// FUNCTION: 00888d10 ?FindOutsideJoint@Weapon@sr@@UAEPAVNode@@ABVSharedString@@@Z
Node* Weapon::FindOutsideJoint(const SharedString& name)
{
    int part = FindPartByName(name);
    if (part >= 0)
        return m_insideJoints[part];
    return 0;
}

// Copies 19 values of a 56-byte record from the given record to the object and returns the object.
// FUNCTION: 00888d40 ??4WeaponUse@sr@@QAEAAU01@ABU01@@Z
WeaponUse& WeaponUse::operator=(const WeaponUse& other)
{
    m_hasPlace = other.m_hasPlace;
    m_isFromEye = other.m_isFromEye;
    m_isStrike = other.m_isStrike;
    m_unknown03 = other.m_unknown03;
    m_unknown04 = other.m_unknown04;
    m_bone = other.m_bone;
    m_isClose = other.m_isClose;
    m_isAimAssisted = other.m_isAimAssisted;
    m_strike = other.m_strike;
    m_target = other.m_target;
    m_material = other.m_material;
    m_place = other.m_place;
    m_start = other.m_start;
    m_time = other.m_time;
    return *this;
}

// FUNCTION: 00889770 ??0WeaponUse@sr@@QAE@XZ
WeaponUse::WeaponUse()
{
    m_hasPlace = false;
    m_isFromEye = false;
    m_isStrike = false;
    m_unknown03 = false;
    m_unknown04 = false;
    m_isClose = false;
    m_isAimAssisted = false;
    m_strike = 0;
    m_bone = kNoBone;
    m_place = Vec3::Origin();
    m_start = Vec3::Origin();
}

// Removes the weapon. When it could be picked up, its effect is told so.
// FUNCTION: 00889920 ?Condemn@Weapon@sr@@UAEXXZ
void Weapon::Condemn()
{
    Object::Condemn();
    if (m_unknown428)
    {
        PixelStorm::Event* effect = m_deadEffect.Get();
        if (effect)
            effect->SetUnknown20A(true);
    }
}

// Deletes the weapon. When it could be picked up, its effect is told so.
// FUNCTION: 00889950 ?Delete@Weapon@sr@@UAEXXZ
void Weapon::Delete()
{
    Object::Delete();
    if (m_unknown428)
    {
        PixelStorm::Event* effect = m_deadEffect.Get();
        if (effect)
            effect->SetUnknown20A(true);
    }
}

// Passes a call on to the character that carries the weapon, or handles it itself when nobody does.
// FUNCTION: 00889980 ?FindSector@Weapon@sr@@UAEPAVCell@Adept@@PAV34@@Z
Adept::Cell* Weapon::FindSector(Adept::Cell* otherwise)
{
    Biped* holder = m_holder.LookUp();
    if (holder)
        return holder->GetCell();
    return Object::FindSector(otherwise);
}

// FUNCTION: 008899f0 ?GetDisplayName@Weapon@sr@@QAEPB_WXZ
const wchar_t* Weapon::GetDisplayName() { return GetWeaponModel()->m_name.GetText(); }

// Puts the pellets of a shot onto one ring or onto two, each one onto the next place.
// FUNCTION: 00889a50 ?AddPelletOffset@Weapon@sr@@QAEXAAUVec3@@@Z
void Weapon::AddPelletOffset(Vec3& direction)
{
    DirectionFrame frame(Vec3(g_zero, g_zero, g_zero));
    WeaponModel* model;
    unsigned outer = 1, inner = 1;
    model = GetWeaponModel();
    switch (model->m_unknown38C)
    {
    case 0:
        return;
    case 1:
        inner = (unsigned)model->m_unknown388 >> 1;
        outer = model->m_unknown388 - inner;
        break;
    case 2:
        outer = model->m_unknown388;
        inner = 0;
        break;
    }
    unsigned pellet = m_pellet++;
    float radius = model->m_unknown3AC;
    float step;
    if (pellet >= outer)
    {
        radius = radius * 0.5;
        pellet -= outer;
        step = (double)6.2831855f / (float)inner;
    }
    else
        step = (double)6.2831855f / (float)outer;
    float angle = step * (float)pellet;
    Vec3 offset = ZAxis();
    offset.x += (float)cos(angle) * radius;
    offset.y += (float)sin(angle) * radius;
    frame.TurnAxis(direction, 2, 1, 0);
    const Matrix4x3& m = frame;
    direction.x = m.x.x * offset.x + m.y.x * offset.y + m.z.x * offset.z;
    direction.y = m.x.y * offset.x + m.y.y * offset.y + m.z.y * offset.z;
    direction.z = m.x.z * offset.x + m.y.z * offset.y + m.z.z * offset.z;
}

// Returns the camera angle of view that belongs to a weapon.
// FUNCTION: 0088a190 ?GetFieldOfView@Weapon@sr@@QAEMXZ
float Weapon::GetFieldOfView() { return GetWeaponModel()->m_unknown4E0; }

// The two other models follow, too.
// FUNCTION: 0088ccb0 ?SetTransform@Weapon@sr@@UAEXABUMatrix4x3@@@Z
void Weapon::SetTransform(const Matrix4x3& transform)
{
    Adept::RootJointElement* element = m_insideElement.LookUp();
    if (element)
        element->SetLocalPlace(transform);
    element = m_otherElement.LookUp();
    if (element)
        element->SetLocalPlace(transform);
    Object::SetTransform(transform);
}

// Updates a weapon and then its carrier when he holds it in his hands.
// FUNCTION: 0088cd60 ?ApplyPlacementMarks@Weapon@sr@@UAEPAVCell@Adept@@PAV34@H@Z
Adept::Cell* Weapon::ApplyPlacementMarks(Adept::Cell* cell, int options)
{
    Adept::Cell* result = Object::ApplyPlacementMarks(cell, options);
    Biped* holder = m_holder.LookUp();
    if (holder && holder->GetWeaponInHand() && holder->GetWeaponInHand()->Get() == this)
        holder->FitHandsToWeapon(holder->GetBipedModel());
    return result;
}

// Ends the lasting fire effect of a weapon at once or lets it run out.
// FUNCTION: 0088ce00 ?EndFireEffect@Weapon@sr@@QAEX_N@Z
void Weapon::EndFireEffect(bool atOnce)
{
    if (GetFireEffect() == 0)
        return;
    if (atOnce)
    {
        m_fireEffectTime = 0.0f;
        m_isFireEffectEnding = false;
        m_fireEffect.Stop(true);
        return;
    }
    if (m_fireEffectTime != 0.0f)
        m_isFireEffectEnding = true;
}

// Tells whether the lasting fire effect of a weapon is there.
// FUNCTION: 0088cea0 ?HasFireEffect@Weapon@sr@@QAE_NXZ
bool Weapon::HasFireEffect() { return GetFireEffect() != 0; }

// How long it still turns depends on how fast it was.
// FUNCTION: 0088cf00 ?StopSpinning@Weapon@sr@@QAEXXZ
void Weapon::StopSpinning()
{
    if (!m_isSpinReady && m_spinUpTime == 0.0f)
        return;
    WeaponModel* model = GetWeaponModel();
    float part = m_isSpinReady ? 1.0f : (float)(((double)model->m_unknown500 - m_spinUpTime) / model->m_unknown500);
    m_spinUpTime = 0.0f;
    m_isSpinReady = false;
    m_spinDownTime = model->m_unknown504 * part;
    m_spinUpEffect.Stop(false);
    m_spinEffect.Stop(false);
}

// Marks a weapon as ready to use or not; when it is put away its fire and spin effects end.
// FUNCTION: 0088cff0 ?SetActive@Weapon@sr@@QAEX_N@Z
void Weapon::SetActive(bool isActive)
{
    m_isActive = isActive;
    if (!isActive)
    {
        if (GetFireEffect() && m_fireEffectTime != 0.0f)
            m_isFireEffectEnding = true;
        StopSpinning();
        m_numShots = 0;
        m_isNewPull = true;
        m_canStrikeAgain = true;
    }
}

// Adds a change to an obfuscated float and keeps the result between -150 and 150; a zero change does nothing.
// FUNCTION: 0088d090 ?AddSteadiness@Weapon@sr@@QAEXM@Z
void Weapon::AddSteadiness(float change)
{
    if (change != 0.0f)
    {
        GetWeaponModelByCall();
        float value = Clamp(m_steadiness.Get() + change, -150.0f, 150.0f);
        m_steadiness.Set(value);
    }
}

// Makes the aim less steady when the carrier jumps.
// FUNCTION: 0088d170 ?AddJumpSpread@Weapon@sr@@QAEXXZ
void Weapon::AddJumpSpread() { AddSteadiness(GetWeaponModel()->m_unknown410); }

// Works out the aim spread between the best and the worst value of a weapon.
// FUNCTION: 0088d1d0 ?InterpolateSpread@Weapon@sr@@QAEXABMAAUFloatRange@@1@Z
void Weapon::InterpolateSpread(const float& steadiness, FloatRange& x, FloatRange& y)
{
    WeaponModel* model = GetWeaponModel();
    x.m_low = (1.0 - steadiness) * model->m_unknown3EC.m_low + model->m_unknown3DC.m_low * steadiness;
    x.m_high = (1.0 - steadiness) * model->m_unknown3EC.m_high + model->m_unknown3DC.m_high * steadiness;
    y.m_low = (1.0 - steadiness) * model->m_unknown3F4.m_low + model->m_unknown3E4.m_low * steadiness;
    y.m_high = (1.0 - steadiness) * model->m_unknown3F4.m_high + model->m_unknown3E4.m_high * steadiness;
}

// Returns the current aim spread of a weapon in both directions.
// FUNCTION: 0088d320 ?GetSpread@Weapon@sr@@QAEXAAUFloatRange@@0@Z
void Weapon::GetSpread(FloatRange& x, FloatRange& y)
{
    float steadiness = m_steadiness.Get();
    if (steadiness < 0.0f)
        steadiness = 0.0f;
    if (steadiness > 100.0)
        steadiness = 100.0f;
    float part = steadiness / 100.0;
    InterpolateSpread(part, x, y);
    float* values = &x.m_low;
    for (int i = 0; i < 2; i++)
        values[i] *= m_spreadFactor;
    y.m_low *= m_spreadFactor;
    y.m_high = m_spreadFactor * y.m_high;
}

// Returns how large the crosshair of a weapon must be for its current spread and shot pattern.
// FUNCTION: 0088d440 ?GetCrosshairSize@Weapon@sr@@QAEXAAUFloatRange@@0@Z
void Weapon::GetCrosshairSize(FloatRange& x, FloatRange& y)
{
    WeaponModel* model = GetWeaponModel();
    GetSpread(x, y);
    x.m_low = model->m_unknown3CC.m_low + x.m_low;
    x.m_high = model->m_unknown3CC.m_high + x.m_high;
    y.m_low = model->m_unknown3D4.m_low + y.m_low;
    y.m_high = model->m_unknown3D4.m_high + y.m_high;
    switch (model->m_unknown38C)
    {
    case 0:
        return;
    case 1:
    case 2:
        x.m_low -= model->m_unknown3AC;
        x.m_high += model->m_unknown3AC;
        y.m_low -= model->m_unknown3AC;
        y.m_high += model->m_unknown3AC;
        break;
    }
}

// Works out the spread of the shots for the crosshair with sr::Weapon::LerpSpread and leaves its first result out.
// FUNCTION: 0088d5b0 ?GetWorstSpread@Weapon@sr@@QAEXAAUFloatRange@@0@Z
void Weapon::GetWorstSpread(FloatRange& x, FloatRange& y)
{
    float steadiness = 0.0f;
    InterpolateSpread(steadiness, x, y);
}

// For the kinds that need one the character has to stand still for a moment.
// FUNCTION: 0088d5e0 ?CannotShoot@Weapon@sr@@QAE_NXZ
bool Weapon::CannotShoot()
{
    WeaponModel* model = GetWeaponModel();
    Biped* holder = m_holder.LookUp();
    if (holder == 0)
        return false;
    if (model->m_unknown346)
    {
        double now = g_gameClock->GetExactTime();
        double time = now - holder->Vf99();
        if (m_zoom == 0 && time > model->m_unknown42C)
            return true;
    }
    return model->m_unknown4CE;
}

// Probably: tells whether a weapon is of a kind that shoots, so that its ammunition matters.
// FUNCTION: 0088d6d0 ?UsesAmmo@Weapon@sr@@QAE_NXZ
bool Weapon::UsesAmmo()
{
    WeaponModel* model = GetWeaponModel();
    if (model->m_unknown346)
        return true;
    if (CannotShoot())
        return false;
    return true;
}

// Whether the model of the weapon can be used to strike.
// FUNCTION: 0088d730 ?CanStrike@Weapon@sr@@QAE_NXZ
bool Weapon::CanStrike() { return GetWeaponModel()->m_unknown4CD; }

// Returns a yes or no value from the settings of a weapon.
// FUNCTION: 0088d790 ?GetUnknown347@Weapon@sr@@QAE_NXZ
bool Weapon::GetUnknown347() { return GetWeaponModel()->m_unknown347; }

// Tells whether a strike with the weapon can start now, and uses up this readiness.
// FUNCTION: 0088de30 ?TryStartStrike@Weapon@sr@@QAE_NXZ
bool Weapon::TryStartStrike()
{
    WeaponModel* model = GetWeaponModel();
    if (!model->m_unknown4CD)
        return false;
    if (!m_canStrikeAgain)
        return false;
    if (!m_holder.Get())
        return false;
    m_canStrikeAgain = false;
    return true;
}

// False when the weapon cannot strike or nobody holds it.
// FUNCTION: 0088deb0 ?FillStrikeUse@Weapon@sr@@QAE_NAAUWeaponUse@2@PAVBiped@2@H@Z
bool Weapon::FillStrikeUse(WeaponUse& use, Biped* target, int strike)
{
    WeaponModel* model = GetWeaponModel();
    if (!model->m_unknown4CD)
        return false;
    Biped* holder = m_holder.Get();
    if (!holder)
        return false;
    Vec3 place(holder->GetElement()->GetWorldPlace().position);
    Vec3 eye;
    holder->GetEyePosition(eye);
    use.m_unknown04 = false;
    use.m_bone = WeaponUse::kNoBone;
    use.m_start = eye;
    use.m_start.x = use.m_start.x - place.x;
    use.m_start.y = use.m_start.y - place.y;
    use.m_start.z = use.m_start.z - place.z;
    use.m_isStrike = true;
    use.m_strike = strike;
    use.m_target = target;
    use.m_isClose = false;
    m_aimDirection = use.m_start;
    if (target)
        use.m_place = Vec3(target->GetElement()->GetWorldPlace().position);
    return true;
}

// Sets the state of the weapon to 8 and makes it not active.
// FUNCTION: 0088e060 ?PutAway@Weapon@sr@@QAEXXZ
void Weapon::PutAway()
{
    SetState(kStateUnknown8, 0);
    SetActive(false);
}

// FUNCTION: 0088e160 ?IsCarried@Weapon@sr@@QAE_NXZ
bool Weapon::IsCarried()
{
    if (m_holder.LookUp())
        return true;
    return false;
}

// Returns a part of the weapon model by its number, from the second model when that one is shown.
// FUNCTION: 0088e1c0 ?FindMarker@Weapon@sr@@UAEPAVNode@@ABVSharedString@@@Z
Node* Weapon::FindMarker(const SharedString& name)
{
    int part = FindPartByName(name);
    if (part >= m_jointNames.GetSize())
    {
        part -= m_joints.GetSize();
        if (m_carryMode == kInHandsOther)
            return m_otherMarkers[part];
        return m_markers[part];
    }
    return 0;
}

// Finds a marker of the outside model by its name, 0 when there is none or the name is that of a joint.
// FUNCTION: 0088e210 ?FindOutsideMarker@Weapon@sr@@UAEPAVNode@@ABVSharedString@@@Z
Node* Weapon::FindOutsideMarker(const SharedString& name)
{
    int part = FindPartByName(name);
    if (part >= m_jointNames.GetSize())
        return m_insideMarkers[part - m_joints.GetSize()];
    return 0;
}

// Handles a message to a weapon and passes two kinds of messages on to its carrier.
// FUNCTION: 0088e250 ?Vf17@Weapon@sr@@UAE_NHH@Z
bool Weapon::Vf17(int action, int unknown2)
{
    if (Object::Vf17(action, unknown2))
    {
        if (action != 1 && action != 17)
            return true;
        Biped* holder = m_holder.Get();
        if (holder)
            return holder->Vf17(action, unknown2);
    }
    return false;
}

// Returns the setting of a weapon that decides how fast its carrier can move.
// FUNCTION: 0088e2b0 ?GetMoveSpeedSetting@Weapon@sr@@QAEHXZ
int Weapon::GetMoveSpeedSetting() { return GetWeaponModel()->m_unknown4C8; }

// FUNCTION: 0088e310 ?SetSpinning@Weapon@sr@@QAEX_N@Z
void Weapon::SetSpinning(bool isSpinning)
{
    if (isSpinning)
    {
        if (!m_isSpinReady && m_spinUpTime == 0.0f)
        {
            WeaponModel* model = GetWeaponModelByCall();
            m_spinDownTime = 0.0f;
            m_spinDownEffect.Stop(false);
            m_spinUpTime = model->m_unknown500;
        }
    }
    else
        StopSpinning();
}

// FUNCTION: 0088e380 ?GetKind@Weapon@sr@@QAEHXZ
int Weapon::GetKind() { return GetWeaponModel()->m_kind; }

// Returns the crosshair or panel that belongs to a weapon, for the display.
// FUNCTION: 0088e3e0 ?GetHudElement@Weapon@sr@@QAEPAVHUDElement@2@XZ
HUDElement* Weapon::GetHudElement() { return m_hudElement.LookUp(); }

// FUNCTION: 00890650 ?Save@Weapon@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void Weapon::Save(IO::Stream* stream, ErrorList* errors)
{
    Object::Save(stream, errors);
    if (!errors->HasErrors() && g_resourceManager->IsLoadingSavedGame())
    {
        Biped* holder = m_holder.Get();
        m_holderName = L"";
        if (holder)
            m_holderName = *holder->GetName();
        IO::WriteValue(stream, m_holderName);
        if (holder)
        {
            m_slot = holder->FindWeapon(this);
            stream->WriteBytes(&m_slot, 4);
        }
        else
            IO::Write(stream, -1);
        Ammo* ammo = m_ammo.Get();
        if (!ammo)
        {
            IO::Write(stream, false);
            return;
        }
        IO::Write(stream, true);
        int pool;
        unsigned short place;
        ((const HandleIndex&)ammo->GetNodeHandle()).GetPlace(&pool, &place);
        IO::Write(stream, (HandlePool)pool);
        ammo->SaveWithLength(stream, errors);
    }
}

// FUNCTION: 008907e0 ?SetGlue@Weapon@sr@@UAEXPAVGlue@Havok@@@Z
void Weapon::SetGlue(Havok::Glue* glue)
{
    Object::SetGlue(glue);
    m_isGlueOld = true;
    UpdateGlue();
}

// Sets whether a weapon and its ammunition never run out of reserve.
// FUNCTION: 00890800 ?SetUnlimitedReserve@Weapon@sr@@QAEX_N@Z
void Weapon::SetUnlimitedReserve(bool isUnlimited)
{
    Ammo* ammo = GetAmmo();
    if (ammo)
    {
        m_hasUnlimitedReserve = isUnlimited;
        ammo->SetUnlimitedReserve(isUnlimited);
    }
}

// Adds one clip of rounds to the reserve of a weapon.
// FUNCTION: 00890860 ?AddClip@Weapon@sr@@QAE_NXZ
bool Weapon::AddClip()
{
    Ammo* ammo = GetAmmo();
    if (ammo)
        return ammo->AddClip();
    return false;
}

// Tells whether a weapon can take more ammunition.
// FUNCTION: 00890b30 ?CanTakeAmmo@Weapon@sr@@QAE_NXZ
bool Weapon::CanTakeAmmo()
{
    Ammo* ammo = GetAmmo();
    if (ammo)
        return ammo->CanTakeMore();
    return false;
}

// Returns the most rounds a weapon can have in reserve.
// FUNCTION: 00890b90 ?GetMaxReserve@Weapon@sr@@QAEHXZ
int Weapon::GetMaxReserve()
{
    Ammo* ammo = GetAmmo();
    if (ammo)
        return ammo->GetMaxReserve();
    return 0;
}

// Returns how many rounds fit into the clip of a weapon.
// FUNCTION: 00890bf0 ?GetClipSize@Weapon@sr@@QAEHXZ
int Weapon::GetClipSize()
{
    Ammo* ammo = GetAmmo();
    if (ammo)
        return ammo->GetClipSize();
    return 0;
}

// Returns all rounds left for a weapon, clip and reserve together.
// FUNCTION: 00890c50 ?GetTotalRounds@Weapon@sr@@QAEHXZ
int Weapon::GetTotalRounds()
{
    Ammo* ammo = GetAmmo();
    if (ammo)
        return ammo->GetTotalRounds();
    return 0;
}

// FUNCTION: 00890cb0 ?GetRoundsInClip@Weapon@sr@@QAEHXZ
int Weapon::GetRoundsInClip()
{
    Ammo* ammo = GetAmmo();
    if (ammo)
        return ammo->GetRoundsInClip();
    return 0;
}

// Returns how many rounds one reload step puts into the clip of a weapon.
// FUNCTION: 00890d10 ?GetRoundsPerReload@Weapon@sr@@QAEHXZ
int Weapon::GetRoundsPerReload()
{
    Ammo* ammo = GetAmmo();
    if (ammo)
        return ammo->GetRoundsPerReload();
    return 0;
}

// FUNCTION: 00890d70 ?GetReserve@Weapon@sr@@QAEHXZ
int Weapon::GetReserve()
{
    Ammo* ammo = GetAmmo();
    if (ammo)
        return ammo->GetReserve();
    return 0;
}

// FUNCTION: 00890dd0 ?HasReserveAfterSecond@Weapon@sr@@QAE_NXZ
bool Weapon::HasReserveAfterSecond()
{
    double time = Generic::g_mainClock->GetTime() - m_notedTime;
    if (time < 1.0)
        return false;
    return GetReserve() > 0 ? true : false;
}

// Tells whether the clip is too empty for a shot while there is still ammunition, so that a reload is needed.
// FUNCTION: 008919c0 ?NeedsReload@Weapon@sr@@QAE_NXZ
bool Weapon::NeedsReload()
{
    WeaponModel* model = GetWeaponModel();
    Ammo* ammo = GetAmmo();
    if (!GetTotalRounds())
        return false;
    if (m_state == kStateReloading || m_state == kStateUnknown8 || !ammo)
        return false;
    return ammo->GetAvailable(model->m_unknown3A0, false) == 0;
}

// Returns whether the weapon can be reloaded; false in the state 7 or when it has no ammunition.
// FUNCTION: 00891a90 ?CanReload@Weapon@sr@@QAE_NXZ
bool Weapon::CanReload()
{
    if (m_state != kStateReloading)
    {
        Ammo* ammo = m_ammo.Get();
        if (ammo)
            return ammo->CanReload();
    }
    return false;
}

// FUNCTION: 00891ab0 ?IsClipFull@Weapon@sr@@QAE_NXZ
bool Weapon::IsClipFull()
{
    Ammo* ammo = GetAmmo();
    if (ammo)
        return ammo->GetClipSize() == ammo->GetRoundsInClip();
    return false;
}

// Only with an ammunition that has something left, and not twice. Plays the sound unless he is seen from inside.
// FUNCTION: 00891b20 ?StartReload@Weapon@sr@@QAE_NXZ
bool Weapon::StartReload()
{
    WeaponModel* model = GetWeaponModel();
    int state = m_state;
    bool isPossible = false;
    if (state != kStateReloading)
    {
        Ammo* ammo = m_ammo.Get();
        if (ammo && ammo->CanReload())
            isPossible = true;
    }
    if (!isPossible)
        return false;
    StopSpinning();
    if (!(model->m_unknown478 == g_noResource))
    {
        Biped* holder = m_holder.Get();
        if (holder && !holder->IsSeenInside())
        {
            OrderFormsrEvent* order = new OrderFormsrEvent(model->m_unknown478, GetMaterial(), (HandlePool)3, 0, 0, 0, 0, CreateSrEvent);
            order->SetAttachments(0, this, this, 0, 0, 0, 0, true, 0);
            order->Submit();
        }
    }
    SetState(kStateReloading, 0);
    return true;
}

// Until the clip is full or the reserve empty.
// FUNCTION: 00891ca0 ?FinishReloadStep@Weapon@sr@@QAEXPBVWeaponModel@2@@Z
void Weapon::FinishReloadStep(const WeaponModel* model)
{
    if (m_state == kStateReloading || m_state == kStateUnknown8)
    {
        Ammo* ammo = GetAmmo();
        ammo->Reload();
        m_shotInterval = model->m_unknown370.m_low;
        if (ammo->GetRoundsInClip() == ammo->GetClipSize() || ammo->GetReserve() == 0)
        {
            SetState(kStateIdle, 0);
            Biped* holder = m_holder.LookUp();
            if (holder)
            {
                holder->m_unknown830 = false;
                holder->m_unknown831 = false;
            }
        }
    }
}

// Finishes one reload step with the settings of the weapon.
// FUNCTION: 00891da0 ?FinishReload@Weapon@sr@@QAEXXZ
void Weapon::FinishReload() { FinishReloadStep(GetWeaponModel()); }

// Takes all rounds away, those in the magazine and the others.
// FUNCTION: 00892090 ?TakeAllAmmo@Weapon@sr@@QAEXXZ
void Weapon::TakeAllAmmo() { GetAmmo()->SetRounds(0, 0); }

// Returns the two values of the projectile of a weapon that aiming needs, and reads them first when needed.
// FUNCTION: 00895420 ?GetProjectileValues@Weapon@sr@@QAE?AUProjectileValues@12@XZ
Weapon::ProjectileValues Weapon::GetProjectileValues()
{
    LoadProjectileValues();
    return m_projectileValues;
}

// Its step comes after that of the character: a shot that was asked for leaves now, a reload goes on.
// FUNCTION: 00897c90 ?EnterCell@Weapon@sr@@UAEPAVCell@Adept@@PAXPAV34@H@Z
Adept::Cell* Weapon::EnterCell(void* step, Adept::Cell* cell, int options)
{
    Biped* holder = m_holder.LookUp();
    if (!holder)
    {
        if (IsRemoved())
            m_nextCarryMode = kHidden;
        else
            SetCarryMode(kInHandsOther, true);
        Adept::Cell* result = Object::EnterCell(step, cell, options);
        if (m_isShooting || m_isTriggerPulled)
        {
            EndFireEffect(true);
            SetState(kStateIdle, 0);
            ClearShooting();
        }
        ApplyCarryMode();
        return result;
    }
    cell = Object::EnterCell(step, holder->GetCell(), options);
    m_isShooting = true;
    m_countsShotTimer = true;
    WeaponModel* model = (WeaponModel*)((Adept::EntityStep*)step)->m_model;
    if (m_state == kStateReadyToFire)
    {
        if (m_numShotsNow != 0)
        {
            WeaponUse use;
            if (Aim(&use))
            {
                ReportUse(use);
                Fire(&use);
                m_numShotsNow = 0;
            }
            else
            {
                SetState(kStateIdle, 0);
                m_numShotsNow = 0;
            }
        }
        else
            SetState(kStateIdle, 0);
    }
    else if (!m_isTriggerPulled)
    {
        if (m_timeToShot == 0.0f)
            m_isShooting = false;
    }
    if (IsReloading())
    {
        m_holdTime = m_holdTime - ((Adept::EntityStep*)step)->m_time;
        if (m_holdTime <= 0.0f)
        {
            if (holder->IsUnknown9402D0() && (holder->m_unknown830 || holder->m_unknown831))
            {
                float time = model->m_unknown3A8;
                if (IsReloading())
                    m_holdTime = time + 0.1f;
            }
            else if (!holder->IsReloading(0))
                SetState(kStateIdle, 0);
        }
    }
    m_isTriggerPulled = false;
    ApplyCarryMode();
    return cell;
}

// FUNCTION: 00898af0 ??0Weapon@sr@@QAE@PAVClassData@@@Z
Weapon::Weapon(ClassData* classData) : Object(classData), m_turnHistory(3, 0.0f)
{
    m_timeToShot = 0.0f;
    m_timeLeftOver = 0.0f;
    m_shotInterval = 0.0f;
    m_hasProjectileValues = false;
    m_isShooting = false;
    m_isTriggerPulled = false;
    m_unknown454 = 0;
    m_shotsToTracer = 0;
    m_isActive = false;
    m_isNewPull = true;
    m_canStrikeAgain = true;
    m_timeToRemove = 3.0f;
    m_unknown460 = 0;
    m_unknown464 = 0;
    m_unknown468.Clear();
    m_carryMode = 0;
    m_nextCarryMode = 0;
    m_unknown40C = false;
    m_notedTime = Generic::g_mainClock->GetTime();
    m_unknown414 = Vec3::Origin();
    if (g_changesObfuscation)
    {
        unsigned key = GetHandleIndex();
        m_steadiness.SetKey(key | (key << 16));
    }
    m_steadiness.Set(100.0f);
    m_isCrouching = false;
    m_holdTime = 0.0f;
    m_isGlueOld = false;
    m_unknown428 = false;
    m_pellet = 0;
    m_aimDirection = Vec3::Origin();
    m_numShotsNow = 0;
    m_hasUnlimitedReserve = false;
    m_countsShotTimer = true;
    m_spreadFactor = 1.0f;
    m_isFireEffectEnding = false;
    m_fireEffectTime = 0.0f;
    m_spinUpTime = 0.0f;
    m_spinDownTime = 0.0f;
    m_spinAngle = 0.0f;
    m_isSpinReady = false;
    m_charge = 0.0f;
    m_numShots = 0;
    m_zoom = 0;
    m_viewNumber = -1;
    m_heading = 0.0f;
    m_isTurning = false;
    m_updates.Reserve(16);
    m_visibilityTest = 24;
}

// FUNCTION: 00899010 ?IsMovable@Weapon@sr@@UAE_NXZ
bool Weapon::IsMovable() { return true; }

// FUNCTION: 00899020 ??1Weapon@sr@@UAE@XZ
Weapon::~Weapon()
{
    Biped* holder = m_holder.LookUp();
    if (holder)
        holder->SetWeaponAnimationModels(this, false);
    Ammo* ammo = GetAmmo();
    if (ammo)
        ammo->Release();
    EndFireEffect(true);
    m_spinUpEffect.Stop(true);
    m_spinEffect.Stop(true);
    m_spinDownEffect.Stop(true);
}

// FUNCTION: 008994b0 ?Create@Weapon@sr@@SAPAVEntity@Adept@@W4HandlePool@@@Z
Adept::Entity* Weapon::Create(HandlePool pool) { return new (pool) Weapon(s_class); }

// FUNCTION: 00899880 ?CreateAt@Weapon@sr@@SAPAVEntity@Adept@@UHandleIndex@@@Z
Adept::Entity* Weapon::CreateAt(HandleIndex index) { return new (index) Weapon(s_class); }

// FUNCTION: 008998e0 ?RegisterClass@Weapon@sr@@SAXXZ
void Weapon::RegisterClass()
{
    s_class = new Adept::EntityClassData(L"sr::Weapon", Object::s_class, kClassGroupShadowrun, 30, 5, s_versions, 0, 0, Create, CreateAt);
}
}
