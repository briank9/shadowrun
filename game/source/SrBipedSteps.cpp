// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// SrBipedSteps.cpp - the name is ours.
// How fast a character may move in each way of moving, where he climbs, and where he can stand. The functions are at
// 0x007ad350-0x007d8da0 in the exe, between those of the other files of Biped.
#include "AIInterface.h"
#include "AIMapData.h"
#include "BipedModel.h"
#include "GhostModel.h"
#include "GliderModel.h"
#include "ReflexesModel.h"
#include "SrAbilities.h"
#include "SrBiped.h"
#include "SrBipedGlue.h"
#include "SrComponents.h"
#include "SrPlayer.h"
#include "SrWeapon.h"
#include "World.h"
#include "WorldAI.h"
#include "Havok.h"
#include "Havok/hkCharacterProxy.h"
#include "Havok/hkSimpleClosestContactCollector.h"

namespace sr
{
// The limits of the level; the class is not built yet.
struct LevelLimits
{
    bool Contains(Vec3 place);                                         // 0x007da630
};
extern LevelLimits* g_levelLimits;                                     // 0x01957c54
const Vec3& GetZeroVec3();                                             // 0x004a8ec0, Vec3::Zero where the exe calls it

// AIMap::HasGrid (0x00594550), which the exe has in place here.
__forceinline bool HasGrid(const gaia::AIMap* map, int size)
{
    if (!map->GetData())
        return false;
    unsigned grid = gaia::GetGridOfSize(size);
    return map->GetData()->HasGrid(grid);
}

// Puts the body at the place to see whether it touches anything there. The place must also be on the map of the AI, if that is loaded for
// his size, and inside the limits of the level. When all is well and it is not only a test, he goes there with his present speed.
// FUNCTION: 007ad350 ?TryStandAt@Biped@sr@@QAE_NPAVBipedGlue@2@ABUVec3@@PAH_N@Z
bool Biped::TryStandAt(BipedGlue* glue, const Vec3& to, int* numTries, bool isTestOnly)
{
    Vec3 place(to);
    bool isRefused = false;
    m_player.LookUp();
    Havok::WorldWriteLock lock;
    hkVector4 oldPosition = glue->m_proxy->GetPosition();
    Vec3 unused;
    Convert(unused, oldPosition);
    hkVector4 oldVelocity = glue->m_proxy->GetLinearVelocity();
    hkVector4 position;
    Convert(position, place);
    glue->m_proxy->SetPosition(position);
    bool hasHit;
    {
        hkSimpleClosestContactCollector collector;
        ((hkShapePhantom*)glue->m_body)->GetClosestPoints(collector);
        hasHit = collector.HasHit();
        glue->m_proxy->SetPosition(oldPosition);
    }
    if (!hasHit)
    {
        int size = Vf4B();
        if (HasGrid(gaia::g_worldAI->GetMap(), size) && !gaia::g_worldAI->GetMap()->GetData()->IsPlaceUsable(place, size))
            isRefused = true;
        if (!g_levelLimits->Contains(place))
            isRefused = true;
        else if (!isRefused && !isTestOnly)
        {
            Matrix4x3 transform(GetElementHandle().Get()->GetWorldPlace());
            transform.position = place;
            Vec3 velocity;
            Convert(velocity, oldVelocity);
            MoveToWithVelocity(transform, velocity, GetZeroVec3(), false);
            glue->m_proxy->SetLinearVelocity(oldVelocity);
        }
    }
    ++*numTries;
    if (!hasHit && !isRefused)
        return true;
    return false;
}

// Works out the greatest speed and two more numbers of the way in which he moves now (the meaning of the two is not known), and what the
// input of the player becomes: right and ahead. Each way of moving has three factors for the input: 0 ahead, 1 to the side when a
// human plays, 2 backwards; for the others the side goes with ahead or backwards. The last number is not used. The exe has the code
// for the factors in each branch; with one inline function for it the registers come out differently.
// FUNCTION: 007b1a30 ?GetMoveSpeeds@Biped@sr@@QAEXAAM0000H@Z
void Biped::GetMoveSpeeds(float& speed, float& unknown1, float& unknown2, float& right, float& ahead, int)
{
    BipedModel* model = LookUpModel();
    ahead = -m_unknownCC0.z;
    right = m_unknownCC0.x;
    bool isBackwards = false;
    if (m_unknownCC0.z < 0.0f)
        isBackwards = true;
    bool isGhost = m_smokeAmount > 0.05f;
    const GhostModel* ghost = (const GhostModel*)GetMagicModel(4);
    if (!ghost)
        isGhost = false;
    bool isFast = CanUseTech(19);
    bool isTechOn = IsTechOn(19);
    const ReflexesModel* reflexes = 0;
    if (isFast)
        reflexes = (const ReflexesModel*)GetTechModel(19);
    if (IsCarryingArtifact())
    {
        isFast = false;
        isTechOn = false;
    }

    if (m_isOnGround)
    {
        if (isGhost && !m_unknownCF0)
        {
            speed = ghost->m_unknownFC.m_speed;
            unknown2 = ghost->m_unknownFC.m_unknown04;
            unknown1 = ghost->m_unknownFC.m_unknown00;
            if (IsHumanPlayer())
            {
                float value = right;
                right = ghost->m_unknownFC.m_factors[1] * value;
                if (isBackwards)
                    ahead *= ghost->m_unknownFC.m_factors[2];
                else
                    ahead *= ghost->m_unknownFC.m_factors[0];
            }
            else if (isBackwards)
            {
                float value = right;
                right = ghost->m_unknownFC.m_factors[2] * value;
                ahead *= ghost->m_unknownFC.m_factors[2];
            }
            else
            {
                float value = right;
                right = ghost->m_unknownFC.m_factors[0] * value;
                ahead *= ghost->m_unknownFC.m_factors[0];
            }
        }
        else if (isFast && !m_unknownCF0)
        {
            if (!isTechOn)
            {
                speed = reflexes->m_unknownC0.m_unknown00.m_speed;
                unknown2 = reflexes->m_unknownC0.m_unknown00.m_unknown04;
                unknown1 = reflexes->m_unknownC0.m_unknown00.m_unknown00;
                if (IsHumanPlayer())
                {
                    right *= reflexes->m_unknownC0.m_unknown00.m_factors[1];
                    if (isBackwards)
                        ahead *= reflexes->m_unknownC0.m_unknown00.m_factors[2];
                    else
                        ahead *= reflexes->m_unknownC0.m_unknown00.m_factors[0];
                }
                else if (isBackwards)
                {
                    right *= reflexes->m_unknownC0.m_unknown00.m_factors[2];
                    ahead *= reflexes->m_unknownC0.m_unknown00.m_factors[2];
                }
                else
                {
                    right *= reflexes->m_unknownC0.m_unknown00.m_factors[0];
                    ahead *= reflexes->m_unknownC0.m_unknown00.m_factors[0];
                }
            }
            else
            {
                speed = reflexes->m_unknown100.m_unknown00.m_speed;
                unknown2 = reflexes->m_unknown100.m_unknown00.m_unknown04;
                unknown1 = reflexes->m_unknown100.m_unknown00.m_unknown00;
                if (IsHumanPlayer())
                {
                    right *= reflexes->m_unknown100.m_unknown00.m_factors[1];
                    if (isBackwards)
                        ahead *= reflexes->m_unknown100.m_unknown00.m_factors[2];
                    else
                        ahead *= reflexes->m_unknown100.m_unknown00.m_factors[0];
                }
                else if (isBackwards)
                {
                    right *= reflexes->m_unknown100.m_unknown00.m_factors[2];
                    ahead *= reflexes->m_unknown100.m_unknown00.m_factors[2];
                }
                else
                {
                    right *= reflexes->m_unknown100.m_unknown00.m_factors[0];
                    ahead *= reflexes->m_unknown100.m_unknown00.m_factors[0];
                }
            }
        }
        else if (m_unknownCF2)
        {
            speed = model->m_unknown504;
            if (m_unknownC5C < model->m_unknown504)
            {
                unknown2 = model->m_unknown560;
                unknown1 = model->m_unknown508;
            }
            else
            {
                unknown2 = model->m_unknown55C;
                unknown1 = model->m_unknown4F4;
            }
            if (IsHumanPlayer())
            {
                right *= model->m_unknown50C[1];
                if (isBackwards)
                    ahead *= model->m_unknown50C[2];
                else
                    ahead *= model->m_unknown50C[0];
            }
            else if (isBackwards)
            {
                right *= model->m_unknown50C[2];
                ahead *= model->m_unknown50C[2];
            }
            else
            {
                right *= model->m_unknown50C[0];
                ahead *= model->m_unknown50C[0];
            }
        }
        else if (m_unknownCF0)
        {
            speed = model->m_unknown530;
            unknown2 = 1.0f;
            unknown1 = model->m_unknown534;
            if (IsHumanPlayer())
            {
                right *= model->m_unknown538[1];
                if (isBackwards)
                    ahead *= model->m_unknown538[2];
                else
                    ahead *= model->m_unknown538[0];
            }
            else
            {
                right = 0.0f;
                if (isBackwards)
                    ahead *= model->m_unknown538[2];
                else
                    ahead *= model->m_unknown538[0];
            }
        }
        else
        {
            speed = model->m_unknown4F0;
            unknown2 = model->m_unknown55C;
            if (m_unknownD08 != 0.0f)
            {
                float left = m_unknownD0C / m_unknownD08;
                unknown1 = (1.0f - left) * model->m_unknown508 + model->m_unknown4F4 * left;
            }
            else
                unknown1 = model->m_unknown4F4;
            if (IsHumanPlayer())
            {
                right *= model->m_unknown4F8[1];
                if (isBackwards)
                    ahead *= model->m_unknown4F8[2];
                else
                    ahead *= model->m_unknown4F8[0];
            }
            else if (isBackwards)
            {
                right *= model->m_unknown4F8[2];
                ahead *= model->m_unknown4F8[2];
            }
            else
            {
                right *= model->m_unknown4F8[0];
                ahead *= model->m_unknown4F8[0];
            }
        }
    }
    else if (isGhost)
    {
        ghost = (const GhostModel*)GetMagicModel(4);
        speed = ghost->m_unknown114.m_speed;
        unknown2 = ghost->m_unknown114.m_unknown04;
        unknown1 = ghost->m_unknown114.m_unknown00;
        if (IsHumanPlayer())
        {
            right *= ghost->m_unknown114.m_factors[1];
            if (isBackwards)
                ahead *= ghost->m_unknown114.m_factors[2];
            else
                ahead *= ghost->m_unknown114.m_factors[0];
        }
        else if (isBackwards)
        {
            right *= ghost->m_unknown114.m_factors[2];
            ahead *= ghost->m_unknown114.m_factors[2];
        }
        else
        {
            right *= ghost->m_unknown114.m_factors[0];
            ahead *= ghost->m_unknown114.m_factors[0];
        }
    }
    else if (m_unknown8C4)
    {
        const GliderModel* glider = (const GliderModel*)GetTechModel(11);
        speed = glider->m_unknownBC;
        unknown2 = glider->m_unknownD4;
        unknown1 = glider->m_unknownB8;
        if (IsHumanPlayer())
        {
            right *= glider->m_unknownC0[1];
            if (isBackwards)
                ahead *= glider->m_unknownC0[2];
            else
                ahead *= glider->m_unknownC0[0];
        }
        else if (isBackwards)
        {
            right *= glider->m_unknownC0[2];
            ahead *= glider->m_unknownC0[2];
        }
        else
        {
            right *= glider->m_unknownC0[0];
            ahead *= glider->m_unknownC0[0];
        }
    }
    else
    {
        speed = model->m_unknown51C;
        unknown2 = model->m_unknown564;
        unknown1 = model->m_unknown520;
        if (IsHumanPlayer())
        {
            right *= model->m_unknown524[1];
            if (isBackwards)
                ahead *= model->m_unknown524[2];
            else
                ahead *= model->m_unknown524[0];
        }
        else if (isBackwards)
        {
            right *= model->m_unknown524[2];
            ahead *= model->m_unknown524[2];
        }
        else
        {
            right *= model->m_unknown524[0];
            ahead *= model->m_unknown524[0];
        }
    }

    float factor = 1.0f;
    if (!isGhost)
        factor = (1.0f - m_hardening) * model->m_unknown688 + model->m_unknown684 * m_hardening;
    const ObjectHandle<Weapon>* inHand = GetWeaponInHand();
    if (!isGhost && inHand)
    {
        Weapon* weapon = inHand->Get();
        if (weapon)
        {
            if (isFast)
            {
                if (m_isOnGround)
                    factor *= reflexes->GetUnknown34(weapon->GetMoveSpeedSetting(), isTechOn);
                else
                    factor *= reflexes->GetUnknown34(weapon->GetMoveSpeedSetting(), false);
            }
            else
                factor *= model->GetMoveSpeed(weapon->GetMoveSpeedSetting());
        }
    }
    factor = m_unknownD20 * factor;
    factor *= m_unknownD28;
    speed *= factor;

    TurnFactors* variants = m_unknownE08.LookUp();
    if (variants)
    {
        TurnFactor* variant = variants->m_factors[m_motionVariant].Get();
        if (variant)
        {
            speed *= variant->m_speed;
            unknown2 *= variant->m_unknown40;
            unknown1 *= variant->m_unknown44;
        }
    }
    if (m_unknownCD0 > 0.0f)
    {
        float done = 1.0f - m_unknownCD0 / m_unknownCD4;
        if (done < 0.0f)
            unknown2 = 0.01f;
        else if (done <= 0.33f)
            unknown2 *= 0.18f;
    }
}

__forceinline float DotOf(const Vec3& a, const Vec3& b) { return a.x * b.x + a.y * b.y + a.z * b.z; }

// Notes where he climbs now.
__forceinline void Biped::ClimbAt(const ClimbableContact* contact)
{
    m_unknownCF0 = true;
    m_climbNormal.x = contact->m_normal.x;
    m_climbNormal.y = contact->m_normal.y;
    m_climbNormal.z = contact->m_normal.z;
    m_climbVelocity.x = contact->m_velocity.x;
    m_climbVelocity.y = contact->m_velocity.y;
    m_climbVelocity.z = contact->m_velocity.z;
    m_climbMaterial = contact->m_material;
}

// On the ground he must also want to go there.
__forceinline bool Biped::BeginsToClimb(float wanted, float view) const 
{
    if (m_isOnGround && !(wanted > 0.64f))
        return false;
    return view > 0.64f;
}

// Goes through the places where he could climb. He begins to climb when he looks at one, and stays at it until his feet are on the ground
// again. The AI only needs a steep place.
// FUNCTION: 007b2e90 ?UpdateClimbing@Biped@sr@@QAEXABUVec3@@0@Z
void Biped::UpdateClimbing(const Vec3& lookDirection, const Vec3& wantedWay)
{
    const Vec3& direction = lookDirection;
    BipedGlue* glue = GetBipedGlue();
    if (!glue)
        goto none;
    {
        BipedGlue::ClimbableContacts::iterator position = glue->m_climbable.begin();
        for (;;)
        {
            if (position == glue->m_climbable.end())
                break;
            ClimbableContact* contact = *position;
            ++position;
            const Vec3& normal = contact->m_normal;
            float along = DotOf(direction, normal);
            float view = -along;
            float alongWanted = DotOf(wantedWay, contact->m_normal);
            float wanted = -alongWanted;
            if (!m_unknownCF0)
            {
                m_unknownDF4 = false;
                Adept::AIInterface* ai = GetAI().LookUp();
                if (ai != 0 && ai->Vf37() == false)
                {
                    if (fabsf(contact->m_normal.x) > 0.4f || fabsf(contact->m_normal.z) > 0.4f)
                    {
                        ClimbAt(contact);
                        return;
                    }
                }
                else if (BeginsToClimb(wanted, view))
                {
                    ClimbAt(contact);
                    return;
                }
            }
            else
            {
                if (glue->m_isSupported)
                {
                    if (m_unknownDF4)
                    {
                        m_unknownD88 = 0.3f;
                        m_unknownCF0 = false;
                        return;
                    }
                }
                else
                    m_unknownDF4 = true;
                ClimbAt(contact);
                return;
            }
        }
    }
none:
    m_unknownCF0 = false;
}

// Looks for a place at or near the given one where he can stand; nothing for the dead. When the place itself is free, he is moved there or,
// without isMoved, a free place on the way to it is looked for.
// FUNCTION: 007d3530 ?FindFreePlace@Biped@sr@@QAE_NPAVBipedModel@2@PAVBipedGlue@2@ABUVec3@@_N@Z
bool Biped::FindFreePlace(BipedModel* model, BipedGlue* glue, const Vec3& to, bool isMoved)
{
    if (IsDead(model))
        return false;
    Vec3 from = GetElementHandle().Get()->GetWorldPlace().position;
    BipedGlue* own = (BipedGlue*)GetGlueHandle().Get();
    int numTries = 0;
    if (TryStandAt(own, to, &numTries, !isMoved))
    {
        if (!isMoved)
            return FindFreePlaceOnWay(model, glue, from, to);
        return true;
    }
    return false;
}

// Whether he has the tech and it is in one of the quick slots of the player. For a character without a player having it is enough.
// FUNCTION: 007d8ca0 ?CanUseTech@Biped@sr@@QAE_NH@Z
bool Biped::CanUseTech(int tech)
{
    if (!((const TechMap&)m_tech).LookUpObject<Tech>(tech))
        return false;
    srPlayer* player = m_player.Get();
    if (player)
        return player->FindQuickSlotOfTech(tech) != 3;
    return true;
}

// Whether he carries the tech and it is switched on. GetMoveSpeeds asks it for tech 19, the reflexes.
// FUNCTION: 007d8d20 ?IsTechOn@Biped@sr@@QAE_NH@Z
bool Biped::IsTechOn(int tech)
{
    if (((const TechMap&)m_tech).Has(tech))
        return ((const TechMap&)m_tech).LookUpObject<Tech>(tech)->IsOn();
    return false;
}
}
