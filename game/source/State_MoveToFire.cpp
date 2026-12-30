// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// State_MoveToFire.cpp - the name is ours, the exe does not give the original one away.
// The functions are at 0x00838070-0x0083b8bf in the exe.
#include "State_MoveToFire.h"
#include "ErrorList.h"
#include "SrClassGroup.h"
#include "AIEmotion.h"
#include "AIMovement.h"
#include "MovePoint.h"
#include "SrAI.h"
#include "State_Close.h"
#include "WeightedDistance.h"

bool Angle_AreWithinTolerance(const float* a, const float* b, float tolerance);   // 0x00bc21c0

namespace sr
{
Adept::ReceiverClassData* State_MoveToFire::s_class;

static const unsigned short s_versions[] = { 0, 0 };                   // 0x00f54314
static Adept::ReceiverClassData::MessageEntry s_messages[] =           // 0x01103e04
{
    { 6, "reachedDestination", (Adept::ReceiverClassData::MessageHandler)&State_MoveToFire::OnReachedDestination },
    { 7, "noPath", (Adept::ReceiverClassData::MessageHandler)&State_MoveToFire::OnNoPath },
};

// FUNCTION: 00838070 ?UnregisterClass@State_MoveToFire@sr@@SAXXZ
void State_MoveToFire::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 00838090 ?OnReachedDestination@State_MoveToFire@sr@@UAEXPBVReceiverMessage@Adept@@@Z
void State_MoveToFire::OnReachedDestination(const Adept::ReceiverMessage* message)
{
}

// Remembers it for the next step.
// FUNCTION: 008380a0 ?OnNoPath@State_MoveToFire@sr@@UAEXPBVReceiverMessage@Adept@@@Z
void State_MoveToFire::OnNoPath(const Adept::ReceiverMessage* message)
{
    m_needsWay = true;
}

// FUNCTION: 008388a0 ?Load@State_MoveToFire@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void State_MoveToFire::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    State::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        IO::Read(stream, m_slowSpeed);
        IO::Read(stream, m_middleSpeed);
        IO::Read(stream, m_fastSpeed);
        IO::Read(stream, m_aimLimits);
        IO::Read(stream, m_aimTime);
        IO::Read(stream, m_rangeFactor);
        IO::Read(stream, m_needsNoRounds);
    }
}

// FUNCTION: 00838950 ?Save@State_MoveToFire@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void State_MoveToFire::Save(IO::Stream* stream, ErrorList* errors)
{
    State::Save(stream, errors);
    if (!errors->HasErrors())
    {
        IO::Write(stream, m_slowSpeed);
        IO::Write(stream, m_middleSpeed);
        IO::Write(stream, m_fastSpeed);
        IO::Write(stream, m_aimLimits);
        IO::Write(stream, m_aimTime);
        IO::Write(stream, m_rangeFactor);
        IO::Write(stream, m_needsNoRounds);
    }
}

// Rates how much a character wants to go to a place from which it can shoot its target.
// FUNCTION: 008389f0 ?GetDesire@State_MoveToFire@sr@@UAENXZ
double State_MoveToFire::GetDesire()
{
    srAI* owner = (srAI*)m_owner.LookUp();
    gaia::Threat* target = owner->GetTarget(true);
    if (owner->GetUnknown16A() && (owner->HasRounds() || m_needsNoRounds) && target && owner->GetEmotion()->GetUnknown0C() >= 1
        && !(owner->GetEmotion()->GetMood() == 4 && owner->FindState(State_Close::s_class)) && target->GetLevel() <= 1
        && target->GetUnknown460() > 0.5f)
        return m_unknown2C;
    return 0.0f;
}

// Gives its firing place back to the group.
// FUNCTION: 00838ac0 ?Leave@State_MoveToFire@sr@@UAEXXZ
void State_MoveToFire::Leave()
{
    State::Leave();
    srAI* owner = (srAI*)m_owner.LookUp();
    owner->SetCanMove(true);
    owner->GetSquad().LookUp()->ReleaseFiringPlaces(owner);
}

// Picks a firing place of the squad from which the target can be seen, one check of the view after the other.
// FUNCTION: 00838e50 ?FindFiringPlace@State_MoveToFire@sr@@AAEHXZ
int State_MoveToFire::FindFiringPlace()
{
    int result = -1;
    srAI* owner = (srAI*)m_owner.LookUp();
    gaia::Squad* squad = owner->GetSquad().LookUp();
    gaia::Threat* target = owner->GetTarget(true);
    if (!target)
        return -1;
    Vec3 to = target->LookUpPlace().position;
    for (FiringPlaces::iterator i = m_places.begin(); i != m_places.end(); ++i)
    {
        if (i->m_sightCheck == -1)
            continue;
        if (squad && squad->IsFiringPlaceFree(owner, i->m_index))
        {
            switch (owner->GetSightCheckResult(i->m_sightCheck))
            {
            case 0:
            case 3:
                i->m_index = -1;
                break;
            case 1:
                return i->m_index;
            case 2:
                result = -2;
                break;
            }
        }
        else
            i->m_index = -1;
    }
    for (m_place = m_places.begin(); m_place != m_places.end(); ++m_place)
    {
        if (squad && squad->IsFiringPlaceFree(owner, m_place->m_index))
        {
            FiringPlace& place = *m_place;
            gaia::AIEntity* entity = owner->GetEntity();
            bool isLow = entity->m_unknown173;
            Vec3 eyes(squad->GetFiringPlace(place.m_index)->GetPosition());
            eyes.y += isLow ? entity->m_unknown148 : entity->m_height;
            bool isSame;
            Vec3 from(to);
            place.m_sightCheck = owner->RequestSightCheck(from, target->GetObjectId(), eyes, isLow, &isSame);
            if (m_place->m_sightCheck == -1)
            {
                if (isSame)
                    return m_place->m_index;
                m_place->m_index = -1;
            }
            else
                result = -2;
        }
        else
            m_place->m_index = -1;
    }
    return result;
}

// FUNCTION: 00839a30 ??0State_MoveToFire@sr@@QAE@PAVClassData@@@Z
State_MoveToFire::State_MoveToFire(ClassData* classData) : gaia::State(classData)
{
    m_controlMode = 1;
    m_priority = 1;
    m_unknown2C = 1000.0f;
    m_slowSpeed = 1.0f;
    m_middleSpeed = 1.0f;
    m_fastSpeed = 1.0f;
    m_speed = 4;
    m_needsWay = false;
    m_aimLimits = gaia::GetNoOffset();
    m_aimTime = 0.0f;
    m_time = 0.0f;
    m_rangeFactor = 1.0f;
    m_needsNoRounds = false;
}

// FUNCTION: 00839b50 ??1State_MoveToFire@sr@@UAE@XZ
// FUNCTION: 0083a040 ??_GState_MoveToFire@sr@@UAEPAXI@Z
State_MoveToFire::~State_MoveToFire() {}

// FUNCTION: 0083a010 ?Create@State_MoveToFire@sr@@SAPAXW4HandlePool@@@Z
void* State_MoveToFire::Create(HandlePool pool) { return new (pool) State_MoveToFire(s_class); }

// FUNCTION: 0083a120 ?RegisterClass@State_MoveToFire@sr@@SAXXZ
void State_MoveToFire::RegisterClass()
{
    s_class = new Adept::ReceiverClassData(L"sr::State_MoveToFire", gaia::State::s_class, kClassGroupShadowrun, 197, 2, s_versions, Create,
                                           sizeof(s_messages) / sizeof(s_messages[0]), s_messages);
}

// Goes straight to the target, or to the place where it was last, until it is in range; a character in cover or under fire keeps away from its own place.
// FUNCTION: 0083a410 ?StartMoveFree@State_MoveToFire@sr@@AAEX_N0@Z
void State_MoveToFire::StartMoveFree(bool isNew, bool isUrgent)
{
    srAI* owner = (srAI*)m_owner.LookUp();
    gaia::Squad* squad = owner->GetSquad().LookUp();
    bool hasUnknown368 = owner->HasUnknown368();
    gaia::Threat* target = owner->GetTarget(true);
    if (!target)
        return;
    gaia::AIMap::PositionList obstacles;
    owner->CollectObstacles(obstacles);
    {
        TeamId team(0xfe);
        const Matrix4x3& place = target->LookUpPlace();
        obstacles.Add(gaia::AIMap::PositionInfo(place.position, owner->Vf82().m_low, isUrgent ? 100 : 2, team));
    }
    float low = owner->Vf82().m_low;
    float high = owner->Vf82().m_high;
    if (owner->GetEmotion()->GetMood() == 4)
    {
        low = m_rangeFactor * low;
        high = m_rangeFactor * high;
    }
    float limit = 20.0f;
    if (high < limit)
        limit = high;
    double near = 2.5 * low;
    float distance = (float)(near < limit ? limit : near);
    distance *= 0.9f;
    if (hasUnknown368 && owner->CanActAt(m_unknown9C, gaia::GetNowhere()) && isNew && (m_needsWay || isUrgent))
    {
        TeamId team(0xfe);
        float radius = owner->GetNearDistance();
        const Matrix4x3& place = owner->GetTransform();
        obstacles.Add(gaia::AIMap::PositionInfo(place.position, radius, 100, team));
        squad->ReleaseFiringPlaces(owner);
    }
    if (isUrgent)
        return;
    if (m_needsWay)
    {
        TeamId team(0xfe);
        const Matrix4x3& place = owner->GetTransform();
        obstacles.Add(gaia::AIMap::PositionInfo(place.position, 3.0f, 6, team));
        squad->ReleaseFiringPlaces(owner);
        const Matrix4x3& goal = target->LookUpPlace();
        owner->GetMovement()->Start(target->GetOwnerPlace().position, goal.position, 1, owner->GetPathFlags(), obstacles, distance, 1, 0, 0);
        m_needsWay = false;
    }
    else if (!target->IsVisible() || !target->SeesOwner() || !owner->Vf9D())
    {
        m_speed = target->IsVisible() ? 3 : 2;
        TeamId team(0xfe);
        const Matrix4x3& place = owner->GetTransform();
        obstacles.Add(gaia::AIMap::PositionInfo(place.position, 3.0f, 6, team));
        squad->ReleaseFiringPlaces(owner);
    }
    else if (high < target->GetOffset().CallGetDistance() || low > target->GetOffset().CallGetDistance())
    {
        TeamId team(0xfe);
        const Matrix4x3& place = owner->GetTransform();
        obstacles.Add(gaia::AIMap::PositionInfo(place.position, 3.0f, 6, team));
        m_speed = 4;
        squad->ReleaseFiringPlaces(owner);
        const Matrix4x3& goal = target->GetPlace();
        owner->GetMovement()->Start(target->GetOwnerPlace().position, goal.position, 1, owner->GetPathFlags(), obstacles, distance, 1, 0, 0);
    }
}

// Reserves a firing place of the group and goes there.
// FUNCTION: 0083aa60 ?StartMoveToPlace@State_MoveToFire@sr@@AAE_NH@Z
bool State_MoveToFire::StartMoveToPlace(int index)
{
    srAI* owner = (srAI*)m_owner.LookUp();
    gaia::Squad* squad = owner->GetSquad().LookUp();
    gaia::Threat* target = owner->GetTarget(true);
    gaia::MovePoint* point = squad->GetFiringPlace(index);
    if (!point)
        return false;
    squad->ReleaseFiringPlaces(owner);
    squad->TakeFiringPlace(owner, index);
    gaia::AIMap::PositionList obstacles;
    owner->CollectObstacles(obstacles);
    {
        TeamId team(0xfe);
        const Matrix4x3& place = target->LookUpPlace();
        obstacles.Add(gaia::AIMap::PositionInfo(place.position, owner->Vf82().m_low, 2, team));
    }
    float low = owner->Vf82().m_low;
    float high = owner->Vf82().m_high;
    if (owner->GetEmotion()->GetMood() == 4)
    {
        low = m_rangeFactor * low;
        high = m_rangeFactor * high;
    }
    float limit = 20.0f;
    if (high < limit)
        limit = high;
    double near = 2.5 * low;
    float distance = (float)(near < limit ? limit : near);
    distance *= 0.9f;
    TeamId team(0xfe);
    const Matrix4x3& place = owner->GetTransform();
    obstacles.Add(gaia::AIMap::PositionInfo(place.position, 3.0f, 6, team));
    const Matrix4x3& from = owner->GetTransform();
    owner->GetMovement()->Start(from.position, point->GetPosition(), 10, owner->GetPathFlags(), obstacles, distance, 1, 0, 0);
    m_index = index;
    m_needsWay = false;
    m_sightCheck = -1;
    m_step = kAtPlace;
    return true;
}

// Goes to a firing place of the group from which it sees the target, step by step: rates the free places by their distance, tests them with
// rays, and takes one in range, a nearer or a farther one. Without a group or a place it moves freely, stops as soon as it can aim at the
// target and starts anew when it has aimed long enough.
// FUNCTION: 0083ae30 ?Update@State_MoveToFire@sr@@UAE_NXZ
bool State_MoveToFire::Update()
{
    State::Update();
    if (!m_isActive)
        return true;
    m_unknown9C = false;
    srAI* owner = (srAI*)m_owner.Get();
    gaia::Squad* squad = owner->GetSquad().Get();
    gaia::AreaOfOperation* area = owner->GetCurrentArea();
    gaia::Threat* target = owner->GetTarget(true);
    if (!target)
        return true;
    bool hasUnknown368 = owner->HasUnknown368();
    float low = owner->Vf82().m_low;
    float high = owner->Vf82().m_high;
    if (owner->GetEmotion()->GetMood() == 4)
    {
        low = m_rangeFactor * low;
        high = m_rangeFactor * high;
    }
    if (m_step == kFree && owner->GetOwnTime() - m_failTime > 1.0)
        m_step = kStart;
    Vec3 to = target->LookUpPlace().position;
    owner->SetCanMove(true);
    if (squad != m_squad.Get())
    {
        m_step = kStart;
        m_squad = squad;
    }
    if (squad && !hasUnknown368 && squad->CountFreeFiringPlaces(owner) && area && !area->Contains(to, 0.0f) && m_step != kFree)
    {
        low *= low;
        high *= high;
        switch (m_step)
        {
        case kAtPlace:
            m_speed = 4;
            if (m_sightCheck == -1)
            {
                gaia::AIEntity* entity = owner->GetEntity();
                bool isLow = entity->m_unknown173;
                Vec3 eyes(squad->GetFiringPlace(m_index)->GetPosition());
                eyes.y += isLow ? entity->m_unknown148 : entity->m_height;
                bool isSame;
                Vec3 from(to);
                m_sightCheck = owner->RequestSightCheck(from, target->GetObjectId(), eyes, isLow, &isSame);
                if (m_sightCheck != -1)
                    break;
                if (isSame)
                    break;
            }
            else
            {
                int result = owner->GetSightCheckResult(m_sightCheck);
                if (result != 0 && result != 3)
                    break;
            }
            m_step = kStart;
            // It looks for another place at once.
        case kStart:
        {
            gaia::Squad::Indices indices;
            squad->CollectFreeFiringPlaces(owner, indices);
            m_places.clear();
            m_places.reserve(indices.size());
            for (gaia::Squad::Indices::iterator i = indices.begin(); i != indices.end(); ++i)
            {
                int index = *i;
                float distance = (to - squad->GetFiringPlace(index)->GetPosition()).LengthSquared();
                FiringPlace place;
                place.m_index = index;
                place.m_distance = distance;
                m_places.push_back(place);
            }
            for (FiringPlaces::iterator i = m_places.begin(); i != m_places.end(); ++i)
            {
                if (i->m_distance < low || i->m_distance > high)
                    i->m_distance *= -1.0f;
            }
            std::sort(m_places.begin(), m_places.end());
            if (m_places.size() == 0)
            {
                m_step = kFree;
                break;
            }
            m_step = kInRange;
            m_place = m_places.begin();
        }
        case kInRange:
        {
            int index = FindFiringPlace();
            if (index >= 0)
                StartMoveToPlace(index);
            else if (index == -1)
            {
                for (FiringPlaces::iterator i = m_places.begin(); i != m_places.end(); ++i)
                {
                    if (i->m_distance < 0.0f)
                        i->m_distance *= -1.0f;
                }
                for (FiringPlaces::iterator i = m_places.begin(); i != m_places.end(); ++i)
                {
                    if (i->m_distance < high)
                        i->m_distance *= -1.0f;
                }
                m_step = kNear;
            }
            break;
        }
        case kNear:
        {
            int index = FindFiringPlace();
            if (index >= 0)
                StartMoveToPlace(index);
            else if (index == -1)
            {
                for (FiringPlaces::iterator i = m_places.begin(); i != m_places.end(); ++i)
                {
                    if (i->m_distance < 0.0f)
                        i->m_distance *= -1.0f;
                }
                for (FiringPlaces::iterator i = m_places.begin(); i != m_places.end(); ++i)
                {
                    if (i->m_distance > low)
                        i->m_distance *= -1.0f;
                }
                m_step = kFar;
            }
            break;
        }
        case kFar:
        {
            int index = FindFiringPlace();
            if (index >= 0)
                StartMoveToPlace(index);
            else if (index == -1)
            {
                m_step = kFree;
                m_failTime = owner->GetOwnTime();
            }
            break;
        }
        }
    }
    else
    {
        Angles offset;
        Vec3 way(target->LookUpPlace().position);
        way.x -= target->GetOwnerPlace().position.x;
        way.y -= target->GetOwnerPlace().position.y;
        way.z -= target->GetOwnerPlace().position.z;
        offset[2] = sqrtf(way.Dot(way));
        target->IsVisible();
        if (owner->GetStimulus()->WasHurtWithin(2.0f) || offset.roll < 0.5f)
        {
            m_time = 0.0f;
            m_speed = 0;
            m_needsWay = true;
        }
        else if (Angle_AreWithinTolerance(&(const float&)target->GetUnknown3B0().GetYaw(), &(const float&)0.0f, m_aimLimits.y * m_aimLimits.z / offset.roll)
                 && Angle_AreWithinTolerance(&(const float&)target->GetUnknown3B0().GetPitch(), &(const float&)0.0f, m_aimLimits.x * m_aimLimits.z / offset.roll))
        {
            m_time += owner->GetStepTime();
            if (m_time >= m_aimTime)
            {
                m_speed = 1;
                m_needsWay = true;
            }
        }
        else
        {
            m_needsWay = false;
            m_time = 0.0f;
        }
        if (!owner->GetMovement()->GetState())
            StartMoveFree(true, false);
        else if (!m_needsWay && owner->GetMovement()->IsPathReady() && target->IsVisible() && owner->Vf9D()
                 && !owner->GetStimulus()->WasHurtWithin(2.0f) && high > target->GetOffset().CallGetDistance()
                 && low < target->GetOffset().CallGetDistance())
        {
            owner->GetMovement()->Reset();
            m_speed = 4;
        }
        if (hasUnknown368 && owner->CanActAt(m_unknown9C, gaia::GetNowhere()))
            StartMoveFree(true, true);
    }
    switch (m_speed)
    {
    case 4:
        owner->UpdateMovement(GetSpeed(owner->GetTeam()) * m_fastSpeed);
        break;
    case 2:
    case 3:
        owner->UpdateMovement(GetSpeed(owner->GetTeam()) * m_middleSpeed);
        break;
    case 0:
    case 1:
        owner->UpdateMovement(GetSpeed(owner->GetTeam()) * m_slowSpeed);
        break;
    }
    return true;
}

// Starts the way to a place from which the bot can shoot its target.
// FUNCTION: 0083b850 ?Enter@State_MoveToFire@sr@@UAEXXZ
void State_MoveToFire::Enter()
{
    State::Enter();
    srAI* owner = (srAI*)m_owner.LookUp();
    if (owner->GetEmotion()->GetMood() != 4)
        owner->GetEmotion()->Vf03(3);
    m_step = 0;
    StartMoveFree(true, false);
}
}
// INLINE: 008383a0 ??_9State_MoveToFire@sr@@$BFM@AE
// INLINE: 008383b0 ??_9State_MoveToFire@sr@@$BGA@AE
// INLINE: 008383c0 ??$IsA@VState_MoveToFire@sr@@@Node@@QBE_NXZ
// INSTANTIATE: template bool Node::IsA<sr::State_MoveToFire>() const;
// INLINE: 008380b0 ?size@?$vector@UFiringPlace@sr@@V?$allocator@UFiringPlace@sr@@@std@@@std@@QBEIXZ
// INLINE: 008380d0 ?capacity@?$vector@UFiringPlace@sr@@V?$allocator@UFiringPlace@sr@@@std@@@std@@QBEIXZ
// INLINE: 008380f0 ??0?$allocator@UFiringPlace@sr@@@std@@QAE@XZ
// INLINE: 00838110 ??E?$_Vector_const_iterator@UFiringPlace@sr@@V?$allocator@UFiringPlace@sr@@@std@@@std@@QAEAAV01@XZ
// INLINE: 00838120 ??8?$_Vector_const_iterator@UFiringPlace@sr@@V?$allocator@UFiringPlace@sr@@@std@@@std@@QBE_NABV01@@Z
// INLINE: 00838150 ??0?$allocator@UFiringPlace@sr@@@std@@QAE@ABV01@@Z
// INLINE: 00838160 ?max_size@?$allocator@UFiringPlace@sr@@@std@@QBEIXZ
// INLINE: 00838170 ??0?$_Vector_const_iterator@UFiringPlace@sr@@V?$allocator@UFiringPlace@sr@@@std@@@std@@QAE@PAUFiringPlace@sr@@@Z
// INLINE: 00838190 ??G?$_Vector_const_iterator@UFiringPlace@sr@@V?$allocator@UFiringPlace@sr@@@std@@@std@@QBEHABV01@@Z
// INLINE: 008381b0 ??Y?$_Vector_const_iterator@UFiringPlace@sr@@V?$allocator@UFiringPlace@sr@@@std@@@std@@QAEAAV01@H@Z
// INLINE: 00838210 ??$_Copy_opt@PAUFiringPlace@sr@@PAU12@Urandom_access_iterator_tag@std@@@std@@YAPAUFiringPlace@sr@@PAU12@00Urandom_access_iterator_tag@0@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 00838240 ??$_Fill@PAUFiringPlace@sr@@U12@@std@@YAXPAUFiringPlace@sr@@0ABU12@@Z
// INLINE: 00838280 ??$_Copy_backward_opt@PAUFiringPlace@sr@@PAU12@Urandom_access_iterator_tag@std@@@std@@YAPAUFiringPlace@sr@@PAU12@00Urandom_access_iterator_tag@0@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 008382b0 ??$_Construct@UFiringPlace@sr@@U12@@std@@YAXPAUFiringPlace@sr@@ABU12@@Z
// INLINE: 008382e0 ??M?$_Vector_const_iterator@UFiringPlace@sr@@V?$allocator@UFiringPlace@sr@@@std@@@std@@QBE_NABV01@@Z
// INLINE: 008382f0 ??0?$pair@V?$_Vector_iterator@UFiringPlace@sr@@V?$allocator@UFiringPlace@sr@@@std@@@std@@V12@@std@@QAE@ABV?$_Vector_iterator@UFiringPlace@sr@@V?$allocator@UFiringPlace@sr@@@std@@@1@0@Z
// INLINE: 00838310 ??F?$_Vector_const_iterator@UFiringPlace@sr@@V?$allocator@UFiringPlace@sr@@@std@@@std@@QAEAAV01@XZ
// INLINE: 00838320 ??$_Dist_type@V?$_Vector_iterator@UFiringPlace@sr@@V?$allocator@UFiringPlace@sr@@@std@@@std@@@std@@YAPAHV?$_Vector_iterator@UFiringPlace@sr@@V?$allocator@UFiringPlace@sr@@@std@@@0@@Z
// INLINE: 00838330 ??$_Val_type@V?$_Vector_iterator@UFiringPlace@sr@@V?$allocator@UFiringPlace@sr@@@std@@@std@@@std@@YAPAUFiringPlace@sr@@V?$_Vector_iterator@UFiringPlace@sr@@V?$allocator@UFiringPlace@sr@@@std@@@0@@Z
// INLINE: 00838340 ??$swap@UFiringPlace@sr@@@std@@YAXAAUFiringPlace@sr@@0@Z
// INLINE: 008383e0 ??E?$_Vector_iterator@UFiringPlace@sr@@V?$allocator@UFiringPlace@sr@@@std@@@std@@QAEAAV01@XZ
// INLINE: 008383f0 ??9?$_Vector_const_iterator@UFiringPlace@sr@@V?$allocator@UFiringPlace@sr@@@std@@@std@@QBE_NABV01@@Z
// INLINE: 00838440 ?max_size@?$vector@UFiringPlace@sr@@V?$allocator@UFiringPlace@sr@@@std@@@std@@QBEIXZ
// INLINE: 00838450 ?_Xlen@?$vector@UFiringPlace@sr@@V?$allocator@UFiringPlace@sr@@@std@@@std@@KAXXZ
// INLINE: 008384b0 ??0?$_Vector_val@UFiringPlace@sr@@V?$allocator@UFiringPlace@sr@@@std@@@std@@IAE@V?$allocator@UFiringPlace@sr@@@1@@Z
// INLINE: 008384c0 ?deallocate@?$allocator@UFiringPlace@sr@@@std@@QAEXPAUFiringPlace@sr@@I@Z
// INLINE: 008384d0 ??0?$_Vector_iterator@UFiringPlace@sr@@V?$allocator@UFiringPlace@sr@@@std@@@std@@QAE@PAUFiringPlace@sr@@@Z
// INLINE: 008384f0 ??G?$_Vector_iterator@UFiringPlace@sr@@V?$allocator@UFiringPlace@sr@@@std@@@std@@QBEHABV?$_Vector_const_iterator@UFiringPlace@sr@@V?$allocator@UFiringPlace@sr@@@std@@@1@@Z
// INLINE: 00838510 ??Y?$_Vector_iterator@UFiringPlace@sr@@V?$allocator@UFiringPlace@sr@@@std@@@std@@QAEAAV01@H@Z
// INLINE: 00838530 ??$unchecked_copy@PAUFiringPlace@sr@@PAU12@@stdext@@YAPAUFiringPlace@sr@@PAU12@00@Z
// INLINE: 00838560 ??$_Allocate@UFiringPlace@sr@@@std@@YAPAUFiringPlace@sr@@IPAU12@@Z
// INLINE: 008385f0 ??$fill@PAUFiringPlace@sr@@U12@@std@@YAXPAUFiringPlace@sr@@0ABU12@@Z
// INLINE: 00838620 ??$_Move_backward_opt@PAUFiringPlace@sr@@PAU12@Urandom_access_iterator_tag@std@@U_Undefined_move_tag@4@@std@@YAPAUFiringPlace@sr@@PAU12@00Urandom_access_iterator_tag@0@U_Undefined_move_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 00838650 ?construct@?$allocator@UFiringPlace@sr@@@std@@QAEXPAUFiringPlace@sr@@ABU34@@Z
// INLINE: 00838670 ?destroy@?$allocator@UFiringPlace@sr@@@std@@QAEXPAUFiringPlace@sr@@@Z
// INLINE: 00838680 ??E?$_Vector_iterator@UFiringPlace@sr@@V?$allocator@UFiringPlace@sr@@@std@@@std@@QAE?AV01@H@Z
// INLINE: 00838690 ??F?$_Vector_iterator@UFiringPlace@sr@@V?$allocator@UFiringPlace@sr@@@std@@@std@@QAEAAV01@XZ
// INLINE: 008386a0 ??Z?$_Vector_iterator@UFiringPlace@sr@@V?$allocator@UFiringPlace@sr@@@std@@@std@@QAEAAV01@H@Z
// INLINE: 008386c0 ??$iter_swap@V?$_Vector_iterator@UFiringPlace@sr@@V?$allocator@UFiringPlace@sr@@@std@@@std@@V12@@std@@YAXV?$_Vector_iterator@UFiringPlace@sr@@V?$allocator@UFiringPlace@sr@@@std@@@0@0@Z
// INLINE: 008386f0 ??$_Med3@V?$_Vector_iterator@UFiringPlace@sr@@V?$allocator@UFiringPlace@sr@@@std@@@std@@@std@@YAXV?$_Vector_iterator@UFiringPlace@sr@@V?$allocator@UFiringPlace@sr@@@std@@@0@00@Z
// INLINE: 00838850 ??$_Copy_backward_opt@V?$_Vector_iterator@UFiringPlace@sr@@V?$allocator@UFiringPlace@sr@@@std@@@std@@V12@Urandom_access_iterator_tag@2@@std@@YA?AV?$_Vector_iterator@UFiringPlace@sr@@V?$allocator@UFiringPlace@sr@@@std@@@0@V10@00Urandom_access_iterator_tag@0@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 00838ba0 ?allocate@?$allocator@UFiringPlace@sr@@@std@@QAEPAUFiringPlace@sr@@I@Z
// INLINE: 00838bc0 ??H?$_Vector_iterator@UFiringPlace@sr@@V?$allocator@UFiringPlace@sr@@@std@@@std@@QBE?AV01@H@Z
// INLINE: 00838be0 ??$_Unchecked_move_backward@PAUFiringPlace@sr@@PAU12@@stdext@@YAPAUFiringPlace@sr@@PAU12@00@Z
// INLINE: 00838c20 ??$_Uninit_fill_n@PAUFiringPlace@sr@@IU12@V?$allocator@UFiringPlace@sr@@@std@@@std@@YAXPAUFiringPlace@sr@@IABU12@AAV?$allocator@UFiringPlace@sr@@@0@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 00838c50 ??G?$_Vector_iterator@UFiringPlace@sr@@V?$allocator@UFiringPlace@sr@@@std@@@std@@QBE?AV01@H@Z
// INLINE: 00838c70 ??$_Median@V?$_Vector_iterator@UFiringPlace@sr@@V?$allocator@UFiringPlace@sr@@@std@@@std@@@std@@YAXV?$_Vector_iterator@UFiringPlace@sr@@V?$allocator@UFiringPlace@sr@@@std@@@0@00@Z
// INLINE: 00838d70 ??$unchecked_copy_backward@V?$_Vector_iterator@UFiringPlace@sr@@V?$allocator@UFiringPlace@sr@@@std@@@std@@V12@@stdext@@YA?AV?$_Vector_iterator@UFiringPlace@sr@@V?$allocator@UFiringPlace@sr@@@std@@@std@@V12@00@Z
// INLINE: 00838db0 ??$_Push_heap@V?$_Vector_iterator@UFiringPlace@sr@@V?$allocator@UFiringPlace@sr@@@std@@@std@@HUFiringPlace@sr@@@std@@YAXV?$_Vector_iterator@UFiringPlace@sr@@V?$allocator@UFiringPlace@sr@@@std@@@0@HHUFiringPlace@sr@@@Z
// INLINE: 00839100 ?_Buy@?$vector@UFiringPlace@sr@@V?$allocator@UFiringPlace@sr@@@std@@@std@@IAE_NI@Z
// INLINE: 00839190 ??$_Unguarded_partition@V?$_Vector_iterator@UFiringPlace@sr@@V?$allocator@UFiringPlace@sr@@@std@@@std@@@std@@YA?AU?$pair@V?$_Vector_iterator@UFiringPlace@sr@@V?$allocator@UFiringPlace@sr@@@std@@@std@@V12@@0@V?$_Vector_iterator@UFiringPlace@sr@@V?$allocator@UFiringPlace@sr@@@std@@@0@0@Z
// INLINE: 008394c0 ??$_Uninit_move@PAUFiringPlace@sr@@PAU12@V?$allocator@UFiringPlace@sr@@@std@@U_Undefined_move_tag@4@@std@@YAPAUFiringPlace@sr@@PAU12@00AAV?$allocator@UFiringPlace@sr@@@0@U_Undefined_move_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 008394e0 ??$_Uninit_move@V?$_Vector_iterator@UFiringPlace@sr@@V?$allocator@UFiringPlace@sr@@@std@@@std@@PAUFiringPlace@sr@@V?$allocator@UFiringPlace@sr@@@2@U_Undefined_move_tag@2@@std@@YAPAUFiringPlace@sr@@V?$_Vector_iterator@UFiringPlace@sr@@V?$allocator@UFiringPlace@sr@@@std@@@0@0PAU12@AAV?$allocator@UFiringPlace@sr@@@0@U_Undefined_move_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 00839500 ??$_Insertion_sort1@V?$_Vector_iterator@UFiringPlace@sr@@V?$allocator@UFiringPlace@sr@@@std@@@std@@UFiringPlace@sr@@@std@@YAXV?$_Vector_iterator@UFiringPlace@sr@@V?$allocator@UFiringPlace@sr@@@std@@@0@0PAUFiringPlace@sr@@@Z
// INLINE: 008395f0 ??$_Adjust_heap@V?$_Vector_iterator@UFiringPlace@sr@@V?$allocator@UFiringPlace@sr@@@std@@@std@@HUFiringPlace@sr@@@std@@YAXV?$_Vector_iterator@UFiringPlace@sr@@V?$allocator@UFiringPlace@sr@@@std@@@0@HHUFiringPlace@sr@@@Z
// INLINE: 008396c0 ??$_Pop_heap@V?$_Vector_iterator@UFiringPlace@sr@@V?$allocator@UFiringPlace@sr@@@std@@@std@@HUFiringPlace@sr@@@std@@YAXV?$_Vector_iterator@UFiringPlace@sr@@V?$allocator@UFiringPlace@sr@@@std@@@0@00UFiringPlace@sr@@PAH@Z
// INLINE: 00839710 ??0?$vector@UFiringPlace@sr@@V?$allocator@UFiringPlace@sr@@@std@@@std@@QAE@XZ
// INLINE: 00839720 ?_Destroy@?$vector@UFiringPlace@sr@@V?$allocator@UFiringPlace@sr@@@std@@@std@@IAEXPAUFiringPlace@sr@@0@Z
// INLINE: 00839730 ?_Tidy@?$vector@UFiringPlace@sr@@V?$allocator@UFiringPlace@sr@@@std@@@std@@IAEXXZ
// INLINE: 00839760 ?_Ufill@?$vector@UFiringPlace@sr@@V?$allocator@UFiringPlace@sr@@@std@@@std@@IAEPAUFiringPlace@sr@@PAU34@IABU34@@Z
// INLINE: 008397a0 ??$_Unchecked_uninitialized_move@PAUFiringPlace@sr@@PAU12@V?$allocator@UFiringPlace@sr@@@std@@@stdext@@YAPAUFiringPlace@sr@@PAU12@00AAV?$allocator@UFiringPlace@sr@@@std@@@Z
// INLINE: 008397d0 ??$_Unchecked_uninitialized_move@V?$_Vector_iterator@UFiringPlace@sr@@V?$allocator@UFiringPlace@sr@@@std@@@std@@PAUFiringPlace@sr@@V?$allocator@UFiringPlace@sr@@@2@@stdext@@YAPAUFiringPlace@sr@@V?$_Vector_iterator@UFiringPlace@sr@@V?$allocator@UFiringPlace@sr@@@std@@@std@@0PAU12@AAV?$allocator@UFiringPlace@sr@@@4@@Z
// INLINE: 00839800 ??$_Insertion_sort@V?$_Vector_iterator@UFiringPlace@sr@@V?$allocator@UFiringPlace@sr@@@std@@@std@@@std@@YAXV?$_Vector_iterator@UFiringPlace@sr@@V?$allocator@UFiringPlace@sr@@@std@@@0@0@Z
// INLINE: 00839820 ??$_Make_heap@V?$_Vector_iterator@UFiringPlace@sr@@V?$allocator@UFiringPlace@sr@@@std@@@std@@HUFiringPlace@sr@@@std@@YAXV?$_Vector_iterator@UFiringPlace@sr@@V?$allocator@UFiringPlace@sr@@@std@@@0@0PAHPAUFiringPlace@sr@@@Z
// INLINE: 00839880 ??$_Pop_heap_0@V?$_Vector_iterator@UFiringPlace@sr@@V?$allocator@UFiringPlace@sr@@@std@@@std@@UFiringPlace@sr@@@std@@YAXV?$_Vector_iterator@UFiringPlace@sr@@V?$allocator@UFiringPlace@sr@@@std@@@0@0PAUFiringPlace@sr@@@Z
// INLINE: 008398d0 ??1?$vector@UFiringPlace@sr@@V?$allocator@UFiringPlace@sr@@@std@@@std@@QAE@XZ
// INLINE: 00839900 ?erase@?$vector@UFiringPlace@sr@@V?$allocator@UFiringPlace@sr@@@std@@@std@@QAE?AV?$_Vector_iterator@UFiringPlace@sr@@V?$allocator@UFiringPlace@sr@@@std@@@2@V32@0@Z
// INLINE: 008399b0 ??$make_heap@V?$_Vector_iterator@UFiringPlace@sr@@V?$allocator@UFiringPlace@sr@@@std@@@std@@@std@@YAXV?$_Vector_iterator@UFiringPlace@sr@@V?$allocator@UFiringPlace@sr@@@std@@@0@0@Z
// INLINE: 008399f0 ??$pop_heap@V?$_Vector_iterator@UFiringPlace@sr@@V?$allocator@UFiringPlace@sr@@@std@@@std@@@std@@YAXV?$_Vector_iterator@UFiringPlace@sr@@V?$allocator@UFiringPlace@sr@@@std@@@0@0@Z
// INLINE: 00839b90 ?reserve@?$vector@UFiringPlace@sr@@V?$allocator@UFiringPlace@sr@@@std@@@std@@QAEXI@Z
// INLINE: 00839cc0 ?_Insert_n@?$vector@UFiringPlace@sr@@V?$allocator@UFiringPlace@sr@@@std@@@std@@IAEXV?$_Vector_iterator@UFiringPlace@sr@@V?$allocator@UFiringPlace@sr@@@std@@@2@IABUFiringPlace@sr@@@Z
// INLINE: 00839f80 ??$_Sort_heap@V?$_Vector_iterator@UFiringPlace@sr@@V?$allocator@UFiringPlace@sr@@@std@@@std@@@std@@YAXV?$_Vector_iterator@UFiringPlace@sr@@V?$allocator@UFiringPlace@sr@@@std@@@0@0@Z
// INLINE: 0083a0a0 ?insert@?$vector@UFiringPlace@sr@@V?$allocator@UFiringPlace@sr@@@std@@@std@@QAE?AV?$_Vector_iterator@UFiringPlace@sr@@V?$allocator@UFiringPlace@sr@@@std@@@2@V32@ABUFiringPlace@sr@@@Z
// INLINE: 0083a220 ?push_back@?$vector@UFiringPlace@sr@@V?$allocator@UFiringPlace@sr@@@std@@@std@@QAEXABUFiringPlace@sr@@@Z
// INLINE: 0083a2b0 ??$_Sort@V?$_Vector_iterator@UFiringPlace@sr@@V?$allocator@UFiringPlace@sr@@@std@@@std@@H@std@@YAXV?$_Vector_iterator@UFiringPlace@sr@@V?$allocator@UFiringPlace@sr@@@std@@@0@0H@Z
// INLINE: 0083a3e0 ??$sort@V?$_Vector_iterator@UFiringPlace@sr@@V?$allocator@UFiringPlace@sr@@@std@@@std@@@std@@YAXV?$_Vector_iterator@UFiringPlace@sr@@V?$allocator@UFiringPlace@sr@@@std@@@0@0@Z
// INSTANTIATE: template void std::sort(std::vector<sr::FiringPlace>::iterator, std::vector<sr::FiringPlace>::iterator);
// INSTANTIATE: template void std::vector<sr::FiringPlace>::push_back(const sr::FiringPlace&);
// INSTANTIATE: template void std::vector<sr::FiringPlace>::reserve(size_type);
// INSTANTIATE: template void std::vector<sr::FiringPlace>::clear();
// INSTANTIATE: template std::vector<sr::FiringPlace>::size_type std::vector<sr::FiringPlace>::size() const;
