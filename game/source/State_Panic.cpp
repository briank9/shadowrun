// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// State_Panic.cpp - the name is ours, the exe does not give the original one away.
// The functions are at 0x008209b0-0x00822092 in the exe.
#include "State_Panic.h"
#include "ErrorList.h"
#include "SrClassGroup.h"
#include "AnglesOfMatrix.h"
#include "AreaOfOperation.h"
#include "NodeHandle.h"
#include "NumberText.h"
#include "SrAI.h"
#include "State_Berserk.h"
#include "State_Combat.h"
#include "State_Surprise.h"
#include "VectorTolerance.h"
#include "WorldAI.h"
#include "AIMapData.h"

namespace sr
{
static inline bool IsInArea(gaia::AreaOfOperation* area, const Vec3& place) { return area->Contains(place, 0.0f); }
static inline const Vec3& GetPosition(srAI* owner) { return owner->GetTransform().position; }
Adept::ReceiverClassData* State_Panic::s_class;

static const unsigned short s_versions[] = { 0, 1, 2, 3, 5, 0 };       // 0x00f5179c
static Adept::ReceiverClassData::MessageEntry s_messages[] =           // 0x01103720
{
    { 6, "reachedDestination", (Adept::ReceiverClassData::MessageHandler)&State_Panic::OnReachedDestination },
    { 7, "noPath", (Adept::ReceiverClassData::MessageHandler)&State_Panic::OnNoPath },
};

// Writes a line and returns it.
static inline const wchar_t* FormatLine(ShortText& line, const wchar_t* format, double value)
{
    FormatText(line, format, value);
    return line;
}

// FUNCTION: 008209b0 ?UnregisterClass@State_Panic@sr@@SAXXZ
void State_Panic::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 008209d0 ??1State_Panic@sr@@UAE@XZ
// FUNCTION: 00820b10 ??_GState_Panic@sr@@UAEPAXI@Z
State_Panic::~State_Panic() {}

// FUNCTION: 00820a40 ?GetControlMode@State_Panic@sr@@UBEHXZ
int State_Panic::GetControlMode() const { return 2; }

// FUNCTION: 00820a50 ?OnReachedDestination@State_Panic@sr@@UAEXPBVReceiverMessage@Adept@@@Z
void State_Panic::OnReachedDestination(const Adept::ReceiverMessage* message) {}

// There is no way to flee; Update has to do something else.
// FUNCTION: 00820a60 ?OnNoPath@State_Panic@sr@@UAEXPBVReceiverMessage@Adept@@@Z
void State_Panic::OnNoPath(const Adept::ReceiverMessage* message) { m_hasNoPath = true; }

// FUNCTION: 00820b80 ??0State_Panic@sr@@QAE@PAVClassData@@@Z
State_Panic::State_Panic(ClassData* classData) : gaia::State(classData)
{
    m_controlMode = 2;
    m_priority = 3;
    m_causes = 0;
    m_isHiding = false;
    m_isDone = false;
    m_isCowering = false;
    m_hasDodged = false;
    m_unknown2C = 1010.0f;
    m_moveTime = 3.402823466e+38F;
    m_dodgeRange.m_low = 3.0f;
    m_canAct = false;
    m_dodgeRange.m_high = 8.0f;
    m_minTime = 10.0;
    m_hideDuration = 5.0;
    m_actionChance.SetChance(0.8f);
    m_actionChance.SetInterval(3.0f);
}

// FUNCTION: 00820ce0 ?Load@State_Panic@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void State_Panic::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    State::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        IO::Read(stream, m_causes);
        if (key.IsFromVersion(1))
        {
            IO::Read(stream, m_dodgeRange);
            IO::Read(stream, m_dodgeChance);
        }
        if (key.IsFromVersion(2))
            IO::Read(stream, m_canAct);
        if (key.IsFromVersion(3))
        {
            IO::Read(stream, m_chance);
            IO::Read(stream, m_minTime);
            IO::Read(stream, m_hideDuration);
        }
        if (key.IsFromVersion(5))
            IO::Read(stream, m_actionChance);
    }
}

// FUNCTION: 00820de0 ?Save@State_Panic@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void State_Panic::Save(IO::Stream* stream, ErrorList* errors)
{
    State::Save(stream, errors);
    if (!errors->HasErrors())
    {
        IO::Write(stream, m_causes);
        IO::Write(stream, m_dodgeRange);
        IO::Write(stream, m_dodgeChance);
        IO::Write(stream, m_canAct);
        IO::Write(stream, m_chance);
        IO::Write(stream, m_minTime);
        IO::Write(stream, m_hideDuration);
        IO::Write(stream, m_actionChance);
    }
}

// Rates how much a character panics, by what has just happened to it and by chance; not while it is surprised or in a rage.
// FUNCTION: 00820e90 ?GetDesire@State_Panic@sr@@UAENXZ
double State_Panic::GetDesire()
{
    srAI* owner = (srAI*)m_owner.LookUp();
    srAIEntity* entity = owner->GetSrEntity();
    gaia::State* state = owner->FindState(State_Berserk::s_class);
    if (state && state->GetDesire() != 0.0f)
        return 0.0f;
    state = owner->FindState(State_Surprise::s_class);
    if (state && state->GetDesire() != 0.0f)
        return 0.0f;
    if (m_isActive)
    {
        if (owner->GetCurrentArea())
        {
            const Matrix4x3& transform = owner->GetTransform();
            if (!owner->GetCurrentArea()->Contains(transform.position, 0.0f))
                return m_unknown2C;
        }
        if (m_minTime > owner->GetOwnTime() - m_startTime)
        {
            if (!m_isDone)
                return m_unknown2C;
        }
        else
        {
            if (m_isDone) {} else
                return m_unknown2C;
        }
        if (entity->m_stance > 2)
            return m_unknown2C;
    }
    bool isActive = m_isActive;
    if (!isActive && entity->m_stance >= 5)
        return 0.0f;
    gaia::AIEmotion* emotion = owner->GetEmotion();
    int mood = emotion->GetMood();
    if (mood == 4 || mood == 3 || !(m_causes & emotion->GetCauses()))
        return 0.0f;
    if (isActive)
        return m_unknown2C;
    float time = (float)owner->GetOwnTime();
    if (m_chance.Roll(time, 1.0f))
        return m_unknown2C;
    return 0.0f;
}

// Brings the mood back to normal.
// FUNCTION: 00821030 ?Leave@State_Panic@sr@@UAEXXZ
void State_Panic::Leave()
{
    srAI* owner = (srAI*)m_owner.LookUp();
    m_targetId = 0;
    srAIEmotion* emotion = owner->GetSrEmotion();
    if (owner->FindState(State_Combat::s_class))
        emotion->ShowMood(2, 0, 0);
    else
        emotion->ShowMood(1, 0, 0);
    State::Leave();
}

// Returns the one who last hurt the visible target, or 0.
// FUNCTION: 008210c0 ?GetAttackerOfTarget@State_Panic@sr@@AAEPAVThreat@gaia@@XZ
gaia::Threat* State_Panic::GetAttackerOfTarget()
{
    srAI* owner = (srAI*)m_owner.LookUp();
    gaia::Threat* target = owner->GetVisibleEnemyTarget();
    if (!target)
        return 0;
    gaia::AI* character = target->FindCharacter();
    if (!character)
        return 0;
    ObjectHandle<Node> handle;
    Adept::Entity* attacker = (Adept::Entity*)((NodeHandle&)handle).SetFromIndex(((gaia::MoverAI*)character)->GetStimulus()->GetAttackerId());
    if (!attacker)
        return 0;
    gaia::AI* ai = (gaia::AI*)attacker->GetAI().Get();
    const ::ClassData* mover = gaia::MoverAI::s_class;
    if (!ai->GetClass()->IsDerivedFrom(mover))
        return 0;
    return owner->FindThreat(ai, false);
}

// Writes for the debug display whether a panicking character hides or cowers, and for how many seconds.
// FUNCTION: 008211a0 ?GetDebugText@State_Panic@sr@@UAEXAAVSharedWString@@_N@Z
void State_Panic::GetDebugText(SharedWString& text, bool showsStates)
{
    State::GetDebugText(text, showsStates);
    if (m_isHiding)
    {
        ShortText line;
        double time = ((srAI*)m_owner.Get())->GetOwnTime() - m_moveTime;
        text += m_isCowering ? FormatLine(line, L"Cowering: %4.2f\n", time) : FormatLine(line, L"Hiding: %4.2f\n", time);
    }
    else
        text += L"Looking for hide spot\n";
}

// FUNCTION: 00821260 ?Create@State_Panic@sr@@SAPAXW4HandlePool@@@Z
void* State_Panic::Create(HandlePool pool) { return new (pool) State_Panic(s_class); }

// Begins to hide: notes the time and turns the character around once.
// FUNCTION: 00821290 ?TurnAround@State_Panic@sr@@AAEXXZ
void State_Panic::TurnAround()
{
    if (m_isHiding)
        return;
    srAI* owner = (srAI*)m_owner.Get();
    m_moveTime = (float)owner->GetOwnTime();
    m_hideTime = (float)owner->GetOwnTime();
    ++m_numHides;
    m_isHiding = true;
    m_isCowering = false;
    AnglesOfMatrix angles;
    angles.SetFromMatrix(owner->GetTransform());
    Vec3 direction;
    direction.x = angles.pitch;
    direction.y = angles.yaw + 3.1415927f;
    direction.z = 1.0f;
    owner->TurnTo(direction);
}

// FUNCTION: 00821350 ?RegisterClass@State_Panic@sr@@SAXXZ
void State_Panic::RegisterClass()
{
    s_class = new Adept::ReceiverClassData(L"sr::State_Panic", gaia::State::s_class, kClassGroupShadowrun, 252, 6, s_versions, Create,
                                           sizeof(s_messages) / sizeof(s_messages[0]), s_messages);
}

// Lets the character run away from its target.
// FUNCTION: 00821450 ?StartMove@State_Panic@sr@@AAEXXZ
void State_Panic::StartMove()
{
    m_hasNoPath = false;
    srAI* owner = (srAI*)m_owner.LookUp();
    m_startTime = (float)owner->GetOwnTime();
    if (owner->GetMovement())
    {
        gaia::AIMap::PositionList obstacles;
        owner->CollectObstacles(obstacles);
        TeamId team(0xfe);
        const Matrix4x3& transform = owner->GetTransform();
        obstacles.Add(gaia::AIMap::PositionInfo(transform.position, 5.0f, 6, team));
        m_isHiding = false;
        if (m_isCowering)
        {
            owner->GetSrEntity()->PlayAction(2, 4, 2, 1.0f, 1.0f);
            m_isCowering = false;
        }
        const Matrix4x3& from = owner->GetTransform();
        if (owner->GetEnemyTarget())
        {
            const Matrix4x3& to = owner->GetEnemyTarget()->LookUpPlace();
            owner->GetMovement()->Start(from.position, to.position, 5, owner->GetPathFlags(), obstacles, 15.0f, 0, 0, 0);
        }
        else
            owner->GetMovement()->Start(from.position, from.position, 5, owner->GetPathFlags(), obstacles, 15.0f, 0, 0, 0);
    }
}

// Starts the panic: shows the mood that fits what caused it and runs.
// FUNCTION: 008216b0 ?Enter@State_Panic@sr@@UAEXXZ
void State_Panic::Enter()
{
    srAI* owner = (srAI*)m_owner.LookUp();
    owner->GetEntity()->ClearUnknown191();
    m_hasDodged = false;
    m_startTime = (float)owner->GetOwnTime();
    m_numHides = 0;
    m_follower.Cancel();
    gaia::Threat* target = owner->GetVisibleEnemyTarget();
    int unknown;
    switch (owner->m_emotion->FindCause(m_causes))
    {
    case 1:
        unknown = 2;
        m_comesBack = false;
        break;
    case 4:
    case 8:
        target = GetAttackerOfTarget();
        unknown = 4;
        m_comesBack = true;
        break;
    case 0x10:
        unknown = 5;
        m_comesBack = true;
        break;
    case 0x20:
        unknown = 6;
        m_comesBack = true;
        break;
    case 0x40:
        unknown = 7;
        m_comesBack = true;
        break;
    case 0x200:
        target = GetAttackerOfTarget();
        unknown = 8;
        m_comesBack = true;
        break;
    case 0x2000:
        unknown = 10;
        m_comesBack = true;
        break;
    case 0x1000:
        unknown = 0;
        m_comesBack = false;
        break;
    case 0x400:
        unknown = 1;
        m_comesBack = false;
        break;
    case 0x4000:
        unknown = 9;
        m_comesBack = true;
        break;
    case 0x8000:
        unknown = 0;
        m_comesBack = true;
        break;
    case 0x10000:
        unknown = 0;
        m_comesBack = true;
        break;
    default:
        unknown = 0;
        m_comesBack = true;
        break;
    }
    if (target)
        m_targetId = target->GetObjectId();
    else if (owner->GetTarget(true))
        m_targetId = owner->GetEnemyTarget()->m_objectId;
    m_oldMood = owner->GetEmotion()->GetMood();
    owner->GetSrEmotion()->ShowMood(3, unknown, target);
    owner->GetMovement()->Reset();
    owner->SetSpeed(Vec3::Zero());
    owner->GetEmotion()->FindCause(m_causes);
    m_isDone = false;
    m_isHiding = false;
    m_moveTime = owner->GetOwnTime();
    StartMove();
    State::Enter();
}

// Runs away, dodges what is in its way, and hides or cowers when it can go no further.
// FUNCTION: 00821950 ?Update@State_Panic@sr@@UAE_NXZ
bool State_Panic::Update()
{
    State::Update();
    if (!m_isActive)
        return true;
    srAI* owner = (srAI*)m_owner.Get();
    AnglesOfMatrix angles;
    angles.SetFromMatrix(owner->GetTransform());
    Vec3 facing(angles.pitch, angles.yaw, 1.0f);
    srAIEntity* entity = owner->GetSrEntity();
    if (entity->m_stance > 2)
        return true;
    srThreat* target = (srThreat*)owner->GetEnemyTarget();
    if (m_comesBack
        && ((owner->GetStimulus()->WasHurtWithin(0.5f) && m_isHiding == true) || (m_isHiding && target && target->IsVisible())))
        m_isDone = true;
    if (owner->GetMovement()->GetState() == 0)
    {
        m_hasDodged = false;
        if (owner->GetStimulus()->WasHurtWithin(1.5f))
        {
            gaia::Threat* attacker = owner->GetStimulus()->GetLastAttacker();
            if (attacker)
                m_targetId = attacker->GetObjectId();
            StartMove();
        }
        else if (m_hasNoPath
                 || (owner->GetCurrentArea() && !owner->GetCurrentArea()->Contains(GetPosition(owner), 0.0f)))
            StartMove();
        else if (target && target->GetObjectId() != m_targetId && target->GetTeam().IsEnemy(owner->GetTeam()) && target->IsVisible())
        {
            if (m_numHides > 2)
                m_isDone = true;
            m_targetId = target->GetObjectId();
            StartMove();
        }
        else if (!m_targetId)
            TurnAround();
        else if (target && target->IsVisible())
        {
            if (m_numHides > 2)
                m_isDone = true;
            StartMove();
        }
        else
            TurnAround();
    }
    else
    {
        m_moveTime = owner->GetOwnTime();
        if (!m_hasDodged && target && target->GetTeam().IsEnemy(owner->GetTeam()) && target->GetUnknown440()
            && owner->GetMovement()->IsPathReady() && entity->m_stance <= 2 && m_dodgeChance.Roll((float)owner->GetOwnTime(), 1.0f)
            && !target->GetUnknown4D6() && owner->GetMovement()->IsPathReady())
        {
            Vec3 next = owner->GetMovement()->GetStart().m_place;
            next.y = owner->GetEntity()->m_unknown14C + next.y;
            Vec3 position = owner->GetTransform().position;
            float distance = (next - position).Length();
            if (distance >= m_dodgeRange.m_low && distance < m_dodgeRange.m_high && target->GetOffset().m_distanceSquared > 36.0f)
            {
                Vec3 place = target->GetPlace().position;
                gaia::AIMap::Data* map = gaia::g_worldAI->GetMap()->GetData();
                if (map->HasCover(&owner->GetMovement()->GetStart(), place, 0))
                {
                    if (m_canAct && owner->TryActAt(next, target, false))
                        m_hasDodged = true;
                    else if (gaia::g_worldAI->GetMap()->GetData()->CanWalkStraight(position, next, owner->GetEntity()->m_size, 0))
                        m_hasDodged = owner->Dodge(next, 4);
                }
            }
        }
    }
    float speed = GetSpeed(owner->GetTeam());
    owner->UpdateMovementAndTurn(speed, false);
    if (!((ToleranceVec3&)owner->GetMovement()->GetDirection()).IsNear(gaia::GetNoOffset(), GetTolerance()))
        owner->TurnTo(owner->GetMovement()->GetDirection());
    else if (!m_isHiding)
        owner->TurnTo(facing);
    double time = owner->GetOwnTime() - m_moveTime;
    if (m_isHiding)
    {
        if (m_isCowering && m_actionChance.Roll((float)owner->GetOwnTime(), 1.0f))
        {
            {
                double now = owner->GetOwnTime();
                m_actionChance.SetResult((float)now, false);
            }
            if (owner->GetSrEntity()->m_stance == 1)
                owner->GetSrEntity()->PlayAction(9, 0, 1, 1.0f, 1.0f);
        }
        if (time > m_hideDuration)
        {
            m_isDone = true;
            return true;
        }
        if (!m_isCowering && time > 1.0)
        {
            owner->GetSrEntity()->PlayAction(6, 7, 1, 1.0f, 1.0f);
            m_isCowering = true;
            return true;
        }
        if (target)
        {
            const Matrix4x3& transform = owner->GetTransform();
            const Matrix4x3& place = target->GetPlace();
            if (m_follower.GetState() == 3)
                m_follower.Start(owner, transform.position, place.position, target->GetPathFlags());
            if (m_follower.GetState() == 2)
            {
                Vec3 direction;
                m_follower.GetDirection(transform.position, direction);
                owner->TurnTo(direction);
            }
        }
    }
    else if (!owner->GetMovement()->IsPathReady() && time > 2.0)
    {
        m_isDone = true;
        owner->GetEmotion()->AddFlags(0x10);
    }
    return true;
}
}
// INLINE: 00820a90 ??_9State_Panic@sr@@$BFM@AE
// INLINE: 00820aa0 ??_9State_Panic@sr@@$BGA@AE
// INLINE: 00820b00 ??$IsA@VState_Panic@sr@@@Node@@QBE_NXZ
// INSTANTIATE: template bool Node::IsA<sr::State_Panic>() const;
