// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// State_TakeCover.cpp - the name is ours, the exe does not give the original one away.
// The functions are at 0x00840b80-0x00841b9e in the exe.
#include "State_TakeCover.h"
#include "ErrorList.h"
#include "WorldAI.h"
#include "AIMapData.h"
#include "SrClassGroup.h"
#include "SrAI.h"

namespace sr
{
Adept::ReceiverClassData* State_TakeCover::s_class;

static const unsigned short s_versions[] = { 0, 1, 2, 3, 4, 5, 0 };    // 0x00f54bb0
static Adept::ReceiverClassData::MessageEntry s_messages[] =           // 0x01103f98
{
    { 6, "reachedDestination", (Adept::ReceiverClassData::MessageHandler)&State_TakeCover::OnReachedDestination },
    { 7, "noPath", (Adept::ReceiverClassData::MessageHandler)&State_TakeCover::OnNoPath },
};

// FUNCTION: 00840b80 ?UnregisterClass@State_TakeCover@sr@@SAXXZ
void State_TakeCover::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 00840ba0 ??1State_TakeCover@sr@@UAE@XZ
// FUNCTION: 00840c20 ??_GState_TakeCover@sr@@UAEPAXI@Z
State_TakeCover::~State_TakeCover() {}

// FUNCTION: 00840bb0 ?OnReachedDestination@State_TakeCover@sr@@UAEXPBVReceiverMessage@Adept@@@Z
void State_TakeCover::OnReachedDestination(const Adept::ReceiverMessage* message) {}

// FUNCTION: 00840bc0 ?Vf41@State_TakeCover@sr@@UAEXHH@Z
void State_TakeCover::Vf41(int unknown1, int unknown2) {}

// FUNCTION: 00840c50 ??0State_TakeCover@sr@@QAE@PAVClassData@@@Z
State_TakeCover::State_TakeCover(ClassData* classData) : gaia::State(classData)
{
    m_minHealthShare = 0.2f;
    m_maxLoss = 0.2f;
    m_duration = 5.0f;
    m_unknown4C = 0.0f;
    m_health = 0.0f;
    m_hurtTime = 0.0f;
    m_dodgeDistances.m_high = 8.0f;
    m_dodgeDistances.m_low = 6.0f;
    m_startTime = -999.0;
    m_unknown88 = -999.0;
    m_healthTime = 0.0;
    m_unknown70 = 6.0f;
    m_otherDistance = 4.0f;
    m_hidesWithoutRounds = false;
    m_hasDodged = false;
    m_rolls = false;
    m_acts = false;
    m_unknown9A = false;
    m_controlMode = 1;
    m_priority = 2;
    m_speedFactor = 1.0f;
    m_unknown2C = 1000.0f;
}

// FUNCTION: 00840d50 ?Load@State_TakeCover@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void State_TakeCover::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    State::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        IO::Read(stream, m_minHealthShare);
        IO::Read(stream, m_maxLoss);
        IO::Read(stream, m_duration);
        bool unused;
        if (!key.IsFromVersion(1))
            IO::Read(stream, unused);
        else
        {
            IO::Read(stream, m_unknown4C);
            IO::Read(stream, m_rolls);
        }
        if (key.GetVersion() >= 3 && key.GetVersion() < 4)
            IO::Read(stream, unused);
        IO::Read(stream, m_hidesWithoutRounds);
        IO::Read(stream, m_hurtTime);
        IO::Read(stream, m_speedFactor);
        IO::Read(stream, m_chance);
        if (key.IsFromVersion(2))
        {
            IO::Read(stream, m_dodgeDistances);
            IO::Read(stream, m_acts);
        }
        if (key.IsFromVersion(5))
        {
            IO::Read(stream, m_unknown70);
            IO::Read(stream, m_otherDistance);
        }
    }
}

// FUNCTION: 00840eb0 ?Save@State_TakeCover@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void State_TakeCover::Save(IO::Stream* stream, ErrorList* errors)
{
    State::Save(stream, errors);
    if (!errors->HasErrors())
    {
        IO::Write(stream, m_minHealthShare);
        IO::Write(stream, m_maxLoss);
        IO::Write(stream, m_duration);
        IO::Write(stream, m_unknown4C);
        IO::Write(stream, m_rolls);
        IO::Write(stream, m_hidesWithoutRounds);
        IO::Write(stream, m_hurtTime);
        IO::Write(stream, m_speedFactor);
        IO::Write(stream, m_chance);
        IO::Write(stream, m_dodgeDistances);
        IO::Write(stream, m_acts);
        IO::Write(stream, m_unknown70);
        IO::Write(stream, m_otherDistance);
    }
}

// Rates how much a character wants to take cover: when it loses health fast or has little left, and for some time after that.
// FUNCTION: 00840fa0 ?GetDesire@State_TakeCover@sr@@UAENXZ
double State_TakeCover::GetDesire()
{
    bool isLosing = false;
    bool isWeak = false;
    m_isUrgent = false;
    srAI* owner = (srAI*)m_owner.LookUp();
    srAIEntity* entity = owner->GetSrEntity();
    if (owner->GetEmotion()->GetMood() != 2)
        return 0.0f;
    float loss = m_health - entity->m_health;
    if (loss / entity->m_maxHealth > m_maxLoss)
        isLosing = true;
    float share = entity->GetHealthFraction();
    if (share <= m_minHealthShare)
        isWeak = true;
    if (owner->GetOwnTime() > m_healthTime + 1.0)
    {
        m_healthTime = owner->GetOwnTime();
        m_health = entity->m_health;
    }
    gaia::Threat* target = owner->GetTarget(true);
    if (!isLosing && !isWeak)
    {
        if (owner->GetOwnTime() < m_duration + m_startTime)
            return m_unknown2C;
        if (owner->GetSrEntity()->m_unknown173 && owner->GetOwnTime() < m_unknown4C + m_unknown88)
            return m_unknown2C;
        if (m_hidesWithoutRounds && target && target->GetTeam().IsEnemy(owner->GetTeam()) && owner->GetUnknown16A() && !owner->HasRounds())
        {
            m_isUrgent = true;
            return m_unknown2C;
        }
        if (target && target->GetTeam().IsEnemy(owner->GetTeam()) && owner->GetStimulus()->WasHurtWithin(m_hurtTime))
        {
            m_isUrgent = true;
            return m_unknown2C;
        }
        if (m_isActive && m_hasDodged == true && owner->GetSrEntity()->m_stance > 2)
            return m_unknown2C;
        return 0.0f;
    }
    if (isLosing && target)
        m_isUrgent = true;
    m_startTime = owner->GetOwnTime();
    return m_unknown2C;
}

// Leaves the state and hands the number 3 to the emotion of the character, as Enter does; its meaning is not known.
// FUNCTION: 008411f0 ?Leave@State_TakeCover@sr@@UAEXXZ
void State_TakeCover::Leave()
{
    srAI* owner = (srAI*)m_owner.LookUp();
    owner->GetEmotion()->Vf03(3);
    m_unknown9C = 0;
    State::Leave();
}

// Probably: asks the senses of a bot for a new look at its surroundings when it finds no way to cover.
// FUNCTION: 00841260 ?OnNoPath@State_TakeCover@sr@@UAEXPBVReceiverMessage@Adept@@@Z
void State_TakeCover::OnNoPath(const Adept::ReceiverMessage* message)
{
    ((srAI*)m_owner.LookUp())->GetStimulus()->Vf10();
}

// FUNCTION: 008412d0 ?Create@State_TakeCover@sr@@SAPAXW4HandlePool@@@Z
void* State_TakeCover::Create(HandlePool pool) { return new (pool) State_TakeCover(s_class); }

// FUNCTION: 00841300 ?RegisterClass@State_TakeCover@sr@@SAXXZ
void State_TakeCover::RegisterClass()
{
    s_class = new Adept::ReceiverClassData(L"sr::State_TakeCover", gaia::State::s_class, kClassGroupShadowrun, 86, 7, s_versions, Create,
                                           sizeof(s_messages) / sizeof(s_messages[0]), s_messages);
}

// Goes to a place where the target cannot see it.
// FUNCTION: 00841400 ?StartMove@State_TakeCover@sr@@AAEXXZ
void State_TakeCover::StartMove()
{
    srAI* owner = (srAI*)m_owner.LookUp();
    m_isDodging = false;
    gaia::Threat* target = owner->GetTarget(true);
    if (target)
    {
        Vec3 to(target->LookUpPlace().position);
        Vec3 from(target->GetOwnerPlace().position);
        gaia::AIMap::PositionList obstacles;
        owner->CollectObstacles(obstacles);
        float distance = 8.0f;
        if (owner->GetStimulus()->WasHurtWithin(0.5f))
        {
            TeamId team(0xfe);
            const Matrix4x3& transform = owner->GetTransform();
            obstacles.Add(gaia::AIMap::PositionInfo(transform.position, 2.0f, 6, team));
        }
        else if (m_chance.Roll((float)owner->GetOwnTime(), 1.0f))
            distance = m_otherDistance;
        owner->GetMovement()->Start(from, to, 4, owner->GetPathFlags(), obstacles, distance, 0, 0, 0);
    }
}

// Goes on to the cover. On the way, when the next point is at a suitable distance and gives cover, it dodges or acts there, or at least
// looks there; when it was hurt just now it can step to the side. Without a way it looks for one, or changes its mood when the target is
// far away.
// Whether the start of the path gives cover from there.
static inline bool IsCovered(srAI* owner, const Matrix4x3& from)
{
    return gaia::g_worldAI->GetMap()->GetData()->HasCover(&owner->GetMovement()->GetStart(), from.position, 0);
}

// On the way to its cover it may roll, step aside or act when the target faces it; without a way it starts to move again.
// FUNCTION: 00841670 ?Update@State_TakeCover@sr@@UAE_NXZ
bool State_TakeCover::Update()
{
    State::Update();
    if (!m_isActive)
        return true;
    srAI* owner = (srAI*)m_owner.Get();
    if (owner->GetMovement()->IsPathReady())
    {
        srThreat* target = (srThreat*)owner->GetEnemyTarget();
        srAIEntity* entity = owner->GetSrEntity();
        if (!owner->GetMovement()->IsPathReady() && !owner->GetMovement()->GetState())
        {
            if (!target)
                goto done;
            if (target->GetUnknown440())
                StartMove();
        }
        if (target && !target->GetUnknown4D6() && !m_hasDodged && target->GetUnknown440() && owner->GetMovement()->IsPathReady()
            && !owner->GetSrEntity()->m_unknown173 && entity->m_stance <= 2)
        {
            Vec3 place = owner->GetMovement()->GetStart().m_place;
            place.y += owner->GetSrEntity()->m_unknown14C;
            Vec3 position = owner->GetTransform().position;
            float distance = (place - position).Length();
            if (distance >= m_dodgeDistances.m_low && distance < m_dodgeDistances.m_high && target->GetOffset().m_distanceSquared > 36.0f
                && IsCovered(owner, target->GetPlace()))
            {
                if (m_acts)
                {
                    owner->TryActAt(place, owner->GetTarget(true), false);
                    m_hasDodged = true;
                }
                else if (gaia::g_worldAI->GetMap()->GetData()->CanWalkStraight(position, place, owner->GetSrEntity()->m_size, 0))
                {
                    m_isDodging = true;
                    m_hasDodged = owner->Dodge(place, m_rolls ? 6 : 3);
                    if (!m_hasDodged)
                        owner->LookAt(place, 1.0f);
                }
                else
                    m_isDodging = false;
            }
            else
                m_isDodging = false;
            if (!m_hasDodged)
            {
                if (m_isDodging)
                    return true;
                if (owner->GetStimulus()->WasHurtWithin(1.5f) && distance > 2.0f
                    && ((gaia::Threat::Offset&)target->GetOffset()).IsInFront(2, 0))
                    m_hasDodged = owner->SideStep();
            }
        }
    }
    else if (!owner->GetMovement()->GetState())
    {
        if ((!owner->GetTarget(true) || ((gaia::Threat::Offset&)owner->GetTarget(true)->GetOffset()).LookUpDistance() > m_unknown70)
            && !owner->GetStimulus()->WasHurtWithin(1.5f) && m_chance.Roll((float)owner->GetOwnTime(), 1.0f))
        {
            if (owner->GetEmotion()->GetUnknown0C() != 2)
                m_unknown88 = owner->GetOwnTime();
            owner->GetEmotion()->Vf03(2);
        }
        else
        {
            owner->GetEmotion()->Vf03(3);
            StartMove();
        }
    }
done:
    if (!m_isDodging)
    {
        float speed = GetSpeed(owner->GetTeam());
        owner->UpdateMovement(m_speedFactor * speed);
    }
    return true;
}

// Enters the state and goes to a cover. The character has not dodged yet.
// FUNCTION: 00841b20 ?Enter@State_TakeCover@sr@@UAEXXZ
void State_TakeCover::Enter()
{
    State::Enter();
    srAI* owner = (srAI*)m_owner.LookUp();
    if (m_isUrgent)
        m_isUrgent = false;
    owner->GetEmotion()->Vf03(3);
    m_hasDodged = false;
    m_isDodging = false;
    StartMove();
}
}
// INLINE: 00840bf0 ??_9State_TakeCover@sr@@$BFM@AE
// INLINE: 00840c00 ??_9State_TakeCover@sr@@$BGA@AE
// INLINE: 00840c10 ??$IsA@VState_TakeCover@sr@@@Node@@QBE_NXZ
// INSTANTIATE: template bool Node::IsA<sr::State_TakeCover>() const;
