// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// SrThreat.cpp - the name is ours, the exe does not give the original one away.
// What an AI of Shadowrun knows about somebody. The functions are at 0x00957390-0x00958c70 in the exe.
#include "SrThreat.h"
#include "AdeptSite.h"
#include "Application.h"
#include "SrAI.h"
#include "SrBiped.h"
#include "SrEncounter.h"
#include "SrGameType.h"
#include "SrGameTypeDeathMatch.h"
#include "SrPlayer.h"
#include "SrSquad.h"

namespace sr
{
// The text for a kind, for the display of the AI.
// FUNCTION: 00957390 ?GetKindText@srThreat@sr@@UAEPB_WH@Z
const wchar_t* srThreat::GetKindText(int kind)
{
    switch (kind)
    {
    case kKindHologram:
        return L"hologram";
    case kKindMinion:
        return L"minion";
    case kKindZombie:
        return L"zombie";
    }
    return gaia::Threat::GetKindText(kind);
}

// About a mere place, such as that of a sound.
// FUNCTION: 00957420 ??0srThreat@sr@@QAE@PAVsrAI@1@ABUVec3@@ABUTeamId@@MH@Z
srThreat::srThreat(srAI* owner, const Vec3& place, const TeamId& team, float radius, int level)
    : gaia::Threat(owner, place, team, radius, level)
{
    m_unknown4D0[3] = false;
    m_unknown4D0[4] = false;
    m_unknown4D0[5] = false;
    m_unknown4D0[7] = false;
    m_unknown4D0[6] = false;
    m_unknown4D0[0] = false;
    m_unknown4D0[1] = false;
    m_unknown4D0[13] = false;
    m_unknown4D0[14] = false;
    m_unknown4D0[2] = false;
    m_unknown4D0[10] = false;
    m_unknown4D0[8] = false;
    m_unknown4D0[9] = false;
    m_unknown4E8 = 0.0f;
    m_health = 0.0f;
    m_maxHealth = 0.0f;
}

// About an object. The radius counts as a share of its nearness, too.
// FUNCTION: 009574f0 ??0srThreat@sr@@QAE@PAVsrAI@1@ABUVec3@@MM@Z
srThreat::srThreat(srAI* owner, const Vec3& object, float radius, float unknown)
    : gaia::Threat(owner, object, radius, unknown)
{
    m_unknown4E8 = radius;
    m_unknown4D0[3] = false;
    m_unknown4D0[4] = false;
    m_unknown4D0[5] = false;
    m_unknown4D0[7] = false;
    m_unknown4D0[6] = false;
    m_unknown4D0[0] = false;
    m_unknown4D0[1] = false;
    m_unknown4D0[13] = false;
    m_unknown4D0[14] = false;
    m_unknown4D0[2] = false;
    m_unknown4D0[10] = false;
    m_unknown4D0[8] = false;
    m_unknown4D0[9] = false;
    m_health = 0.0f;
    m_maxHealth = 0.0f;
}

// The value number 6 that the application, which means the difficulty, has for the team.
// FUNCTION: 009575a0 ?Vf0D@srThreat@sr@@UAEMABUTeamId@@@Z
float srThreat::Vf0D(const TeamId& team)
{
    return g_application->GetFactor(6, team);
}

// Lets the owner wait before it reacts; a delay of 0 changes nothing.
// FUNCTION: 009575c0 ?SetReactionDelays@srThreat@sr@@QAEXMM@Z
void srThreat::SetReactionDelays(float delay1, float delay2)
{
    gaia::MoverAI* owner = m_owner.LookUp();
    if (delay1 > 0.0f)
    {
        m_reactionTime = owner->GetTimeNow();
        m_reactionDelay1 = delay1;
        m_unknown4D0[13] = true;
    }
    if (delay2 > 0.0f)
    {
        m_reactionTime = owner->GetTimeNow();
        m_reactionDelay2 = delay2;
        m_unknown4D0[14] = true;
    }
}

// When a waiting is over the owner plays an animation and knows the threat from then on. The first kind of waiting also ends when
// the threat comes near, and as long as one of them lasts nothing else is brought up to date.
// FUNCTION: 00957660 ?UpdatePlace@srThreat@sr@@UAEXXZ
void srThreat::UpdatePlace()
{
    if (m_unknown4D0[14])
    {
        srAI* owner = (srAI*)m_owner.Get();
        if (owner->GetTimeNow() - m_reactionTime > m_reactionDelay2)
        {
            owner->GetSrEntity()->PlayAction(0x2f, 0, 1, 1.0f, 1.0f);
            m_unknown4D0[14] = false;
            if (!m_unknown4D0[13])
                MakeKnown();
        }
    }
    if (m_unknown4D0[13])
    {
        srAI* owner = (srAI*)m_owner.Get();
        const float distance = owner->GetReactionDistance();
        if (distance > 0.0f)
        {
            if (GetOffset().m_distanceSquared < distance * distance)
                m_unknown4D0[13] = false;
        }
        if (owner->GetTimeNow() - m_reactionTime > m_reactionDelay1)
        {
            owner->GetSrEntity()->PlayAction(0x2e, 0, 1, 1.0f, 1.0f);
            m_unknown4D0[13] = false;
            if (!m_unknown4D0[14])
                MakeKnown();
        }
        if (m_unknown4D0[13])
            return;
    }
    if (!m_unknown4D0[14])
    {
        Biped* character = (Biped*)m_object.Get();
        Adept::Site* chest = character->GetChest().Get();
        if (chest)
        {
            m_chestPlace = chest->GetWorldPlace().position;
            gaia::Threat::UpdatePlace();
            return;
        }
        m_chestPlace = Vec3(character->Vf49(0).position);
        gaia::Threat::UpdatePlace();
    }
}

// Beside the distance it counts what the threat is and does, whom the owner fights already and the settings for its team.
// FUNCTION: 00957840 ?GetNearness@srThreat@sr@@UAENXZ
double srThreat::GetNearness()
{
    srAI* owner = (srAI*)m_owner.LookUp();
    if (owner->GetSrEntity()->m_unknown168[3] && !owner->GetMagician() && m_unknown446)
        return 0.0f;
    if (m_unknown446)
    {
        srGameType* gameType = (srGameType*)g_gameType;
        srAIEntity* entity = owner->GetSrEntity();
        if (gameType->IsOwnCharacter(entity->GetCharacter()))
            return 0.0f;
    }
    float nearness = gaia::Threat::GetNearness();
    if (m_unknown4D0[0])
    {
        nearness = owner->GetHologramNearness() + nearness;
        if (m_unknown470[2] > 4.0)
            return 0.0f;
        if (m_unknown470[2] < 0.5)
            nearness = nearness + 150.0;
        nearness = nearness - (float)(m_unknown470[2] * m_unknown470[2]);
    }
    else if (m_kind == kKindPlace)
        nearness = m_unknown4E8 + nearness;
    if (!m_isAlive)
        return nearness;
    srAI* character = (srAI*)m_character.Get();
    if (!character)
        return nearness;
    if (character->Vf37())
    {
        nearness = nearness + 10.0;
        character->Vf8C();
    }
    if (character->GetUnknown404() && owner->GetSrEntity()->m_unknown404)
        nearness = nearness + 10000.0;
    if (m_unknown4D0[11])
        nearness = nearness + 400.0;
    if (m_unknown4D0[9] && owner->CanUseSlot(5))
        nearness = nearness + 50.0;
    if ((float)fabs((double)m_unknown3B0.GetUnknownAngles().yaw) < (double)0.7853982f)
        nearness = nearness + 50.0;
    if (owner->GetStimulus()->GetLastAttacker() == this)
        nearness = nearness + 70.0;
    if (owner->GetVisibleEnemyTarget() == this)
    {
        nearness = nearness + 80.0;
        if (IsVisible())
            nearness = nearness + 80.0;
    }
    if (character->GetHealthShare() < (double)0.1f)
        nearness = nearness + 100.0;
    else if (character->GetHealthShare() < 0.3f)
        nearness = nearness + 50.0;
    if (owner->GetSrEntity()->m_unknown1E8 && Vf04())
        nearness = nearness + 200.0;
    if (owner->GetSrEntity()->m_unknown31F)
        nearness = nearness + 100.0;
    if (m_unknown4D0[5])
    {
        srPlayer* player = character->GetPlayer().Get();
        Adept::Application* application = g_application;
        nearness = application->GetFactor(25, owner->GetTeam()) * player->GetKills() + nearness;
        Biped* biped = player->GetBiped().Get();
        if (biped)
        {
            Adept::Application* application = g_application;
            double factor = application->GetFactor(26, owner->GetTeam());
            nearness = biped->VfB9() * factor + nearness;
        }
    }
    srSquad* squad = owner->GetSrSquad().Get();
    if (squad && squad->GetTargetId() == m_objectId)
    {
        Adept::Application* application = g_application;
        nearness = application->GetFactor(24, owner->GetTeam()) + nearness;
    }
    Adept::Application* application = g_application;
    if (m_unknown446)
    {
        if (m_unknown4D0[5])
            nearness = application->GetFactor(17, owner->GetTeam()) * nearness;
        else
            nearness = application->GetFactor(18, owner->GetTeam()) * nearness;
    }
    else
    {
        if (m_unknown4D0[5])
            nearness = application->GetFactor(20, owner->GetTeam()) * nearness;
        else
            nearness = application->GetFactor(19, owner->GetTeam()) * nearness;
    }
    if (!SeesOwner())
        nearness = nearness * 0.5;
    return nearness;
}

// What it is, and where its chest is; until the first look nothing else is known of it.
// FUNCTION: 00957da0 ?Classify@srThreat@sr@@AAEXPAVBiped@2@PBVBipedModel@2@@Z
void srThreat::Classify(Biped* character, const BipedModel* model)
{
    m_unknown4D0[4] = true;
    if (character->HasPlayer())
        m_unknown4D0[5] = true;
    if (character->GetUnknown9C9(model))
    {
        m_kind = kKindHologram;
        m_unknown4D0[0] = true;
        m_isKnown = true;
    }
    if (character->IsUnknown989())
    {
        m_kind = kKindZombie;
        m_unknown4D0[2] = true;
    }
    // ORIGINAL BUG: the two kinds from above are lost here.
    m_kind = kKindNeutral;
    gaia::MoverAI* owner = m_owner.LookUp();
    if (owner)
    {
        switch (character->GetTeam().GetRelation(owner->GetTeam()))
        {
        case kRelationNeutral:
            m_kind = kKindNeutral;
            break;
        case kRelationEnemy:
            m_kind = kKindEnemy;
            break;
        case kRelationAlly:
            m_kind = kKindAlly;
            break;
        }
    }
    if (character->IsUnknown9CA((const ObjectModel*)model))
    {
        Biped* magician = character->GetOwnerBiped().Get();
        m_kind = kKindMinion;
        m_unknown4D0[6] = true;
        m_unknown4D0[1] = true;
        if (IsOwnersCharacter(magician))
            m_unknown4D0[3] = true;
    }
    Adept::Site* chest = character->GetChest().LookUp();
    if (chest)
        m_chestPlace = chest->GetWorldPlace().position;
    else
        m_chestPlace = Vec3(character->Vf49(0).position);
    m_aimPlace = m_chestPlace;
}

// A character without an AI has no place for it.
// FUNCTION: 00957fb0 ?HasPlace@srThreat@sr@@UAE_NXZ
bool srThreat::HasPlace()
{
    if (!gaia::Threat::HasPlace())
        return false;
    Adept::Entity* object = m_object.Get();
    if (object && object->IsA(Biped::s_class) && !object->GetAI().Get())
        return false;
    return true;
}

// The original looks up two AIs here and does nothing with them.
// FUNCTION: 00958000 ?Vf0B@srThreat@sr@@UAEXXZ
void srThreat::Vf0B()
{
    gaia::Threat::Vf0B();
    Adept::Entity* object = m_object.LookUp();
    if (object && object->IsA(Biped::s_class))
    {
        object->GetAI().Get();
        m_character.Get();
    }
}

// The health of the character, whether it is dead and what its own AI knows about it.
// FUNCTION: 00958080 ?UpdateTargetState@srThreat@sr@@UAEXXZ
void srThreat::UpdateTargetState()
{
    gaia::Threat::UpdateTargetState();
    Object* object = (Object*)m_object.LookUp();
    m_unknown4D0[6] = false;
    m_unknown4D0[7] = false;
    m_unknown447 = false;
    m_unknown4D0[9] = false;
    m_unknown4D0[11] = false;
    m_unknown4D0[12] = false;
    if (object)
    {
        if (object->IsA(Object::s_class))
        {
            m_health = object->GetHealth();
            m_maxHealth = object->GetFullHealth();
        }
        else
        {
            m_health = 1.0f;
            m_maxHealth = 1.0f;
        }
        if (object->IsA(Biped::s_class))
        {
            Biped* biped = (Biped*)object;
            biped->GetAI().Get();
            srAI* character = (srAI*)m_character.Get();
            biped->GetWeaponInHand();
            if (biped->IsDead(biped->GetModelByCall()))
            {
                m_hasChanged = !m_unknown446;
                m_unknown446 = true;
            }
            else if (character)
            {
                m_unknown4D0[9] = !character->GetSrEntity()->m_unknown1E6;
                m_unknown4D0[11] = character->GetSrEntity()->m_unknown1E3;
                m_unknown4D0[10] = character->GetSrEntity()->m_unknown1E8;
                m_unknown4D0[12] = character->GetSrEntity()->m_unknown323;
            }
        }
    }
    else if (m_isAlive)
    {
        m_unknown4D0[0] = false;
        m_unknown4D0[1] = false;
        m_unknown4D0[2] = false;
        m_unknown4D0[3] = false;
        m_unknown4D0[4] = false;
        m_unknown4D0[5] = false;
        m_unknown4D0[6] = false;
        m_unknown4D0[7] = false;
    }
    Vf0B();
}

// A minion knows its magician at once, and everybody else only in certain cases. Then the kind and the place of the chest are
// brought up to date, and what the character has in the hand.
// FUNCTION: 00958240 ?Evaluate@srThreat@sr@@UAEH_N@Z
int srThreat::Evaluate(bool unknown)
{
    int verdict = gaia::Threat::Evaluate(unknown);
    Adept::Entity* magician = ((srAI*)m_owner.LookUp())->GetMagician();
    if (magician)
    {
        if (m_object.Get() == magician)
            verdict = kKnown;
        else
            verdict = Vf04() && m_unknown460 == 1.0f ? kKnown : kUnknown;
    }
    Biped* biped = (Biped*)m_object.LookUp();
    m_unknown4D0[6] = false;
    m_unknown4D0[7] = false;
    m_unknown447 = false;
    if (biped && biped->IsA(Biped::s_class))
    {
        biped->GetAI().Get();
        m_character.Get();
        const ObjectHandle<Weapon>* hand = biped->GetWeaponInHand();
        switch (biped->GetTeam().GetRelation(m_owner.Get()->GetTeam()))
        {
        case kRelationNeutral:
            m_kind = kKindNeutral;
            break;
        case kRelationEnemy:
            m_kind = kKindEnemy;
            break;
        case kRelationAlly:
            m_kind = kKindAlly;
            break;
        }
        if (IsVisible() || m_isHeard)
            m_aimPlace = m_chestPlace;
        if (hand)
        {
            Weapon* weapon = hand->Get();
            if (weapon)
            {
                int kind = weapon->GetKind();
                if (kind == 4 || kind == 0)
                    m_unknown4D0[6] = true;
            }
        }
        if (biped->IsUnknown9CA(biped->GetModelByCall()))
            m_unknown4D0[6] = true;
        if (biped->IsGliding())
            m_unknown4D0[7] = true;
        if (biped->GetMotionVariant() == 4)
            m_unknown447 = true;
    }
    Vf0B();
    return verdict;
}

static __forceinline Vec3 GetDistanceVector(const Vec3& a, const Vec3& b)
{
    Vec3 difference;
    difference.x = a.x - b.x;
    difference.y = a.y - b.y;
    difference.z = a.z - b.z;
    return difference;
}
static __forceinline float GetSquare(const Vec3& v) { return v.x * v.x + v.y * v.y + v.z * v.z; }

// Whether the owner notices it without seeing it: because it is near a place that matters to the owner, by a tech, because the
// whole encounter fights, just after a shot, or because it is the target of the squad.
// FUNCTION: 00958470 ?Vf05@srThreat@sr@@UAE_NXZ
bool srThreat::Vf05()
{
    srAI* owner = (srAI*)m_owner.LookUp();
    if (owner->GetUnknown404() && !m_unknown446)
    {
        if (!owner->GetMagician())
        {
            Vec3 place = owner->GetMagicianPlace();
            place.y = m_height + place.y;
            if (GetSquare(GetDistanceVector(m_realPlace.position, place)) < 16.0f)
                return true;
        }
        if (owner->GetSrEntity()->m_unknown45C != gaia::GetNowhere())
        {
            const Matrix4x3& transform = owner->GetTransform();
            srAIEntity* entity = owner->GetSrEntity();
            if (GetSquare(GetDistanceVector(entity->m_wanderPlace, transform.position)) < 400.0
                && GetSquare(GetDistanceVector(m_realPlace.position, entity->m_unknown45C)) < 1.0f)
                return true;
        }
    }
    if (m_unknown4D0[4])
    {
        if (owner->GetSrEntity()->HasMagicOrTech(14) && m_unknown441 && owner->GetSrEntity()->m_areTechsOn[4])
        {
            srAI* character = (srAI*)GetCharacter().Get();
            if (character)
            {
                srAIEntity* entity = character->GetSrEntity();
                if (!entity->HasMagicOrTech(4))
                    return true;
            }
        }
        if (m_unknown4D0[4] && g_gameType->IsA(srGameTypeDeathMatch::s_class))
        {
            if (Vf0A())
                return true;
            if (owner->GetSrEntity()->m_unknown1E3)
                return true;
        }
    }
    if (owner->GetSrEntity()->m_unknown1E3)
    {
        if (owner->GetSrEncounter().Get())
        {
            if (owner->GetSrEncounter().Get()->Vf80())
                return true;
        }
    }
    if (owner->GetSrPlatoon().LookUp())
    {
        if (owner->GetSrPlatoon().Get()->GetPhase() == 2 && m_unknown4D0[4])
        {
            srAI* character = (srAI*)GetCharacter().Get();
            if (character && character->GetSrEntity()->m_unknown31D
                && (double)character->GetSrEntity()->m_shotTime + 2.0 > character->GetTimeNow())
                return true;
        }
    }
    srSquad* squad = owner->GetSrSquad().LookUp();
    if (squad && squad->GetTargetId() == m_objectId && m_objectId != 0)
    {
        Adept::Application* application = g_application;
        if (application->GetFactor(24, owner->GetTeam()) > 0.0f)
            return true;
    }
    return false;
}

// Changes the level that gaia::Threat found: 0 for enemies that are surely noticed, 14 for the dead when the settings for the team of
// the owner make them worth nothing. A character that follows the orders of a script is no threat.
// FUNCTION: 009589c0 ?UpdateAwareness@srThreat@sr@@UAEH_N@Z
int srThreat::UpdateAwareness(bool unknown)
{
    srAI* watcher = (srAI*)m_owner.LookUp();
    if (m_unknown446)
    {
        srGameType* gameType = (srGameType*)g_gameType;
        srAIEntity* entity = watcher->GetSrEntity();
        if (!gameType->IsOwnCharacter(entity->GetCharacter()))
            return kGone;
    }
    int verdict = gaia::Threat::UpdateAwareness(unknown);
    if (verdict == kKnown)
    {
        srAI* character = (srAI*)m_character.Get();
        srAI* owner = (srAI*)m_owner.Get();
        if (character)
        {
            if (character->HasOrders())
                return kUnknown;
            if (character->GetSrEntity()->m_unknown31F && IsVisible())
            {
                if (m_team.IsEnemy(owner->GetTeam()))
                    m_level = 0;
            }
            if (Vf04() && owner->GetSrEntity()->m_unknown404 && IsVisible())
                m_level = 0;
        }
        if (m_unknown4D0[11])
        {
            if (m_team.IsEnemy(owner->GetTeam()))
                m_level = 0;
        }
        if (m_unknown446 && m_level < 2)
        {
            Adept::Application* application = g_application;
            if (owner->HasAlliesNear(this, 5.0f, (int)application->GetFactor(28, owner->GetTeam())))
                m_level = 3;
        }
        if (m_unknown446)
        {
            Adept::Application* application = g_application;
            if (application->GetFactor(18, owner->GetTeam()) == 0.0f)
                m_level = kLevelNone;
        }
        if (m_unknown446 && m_unknown4D0[5])
        {
            Adept::Application* application = g_application;
            if (application->GetFactor(17, owner->GetTeam()) == 0.0f)
                m_level = kLevelNone;
        }
        if (m_unknown4D0[9] && !owner->CanUseSlot(5) && m_level <= 2)
            m_level = 2;
        // The answers are not used, as in the original.
        if (character)
        {
            if (character->Vf8C())
                IsVisible();
        }
    }
    return verdict;
}

// About a character.
// FUNCTION: 00958c70 ??0srThreat@sr@@QAE@PAVsrAI@1@PAVAI@gaia@@@Z
srThreat::srThreat(srAI* owner, gaia::AI* character)
    : gaia::Threat(owner, character)
{
    m_unknown4D0[3] = false;
    m_unknown4D0[4] = false;
    m_unknown4D0[5] = false;
    m_unknown4D0[7] = false;
    m_unknown4D0[6] = false;
    m_unknown4D0[0] = false;
    m_unknown4D0[1] = false;
    m_unknown4D0[2] = false;
    m_unknown4D0[13] = false;
    m_unknown4D0[14] = false;
    m_unknown4E8 = 0.0f;
    m_unknown4D0[8] = false;
    m_unknown4D0[9] = false;
    m_unknown4D0[10] = false;
    m_unknown4D0[11] = false;
    m_unknown4D0[12] = false;
    Biped* biped = (Biped*)character;
    if (biped->IsA(Biped::s_class))
        Classify(biped, (BipedModel*)biped->GetModelByCall());
}
}
