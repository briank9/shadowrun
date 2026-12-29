// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// Bot_Flag.cpp - the name is ours, the exe does not give the original one away.
// The functions are at 0x00812b50-0x00814310 in the exe.
// Left out: StartMove (0x008139f0), 98.4 %: only the places of some numbers on the stack differ.
#include "Bot_Flag.h"
#include "ErrorList.h"
#include "SrClassGroup.h"
#include "AreaOfOperation.h"
#include "GaiaMission.h"
#include "Platoon.h"
#include "SrAI.h"
#include "SrBiped.h"
#include "SrGameType.h"
#include "SrGameTypeCTF.h"
#include "SrGameTypeExtraction.h"
#include "SrGameTypeDeathMatch.h"
#include "SrWeapon.h"
#include "SrPlayer.h"
#include "WeightedDistance.h"
#include "WorldAI.h"

namespace sr
{
Adept::ReceiverClassData* Bot_Flag::s_class;

static const unsigned short s_versions[] = { 0, 3, 0 };                // 0x00f50380
static Adept::ReceiverClassData::MessageEntry s_messages[] =           // 0x0110347c
{
    { 6, "reachedDestination", (Adept::ReceiverClassData::MessageHandler)&Bot_Flag::OnReachedDestination },
    { 7, "noPath", (Adept::ReceiverClassData::MessageHandler)&Bot_Flag::OnNoPath },
};

// FUNCTION: 00812b50 ?UnregisterClass@Bot_Flag@sr@@SAXXZ
void Bot_Flag::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 00812b70 ??1Bot_Flag@sr@@UAE@XZ
// FUNCTION: 00812c00 ??_GBot_Flag@sr@@UAEPAXI@Z
Bot_Flag::~Bot_Flag() {}

// FUNCTION: 00812b80 ?Shutdown@Bot_Flag@sr@@UAEXXZ
void Bot_Flag::Shutdown() {}

// FUNCTION: 00812b90 ?OnReachedDestination@Bot_Flag@sr@@UAEXPBVReceiverMessage@Adept@@@Z
void Bot_Flag::OnReachedDestination(const Adept::ReceiverMessage* message) {}

// FUNCTION: 00812ba0 ?Vf41@Bot_Flag@sr@@UAEXHH@Z
void Bot_Flag::Vf41(int unknown1, int unknown2) {}

// FUNCTION: 00812c30 ??0Bot_Flag@sr@@QAE@PAVClassData@@@Z
Bot_Flag::Bot_Flag(ClassData* classData) : gaia::State(classData)
{
    m_controlMode = 1;
    m_priority = 1;
    m_unknown40 = false;
    m_unknown2C = 900.0f;
    m_failTime = -10.0f;
    m_smokeChance.SetInterval(15.0f);
    m_smokeChance.SetChance(0.4f);
    m_maxDistance = 15.0f;
    m_minDistance = 4.0f;
}

// FUNCTION: 00812cb0 ?Load@Bot_Flag@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void Bot_Flag::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    State::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        if (key.IsFromVersion(3))
        {
            IO::Read(stream, m_smokeChance);
            IO::Read(stream, m_maxDistance);
            IO::Read(stream, m_minDistance);
        }
    }
}

// FUNCTION: 00812d30 ?Save@Bot_Flag@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void Bot_Flag::Save(IO::Stream* stream, ErrorList* errors)
{
    State::Save(stream, errors);
    if (!errors->HasErrors())
    {
        IO::Write(stream, m_smokeChance);
        IO::Write(stream, m_maxDistance);
        IO::Write(stream, m_minDistance);
    }
}

// Returns how strongly going for the artifact overrides other behaviours: only in game types with an artifact.
// FUNCTION: 00812d80 ?GetPriority@Bot_Flag@sr@@UBEHXZ
int Bot_Flag::GetPriority() const
{
    srGameType* gameType = ((srGameType*)g_gameType);
    if ((!gameType->IsA(srGameTypeCTF::s_class) && !gameType->IsA(srGameTypeExtraction::s_class)) || !gameType->IsRoundRunning())
        return 0;
    return gameType->GetCarriedThing(0).Get() ? 2 : 0;
}

// Rates how much a bot wants to go for the artifact: not when its own team has it safely, nor when somebody of the other team carries
// it; more when it is near the bot, and in the last seconds of a round.
// ORIGINAL BUG: near a base it works out a higher wish, too, but does not use it.
// FUNCTION: 00812de0 ?GetDesire@Bot_Flag@sr@@UAENXZ
double Bot_Flag::GetDesire()
{
    srAI* owner = (srAI*)m_owner.LookUp();
    if (owner->GetOwnTime() < m_failTime + 2.0)
        return 0.0f;
    if (!owner->GetSrEntity()->m_unknown1E3 && owner->GetSrEntity()->m_unknown1F8 + 5.0 > (float)owner->GetOwnTime())
        return 0.0f;
    gaia::Platoon* platoon = owner->GetPlatoon().Get();
    Vec3 goal = gaia::GetNowhere();
    Vec3 position = owner->GetTransform().position;
    bool isSet = false;
    if (platoon && platoon->Vf80())
    {
        float radius;
        platoon->Vf81(&goal, &radius, &isSet);
    }
    srGameType* gameType = ((srGameType*)g_gameType);
    if (!(gameType->IsA(srGameTypeCTF::s_class) || gameType->IsA(srGameTypeExtraction::s_class)
          || gameType->IsA(srGameTypeDeathMatch::s_class)) || !gameType->IsRoundRunning())
        return 0.0f;
    {
        Weapon* artifact = gameType->GetCarriedThing(0).Get();
        if (!artifact)
            return 0.0f;
        int team = owner->GetTeam().m_value;
        if (team == gameType->GetAttackingTeam().m_value && !artifact->IsCarried())
            return 0.0f;
        if (gameType->IsA(srGameTypeDeathMatch::s_class) && gameType->GetTimeLeft() > 30.0)
            return 0.0f;
        Vec3 place;
        if (artifact->IsCarried())
        {
            TeamId carrierTeam = owner->GetTeam();
            Biped* carrier = artifact->GetHolder().Get();
            srPlayer* player = carrier->GetPlayer().Get();
            if (player)
                carrierTeam = player->GetTeam();
            int number = carrierTeam.m_value;
            if (number != owner->GetTeam().m_value)
                return 0.0f;
            gaia::AreaOfOperation* area = gameType->GetGoalArea(carrierTeam);
            if (!area)
                return 0.0f;
            place = area->GetFirstCenter();
        }
        else
        {
            place = artifact->GetTransform().position;
            gaia::AreaOfOperation* area = gameType->GetGoalArea(owner->GetTeam());
            bool mark;
            gaia::AIStimulus* stimulus = owner->GetStimulus();
            if (stimulus->FindDangerZone(place, 6, &mark))
            {
                if (mark || !area)
                    return 0.0f;
                if ((area->GetFirstCenter() - place).Length() - area->GetLargestExtent().Length() > 30.0)
                    return 0.0f;
            }
        }
        if (goal != gaia::GetNowhere() && gaia::GetWeightedDistanceSquared(goal, place) > 225.0)
        {
            gaia::gaiaMission* mission = (gaia::gaiaMission*)g_mission;
            if (mission->FindAreaAt(place, 0.0f, 0) != owner->GetMapArea().Get())
                return 0.0f;
        }
        if (artifact->IsCarried())
        {
            Biped* carrier = artifact->GetHolder().Get();
            srPlayer* player = carrier->GetPlayer().Get();
            if (player == owner->GetPlayer().Get())
            {
                double distance = (place - position).Length();
                if (distance < 30.0)
                {
                    float weight = m_unknown2C;
                    return owner->ApplySquadWeight(this, weight * 2.5, place);
                }
                float weight = m_unknown2C;
                return owner->ApplySquadWeight(this, weight * 1.2f, place);
            }
        }
        const Matrix4x3& transform = artifact->Vf49(artifact->GetElementHandle().Get());
        Vec3 artifactPlace = transform.position;
        float distance = (artifactPlace - position).Length();
        if (owner->GetStimulus()->WasHurtWithin(5.0f))
            distance *= 2.0;
        gaia::AreaOfOperation* home = gameType->GetGoalArea(owner->GetTeam());
        if (home)
        {
            float homeDistance = (double)gaia::GetWeightedDistance(artifactPlace, home->GetFirstCenter()) - home->GetLargestExtent().Length();
            if (homeDistance < 30.0)
                owner->ApplySquadWeight(this, (30.0 - homeDistance) * m_unknown2C / 5.0, place);
        }
        if (gameType->IsA(srGameTypeExtraction::s_class))
        {
            TeamId other(owner->GetTeam().m_value == 0);
            gaia::AreaOfOperation* away = gameType->GetGoalArea(other);
            if (away)
            {
                float awayDistance = (double)gaia::GetWeightedDistance(artifactPlace, away->GetFirstCenter()) - away->GetLargestExtent().Length();
                if (awayDistance < 30.0)
                    owner->ApplySquadWeight(this, (30.0 - awayDistance) * m_unknown2C / 5.0, place);
            }
        }
        if (gameType->GetTimeLeft() < 50.0 && !artifact->IsCarried())
        {
            float weight = m_unknown2C;
            return owner->ApplySquadWeight(this, weight * ((50.0 - (float)gameType->GetTimeLeft()) / 10.0 + 3.0), place);
        }
        if (distance < 30.0)
        {
            float weight = m_unknown2C;
            return owner->ApplySquadWeight(this, (30.0 - distance) * weight / 5.0, place);
        }
        float weight = m_unknown2C;
        return owner->ApplySquadWeight(this, weight, place);
    }
}

// Starts to go for the artifact and drops the old way.
// FUNCTION: 00813700 ?Enter@Bot_Flag@sr@@UAEXXZ
void Bot_Flag::Enter()
{
    State::Enter();
    srAI* owner = (srAI*)m_owner.LookUp();
    owner->GetMovement()->Reset();
}

// Ends going for the artifact and lets the bot walk normally again.
// FUNCTION: 00813770 ?Leave@Bot_Flag@sr@@UAEXXZ
void Bot_Flag::Leave()
{
    State::Leave();
    srAI* owner = (srAI*)m_owner.LookUp();
    owner->SetCanMove(true);
}

// Notes when there was no way to the artifact, unless it is at home or somebody carries it.
// FUNCTION: 008137d0 ?OnNoPath@Bot_Flag@sr@@UAEXPBVReceiverMessage@Adept@@@Z
void Bot_Flag::OnNoPath(const Adept::ReceiverMessage* message)
{
    srAI* owner = (srAI*)m_owner.LookUp();
    Weapon* artifact = ((srGameType*)g_gameType)->GetCarriedThing(0).LookUp();
    if (owner->GetMovement()->GetPath()->GetError())
    {
        if (!artifact || (!artifact->IsCarried() && !((srGameType*)g_gameType)->IsArtifactAtHome()))
            m_failTime = (float)owner->GetOwnTime();
    }
}

// FUNCTION: 008138c0 ?Create@Bot_Flag@sr@@SAPAXW4HandlePool@@@Z
void* Bot_Flag::Create(HandlePool pool) { return new (pool) Bot_Flag(s_class); }

// FUNCTION: 008138f0 ?RegisterClass@Bot_Flag@sr@@SAXXZ
void Bot_Flag::RegisterClass()
{
    s_class = new Adept::ReceiverClassData(L"sr::Bot_Flag", gaia::State::s_class, kClassGroupShadowrun, 559, 3, s_versions, Create,
                                           sizeof(s_messages) / sizeof(s_messages[0]), s_messages);
}

static inline void PutPlace(const Matrix4x3& transform, Vec3& place)
{
    place.x = transform.position.x;
    place.y = transform.position.y;
    place.z = transform.position.z;
}

// Goes to the artifact and picks it up as soon as its hands are free; Smoke hides it when an enemy that shoots at it is near. A bot
// that carries the artifact looks where it goes.
// FUNCTION: 00813f20 ?Update@Bot_Flag@sr@@UAE_NXZ
bool Bot_Flag::Update()
{
    State::Update();
    srAI* owner = (srAI*)m_owner.LookUp();
    srAIEntity* entity = owner->GetSrEntity();
    if (!owner->GetMovement()->GetState())
        StartMove();
    owner->SetCanMove(true);
    Weapon* artifact = ((srGameType*)g_gameType)->GetCarriedThing(0).LookUp();
    if (artifact)
    {
        if (!artifact->IsCarried())
        {
            const Vec3& place = Vec3(artifact->Vf49(0).position);
            Vec3 position = owner->GetTransform().position;
            position.y -= owner->GetEntity()->m_unknown14C;
            float distance = (place - position).Length();
            if (distance < 5.0f)
            {
                if (entity->m_isTechBusy)
                    owner->SetUnknown348(4);
                else if (entity->m_unknown1E7 && distance < 1.5f && !entity->m_unknown29F)
                {
                    entity->m_weaponToTake = artifact;
                    owner->SetCanMove(false);
                }
            }
            else if (entity->m_unknown1E7 && owner->CanUseSlot(4) && distance > m_minDistance && distance < m_maxDistance)
            {
                gaia::Threat* target = owner->GetEnemyTarget();
                gaia::Threat* attacker = owner->GetStimulus()->GetLastAttacker();
                if (target && (!target->SeesOwner() || target != attacker) && owner->GetStimulus()->WasHurtWithin(3.0f)
                )
                {
                    double time = owner->GetOwnTime();
                    if (m_smokeChance.Roll(time, 1.0f))
                    {
                        owner->UseSlot(4);
                        m_smokeChance.SetResult((float)owner->GetOwnTime(), false);
                    }
                }
            }
            if (owner->GetMovement()->IsPathReady() && !owner->GetMovement()->GetPointFlags().HasUnknown4()
                && owner->GetPathFlags().HasUnknown4() && owner->CanUseSlot(1))
                owner->GetMovement()->SkipToReachablePoint(true);
        }
        else
        {
            srPlayer* player = artifact->GetHolder().Get()->GetPlayer().Get();
            if (player == owner->GetPlayer().Get() && owner->GetMovement()->IsPathReady())
                owner->TurnTo(owner->GetMovement()->GetDirection());
        }
    }
    float speed = GetSpeed(owner->GetTeam());
    owner->UpdateMovement(speed);
    return true;
}
}
// INLINE: 00812bd0 ??_9Bot_Flag@sr@@$BFM@AE
// INLINE: 00812be0 ??_9Bot_Flag@sr@@$BGA@AE
// INLINE: 00812bf0 ??$IsA@VBot_Flag@sr@@@Node@@QBE_NXZ
// INSTANTIATE: template bool Node::IsA<sr::Bot_Flag>() const;
