// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// Bot_Guard.cpp - the name is ours, the exe does not give the original one away.
// The functions are at 0x0080c3b0-0x0080d26d in the exe.
#include "Bot_Guard.h"
#include "ErrorList.h"
#include "SrClassGroup.h"
#include "AreaOfOperation.h"
#include "HandlePlace.h"
#include "Platoon.h"
#include "SrAI.h"
#include "SrSquad.h"
#include "WeightedDistance.h"

namespace sr
{
Adept::ReceiverClassData* Bot_Guard::s_class;

static const unsigned short s_versions[] = { 0, 0 };                   // 0x00f4fb04
static Adept::ReceiverClassData::MessageEntry s_messages[] =           // 0x01103328
{
    { 6, "reachedDestination", (Adept::ReceiverClassData::MessageHandler)&Bot_Guard::OnReachedDestination },
    { 7, "noPath", (Adept::ReceiverClassData::MessageHandler)&Bot_Guard::OnNoPath },
};

// FUNCTION: 0080c3b0 ?UnregisterClass@Bot_Guard@sr@@SAXXZ
void Bot_Guard::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 0080c3d0 ??1Bot_Guard@sr@@UAE@XZ
// FUNCTION: 0080c510 ??_GBot_Guard@sr@@UAEPAXI@Z
Bot_Guard::~Bot_Guard() {}

// FUNCTION: 0080c3e0 ?OnReachedDestination@Bot_Guard@sr@@UAEXPBVReceiverMessage@Adept@@@Z
void Bot_Guard::OnReachedDestination(const Adept::ReceiverMessage* message) {}

// FUNCTION: 0080c3f0 ?Vf41@Bot_Guard@sr@@UAEXHH@Z
void Bot_Guard::Vf41(int unknown1, int unknown2) {}

// FUNCTION: 0080c450 ??0Bot_Guard@sr@@QAE@PAVClassData@@@Z
Bot_Guard::Bot_Guard(ClassData* classData) : gaia::State(classData)
{
    m_pause = FloatRange(0.0f, 0.0f);
    m_controlMode = 1;
    m_priority = 0;
    m_place = gaia::GetNowhere();
    m_radius = 0.0f;
    m_pause.m_high = 0.0f;
    m_pause.m_low = 0.0f;
    m_nextTime = 0.0f;
    m_unknown2C = 1000.0f;
    m_failTime = -100.0f;
}

// FUNCTION: 0080c540 ?Create@Bot_Guard@sr@@SAPAXW4HandlePool@@@Z
void* Bot_Guard::Create(HandlePool pool) { return new (pool) Bot_Guard(s_class); }

// FUNCTION: 0080c570 ?Load@Bot_Guard@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void Bot_Guard::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    State::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        IO::Read(stream, m_radius);
        IO::Read(stream, m_pause);
    }
}

// FUNCTION: 0080c5d0 ?Save@Bot_Guard@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void Bot_Guard::Save(IO::Stream* stream, ErrorList* errors)
{
    State::Save(stream, errors);
    if (!errors->HasErrors())
    {
        IO::Write(stream, m_radius);
        IO::Write(stream, m_pause);
    }
}

// More when it has the artifact or its platoon has a place to guard.
// FUNCTION: 0080c610 ?GetPriority@Bot_Guard@sr@@UBEHXZ
int Bot_Guard::GetPriority() const
{
    srAI* owner = (srAI*)m_owner.LookUp();
    gaia::Platoon* platoon = owner->GetPlatoon().LookUp();
    if (owner->GetSrEntity()->m_unknown1E3 || (platoon && platoon->Vf80()))
        return 1;
    return m_priority;
}

// Rates how much a bot wants to guard: always with the artifact; at the place of its platoon while it is not there; else when no enemy is
// known and it has not been hurt.
// FUNCTION: 0080c6e0 ?GetDesire@Bot_Guard@sr@@UAENXZ
double Bot_Guard::GetDesire()
{
    srAI* owner = (srAI*)m_owner.LookUp();
    gaia::Threat* target = owner->GetTarget(true);
    if (owner->GetSrEntity()->m_unknown1E3)
    {
        float weight = m_unknown2C;
        return owner->ApplySquadWeight(this, weight, m_place);
    }
    gaia::Platoon* platoon = owner->GetPlatoon().Get();
    if (platoon && platoon->Vf80())
    {
        if (m_failTime + 5.0 > (float)owner->GetOwnTime())
            return 0.0f;
        Vec3 place;
        float radius;
        bool isSet = false;
        platoon->Vf81(&place, &radius, &isSet);
        if (place != gaia::GetNowhere())
        {
            if (!isSet)
                return 0.0f;
            gaia::AreaOfOperation* area = owner->GetCurrentArea();
            if (area && area->Contains(place, 5.0f))
                return 0.0f;
            m_place = place;
            return m_unknown2C;
        }
    }
    if (target && target->GetTeam().IsEnemy(owner->GetTeam()))
        return 0.0f;
    if (owner->GetStimulus()->WasHurtWithin(1.0f))
        return 0.0f;
    gaia::Squad* squad = owner->GetSquad().Get();
    if (squad && !GetPlaceInTable(squad->GetArea()))
    {
        float weight = m_unknown2C;
        return owner->ApplySquadWeight(this, weight, m_place);
    }
    return 0.0f;
}

// Leaves the state and sets a flag of the character that Bot_MoveToFire and Bot_MoveToUncover look at.
// FUNCTION: 0080c8e0 ?Leave@Bot_Guard@sr@@UAEXXZ
void Bot_Guard::Leave()
{
    State::Leave();
    srAI* owner = (srAI*)m_owner.LookUp();
    owner->SetUnknown159(true);
}

// Notes the time when no way to the goal was found, so that the bot behaviour "guard a place" waits before it tries again.
// FUNCTION: 0080c940 ?OnNoPath@Bot_Guard@sr@@UAEXPBVReceiverMessage@Adept@@@Z
void Bot_Guard::OnNoPath(const Adept::ReceiverMessage* message)
{
    srAI* owner = (srAI*)m_owner.LookUp();
    m_failTime = (float)owner->GetOwnTime();
}

// FUNCTION: 0080c9a0 ?RegisterClass@Bot_Guard@sr@@SAXXZ
void Bot_Guard::RegisterClass()
{
    s_class = new Adept::ReceiverClassData(L"sr::Bot_Guard", gaia::State::s_class, kClassGroupShadowrun, 507, 2, s_versions, Create,
                                           sizeof(s_messages) / sizeof(s_messages[0]), s_messages);
}

// Goes away from its target when it has the artifact, else to the place or to a spot around it. Without a place it takes its own.
// FUNCTION: 0080caa0 ?StartMove@Bot_Guard@sr@@AAEXXZ
void Bot_Guard::StartMove()
{
    srAI* owner = (srAI*)m_owner.LookUp();
    gaia::AIMap::PositionList obstacles;
    owner->CollectObstacles(obstacles);
    owner->Vf9C(obstacles);
    owner->GetTransform();
    gaia::Platoon* platoon = owner->GetPlatoon().LookUp();
    if (owner->GetSrEntity()->m_unknown1E3)
    {
        gaia::Threat* target = owner->GetEnemyTarget();
        if (target)
        {
            const Matrix4x3& goal = target->LookUpPlace();
            const Matrix4x3& from = owner->GetTransform();
            owner->GetMovement()->Start(from.position, goal.position, 7, owner->GetPathFlags(), obstacles, 0.0f, 0, 0, 0);
        }
    }
    else if (platoon && platoon->Vf80())
    {
        gaia::AreaOfOperation* area = (gaia::AreaOfOperation*)gaia::AreaOfOperation::Create((HandlePool)4);
        const Matrix4x3& from = owner->GetTransform();
        owner->GetMovement()->Start(from.position, m_place, 3, owner->GetPathFlags(), obstacles, m_radius, 0, area, 0);
        double time = owner->GetOwnTime();
        m_nextTime = RandomBetween(m_pause) + (float)time;
        area->Release();
    }
    else
    {
        if (m_place == gaia::GetNowhere())
        {
            const Matrix4x3& transform = owner->GetTransform();
            Vec3& place = m_place;
            place.x = transform.position.x;
            place.y = transform.position.y;
            place.z = transform.position.z;
            if (m_place == Vec3::NullVector())
                m_place = gaia::GetNowhere();
            if (m_place == gaia::GetNowhere())
                return;
        }
        if (m_radius == 0.0f)
        {
            const Matrix4x3& from = owner->GetTransform();
            owner->GetMovement()->Start(from.position, m_place, 6, owner->GetPathFlags(), obstacles, 0.0f, 0, 0, 0);
        }
        else
        {
            const Matrix4x3& from = owner->GetTransform();
            owner->GetMovement()->Start(from.position, m_place, 7, owner->GetPathFlags(), obstacles, m_radius, 0, 0, 0);
            double time = owner->GetOwnTime();
            m_nextTime = RandomBetween(m_pause) + (float)time;
        }
    }
}

// Enters the state and goes to the place to be guarded.
// For some platoons (Vf80, not understood) it clears the flag of the character that Leave sets again.
// FUNCTION: 0080cf70 ?Enter@Bot_Guard@sr@@UAEXXZ
void Bot_Guard::Enter()
{
    srAI* owner = (srAI*)m_owner.LookUp();
    State::Enter();
    StartMove();
    gaia::Platoon* platoon = owner->GetPlatoon().LookUp();
    if (platoon && platoon->Vf80())
        owner->SetUnknown159(false);
}

// Goes to the next spot after the pause, and back when it or its goal is too far from the place.
// FUNCTION: 0080d030 ?Update@Bot_Guard@sr@@UAE_NXZ
bool Bot_Guard::Update()
{
    State::Update();
    srAI* owner = (srAI*)m_owner.LookUp();
    float speed = GetSpeed(owner->GetTeam());
    owner->UpdateMovement(speed);
    if (m_radius > 0.0f && owner->GetOwnTime() > m_nextTime && !owner->GetMovement()->GetState())
    {
        StartMove();
        return true;
    }
    if (m_place == gaia::GetNowhere())
        return true;
    if (!owner->GetMovement()->GetState() && m_radius > 0.0f)
    {
        const Matrix4x3& transform = owner->GetTransform();
        if (gaia::GetWeightedDistanceSquared(m_place, transform.position) > m_radius * m_radius)
        {
            StartMove();
            return true;
        }
    }
    if (owner->GetMovement()->IsPathReady() && m_radius > 0.0f)
    {
        float limit = m_radius;
        const Matrix4x3& transform = owner->GetTransform();
        if (gaia::GetWeightedDistanceSquared(m_place, transform.position) > limit * limit)
            limit = 10.0f;
        const gaia::AIMap::Cell& goal = owner->GetMovement()->GetStart();
        if (gaia::GetWeightedDistanceSquared(goal.m_place, m_place) > limit * limit)
            StartMove();
    }
    return true;
}
}
// INLINE: 0080c420 ??_9Bot_Guard@sr@@$BFM@AE
// INLINE: 0080c430 ??_9Bot_Guard@sr@@$BGA@AE
// INLINE: 0080c440 ??$IsA@VBot_Guard@sr@@@Node@@QBE_NXZ
// INSTANTIATE: template bool Node::IsA<sr::Bot_Guard>() const;
