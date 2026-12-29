// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// SrBipedMove.cpp - the name is ours, the exe does not give the original one away.
// How a character moves: walking, crouching, looking and what goes along with it. The functions are at 0x007ade90-0x007b4a6f in the
// exe, between those of SrBiped.cpp; they are in a file of their own because cl would build the small ones there into these.
// CHECKED ELSEWHERE: 0053dea0 0053dd00 0053d3f0 0053d150 (functions of the cameras)
#include "SrBiped.h"
#include "AdeptEntityManager.h"
#include "AdeptJointElement.h"
#include "AdeptSite.h"
#include "AngleVector.h"
#include "AnglesOfMatrix.h"
#include "ClassData.h"
#include "ElementalBounds.h"
#include "ElementalCameraMath.h"
#include "ElementalElement.h"
#include "GameClock.h"
#include "HitData.h"
#include "MathHelpers.h"
#include "ObjectAnimStateEngine.h"
#include "OrderFormSrEvent.h"
#include "SrBipedGlue.h"
#include "SrBipedModel.h"
#include "SrComponents.h"
#include "SrControls.h"
#include "SrPlayer.h"
#include "SrWeapon.h"
#include "Transform.h"
#include "Upwards.h"

namespace sr
{
// Vec3::Zero (0x004a8ec0) for the places where the exe calls it; ours always puts it in place.
const Vec3& GetZeroByCall();

// The space of a thing of which only the ball is known; the box has no size.
struct BallBounds : public Elemental::Bounds
{
    // INLINE: 007aa780 ??0BallBounds@sr@@QAE@ABUVec4@@@Z
    BallBounds(const Vec4& ball)
    {
        m_ball = ball;
        m_rotation = Transform::NoRotation();
        m_halfSize = Vec3::Zero();
    }
};

// The button: from the ground he jumps, in the air the glider (tech 11) opens or closes.
// FUNCTION: 007ad000 ?Jump@Biped@sr@@QAEXPAVBipedModel@2@@Z
void Biped::Jump(BipedModel* model)
{
    if (m_unknownCD0 > 0.0f)
        return;
    if (IsDead(model))
        return;
    if (((unsigned char)~(m_blockedActions >> 2) & 1) == 0)                // the same as !IsActionAllowed(2)
        return;
    m_usedControls |= 4;
    double now = g_gameClock->GetExactTime();
    double& last = m_controlTimes[2];
    last = now;
    m_unknownCEC = -1;
    if (m_unknownDB0)
        m_unknownDB4.m_unknownBit1 = true;
    if (m_unknown8E8)
    {
        m_jumpTime = 0.3f;
        m_unknown8D4 = 0.5f;
        m_startsJump = true;
        if (HasTech(17))
            GetTech(17)->SwitchOff(0);
        const ObjectHandle<Weapon>* hand = GetWeaponInHand();
        if (hand)
        {
            Weapon* weapon = hand->Get();
            if (weapon)
                weapon->AddJumpSpread();
        }
    }
    else if (IsAnimationIdle())
    {
        if (CanUseTech(11) && !IsGliding() && !IsCarryingArtifact())
            SetGliderOpen(true);
        else if (IsGliding())
            SetGliderOpen(false);
    }
    else
    {
        const ResourceId& effect = model->m_unknown5F8;
        if (effect != g_noResource)
        {
            OrderFormsrEvent* order = new OrderFormsrEvent(effect, m_groundMaterial, (HandlePool)3, 0, &m_element.Get()->GetWorldPlace(), 0,
                                                           0, CreateSrEvent);
            order->SetAttachments((Node*)GetCell(), this, this, 0, 0, 0, 0, true, 0);
            order->m_team = GetTeam();
            order->SetDirection(Upwards());
            order->Submit();
        }
        m_jumpTime = 0.3f;
        const Vec3& none = Vec3::NoDirection();
        m_jumpDirection.x = none.x;
        m_jumpDirection.y = none.y;
        m_jumpDirection.z = none.z;
        m_unknown8D4 = 0.5f;
        m_startsJump = true;
        SetGliding(model, false);
        const ObjectHandle<Weapon>* hand = GetWeaponInHand();
        if (hand)
        {
            Weapon* weapon = hand->Get();
            if (weapon)
                weapon->AddJumpSpread();
        }
    }
}

// Returns whether a character is not played by a person.
// FUNCTION: 007ade90 ?IsBot@Biped@sr@@QAE_NXZ
bool Biped::IsBot() { return !IsHumanPlayer(); }

// Returns the direction in which a character looks.
// FUNCTION: 007af330 ?GetLookDirection@Biped@sr@@QAEXAAUVec3@@@Z
void Biped::GetLookDirection(Vec3& out)
{
    Matrix3x3 rotation;
    rotation.SetFromAngles(m_unknown3B8);
    Vec3::NullVector();
    const Vec3& forward = ZAxis();
    double first = forward.x * rotation.x.x;
    out.x = first + forward.y * rotation.y.x + forward.z * rotation.z.x;
    out.y = forward.x * rotation.x.y + forward.y * rotation.y.y + forward.z * rotation.z.y;
    out.z = forward.x * rotation.x.z + forward.y * rotation.y.z + forward.z * rotation.z.z;
}

// The present height: standing, crouching (a little higher while he walks) or dead. After a change it moves there over a time.
// FUNCTION: 007af570 ?GetEyeHeight@Biped@sr@@UAEMXZ
float Biped::GetEyeHeight()
{
    BipedModel* model = LookUpModel();
    float height = m_unknownC14;
    if (IsDead(model))
    {
        if (m_unknownC1C == 0.0f || m_unknownC18 > m_unknownC1C)
            return model->m_unknown5AC;
    }
    else if (m_unknownCF2)
    {
        float amount = GetWalkedShare(model);
        if (amount > 0.5f)
            amount = 0.5f;
        float full = 0.9f;
        srPlayer* player = m_player.Get();
        if (player && player->IsHuman())
        {
            ControlsManager* controls = player->m_controls.Get();
            if (controls)
            {
                float smallest;
                controls->GetStickRange(0, &smallest, &full);
            }
        }
        amount /= full;
        if (amount > 1.0f)
            amount = 1.0f;
        if (m_unknownC1C == 0.0f)
        {
            float low = model->m_unknown5A8;
            return low + amount * (model->m_unknown5A4 - low);
        }
        height = model->m_unknown5A8 + (model->m_unknown5A4 - model->m_unknown5A8) * amount;
    }
    if (m_unknownC1C != 0.0f && m_unknownC18 <= m_unknownC1C)
    {
        float share = m_unknownBF8.Evaluate(m_unknownC18 / m_unknownC1C);
        return (1.0f - share) * m_unknownC10 + height * share;
    }
    return model->m_unknown5A4;
}

// Where he is put now, how large he is for the lights: a ball around him with four points of his body in it.
// The exe calls another copy of ObjectHandle::Get here (0x007ab8f0, not 0x006a4fd0), so the four handles may have a type of their own.
// FUNCTION: 007afb30 ?ApplyPlacementMarks@Biped@sr@@UAEPAVCell@Adept@@PAV34@H@Z
Adept::Cell* Biped::ApplyPlacementMarks(Adept::Cell* cell, int options)
{
    Adept::Cell* result = Object::ApplyPlacementMarks(cell, options);
    if (m_viewMode != kInside && m_viewMode != kInsideOther)
    {
        Vec3 point0 = m_unknown620[0].Get()->GetWorldPlace().position;
        Vec3 point1 = m_unknown620[1].Get()->GetWorldPlace().position;
        Vec3 point2 = m_unknown4E4[7].Get()->GetWorldPlace().position;
        Vec3 point3 = m_unknown4E4[6].Get()->GetWorldPlace().position;
        Vec3 middle = m_unknownE10.position;
        float radius = (point0 - middle).LengthSquared();
        float other = (point1 - middle).LengthSquared();
        if (other > radius)
            radius = other;
        other = (point2 - middle).LengthSquared();
        if (other > radius)
            radius = other;
        other = (point3 - middle).LengthSquared();
        if (other > radius)
            radius = other;
        radius = sqrtf(radius);
        if (!IsLyingOrDying(GetBipedModel()))
            middle.y += 0.1f;
        BallBounds bounds(Vec4(middle.x, middle.y, middle.z, radius));
        m_element.Get()->SetBounds(bounds);
    }
    return result;
}

// How far he may turn at once. Hard skin makes it less, and so can each way of moving (m_unknownE08).
// FUNCTION: 007b0000 ?GetTurnLimits@Biped@sr@@QAEXPAM0@Z
void Biped::GetTurnLimits(float* x, float* y)
{
    BipedModel* model = LookUpModel();
    float factor = 1.0f;
    if (!(m_smokeAmount > 0.05f))
        factor = (1.0 - m_hardening) * model->m_unknown690 + model->m_unknown68C * m_hardening;
    float up = 1.0f;
    float side = 1.0f;
    TurnFactors* factors = m_unknownE08.LookUp();
    if (factors)
    {
        TurnFactor* factor = factors->m_factors[m_motionVariant].Get();
        if (factor)
        {
            up = factor->m_up;
            side = factor->m_side;
        }
    }
    *x = model->m_unknown5BC * factor * side;
    *y = model->m_unknown5B8 * factor * up;
}

__forceinline Vec3 Biped::DampenInput(BipedModel* model, const Vec3& input)
{
    if (IsDead(model))
        return GetZeroByCall();
    if (m_unknownCD0 > 0.0f)
    {
        float passed = 1.0f - m_unknownCD0 / m_unknownCD4;
        float share = 0.0f;
        if (passed > 0.33f)
            share = (passed - 0.33f) / 0.6699999868869781;
        return input * powf(share, 2.0f);
    }
    return input;
}

// The input of the player says where he wants to go. Just after a landing it counts only in part.
// FUNCTION: 007b17f0 ?SetMoveInput@Biped@sr@@QAEXPAVBipedModel@2@ABUVec3@@@Z
void Biped::SetMoveInput(BipedModel* model, const Vec3& input)
{
    if (GetUnknown990Part() != 0.0f || IsInAnimationState51())
        return;
    struct Inputs { Vec3 m_raw, m_result; } inputs = {
        (((unsigned char)~m_blockedActions & 1) == 0) ? GetZeroByCall() : input,
        DampenInput(model, inputs.m_raw)
    };
    if (!inputs.m_raw.IsNear(Vec3::Zero(), Vec3::Epsilon()))
    {
        m_usedControls |= 1;
        m_controlTimes[0] = g_gameClock->GetExactTime();
    }
    m_unknownC50 = m_unknownCC0;
    m_unknownCC0 = inputs.m_result;
}

// The upper body follows the look up or down. At steep angles the animation has to be stretched.
// FUNCTION: 007b25e0 ?UpdateAimPitch@Biped@sr@@QAEXM@Z
void Biped::UpdateAimPitch(float time)
{
    BipedModel* model = LookUpModel();
    BipedGlue* glue = GetBipedGlue();
    if (!glue)
        return;
    m_unknownD18 = ((double)glue->m_pitch - m_unknownD18) * model->m_unknown5CC * time + m_unknownD18;
    m_unknownD18 = Clamp(m_unknownD18, -1.5707964f, 1.5707964f);
    m_unknownD20 = 1.0f;
    float pitch = m_unknownD18;
    if (pitch < -0.08726646192371845)
    {
        float side = cosf(pitch);
        if (fabsf(side) <= g_epsilon)
            return;
        m_unknownD20 = 1.0f / side;
        m_unknownD20 = Clamp(m_unknownD20, 0.0f, model->m_unknown5D0);
    }
    else if (pitch > 0.08726646192371845 && model->m_unknown5D4)
    {
        m_unknownD20 = model->m_unknown5D4->Evaluate((float)(pitch / 1.5707963705062866));
    }
}

// He looks where the matrix points, and the weapons come along.
// FUNCTION: 007b27d0 ?MoveTo@Biped@sr@@UAEXABUMatrix4x3@@_N@Z
void Biped::MoveTo(const Matrix4x3& transform, bool keepBody)
{
    Object::MoveTo(transform, keepBody);
    AnglesOfMatrix angles;
    angles.SetFromMatrix(transform);
    SnapLook(angles);
    SetLook(angles);
    Angles look;
    look.pitch = angles.pitch;
    look.yaw = angles.yaw;
    look.roll = 1.0f;
    AngleVector direction(look);
    m_aimDirection.x = direction.x;
    m_aimDirection.y = direction.y;
    m_aimDirection.z = direction.z;
    for (int i = 0; i < 4; i++)
    {
        Weapon* weapon = m_weapons[i].LookUp();
        if (weapon)
            weapon->MoveTo(transform, keepBody);
    }
}

// Like MoveTo, but the look changes in the normal way instead of with SnapLook.
// FUNCTION: 007b28e0 ?MoveToWithVelocity@Biped@sr@@UAEXABUMatrix4x3@@ABUVec3@@1_N@Z
void Biped::MoveToWithVelocity(const Matrix4x3& transform, const Vec3& velocity, const Vec3& spin, bool keepBody)
{
    Object::MoveToWithVelocity(transform, velocity, spin, keepBody);
    AnglesOfMatrix angles;
    angles.SetFromMatrix(transform);
    BipedModel* model = LookUpModel();
    SetLookAngles(model, angles);
    SetAnglesIfAlive(model, angles);
    Angles look;
    look.pitch = angles.pitch;
    look.yaw = angles.yaw;
    look.roll = 1.0f;
    AngleVector direction(look);
    m_aimDirection.x = direction.x;
    m_aimDirection.y = direction.y;
    m_aimDirection.z = direction.z;
    for (int i = 0; i < 4; i++)
    {
        Weapon* weapon = m_weapons[i].LookUp();
        if (weapon)
            weapon->MoveTo(transform, keepBody);
    }
}

// He gets another shape for the physics, the eyes move, and the weapon takes note. When he does it three times next to a character
// of the same kind, his player answers with a gesture; that is a guess.
// FUNCTION: 007b2a30 ?SetCrouching@Biped@sr@@QAEX_N@Z
void Biped::SetCrouching(bool isCrouching)
{
    if (m_unknownCF2 == isCrouching)
        return;
    BipedModel* model = GetBipedModel();
    float full = 0.9f;
    srPlayer* player = m_player.Get();
    if (player && player->IsHuman())
    {
        ControlsManager* controls = player->m_controls.Get();
        if (controls)
        {
            float smallest;
            controls->GetStickRange(0, &smallest, &full);
        }
    }
    if (!IsMouseAndKeyboard() && isCrouching
        && (double)m_unknownCC0.x * m_unknownCC0.x + (double)m_unknownCC0.z * m_unknownCC0.z > (double)full * full)
        return;
    BipedGlue* glue = (BipedGlue*)GetGlueHandle().Get();
    if (glue && glue->IsA<BipedGlue>())
    {
        if (isCrouching)
            glue->SetCollisionShape(2);
        else
            glue->SetCollisionShape(0);
    }
    const ObjectHandle<Weapon>* hand = GetWeaponInHand();
    if (hand)
    {
        Weapon* weapon = hand->Get();
        if (weapon)
            weapon->SetCrouching(isCrouching);
    }
    m_unknownCF8 = 0.0f;
    float height = GetEyeHeight();
    m_unknownC10 = height;
    if (isCrouching)
    {
        m_unknownC14 = model->m_unknown5A8;
        float share = ((double)height - m_unknownC14) / ((double)model->m_unknown5A4 - model->m_unknown5A8);
        m_unknownC1C = (double)share * 0.25f;
        if (m_motionVariant == 3 || m_motionVariant == 2)
            SetMotionVariant(6);
        else if (m_motionVariant == 4)
            SetMotionVariant(7);
    }
    else
    {
        m_unknownC14 = model->m_unknown5A4;
        float share = ((double)m_unknownC14 - height) / ((double)model->m_unknown5A4 - model->m_unknown5A8);
        m_unknownC1C = (double)share * 0.35f;
        float speed = GetWalkedShare(model);
        if (speed >= full)
        {
            m_unknownD08 = 0.5f;
            m_unknownD0C = 0.0f;
        }
        if (m_motionVariant == 6)
            SetMotionVariant(3);
        else if (m_motionVariant == 7)
            SetMotionVariant(4);
    }
    m_unknownC18 = 0.0f;
    m_unknownCF2 = isCrouching;
    float now = (float)g_gameClock->GetExactTime();
    if ((double)m_unknownD14 + 5.0 > now)
    {
        if (player && player->IsHuman() && player->Vf13())
        {
            Biped* other = ((humanPlayer*)player)->GetUnknown550().Get();
            if (other)
            {
                const Matrix4x3& here = Vf49(m_element.Get());
                const Matrix4x3& there = other->Vf49(other->m_element.Get());
                if ((here.position - there.position).LengthSquared() < 9.0f && ++m_unknownD10 >= 3)
                {
                    srPlayer* otherPlayer = other->m_player.Get();
                    if (otherPlayer && otherPlayer->Vf35(42))
                        player->Vf34(30);
                }
            }
        }
    }
    else
    {
        m_unknownD14 = now;
        m_unknownD10 = 0;
    }
}

// Counts the time down, but keeps it at 0.3 as long as the animation has more than 0.3 of the say over the body.
// FUNCTION: 007b2e40 ?UpdateFallTime@Biped@sr@@QAEXM@Z
void Biped::UpdateFallTime(float time)
{
    BipedGlue* glue = GetBipedGlue();
    m_unknownDF0 = glue && glue->m_wallAngle > 0.3f ? 0.3f : (float)(m_unknownDF0 - time);
}

// The end of a movement that an animation makes, once the physics has let go of him.
// ORIGINAL BUG: the first test allows for no glue, the last one reads from it anyway.
// FUNCTION: 007b31b0 ?EndAnimationMove@Biped@sr@@QAEXXZ
void Biped::EndAnimationMove()
{
    BipedGlue* glue = GetBipedGlue();
    if (glue && m_unknownCF0)
    {
        if (glue->m_isSupported)
        {
            if (m_unknownDF4)
            {
                m_unknownCF0 = false;
                m_unknownD88 = 0.2f;
                return;
            }
        }
        else
        {
            m_unknownDF4 = true;
        }
    }
    if (!glue->m_climbable.size())
    {
        m_unknownD88 = 0.2f;
        m_unknownCF0 = false;
    }
}

// With a controller, who pushes the stick all the way for a while stands up.
// FUNCTION: 007b3200 ?UpdateCrouching@Biped@sr@@QAEXM@Z
void Biped::UpdateCrouching(float time)
{
    if (m_unknownCF3)
    {
        if (m_unknownCF4)
        {
            if (!IsAnimationIdle() && !m_unknownCF2)
                SetCrouching(true);
        }
        else if (m_unknownCF2)
        {
            SetCrouching(false);
        }
    }
    if (!m_isOnGround || m_unknownCF0)
        SetCrouching(false);
    if (m_unknownCF2)
    {
        float full = 0.9f;
        float smallest;
        srPlayer* player = m_player.Get();
        if (player && player->IsHuman())
        {
            ControlsManager* controls = player->m_controls.Get();
            if (controls)
                controls->GetStickRange(0, &smallest, &full);
        }
        if (!IsMouseAndKeyboard())
        {
            if ((double)m_unknownCC0.x * m_unknownCC0.x + (double)m_unknownCC0.z * m_unknownCC0.z >= (double)full * full)
                m_unknownCF8 = (float)((double)m_unknownCF8 + time);
            BipedModel* model = GetBipedModel();
            if (m_unknownCF8 >= model->m_unknown518)
            {
                SetCrouching(false);
                m_unknownD08 = 0.5f;
                m_unknownD0C = 0.0f;
            }
        }
    }
}

// The lamp is at the front of the weapon in his hand, or at the eyes, and shines to where he looks.
// FUNCTION: 007b3380 ?UpdateFlashlight@Biped@sr@@QAEXH@Z
void Biped::UpdateFlashlight(int)
{
    Elemental::Child* light = (Elemental::Child*)m_flashlight.LookUp();
    if (light && light->GetUnknownFlag400())
    {
        Matrix4x3 place;
        Vec3 eye;
        GetEyePosition(eye);
        place.position = eye;
        ((Matrix3x3&)place).SetFromAngles(m_unknown3B8);
        const ObjectHandle<Weapon>* hand = GetWeaponInHand();
        if (hand)
        {
            Weapon* weapon = hand->Get();
            if (weapon)
            {
                Adept::Site* muzzle = GetMuzzleOf(weapon)->Get();
                if (muzzle)
                {
                    place = muzzle->GetWorldPlace();
                    place.position = place.position - place.z;
                }
            }
        }
        light->SetLocalPlace(place);
        light->UpdatePlaces(~0u);
    }
}

// How strongly the physics and the animation move the body.
// FUNCTION: 007b4910 ?UpdateGlueBlend@Biped@sr@@QAEXM@Z
void Biped::UpdateGlueBlend(float time)
{
    BipedGlue* glue = GetBipedGlue();
    BipedModel* model = LookUpModel();
    m_unknownD24 = 1.0f;
    if (glue)
    {
        m_unknownD24 = glue->m_wallAngle;
        m_unknownD24 = Clamp(m_unknownD24, 0.0f, 1.0f);
    }
    if (model->m_unknown5D8 == 0)
        m_unknownD28 = 1.0f - (float)pow((double)m_unknownD24, 0.75);
    else
        m_unknownD28 = model->m_unknown5D8->Evaluate(m_unknownD24);
    m_unknownD28 = Clamp(m_unknownD28, 0.0f, 1.0f);
    if (!IsHumanPlayer())
        m_unknownD28 = 1.0f;
    UpdateFallTime(time);
}

// All of his magic, then all of his tech.
// FUNCTION: 007b6800 ?NotifyAllAbilities@Biped@sr@@QAEXXZ
void Biped::NotifyAllAbilities()
{
    MagicMap::Result position = m_magic.GetAll();
    while (!position.IsAtEnd())
    {
        Magic* magic = position.GetValue().LookUp();
        position.Next();
        magic->Stop();
    }
    TechMap::Result next = m_tech.GetAll();
    while (!next.IsAtEnd())
    {
        Tech* tech = next.GetValue().LookUp();
        next.Next();
        tech->Stop();
    }
}

// Records where he is for the next 500 steps, to look for mistakes; nothing in the exe calls it now.
// FUNCTION: 007b50d0 ?StartRecording@Biped@sr@@QAEXABM@Z
void Biped::StartRecording(const float& time)
{
    m_unknownDAC = 0;
    m_unknownD90.Resize(0);
    m_unknownD90.Resize(500);
    m_unknownD98 = time;
    m_unknownDA8 = time;
    m_unknownDB0 = true;
}
}
