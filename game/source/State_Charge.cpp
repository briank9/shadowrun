// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// State_Charge.cpp - the name is ours, the exe does not give the original one away.
// The functions are at 0x0083f6c0-0x00840b76 in the exe.
// Left out: GetDesire (0x0083fe40). It matches only with __restrict on two local pointers.
#include "State_Charge.h"
#include "AnglesCode.h"
#include "ErrorList.h"
#include "SrClassGroup.h"
#include "AIMapData.h"
#include "RandomNumber.h"
#include "SrAI.h"
#include "WorldAI.h"

bool Angle_AreWithinTolerance(const float* a, const float* b, float tolerance);   // 0x00bc21c0

namespace sr
{
static inline double GetTime(const srAI* owner) { return owner->GetOwnTime(); }
static __forceinline bool IsAngleNear(float a, float b, float tolerance)
{
    float second = b;
    float first = a;
    return Angle_AreWithinTolerance(&first, &second, tolerance);
}
Adept::ReceiverClassData* State_Charge::s_class;

static const unsigned short s_versions[] = { 0, 1, 2, 3, 4, 5, 6, 8, 9, 11, 39696 };  // 0x00f54a6c
static Adept::ReceiverClassData::MessageEntry s_messages[] =           // 0x01103f5c
{
    { 6, "reachedDestination", (Adept::ReceiverClassData::MessageHandler)&State_Charge::OnReachedDestination },
    { 7, "noPath", (Adept::ReceiverClassData::MessageHandler)&State_Charge::OnNoPath },
};

static inline Vec3 Scale(const Vec3& v, float factor) { return Vec3(v.x * factor, v.y * factor, v.z * factor); }
static inline Vec3 GetNormalized(const Vec3& v)
{
    float scale = 1.0 / v.Length();
    return Vec3(v.x * scale, v.y * scale, v.z * scale);
}
static inline bool IsPlaceGood(const Vec3& place, const int& size, int marks, const gaia::PathFlags& flags, gaia::AIMap::Data* map)
{
    return map->CheckCellAt(place, size, marks, flags);
}
// The place at the feet of a character.
static inline gaia::AIEntity* GetFeet(Vec3& place, gaia::AIEntity* entity)
{
    place = entity->m_transform.position;
    place.y -= entity->m_unknown14C;
    return entity;
}

// FUNCTION: 0083f6c0 ?UnregisterClass@State_Charge@sr@@SAXXZ
void State_Charge::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 0083f6e0 ??1State_Charge@sr@@UAE@XZ
// FUNCTION: 0083f770 ??_GState_Charge@sr@@UAEPAXI@Z
State_Charge::~State_Charge() {}

// FUNCTION: 0083f6f0 ?OnReachedDestination@State_Charge@sr@@UAEXPBVReceiverMessage@Adept@@@Z
void State_Charge::OnReachedDestination(const Adept::ReceiverMessage* message)
{}

// FUNCTION: 0083f700 ?OnNoPath@State_Charge@sr@@UAEXPBVReceiverMessage@Adept@@@Z
void State_Charge::OnNoPath(const Adept::ReceiverMessage* message)
{}

// FUNCTION: 0083f710 ?Vf41@State_Charge@sr@@UAEXHH@Z
void State_Charge::Vf41(int unknown1, int unknown2) {}

// FUNCTION: 0083f7a0 ??0State_Charge@sr@@QAE@PAVClassData@@@Z
State_Charge::State_Charge(ClassData* classData) : gaia::State(classData)
{
    m_maxDistance = 45.0f;
    m_jumpRange.m_high = 12.0f;
    m_jumpRange.m_low = 8.0f;
    m_unknown70 = 2.0f;
    m_actChance.SetChance(0.0f);
    m_unknown80 = 0.0f;
    m_actDistance = 0.0f;
    m_hasShouted = false;
    m_desire = 1.0f;
    m_jumpChance.SetChance(1.0f);
    m_jumpChance.SetInterval(3.0f);
    m_delay = 0.0f;
    m_unknown7C = 1.0f;
    m_controlMode = 1;
    m_priority = 2;
    m_unknown2C = 1000.0f;
}

// FUNCTION: 0083f880 ?Load@State_Charge@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void State_Charge::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    State::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        int unused;
        IO::Read(stream, (FloatRange&)m_desire);
        IO::Read(stream, m_jumpRange);
        IO::Read(stream, m_jumpChance);
        if (key.GetVersion() < 1)
        {
            IO::Read(stream, unused);
            IO::Read(stream, unused);
            IO::Read(stream, unused);
        }
        else if (key.GetVersion() < 2)
            IO::Read(stream, unused);
        else
        {
            IO::Read(stream, m_unknown70);
            IO::Read(stream, m_jumpChance);
        }
        if (key.GetVersion() >= 3 && key.GetVersion() < 11)
            IO::Read(stream, unused);
        if (key.IsFromVersion(4))
            IO::Read(stream, m_unknown7C);
        if (key.IsFromVersion(5))
        {
            IO::Read(stream, m_actChance);
            IO::Read(stream, m_unknown80);
            IO::Read(stream, m_actDistance);
        }
        if (key.GetVersion() >= 6 && key.GetVersion() < 11)
            IO::Read(stream, (bool&)unused);
        if (key.GetVersion() >= 8 && key.GetVersion() < 11)
        {
            IO::Read(stream, unused);
            IO::Read(stream, unused);
        }
        if (key.GetVersion() >= 9 && key.GetVersion() < 11)
        {
            FloatRange range;
            IO::Read(stream, range);
        }
    }
}

// FUNCTION: 0083fa50 ?Save@State_Charge@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void State_Charge::Save(IO::Stream* stream, ErrorList* errors)
{
    State::Save(stream, errors);
    if (!errors->HasErrors())
    {
        IO::Write(stream, (const FloatRange&)m_desire);
        IO::Write(stream, m_jumpRange);
        IO::Write(stream, m_jumpChance);
        IO::Write(stream, m_unknown70);
        IO::Write(stream, m_jumpChance);
        IO::Write(stream, m_unknown7C);
        IO::Write(stream, m_actChance);
        IO::Write(stream, m_unknown80);
        IO::Write(stream, m_actDistance);
    }
}

// Leaves the state. When a certain action of the character is still going on, it is ended with another one.
// FUNCTION: 0083fb00 ?Leave@State_Charge@sr@@UAEXXZ
void State_Charge::Leave()
{
    srAI* owner = (srAI*)m_owner.LookUp();
    if (owner->GetSrEntity()->m_unknown1DC == 5)
        owner->GetSrEntity()->PlayAction(5, 3, 2, 1.0f, 1.0f);
    m_hasShouted = false;
    State::Leave();
}

// Works out the point ahead of the target to which a charging bot runs.
// FUNCTION: 0083fb80 ?GetInterceptPoint@State_Charge@sr@@CAXPAVsrAI@2@PAVThreat@gaia@@PAUVec3@@@Z
void State_Charge::GetInterceptPoint(srAI* owner, gaia::Threat* target, Vec3* point)
{
    *point = target->LookUpPlace().position;
    const Vec3& velocity = target->GetVelocity();
    float y = velocity.y;
    float x = velocity.x;
    float z = velocity.z;
    if (y > 0.0f)
        y = 0.0f;
    *point += Scale(Vec3(x, y, z), 0.8f);
    const Vec3& position = owner->GetTransform().position;
    Vec3 way(position.x - point->x, 0.0f, position.z - point->z);
    Vec3 step = Scale(GetNormalized(way), 3.0f);
    step.y += 0.30000001192092896;
    *point += step;
    gaia::AIEntity* entity = owner->GetEntity();
    if (IsPlaceGood(*point, entity->m_size, 0xff3, owner->GetPathFlags(), gaia::g_worldAI->GetMap()->GetData()) && target->IsVisible())
        return;
    *point = target->LookUpPlace().position;
}

// FUNCTION: 0083fe10 ?Create@State_Charge@sr@@SAPAXW4HandlePool@@@Z
void* State_Charge::Create(HandlePool pool) { return new (pool) State_Charge(s_class); }

// FUNCTION: 00840190 ?RegisterClass@State_Charge@sr@@SAXXZ
void State_Charge::RegisterClass()
{
    s_class = new Adept::ReceiverClassData(L"sr::State_Charge", gaia::State::s_class, kClassGroupShadowrun, 90, 11, s_versions, Create,
                                           sizeof(s_messages) / sizeof(s_messages[0]), s_messages);
}

// Looks for a way to the target and avoids the place right at it. Close to it, within 3 metres, another kind of path is used.
// FUNCTION: 00840290 ?StartMove@State_Charge@sr@@AAEXXZ
void State_Charge::StartMove()
{
    srAI* owner = (srAI*)m_owner.LookUp();
    gaia::Threat* target = owner->GetTarget(true);
    if (target)
    {
        gaia::AIMap::PositionList obstacles;
        owner->CollectObstacles(obstacles);
        const Matrix4x3& place = target->LookUpPlace();
        obstacles.Add(gaia::AIMap::PositionInfo(place.position, 2.0f, 100));
        int mode = 10;
        float distance = target->GetOwnerOffset().m_distanceSquared;
        if (!(distance < 9.0f))
            mode = 8;
        const Matrix4x3& goal = target->LookUpPlace();
        owner->GetMovement()->Start(target->GetOwnerPlace().position, goal.position, mode, owner->GetPathFlags(), obstacles, 4.0f, 1, 0, 0);
    }
}

// Runs at the target. It shouts when the target has noticed it close by, looks for the way again when the target has moved away, and shortly
// before it reaches it, it jumps at it or steps to the side.
// FUNCTION: 00840480 ?Update@State_Charge@sr@@UAE_NXZ
bool State_Charge::Update()
{
    State::Update();
    if (!m_isActive)
        return true;
    srAI* owner = (srAI*)m_owner.Get();
    srAIEntity* entity = owner->GetSrEntity();
    gaia::Threat* target = owner->GetTarget(true);
    if (!target)
        return true;
    if (target->Vf04() && !m_hasShouted && target->GetOwnerOffset().m_distanceSquared < 256.0f
        && target->GetOwnerOffset().m_distanceSquared > 36.0f)
    {
        if (m_delay <= 0.0f)
        {
            entity->PlayAction(11, 3, 1, 1.0f, 1.0f);
            m_hasShouted = true;
            gaia::MoverAI* character = (gaia::MoverAI*)target->GetCharacter().Get();
            if (character)
                character->MakeThreatKnown(owner);
            return true;
        }
        m_delay -= owner->GetStepTime();
    }
    if (!target->Vf04())
        m_hasShouted = false;
    Angles angles(target->LookUpOffset().m_unknown6C);
    Vec3 direction(angles.pitch, angles.yaw, angles.roll);
    const Matrix4x3& place = target->LookUpPlace();
    float distance = 0.0f;
    if (owner->GetMovement()->IsPathReady() && owner->GetMovement()->GetEnd().IsValid())
        distance = (place.position - owner->GetMovement()->GetEnd().m_place).Length();
    if (distance + 2.0 > angles.roll && !entity->m_unknown17C)
        StartMove();
    else if (angles.roll < 2.0f && !owner->GetMovement()->GetState())
        StartMove();
    else if (angles.roll > entity->m_unknown290 && entity->m_stance <= 2 && !entity->m_unknown17C && entity->m_unknown1DC == 5)
    {
        GetInterceptPoint(owner, target, &m_target);
        if (m_jumpChance.Roll((float)owner->GetOwnTime(), 1.0f)
            && IsAngleNear(owner->GetSrEntity()->m_direction.yaw, angles.yaw, 0.1f)
            && owner->CanJumpTo(m_target, m_jumpRange, m_unknown70, &m_jumpDistance, &m_jumpRise, 0))
        {
            entity->PlayAction(40, 0, 2, 1.0f, 1.0f);
            m_jumpChance.SetResult((float)owner->GetOwnTime(), false);
            Vec3 position = entity->m_transform.position;
            position.y -= entity->m_unknown14C;
            Vec3 way = m_target - position;
            way.Normalize();
            Vec3 push = way;
            push.x *= 4.0f;
            push.y *= 4.0f;
            push.z *= 4.0f;
            entity->SetPush(push);
        }
        if ((m_actChance.Roll(GetTime(owner), 1.0f)
             || (m_unknown80 > 0.0f && owner->GetStimulus()->WasHurtWithin(m_actDistance) && owner->GetStimulus()->Vf08() >= m_unknown80))
            && ((gaia::Threat::Offset&)target->GetOffset()).IsInFront(2, 0) && owner->SideStep())
            m_actChance.SetResult((float)owner->GetOwnTime(), false);
    }
    if (angles.roll >= entity->m_unknown290)
    {
        float speed = (float)(angles.roll * 0.5 < 1.0 ? angles.roll * 0.5 : 1.0);
        owner->SetSpeed(Vec3(0.0f, 0.0f, speed));
    }
    if (!entity->m_unknown17C)
        owner->TurnTo(direction);
    if (owner->IsWayTooLong(entity->m_unknown1DC == 5))
    {
        if (entity->m_unknown1DC != 5)
            entity->PlayAction(7, 5, entity->m_stance, 1.0f, 1.0f);
    }
    else if (entity->m_unknown1DC != 3)
        entity->PlayAction(5, 3, entity->m_stance, 1.0f, 1.0f);
    return true;
}

// Enters the state: tells the allies about the target, runs off and shouts within half a second.
// FUNCTION: 00840ad0 ?Enter@State_Charge@sr@@UAEXXZ
void State_Charge::Enter()
{
    State::Enter();
    srAI* owner = (srAI*)m_owner.LookUp();
    owner->TellAllies(owner->GetTarget(true));
    m_delay = RandomFloat() * 0.5;
    StartMove();
}
}
// INLINE: 0083f740 ??_9State_Charge@sr@@$BFM@AE
// INLINE: 0083f750 ??_9State_Charge@sr@@$BGA@AE
// INLINE: 0083f760 ??$IsA@VState_Charge@sr@@@Node@@QBE_NXZ
// INSTANTIATE: template bool Node::IsA<sr::State_Charge>() const;
