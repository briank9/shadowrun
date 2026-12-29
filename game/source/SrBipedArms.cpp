// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// SrBipedArms.cpp - the name is ours, the exe does not give the original one away.
// What a character does with single joints after his animations: the hands on the weapon, the face, the feet on the ground. The
// functions are at 0x0095b840-0x0096e55f in the exe, between those of the other files of sr::Biped that begin at 0x00959560.
// Left out: 009656a0, 0095bc00, 00968600, 0096ba50, 0096c5f0, 0096d3a0 (the long calculations of this kind, see the notes)
#include "SrBiped.h"
#include "AdeptJointElement.h"
#include "AdeptSite.h"
#include "AngleTools.h"
#include "Havok.h"
#include "PhysicsReadLock.h"
#include "RayCaster.h"
#include "SrBipedGlue.h"
#include "SrBipedModel.h"
#include "SrBipedParts.h"
#include "SrFootIk.h"
#include "SrWeapon.h"
#include "World.h"

namespace sr
{
// What the model says about the feet. The real class is not known.
struct FootSettings
{
    char  m_unknown00[0x84];                                           // +0x00
    float m_flat;                                                      // +0x84  ground that is less steep counts as level
};

// The place of the upper joint of an arm as seen from the other two.
void FitForearm(Adept::RootJointElement* element, int hand, int elbow, int shoulder, Matrix4x3& place);   // 0x0096ba50
// Turns an arm so that the hand reaches its place on the weapon.
void PlaceArm(Adept::RootJointElement* element, int hand, int target, int elbow, int shoulder, const Matrix4x3& place);   // 0x0096c5f0

// Looks for the ground under a foot. Walls do not count, and on nearly level ground the foot stays level. Also keeps what the ground is
// made of, for the steps.
// FUNCTION: 0095b840 ?castRay@FootIkRaycastInterface@Biped@sr@@UAE?AVhkBool@@ABVhkVector4@@0AAMAAV5@@Z
hkBool Biped::FootIkRaycastInterface::castRay(const hkVector4& from, const hkVector4& to, float& fraction, hkVector4& normal)
{
    Havok::World* world = g_physicsWorld;
    Biped* biped = m_biped.LookUp();
    BipedModel* model = biped->LookUpModel();
    FootSettings* settings = (FootSettings*)FindObject(model->m_unknown998.m_value);
    float flat = settings->m_flat;
    BipedGlue* glue = biped->GetBipedGlue();
    Havok::RayCaster ray(5, biped->GetHandleIndex(), from, to);
    MaterialId material(0xe);
    bool hasHit;
    {
        PhysicsReadLock lock;
        hasHit = world->CastRayInPhantom(ray, *glue->m_surroundings);
        if (hasHit)
            material = ray.GetHitMaterial();
    }
    if (hasHit)
    {
        Vec3 up;
        ray.GetHitNormal(up);
        float steepness = fabsf(up.y);
        if (steepness < 0.5f)
            return false;
        if (steepness < flat)
            up = Vec3(0.0f, 1.0f, 0.0f);
        biped->m_groundMaterial = material;
        float hitFraction = ray.GetHitFraction();
        Convert(normal, up);
        fraction = hitFraction;
        return true;
    }
    return false;
}

// Notes where the hands have to hold a weapon. Without a weapon there is nothing to hold.
// FUNCTION: 00961540 ?SetHandPlacement@Biped@sr@@QAEXPAVWeapon@2@@Z
void Biped::SetHandPlacement(Weapon* weapon)
{
    if (!weapon)
    {
        m_unknown7AC = 0;
        return;
    }
    m_unknown7AC = weapon->m_element.Get();
    m_unknown514 = weapon->GetRightGrip();
    m_unknown510 = weapon->GetLeftGrip();
}

inline const Angles& GetSmallestAngles()
{
    static const Angles smallest(g_epsilon, g_epsilon, g_epsilon);     // 0x0195aa6c
    return smallest;
}

// Moves the weapon that the player sees in his hands step by step to the place that belongs to what he does.
// FUNCTION: 00966c50 ?UpdateWeaponInView@Biped@sr@@QAEXPAVBipedModel@2@M@Z
void Biped::UpdateWeaponInView(BipedModel* model, float deltaTime)
{
    BipedSettings768* settings = model->m_unknown768.LookUp();
    if (!settings || m_poseGoal >= settings->m_goals.size())
        return;
    PoseGoal* goal = settings->m_goals[m_poseGoal];
    for (int i = 0; i != 3; ++i)
    {
        if (IsNearZero(m_poseMix))
        {
            if (m_weaponAngles[i] < goal->m_angles[i])
            {
                m_weaponAngles[i] += model->m_unknown76C * deltaTime;
                if (m_weaponAngles[i] > goal->m_angles[i])
                    m_weaponAngles[i] = goal->m_angles[i];
            }
            else if (m_weaponAngles[i] > goal->m_angles[i])
            {
                m_weaponAngles[i] -= model->m_unknown76C * deltaTime;
                if (m_weaponAngles[i] < goal->m_angles[i])
                    m_weaponAngles[i] = goal->m_angles[i];
            }
        }
        else
            m_weaponAngles[i] = (1.0f - m_poseMix) * m_weaponAngles[i] + m_poseMix * goal->m_angles[i];
    }
    for (int i = 0; i != 3; ++i)
    {
        if (IsNearZero(m_poseMix))
        {
            if (m_weaponPosition[i] < goal->m_position[i])
            {
                m_weaponPosition[i] += model->m_unknown76C * deltaTime;
                if (m_weaponPosition[i] > goal->m_position[i])
                    m_weaponPosition[i] = goal->m_position[i];
            }
            else if (m_weaponPosition[i] > goal->m_position[i])
            {
                m_weaponPosition[i] -= model->m_unknown76C * deltaTime;
                if (m_weaponPosition[i] < goal->m_position[i])
                    m_weaponPosition[i] = goal->m_position[i];
            }
        }
        else
            m_weaponPosition[i] = (1.0f - m_poseMix) * m_weaponPosition[i] + m_poseMix * goal->m_position[i];
    }
    Adept::RootJointElement* element = m_unknown3A4.LookUp();
    if (element && m_weaponJoint > 0 && !((MoreAngles&)m_weaponAngles).IsNear(Angles::Zero(), GetSmallestAngles()))
    {
        int joint = m_weaponJoint;
        Matrix4x3 place;
        (Matrix3x3&)place = (const Matrix3x3&)element->GetJointLocalPlacements()[joint];
        ((Matrix3x3&)place).SetFromAngles(m_weaponAngles);
        place.position = m_weaponPosition;
        element->SetJointLocalPlacement(joint, place);
    }
}

// Moves the weights of the face step by step to those that belong to what he does.
// FUNCTION: 00967180 ?UpdateFacialWeights@Biped@sr@@QAEXPAVBipedModel@2@M@Z
void Biped::UpdateFacialWeights(BipedModel* model, float deltaTime)
{
    BipedSettings768* settings = model->m_unknown768.LookUp();
    if (!settings)
        return;
    if (m_poseGoal < settings->m_goals.size())
    {
        const float* goals = settings->m_goals[m_poseGoal]->m_weights;
        for (int i = 0; i < 8; ++i)
        {
            if (IsNearZero(m_poseMix))
            {
                if (m_faceWeights[i] < goals[i])
                {
                    m_faceWeights[i] += model->m_unknown76C * deltaTime;
                    if (m_faceWeights[i] > goals[i])
                        m_faceWeights[i] = goals[i];
                }
                else if (m_faceWeights[i] > goals[i])
                {
                    m_faceWeights[i] -= model->m_unknown76C * deltaTime;
                    if (m_faceWeights[i] < goals[i])
                        m_faceWeights[i] = goals[i];
                }
            }
            else
                m_faceWeights[i] = goals[i] * m_poseMix + (1.0 - m_poseMix) * m_faceWeights[i];
        }
        Adept::RootJointElement* element = (Adept::RootJointElement*)m_unknown3A4.LookUp()->GetJoint(m_unknown3A8);
        if (element->GetWeights().GetSize() < 8)
            element->GetWeights().Resize(8);
        for (int i = 0; i < 8; ++i)
            element->GetWeights()[i] = m_faceWeights[i];
    }
}

// Notes how the first foot is turned.
// FUNCTION: 0096d240 ?NoteFirstFoot@Biped@sr@@QAEXXZ
void Biped::NoteFirstFoot()
{
    m_unknown690[0] = Quaternion(m_unknown3A4.LookUp()->GetJointModelPlacement(m_unknown644[0]));
}

// The same for the second foot.
// FUNCTION: 0096d2f0 ?NoteSecondFoot@Biped@sr@@QAEXXZ
void Biped::NoteSecondFoot()
{
    m_unknown690[1] = Quaternion(m_unknown3A4.LookUp()->GetJointModelPlacement(m_unknown644[1]));
}

// After the hands were moved onto the weapon.
// FUNCTION: 0096e390 ?FitForearms@Biped@sr@@QAEXXZ
void Biped::FitForearms()
{
    Adept::RootJointElement* element = m_unknown3A4.LookUp();
    if (m_unknown520 > 0 && m_unknown518 > 0 && m_unknown51C > 0)
        FitForearm(element, m_unknown520, m_unknown518, m_unknown51C, m_unknown540);
    if (m_unknown534 > 0 && m_unknown52C > 0 && m_unknown530 > 0)
        FitForearm(element, m_unknown534, m_unknown52C, m_unknown530, m_unknown570);
}

// Moves both arms so that the hands reach their places on the weapon.
// FUNCTION: 0096e450 ?PlaceBothArms@Biped@sr@@QAEXXZ
void Biped::PlaceBothArms()
{
    Adept::RootJointElement* element = m_unknown3A4.LookUp();
    if (m_unknown630 > 0 && m_unknown634 > 0)
        PlaceArm(element, m_unknown62C, m_unknown64C, m_unknown630, m_unknown634, m_unknown5A0);
    if (m_unknown638 > 0 && m_unknown640 > 0)
        PlaceArm(element, m_unknown638, m_unknown650, m_unknown63C, m_unknown640, m_unknown5D0);
}

// Puts the hands onto the weapon and brings the joints of the body up to date.
// FUNCTION: 0096e510 ?FitHandsToWeapon@Biped@sr@@QAEXPAVBipedModel@2@@Z
void Biped::FitHandsToWeapon(BipedModel* model)
{
    if (!m_unknown350)
        return;
    PullArmToWeapon(model);
    FitForearms();
    m_element.Get()->UpdateAllPlaces();
}
}
