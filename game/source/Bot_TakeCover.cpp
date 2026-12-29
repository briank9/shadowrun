// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// Bot_TakeCover.cpp - the name is ours, the exe does not give the original one away.
// The functions are at 0x0080ed60-0x008106c0 in the exe.
#include "Bot_TakeCover.h"
#include "ErrorList.h"
#include "SrClassGroup.h"
#include "AreaOfOperation.h"
#include "GaiaMission.h"
#include "SrAI.h"
#include "SrGameType.h"
#include "SrGameTypeExtraction.h"
#include "SrThreat.h"
#include "WeightedDistance.h"
#include "WorldAI.h"

namespace sr
{
Adept::ReceiverClassData* Bot_TakeCover::s_class;

static const unsigned short s_versions[] = { 0, 3, 4, 5, 6, 0 };       // 0x00f4fea8
static Adept::ReceiverClassData::MessageEntry s_messages[] =           // 0x011033dc
{
    { 6, "reachedDestination", (Adept::ReceiverClassData::MessageHandler)&Bot_TakeCover::OnReachedDestination },
    { 7, "noPath", (Adept::ReceiverClassData::MessageHandler)&Bot_TakeCover::OnNoPath },
};

// The share of its health that somebody has left.
struct HealthShare
{
    HealthShare(double value) : m_value((float)value) {}

    float m_value;
};

static inline double GetTime(const srAI* owner) { return owner->GetOwnTime(); }

// FUNCTION: 0080ed60 ?UnregisterClass@Bot_TakeCover@sr@@SAXXZ
void Bot_TakeCover::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 0080ed80 ??1Bot_TakeCover@sr@@UAE@XZ
// FUNCTION: 0080edf0 ??_GBot_TakeCover@sr@@UAEPAXI@Z
Bot_TakeCover::~Bot_TakeCover() {}

// FUNCTION: 0080ed90 ?Vf41@Bot_TakeCover@sr@@UAEXHH@Z
void Bot_TakeCover::Vf41(int unknown1, int unknown2) {}

// FUNCTION: 0080ee20 ??0Bot_TakeCover@sr@@QAE@PAVClassData@@@Z
Bot_TakeCover::Bot_TakeCover(ClassData* classData) : gaia::State(classData)
{
    m_controlMode = 1;
    m_priority = 2;
    m_minHealthShare = 0.2f;
    m_maxLoss = 0.2f;
    m_unknown48 = 6.0f;
    m_unknown2C = 5000.0f;
    m_endTime = 0.0;
    m_startTime = 0.0;
    m_dangerChance.SetChance(1.0f);
    m_dangerChance.SetInterval(5.0f);
    m_teleportChance.SetChance(0.5f);
    m_teleportChance.SetInterval(8.0f);
    m_smokeChance.SetChance(0.5f);
    m_smokeChance.SetInterval(8.0f);
    m_unknown7C.SetChance(0.5f);
    m_unknown7C.SetInterval(8.0f);
    m_maxTime = 5.0f;
    m_minTime = 3.0f;
    m_pause = 5.0f;
    m_isRetreating = false;
    m_hasNewGoal = false;
    m_failTime = -999.0f;
}

// FUNCTION: 0080ef40 ?Load@Bot_TakeCover@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void Bot_TakeCover::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    State::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        IO::Read(stream, m_minHealthShare);
        IO::Read(stream, m_maxLoss);
        IO::Read(stream, m_unknown48);
        if (key.IsFromVersion(3))
        {
            IO::Read(stream, m_dangerChance);
            IO::Read(stream, m_maxTime);
            if (key.IsFromVersion(5))
                IO::Read(stream, m_minTime);
            IO::Read(stream, m_pause);
        }
        if (key.IsFromVersion(4))
        {
            IO::Read(stream, m_teleportChance);
            IO::Read(stream, m_smokeChance);
        }
        if (key.IsFromVersion(6))
            IO::Read(stream, m_unknown7C);
    }
}

// FUNCTION: 0080f060 ?Save@Bot_TakeCover@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void Bot_TakeCover::Save(IO::Stream* stream, ErrorList* errors)
{
    State::Save(stream, errors);
    if (!errors->HasErrors())
    {
        IO::Write(stream, m_minHealthShare);
        IO::Write(stream, m_maxLoss);
        IO::Write(stream, m_unknown48);
        IO::Write(stream, m_dangerChance);
        IO::Write(stream, m_maxTime);
        IO::Write(stream, m_minTime);
        IO::Write(stream, m_pause);
        IO::Write(stream, m_teleportChance);
        IO::Write(stream, m_smokeChance);
        IO::Write(stream, m_unknown7C);
    }
}

// Rates how much a bot wants to take cover: when it is hurt, in danger, or weaker than its enemy; not near the goal of the artifact
// while somebody fights for it.
// FUNCTION: 0080f130 ?GetDesire@Bot_TakeCover@sr@@UAENXZ
double Bot_TakeCover::GetDesire()
{
    srAI* owner = (srAI*)m_owner.LookUp();
    srAIEntity* entity = owner->GetSrEntity();
    gaia::Threat* target = owner->GetVisibleEnemyTarget();
    if (m_failTime + 5.0 > owner->GetOwnTime())
        return 0.0f;
    if (m_isActive && entity->m_isTechBusy)
        return m_unknown2C;
    if (target && target->Vf0A() && target->SeesOwner())
    {
        gaia::AreaOfOperation* area = ((srGameType*)g_gameType)->GetGoalArea(target->GetTeam());
        if (area)
        {
            Vec3 center = area->GetFirstCenter();
            const Matrix4x3& transform = owner->GetTransform();
            if (gaia::GetWeightedDistance(transform.position, center) - area->GetLargestExtent().Length() < 30.0)
                return 0.0f;
        }
    }
    if (entity->m_unknown1E3)
    {
        srGameType* gameType = ((srGameType*)g_gameType);
        gaia::AreaOfOperation* area = gameType->GetGoalArea(owner->GetTeam());
        if (area)
        {
            Vec3 center = area->GetFirstCenter();
            const Matrix4x3& transform = owner->GetTransform();
            float distance = gaia::GetWeightedDistance(transform.position, center) - area->GetLargestExtent().Length();
            if (distance < 30.0)
                return 0.0f;
        }
        if (gameType->IsA(srGameTypeExtraction::s_class))
        {
            TeamId other(owner->GetTeam().m_value == 0);
            gaia::AreaOfOperation* otherArea = gameType->GetGoalArea(other);
            if (otherArea)
            {
                Vec3 center = otherArea->GetFirstCenter();
                const Matrix4x3& transform = owner->GetTransform();
                float distance = gaia::GetWeightedDistance(transform.position, center) - otherArea->GetLargestExtent().Length();
                if (distance < 30.0)
                    return 0.0f;
            }
        }
    }
    if (entity->m_unknown1E3 && entity->m_unknown1EC[2] + 3.0 > owner->GetOwnTime())
        return 0.0f;
    if (target)
    {
        if (entity->m_unknown321 && entity->m_shotTime + 1.0 > owner->GetOwnTime())
            return 0.0f;
        if (entity->m_hasNoWeapon[0] && target->GetOffset().m_distanceSquared < 36.0f)
            return 0.0f;
        if (target->GetOffset().m_distanceSquared < 36.0f && entity->m_isLeaningOut && !entity->m_unknown17F
            && !owner->HasAlliesNear(0, 15.0f, 1))
            return 0.0f;
    }
    bool mark = false;
    bool goalMark = false;
    const Matrix4x3& transform = owner->GetTransform();
    gaia::AIStimulus* stimulus = owner->GetStimulus();
    bool isInDanger = stimulus->FindDangerZone(transform.position, 3, &mark);
    if (!isInDanger && owner->GetMovement()->IsPathReady())
    {
        const gaia::AIMap::Cell& goal = owner->GetMovement()->GetStart();
        gaia::AIStimulus* goalStimulus = owner->GetStimulus();
        isInDanger = goalStimulus->FindDangerZone(goal.m_place, 6, &goalMark);
    }
    if (isInDanger)
    {
        if (mark || goalMark)
        {
            float weight = m_unknown2C;
            return owner->ApplySquadWeight(this, weight, gaia::GetNowhere());
        }
        Adept::Application* application = g_application;
        if (m_dangerChance.Roll(GetTime(owner), application->GetFactor(12, owner->GetTeam())))
        {
            float weight = m_unknown2C;
            return owner->ApplySquadWeight(this, weight, gaia::GetNowhere());
        }
    }
    if (m_isActive)
    {
        if (owner->GetOwnTime() - m_startTime > m_maxTime && !owner->GetStimulus()->WasHurtWithin(4.0f))
            return 0.0f;
        if (owner->GetOwnTime() - m_startTime < m_minTime)
        {
            float weight = m_unknown2C;
            return owner->ApplySquadWeight(this, weight, gaia::GetNowhere());
        }
    }
    else if (!owner->GetStimulus()->WasHurtWithin(4.0f) && owner->GetOwnTime() - m_endTime < m_pause)
        return 0.0f;
    if (owner->GetStimulus()->Vf04(m_maxLoss * entity->m_maxHealth, 5.0f) && owner->GetStimulus()->WasHurtWithin(5.0f))
    {
        float weight = m_unknown2C;
        return owner->ApplySquadWeight(this, weight, gaia::GetNowhere());
    }
    if (entity->m_health / entity->m_maxHealth < m_minHealthShare && owner->GetStimulus()->WasHurtWithin(15.0f))
    {
        float weight = m_unknown2C;
        return owner->ApplySquadWeight(this, weight, gaia::GetNowhere());
    }
    if (m_isActive)
    {
        Adept::Application* application = g_application;
        if (m_dangerChance.Roll(GetTime(owner), application->GetFactor(12, owner->GetTeam()))
            && owner->GetStimulus()->WasHurtWithin(5.0f))
        {
            float weight = m_unknown2C;
            return owner->ApplySquadWeight(this, weight, gaia::GetNowhere());
        }
    }
    {
        srThreat* enemy = (srThreat*)owner->GetEnemyTarget();
        if (enemy)
        {
            if (enemy->Vf04() && enemy->GetOwnerOffset().m_distanceSquared < 400.0 && enemy->GetUnknown440()
                && owner->GetSrEntity()->m_size != 3)
            {
                float weight = m_unknown2C;
                return owner->ApplySquadWeight(this, weight, gaia::GetNowhere());
            }
            if (owner->GetStimulus()->WasHurtWithin(3.0f))
            {
                if (owner->GetUnknown16A() && !owner->HasRounds())
                {
                    float weight = m_unknown2C;
                    return owner->ApplySquadWeight(this, weight, gaia::GetNowhere());
                }
                if (owner->GetStimulus()->GetLastAttacker() != enemy && !entity->m_unknown1E3)
                {
                    float weight = m_unknown2C;
                    return owner->ApplySquadWeight(this, weight, gaia::GetNowhere());
                }
                srAIEntity* current = owner->GetSrEntity();
                HealthShare share(enemy->GetExactHealthShare());
                if (share.m_value > current->GetHealthShare() * 1.5 && enemy->GetUnknown440() && !entity->m_unknown1E3)
                {
                    float weight = m_unknown2C;
                    return owner->ApplySquadWeight(this, weight, gaia::GetNowhere());
                }
            }
        }
    }
    if (owner->GetStimulus()->Vf07() <= 1)
        return 0.0f;
    float weight = m_unknown2C;
    return owner->ApplySquadWeight(this, weight, gaia::GetNowhere());
}

// Ends taking cover: notes the time and lets the bot reload or stand up when no enemy sees it.
// FUNCTION: 0080f810 ?Leave@Bot_TakeCover@sr@@UAEXXZ
void Bot_TakeCover::Leave()
{
    State::Leave();
    srAI* owner = (srAI*)m_owner.LookUp();
    m_endTime = owner->GetOwnTime();
    if (owner->GetSrEntity()->m_isTechBusy)
    {
        gaia::Threat* target = owner->GetVisibleEnemyTarget();
        if (!target || !target->GetUnknown440())
            owner->SetUnknown348(4);
    }
    owner->SetCanMove(true);
}

// When the enemy still sees it, it looks for another place at once.
// FUNCTION: 0080f8a0 ?OnReachedDestination@Bot_TakeCover@sr@@UAEXPBVReceiverMessage@Adept@@@Z
void Bot_TakeCover::OnReachedDestination(const Adept::ReceiverMessage* message)
{
    srAI* owner = (srAI*)m_owner.LookUp();
    gaia::Threat* target = owner->GetEnemyTarget();
    if (target && target->GetUnknown440())
        m_startTime = 0.0;
}

// Notes the time when no way to the goal was found, so that the bot behaviour "take cover" waits before it tries again.
// FUNCTION: 0080f910 ?OnNoPath@Bot_TakeCover@sr@@UAEXPBVReceiverMessage@Adept@@@Z
void Bot_TakeCover::OnNoPath(const Adept::ReceiverMessage* message)
{
    srAI* owner = (srAI*)m_owner.LookUp();
    m_failTime = (float)owner->GetOwnTime();
}

// FUNCTION: 0080f970 ?Create@Bot_TakeCover@sr@@SAPAXW4HandlePool@@@Z
void* Bot_TakeCover::Create(HandlePool pool) { return new (pool) Bot_TakeCover(s_class); }

// FUNCTION: 0080f9a0 ?RegisterClass@Bot_TakeCover@sr@@SAXXZ
void Bot_TakeCover::RegisterClass()
{
    s_class = new Adept::ReceiverClassData(L"sr::Bot_TakeCover", gaia::State::s_class, kClassGroupShadowrun, 501, 6, s_versions, Create,
                                           sizeof(s_messages) / sizeof(s_messages[0]), s_messages);
}

// Goes to the nearest place where the enemy, or the one that has just hurt it, cannot see it.
// FUNCTION: 0080faa0 ?MoveToCover@Bot_TakeCover@sr@@AAEXXZ
void Bot_TakeCover::MoveToCover()
{
    srAI* owner = (srAI*)m_owner.LookUp();
    gaia::Threat* target = owner->GetEnemyTarget();
    gaia::Threat* attacker = owner->GetStimulus()->GetLastAttacker();
    if (owner->GetStimulus()->WasHurtWithin(2.0f) && attacker && attacker != target)
        target = attacker;
    if (target)
    {
        Vec3 place = target->LookUpPlace().position;
        const Matrix4x3& transform = owner->GetTransform();
        Vec3 position;
        position.x = transform.position.x;
        position.y = transform.position.y;
        position.z = transform.position.z;
        position.y -= owner->GetSrEntity()->m_unknown14C;
        gaia::AIMap::PositionList obstacles;
        owner->CollectObstacles(obstacles);
        owner->Vf9C(obstacles);
        if (owner->GetStimulus()->WasHurtWithin(1.5f) || target->GetUnknown440())
        {
            TeamId team(0xfe);
            obstacles.Add(gaia::AIMap::PositionInfo(position, 2.0f, 6, team));
        }
        owner->TellSquad(this, obstacles);
        owner->GetMovement()->Start(position, place, 4, owner->GetPathFlags(), obstacles, 20.0f, 0, 0, 0);
        m_isRetreating = false;
    }
}

// Goes to the nearest area of its team or of nobody, better one that is not on the way to the enemy; without one it takes cover.
// FUNCTION: 0080fd50 ?Retreat@Bot_TakeCover@sr@@AAEXXZ
void Bot_TakeCover::Retreat()
{
    srAI* owner = (srAI*)m_owner.LookUp();
    gaia::Threat* target = owner->GetEnemyTarget();
    gaia::Threat* attacker = owner->GetStimulus()->GetLastAttacker();
    if (owner->GetStimulus()->WasHurtWithin(2.0f) && attacker && attacker != target)
        target = attacker;
    if (!target)
        return;
    gaia::AIMap::PositionList obstacles;
    owner->CollectObstacles(obstacles);
    owner->Vf9C(obstacles);
    owner->TellSquad(this, obstacles);
    srAIEntity* entity = owner->GetSrEntity();
    Vec3 position;
    position.x = entity->m_transform.position.x;
    position.y = entity->m_transform.position.y;
    position.z = entity->m_transform.position.z;
    Vec3 enemyPlace = target->LookUpPlace().position;
    Vec3 best = gaia::GetNowhere();
    float bestDistance = 998001.0f;
    gaia::AreaOfOperation* nearest = 0;
    gaia::AreaOfOperation* ownArea = ((gaia::gaiaMission*)g_mission)->FindAreaAt(position, 0.0f, 0);
    gaia::gaiaMission::Areas::const_iterator i = ((gaia::gaiaMission*)g_mission)->GetAreas(0).begin();
    gaia::gaiaMission::Areas::const_iterator end = ((gaia::gaiaMission*)g_mission)->GetAreas(0).end();
    while (i != end)
    {
        gaia::AreaOfOperation* area = i->LookUp();
        ++i;
        if (area == ownArea)
            continue;
        srAIEntity* current = owner->GetSrEntity();
        gaia::AIMap* map = gaia::g_worldAI->GetMap();
        Vec3 place = map->GetData()->GetNearestNode(area, position, current->m_size);
        int holder = area->GetHolder(owner->GetTeam());
        gaia::AIMap::Cell cell;
        gaia::AIMap::FindCell(place, &cell, owner->GetSrEntity()->m_size);
        if (!cell.IsValid())
            continue;
        if (gaia::g_worldAI->GetMap()->GetData()->GetCellCode(cell))
            continue;
        float distance;
        if (holder == gaia::AreaOfOperation::kHolderNobody)
        {
            distance = gaia::GetWeightedDistanceSquared(position, place);
            if (gaia::GetWeightedDistanceSquared(place, enemyPlace) > distance)
                distance *= 0.8f;
            if (distance < bestDistance)
            {
                nearest = area;
                best = place;
                bestDistance = distance;
            }
        }
        else if (holder == gaia::AreaOfOperation::kHolderFriends)
        {
            distance = gaia::GetWeightedDistanceSquared(position, place) * 0.6f;
            if (gaia::GetWeightedDistanceSquared(place, enemyPlace) > distance)
                distance *= 0.8f;
            if (distance < bestDistance)
            {
                nearest = area;
                best = place;
                bestDistance = distance;
            }
        }
    }
    if (nearest)
    {
        owner->GetMovement()->Start(position, best, 12, owner->GetPathFlags(), obstacles, 20.0f, 0, nearest, 0);
        m_isRetreating = true;
    }
    else
        MoveToCover();
}

// Runs to another area when it is hurt, too close to the enemy or hit, otherwise into cover. On the way it skips
// a part of the path with Teleport or hides behind Smoke, is pushed up when the next point is more than 8 away (only with GetUnknown6C), and looks for
// another place when its goal is in danger. The names Vf09 and tech 19 are open.
// FUNCTION: 008101b0 ?Update@Bot_TakeCover@sr@@UAE_NXZ
bool Bot_TakeCover::Update()
{
    State::Update();
    if (m_isActive)
    {
        srAI* owner = (srAI*)m_owner.Get();
        gaia::Threat* target = owner->GetEnemyTarget();
        bool mark = false;
        const Matrix4x3& transform = owner->GetTransform();
        bool isInDanger = owner->GetStimulus()->FindDangerZone(transform.position, 3, &mark);
        if (!owner->GetMovement()->GetState())
        {
            bool isRetreating = owner->GetSrEntity()->m_isTechBusy
                || (owner->GetSrEntity()->m_size == 2 && owner->GetHealthShare() < 0.6f)
                || (target && target->Vf04() && fabsf(((gaia::Threat::Offset&)target->GetUnknown290()).GetYaw()) < 0.5235988f && owner->GetSrEntity()->m_size == 1)
                || (target && target->GetUnknown440() && owner->GetStimulus()->WasHurtWithin(2.0f));
            if (isRetreating)
                Retreat();
            else if ((target && target->GetUnknown440()) || owner->GetStimulus()->WasHurtWithin(2.0f))
                MoveToCover();
            else if (isInDanger)
                MoveToCover();
        }
        else if (owner->GetMovement()->IsPathReady())
        {
            if (owner->GetMovement()->GetUnknown6C() && owner->GetMovement()->GetDirectionToNextPoint().roll > 8.0f)
                {
                Vec3 up(0.0f, 1.0f, 0.0f);
                owner->SetPush(up);
            }
            if (owner->GetSrEntity()->m_unknown1E7 && !owner->GetMovement()->GetPointFlags().HasUnknown4()
                && owner->GetPathFlags().HasUnknown4() && owner->CanUseSlot(1) && m_teleportChance.Roll(GetTime(owner), 1.0f)
                && owner->GetMovement()->SkipToReachablePoint(false))
                m_teleportChance.SetResult((float)owner->GetOwnTime(), false);
            else if (owner->GetSrEntity()->m_unknown1E7 && owner->CanUseSlot(4) && m_smokeChance.Roll(GetTime(owner), 1.0f)
                     && (owner->GetStimulus()->WasHurtWithin(1.0f) || mark) && owner->GetStimulus()->Vf09() != 23)
            {
                owner->UseSlot(4);
                m_smokeChance.SetResult((float)owner->GetOwnTime(), false);
            }
            if (!m_hasNewGoal)
            {
                bool isGoalMarked;
                const gaia::AIMap::Cell& goal = owner->GetMovement()->GetStart();
                if (owner->GetStimulus()->FindDangerZone(goal.m_place, 6, &isGoalMarked))
                {
                    MoveToCover();
                    m_hasNewGoal = true;
                }
            }
        }
        if (owner->GetSrEntity()->m_isTechBusy && owner->GetStimulus()->Vf09() == 23)
            owner->SetUnknown348(4);
        owner->SetCanMove(true);
        if (owner->GetMovement()->IsPathReady() && owner->GetStimulus()->WasHurtWithin(2.0f)
            && owner->GetSrEntity()->GetHealthFraction() > 0.5f && owner->GetSrEntity()->HasMagicOrTech(19)
            && !owner->GetSrEntity()->m_areTechsOn[9] && owner->GetMovement()->GetPathLength() > 10.0f)
            owner->UseTech(19);
        float speed = GetSpeed(owner->GetTeam());
        owner->UpdateMovement(speed);
    }
    return true;
}

// Starts taking cover: retreats to another area or goes to the nearest cover, by who is around.
// FUNCTION: 00810600 ?Enter@Bot_TakeCover@sr@@UAEXXZ
void Bot_TakeCover::Enter()
{
    State::Enter();
    srAI* owner = (srAI*)m_owner.LookUp();
    if (owner->HasEnemiesNear(0, 15.0f, 2) && !owner->HasAlliesNear(0, 15.0f, 2))
        Retreat();
    else
        MoveToCover();
    m_startTime = owner->GetOwnTime();
    m_unknown98 = 0.0f;
    m_hasNewGoal = false;
    srAIEntity* entity = owner->GetSrEntity();
    if (entity->m_unknown1E3)
        entity->m_unknown29E = true;
}
}
// INLINE: 0080edc0 ??_9Bot_TakeCover@sr@@$BFM@AE
// INLINE: 0080edd0 ??_9Bot_TakeCover@sr@@$BGA@AE
// INLINE: 0080ede0 ??$IsA@VBot_TakeCover@sr@@@Node@@QBE_NXZ
// INSTANTIATE: template bool Node::IsA<sr::Bot_TakeCover>() const;
