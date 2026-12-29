// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// State_Fire.cpp - the name is ours, the exe does not give the original one away.
// The functions are at 0x0081cb80-0x0081f834 in the exe.
#include "State_Fire.h"
#include "ErrorList.h"
#include "SrClassGroup.h"
#include "SrAI.h"
#include "State_Melee.h"
#include "WorldAI.h"

namespace sr
{
Adept::ReceiverClassData* State_Fire::s_class;

static const unsigned short s_versions[] = { 0, 1, 2, 3, 4059 };       // 0x00f51258

// How full the magazine is.
inline double GetRoundsShare(const srAI* owner) { return (double)(float)owner->GetSrEntity()->m_numRounds / (float)owner->GetSrEntity()->m_magazineSize; }

// The number that lies at that share of the way from the lower end of the range to the upper one.
inline float PickFrom(const FloatRange& range, float share) { return (range.m_high - range.m_low) * share + range.m_low; }
inline float PickFrom(float share, FloatRange range) { return share * (range.m_high - range.m_low) + range.m_low; }

// Whether the character would rather hit the target.
__forceinline static bool WantsMelee(srAI* owner)
{
    gaia::State* melee = owner->FindState(State_Melee::s_class);
    return melee != 0 && melee->GetDesire() != 0.0f;
}

// FUNCTION: 0081cb80 ?UnregisterClass@State_Fire@sr@@SAXXZ
void State_Fire::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 0081cba0 ?Vf3D@State_Fire@sr@@UAE_NXZ
bool State_Fire::Vf3D() { return true; }

// FUNCTION: 0081cbb0 ?Vf41@State_Fire@sr@@UAEXHH@Z
void State_Fire::Vf41(int unknown1, int unknown2) {}

// FUNCTION: 0081ce10 ?SetOwner@State_Fire@sr@@UAEXPBVAI@gaia@@@Z
void State_Fire::SetOwner(const gaia::AI* owner)
{
    State::SetOwner(owner);
    owner->SetUnknownAF(true);
}

// The factors for the situation of the character.
// FUNCTION: 0081d0a0 ?GetFactors@State_Fire@sr@@AAEABUFireFactors@2@XZ
const FireFactors& State_Fire::GetFactors()
{
    srAI* owner = (srAI*)m_owner.LookUp();
    srThreat* target = (srThreat*)owner->GetVisibleTarget(true);
    if (target)
    {
        srAIEntity* entity = owner->GetSrEntity();
        if (m_unknown3C)
            return m_factors[kForced];
        if (owner->GetEmotion()->GetMood() == 4)
            return m_factors[kFrightened];
        if (target->GetUnknown4D6())
            return m_factors[kUnknown1];
        if (entity->m_techs[6])
        {
            if (entity->m_areTechsOn[6])
                return m_factors[kUnknown4];
            return m_factors[kUnknown5];
        }
        if (target->GetUnknown4D7())
            return m_factors[kUnknown2];
    }
    return m_factors[kNormal];
}

// Starts a burst of fire and picks how long it lasts.
// FUNCTION: 0081d190 ?StartBurst@State_Fire@sr@@AAEXXZ
void State_Fire::StartBurst()
{
    const FireFactors& factors = GetFactors();
    srAI* owner = (srAI*)m_owner.LookUp();
    m_phase = kBursting;
    double burstBase = owner->GetOwnTime();
    FloatRange burstTime = m_burstTime;
    m_nextTime = PickFrom(burstTime, RandomFloat()) * factors.m_burstTime + burstBase;
}

// Lets go of the trigger until the next burst. The difficulty decides how long that takes.
// FUNCTION: 0081d280 ?EndBurst@State_Fire@sr@@AAEXXZ
void State_Fire::EndBurst()
{
    srAI* owner = (srAI*)m_owner.LookUp();
    srAIEntity* entity = owner->GetSrEntity();
    const FireFactors& factors = GetFactors();
    m_phase = kWaiting;
    FloatRange pause = m_burstPause;
    Adept::Application* application = g_application;
    float fraction = RandomFloat();
    double now = owner->GetOwnTime();
    m_nextTime = application->GetFactor(5, owner->GetTeam()) * PickFrom(fraction, pause) * factors.m_burstPause + now;
    entity->UpdateTimeLimit();
}

// Picks where beside the target the aim starts and ends, and how long the sweep takes.
// FUNCTION: 0081d380 ?StartSweep@State_Fire@sr@@AAEXXZ
void State_Fire::StartSweep()
{
    srAI* owner = (srAI*)m_owner.LookUp();
    gaia::Threat* target = owner->GetVisibleTarget(true);
    const FireFactors& factors = GetFactors();
    m_isSweeping = true;
    double sweepBase = owner->GetOwnTime();
    FloatRange sweepTime = m_sweepTime;
    m_sweepEnd = PickFrom(sweepTime, RandomFloat()) * factors.m_sweepTime + sweepBase;
    m_phase = kBursting;
    double burstBase = owner->GetOwnTime();
    FloatRange burstTime = m_burstTime;
    m_nextTime = PickFrom(burstTime, RandomFloat()) * factors.m_burstTime + burstBase;
    m_sweepStart = owner->GetOwnTime();
    m_from = gaia::GetNoOffset();
    m_to = gaia::GetNoOffset();
    float startYaw = m_yaws.m_low;
    m_from.y = (GetRandomFloat(-m_yawSpread * factors.m_yawSpread, factors.m_yawSpread * m_yawSpread) + startYaw) * factors.m_yaw;
    float endYaw = m_yaws.m_high;
    m_to.y = (GetRandomFloat(-m_yawSpread * factors.m_yawSpread, factors.m_yawSpread * m_yawSpread) + endYaw) * factors.m_yaw;
    float startPitch = m_pitches.m_low;
    m_from.x = (GetRandomFloat(-m_pitchSpread * factors.m_pitchSpread, factors.m_pitchSpread * m_pitchSpread) - startPitch) * factors.m_pitch;
    // ORIGINAL BUG: the factor for the other angle; the line before takes the right one.
    float endPitch = m_pitches.m_high;
    m_to.x = (GetRandomFloat(-m_pitchSpread * factors.m_pitchSpread, factors.m_pitchSpread * m_pitchSpread) - endPitch) * factors.m_yaw;
    if (target->LookUpOffset().m_distanceSquared > 100.0)
    {
        Vec3 from = m_from;
        Angles direction(target->LookUpOffset().m_unknown6C);
        double scale = 10.0 / direction.roll;
        from.y *= scale;
        from.x *= scale;
        m_from = from;
        Vec3 to = m_to;
        to.y *= scale;
        to.x *= scale;
        m_to = to;
    }
    m_passStart = owner->GetOwnTime();
    FloatRange passTime = m_passTime;
    m_passEnd = PickFrom(passTime, RandomFloat()) * factors.m_passTime + m_passStart;
    m_isBackwards = false;
}

// Picks the pause until the next sweep and reloads when few rounds are left.
// FUNCTION: 0081da80 ?EndSweep@State_Fire@sr@@AAEX_N@Z
void State_Fire::EndSweep(bool isLeaving)
{
    const FireFactors& factors = GetFactors();
    EndBurst();
    srAI* owner = (srAI*)m_owner.LookUp();
    m_phase = kBetweenSweeps;
    m_isSweeping = false;
    FloatRange pause = m_sweepPause;
    Adept::Application* application = g_application;
    float fraction = RandomFloat();
    double now = owner->GetOwnTime();
    m_nextTime = application->GetFactor(7, owner->GetTeam()) * PickFrom(fraction, pause) * factors.m_sweepPause + now;
    srAIEntity* entity = owner->GetSrEntity();
    if (entity->m_stance > 2)
        return;
    if (isLeaving)
    {
        if (GetRoundsShare(owner) < m_reloadShare.m_high)
            entity->Vf07();
    }
    else if (entity->m_numRounds == 0 || GetRoundsShare(owner) < m_reloadShare.m_low)
        entity->Vf07();
}

// Stops the shooting of an AI character when its behaviour is shut down.
// FUNCTION: 0081dbf0 ?Shutdown@State_Fire@sr@@UAEXXZ
void State_Fire::Shutdown()
{
    srAI* owner = (srAI*)m_owner.LookUp();
    m_phase = kStarting;
    m_isSweeping = false;
    owner->GetEntity()->UpdateTimeLimit();
    m_targetId = 0;
}

// Ends shooting: an AI character lets go of the trigger.
// FUNCTION: 0081dc60 ?Leave@State_Fire@sr@@UAEXXZ
void State_Fire::Leave()
{
    if (m_isActive)
    {
        State::Leave();
        srAI* owner = (srAI*)m_owner.Get();
        owner->GetEntity()->ExtendTimeLimit(0.25);
        if (m_isSweeping)
            EndSweep(true);
        m_targetId = 0;
        if (owner->GetSrEntity()->m_areTechsOn[6])
            owner->SetUnknown40C(0x10);
    }
}

// Starts shooting: an AI character resets its timers and takes the current target.
// FUNCTION: 0081dcc0 ?Enter@State_Fire@sr@@UAEXXZ
void State_Fire::Enter()
{
    State::Enter();
    srAI* owner = (srAI*)m_owner.LookUp();
    const FireFactors& factors = GetFactors();
    m_phase = kStarting;
    double pauseBase = owner->GetOwnTime();
    FloatRange sweepPause = m_sweepPause;
    m_nextTime = PickFrom(sweepPause, RandomFloat()) * factors.m_sweepPause + pauseBase;
    m_isSweeping = false;
    owner->GetEntity()->UpdateTimeLimit();
    gaia::Threat* target = owner->GetVisibleTarget(true);
    if (target)
        m_targetId = target->GetObjectId();
    else
        m_targetId = 0;
    double delayBase = owner->GetOwnTime();
    FloatRange startDelay = m_startDelay;
    m_nextTime = PickFrom(startDelay, RandomFloat()) * factors.m_startDelay + delayBase;
    owner->TellAllies(target);
    gaia::AIEmotion* emotion = owner->GetEmotion();
    if (emotion->GetMood() != 4)
        emotion->Vf03(3);
}

// Whether the character points at its target closely enough to shoot.
// FUNCTION: 0081de90 ?IsAimedAtTarget@State_Fire@sr@@AAE_NXZ
bool State_Fire::IsAimedAtTarget()
{
    bool isAimed = false;
    srAI* owner = (srAI*)m_owner.LookUp();
    gaia::Threat* target = owner->GetVisibleTarget(true);
    if (target)
    {
        Angles direction(target->LookUpOffset().m_unknown78);
        if (fabs(direction.pitch) <= m_maxAngle && fabs(direction.yaw) <= m_maxAngle)
            isAimed = true;
    }
    return isAimed;
}

// Whether the character may shoot although it wants to save its rounds.
// FUNCTION: 0081df70 ?MaySpendRounds@State_Fire@sr@@AAE_NXZ
bool State_Fire::MaySpendRounds()
{
    srAI* owner = (srAI*)m_owner.LookUp();
    srThreat* target = (srThreat*)owner->GetVisibleTarget(true);
    if (m_unknown3C)
        return true;
    if (owner->GetEmotion()->GetMood() == 4)
        return true;
    if (!target)
        return false;
    if (target->GetUnknown4D6())
        return true;
    if (target->GetUnknown290().m_distanceSquared < 100.0)
        return true;
    if (owner->GetSrEntity()->m_unknown44E)
        return false;
    return true;
}

// Rates how much a character wants to shoot: when it sees its target, is seen by it, and the weapon is good for the distance.
// FUNCTION: 0081e020 ?GetDesire@State_Fire@sr@@UAENXZ
double State_Fire::GetDesire()
{
    srAI* owner = (srAI*)m_owner.LookUp();
    srThreat* target = (srThreat*)owner->GetVisibleTarget(true);
    if (m_isActive && m_phase == kBursting)
    {
        if (target == 0 || !WantsMelee(owner))
            return m_unknown2C;
        return 0.0f;
    }
    else
    {
        if (owner->GetSrEntity()->m_techs[6] != 0 && !MaySpendRounds())
            goto no;
        if (!target || !target->IsAlive() || target->GetLevel() >= 9)
            goto no;
        if (m_targetId != 0 && m_targetId != target->GetObjectId())
            goto no;
        if (!gaia::g_worldAI->m_map->HasGrid(owner->m_entity->m_size))
            goto no;
        if (!target->IsKnown() || owner->GetEmotion()->GetUnknown0C() < 1)
            goto no;
        if (!target->IsVisible() || !target->SeesOwner() || !owner->GetEntity()->m_unknown168[1])
            goto no;
        const Angles* direction = &target->GetOffset().GetAngles();
        FloatRange range = owner->GetSrEntity()->m_ranges[0];
        if (!(direction->roll < range.m_high))
            goto no;
        FloatRange again = owner->GetSrEntity()->m_ranges[0];
        if (!(direction->roll >= again.m_low) && !target->GetUnknown4D6())
            goto no;
        if (target->GetUnknown4D6() || !WantsMelee(owner))
            return m_unknown2C;
        return 0.0f;
    }
no:
    return 0.0f;
}

// Writes for the debug display whether an AI character waits to burst, is bursting or is between two sweeps.
// FUNCTION: 0081e220 ?GetDebugText@State_Fire@sr@@UAEXAAVSharedWString@@_N@Z
void State_Fire::GetDebugText(SharedWString& text, bool showsStates)
{
    State::GetDebugText(text, showsStates);
    if (m_isSweeping)
    {
        switch (m_phase)
        {
        case kWaiting:
            text += L"  Waiting to burst";
            break;
        case kBursting:
            text += L"  Bursting";
            break;
        }
    }
    else
        text += L"  Between Sweeps";
    text += L"\n";
}

// FUNCTION: 0081e280 ?Load@FireFactors@sr@@QAEXPAVStream@IO@@@Z
void FireFactors::Load(IO::Stream* stream)
{
    IO::Read(stream, m_yaw);
    IO::Read(stream, m_pitch);
    IO::Read(stream, m_unknown08);
    IO::Read(stream, m_unknown0C);
    IO::Read(stream, m_sweepTime);
    IO::Read(stream, m_passTime);
    IO::Read(stream, m_burstTime);
    IO::Read(stream, m_burstPause);
    IO::Read(stream, m_sweepPause);
    IO::Read(stream, m_startDelay);
    IO::Read(stream, m_yawSpread);
    IO::Read(stream, m_pitchSpread);
    IO::Read(stream, m_range);
    IO::Read(stream, m_unknown34);
}

// FUNCTION: 0081e360 ?Save@FireFactors@sr@@QAEXPAVStream@IO@@@Z
void FireFactors::Save(IO::Stream* stream)
{
    IO::Write(stream, m_yaw);
    IO::Write(stream, m_pitch);
    IO::Write(stream, m_unknown08);
    IO::Write(stream, m_unknown0C);
    IO::Write(stream, m_sweepTime);
    IO::Write(stream, m_passTime);
    IO::Write(stream, m_burstTime);
    IO::Write(stream, m_burstPause);
    IO::Write(stream, m_sweepPause);
    IO::Write(stream, m_startDelay);
    IO::Write(stream, m_yawSpread);
    IO::Write(stream, m_pitchSpread);
    IO::Write(stream, m_range);
    IO::Write(stream, m_unknown34);
}

// FUNCTION: 0081e540 ?Load@State_Fire@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void State_Fire::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    State::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        IO::Read(stream, m_unknownA8);
        if (!key.IsFromVersion(1))
        {
            AngleRange unused;
            IO::Read(stream, unused);
        }
        IO::Read(stream, m_yaws);
        IO::Read(stream, m_pitches);
        IO::Read(stream, m_unknownBC);
        IO::Read(stream, m_unknownC4);
        IO::Read(stream, m_sweepTime);
        IO::Read(stream, m_burstTime);
        IO::Read(stream, m_burstPause);
        IO::Read(stream, m_sweepPause);
        IO::Read(stream, m_startDelay);
        IO::Read(stream, m_shotValue);
        IO::Read(stream, m_yawSpread);
        IO::Read(stream, m_pitchSpread);
        if (key.IsFromVersion(2))
            IO::Read(stream, m_rangeFactor);
        IO::Read(stream, m_passTime);
        IO::Read(stream, m_reloadShare);
        if (key.IsFromVersion(3))
        {
            unsigned count;
            IO::Read(stream, count);
            for (unsigned i = 0; i < count; i++)
                m_factors[i].Load(stream);
        }
    }
}

// FUNCTION: 0081e730 ?Save@State_Fire@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void State_Fire::Save(IO::Stream* stream, ErrorList* errors)
{
    State::Save(stream, errors);
    if (!errors->HasErrors())
    {
        IO::Write(stream, m_unknownA8);
        IO::Write(stream, m_yaws);
        IO::Write(stream, m_pitches);
        IO::Write(stream, m_unknownBC);
        IO::Write(stream, m_unknownC4);
        IO::Write(stream, m_sweepTime);
        IO::Write(stream, m_burstTime);
        IO::Write(stream, m_burstPause);
        IO::Write(stream, m_sweepPause);
        IO::Write(stream, m_startDelay);
        IO::Write(stream, m_shotValue);
        IO::Write(stream, m_yawSpread);
        IO::Write(stream, m_pitchSpread);
        IO::Write(stream, m_rangeFactor);
        IO::Write(stream, m_passTime);
        IO::Write(stream, m_reloadShare);
        unsigned count = m_factors.size();
        IO::Write(stream, count);
        for (unsigned i = 0; i < count; i++)
            m_factors[i].Save(stream);
    }
}

// Turns the character to its target, during a sweep to the point beside it that the time asks for, and pulls the trigger in a burst.
// FUNCTION: 0081e8b0 ?Aim@State_Fire@sr@@AAEXXZ
void State_Fire::Aim()
{
    const FireFactors& factors = GetFactors();
    srAI* owner = (srAI*)m_owner.LookUp();
    srAIEntity* entity = owner->GetSrEntity();
    srThreat* target = (srThreat*)owner->GetVisibleTarget(true);
    Angles aim;
    aim = Angles(target->LookUpOffset().m_unknown6C);
    owner->TurnTo((const Vec3&)aim);
    if (!m_isSweeping)
        return;
    srAIEntity* weapon = owner->GetSrEntity();
    if (owner->GetOwnTime() > m_passEnd)
    {
        m_passStart = owner->GetOwnTime();
        m_passEnd = RandomBetween(m_passTime) * factors.m_passTime + m_passStart;
        m_isBackwards = !m_isBackwards;
    }
    float share = (float)((owner->GetOwnTime() - m_passStart) / (m_passEnd - m_passStart));
    float t = share;
    if (m_isBackwards)
        t = 1.0f - share;
    Vec3 offset;
    Vec3 from = m_from;
    float yaw = m_from.y;
    offset.y = (m_to.y - m_from[1]) * t + yaw;
    offset.x = (m_to.x - m_from[0]) * t + from[0];
    Angles direction(target->GetAimPlace() - entity->m_unknownA0.position);
    aim.roll = direction.roll;
    aim.yaw = direction.yaw + offset.y;
    aim.pitch = direction.pitch + offset.x;
    owner->TurnTo((const Vec3&)aim);
    if (m_phase == kBursting && (!m_unknown3C || IsAimedAtTarget()))
    {
        Adept::Application* application = g_application;
        weapon->Fire(application->GetFactor(6, owner->GetTeam()) * m_shotValue);
    }
}

// Sweeps the aim over the target and shoots in bursts with pauses between them.
// FUNCTION: 0081ebb0 ?Update@State_Fire@sr@@UAE_NXZ
bool State_Fire::Update()
{
    State::Update();
    if (!m_isActive)
        return true;
    const FireFactors& factors = GetFactors();
    srAI* owner = (srAI*)m_owner.Get();
    gaia::Threat* target = owner->GetVisibleTarget(true);
    if (!target || target->GetObjectId() != m_targetId)
        return true;
    srAIEntity* entity = owner->GetSrEntity();
    Angles direction;
    if (owner->GetDirectionToPoint(direction))
    {
        owner->TurnTo((const Vec3&)direction);
        if (m_isSweeping)
            EndSweep(false);
        return true;
    }
    if (m_isSweeping)
    {
        if (owner->GetOwnTime() > m_sweepEnd || (!target->SeesOwner() && target->GetUnknown460() < m_rangeFactor * factors.m_range)
            || owner->GetEntity()->m_unknown16F || entity->m_stance > 2 || entity->m_numRounds == 0 || !owner->Vf9D())
            EndSweep(false);
    }
    if (owner->GetOwnTime() > m_nextTime && entity->m_stance <= 2 && owner->Vf9D())
    {
        switch (m_phase)
        {
        case kWaiting:
            StartBurst();
            Aim();
            return true;
        case kBetweenSweeps:
        case kStarting:
            StartSweep();
            StartBurst();
            Aim();
            return true;
        case kBursting:
            EndBurst();
            break;
        }
    }
    Aim();
    return true;
}

// FUNCTION: 0081f290 ??1State_Fire@sr@@UAE@XZ
// FUNCTION: 0081f380 ??_GState_Fire@sr@@UAEPAXI@Z
State_Fire::~State_Fire() {}

// FUNCTION: 0081f470 ??0State_Fire@sr@@QAE@PAVClassData@@@Z
State_Fire::State_Fire(ClassData* classData) : gaia::State(classData)
{
    m_unknownA8 = 0;
    float& low = m_yaws.m_low;
    low = 0.3926991f;
    m_yaws.m_high = 0.3926991f;
    m_pitches.Set(0.3926991f, 0.3926991f);
    m_unknownBC.m_low = 0.0f;
    m_unknownBC.m_high = 0.0f;
    m_unknownC4.m_low = 0.0f;
    m_unknownC4.m_high = 0.0f;
    m_sweepTime.m_low = 2.0f;
    m_sweepTime.m_high = 2.0f;
    m_passTime.m_low = 2.0f;
    m_passTime.m_high = 2.0f;
    m_burstTime.m_low = 2.0f;
    m_burstTime.m_high = 2.0f;
    m_burstPause.m_low = 0.0f;
    m_burstPause.m_high = 0.0f;
    m_sweepPause.m_low = 2.0f;
    m_sweepPause.m_high = 2.0f;
    m_startDelay.m_low = 2.0f;
    m_startDelay.m_high = 2.0f;
    m_shotValue = 1.0f;
    m_yawSpread = 0.0f;
    m_pitchSpread = 0.0f;
    m_rangeFactor = 0.9f;
    m_reloadShare.m_high = 0.0f;
    m_reloadShare.m_low = 0.0f;
    m_unknown8A = 0;
    m_controlMode = 0;
    m_priority = 2;
    m_unknown2C = 1000.0f;
    m_factors.resize(kNumSituations);
    m_factors[kForced].m_yaw = 0.0f;
    m_factors[kForced].m_pitch = 0.0f;
    m_factors[kForced].m_unknown08 = 0.0f;
    m_factors[kForced].m_unknown0C = 0.0f;
    m_factors[kForced].m_sweepTime = 1.0f;
    m_factors[kForced].m_passTime = 1.0f;
    m_factors[kForced].m_burstTime = 1.0f;
    m_factors[kForced].m_burstPause = 0.0f;
    m_factors[kForced].m_sweepPause = 0.0f;
    m_factors[kForced].m_startDelay = 0.0f;
    m_factors[kForced].m_yawSpread = 0.0f;
    m_factors[kForced].m_pitchSpread = 0.0f;
    m_factors[kForced].m_range = 1.0f;
    m_factors[kForced].m_unknown34 = 1.0f;
}

// FUNCTION: 0081f710 ?Create@State_Fire@sr@@SAPAXW4HandlePool@@@Z
void* State_Fire::Create(HandlePool pool) { return new (pool) State_Fire(s_class); }

// FUNCTION: 0081f740 ?RegisterClass@State_Fire@sr@@SAXXZ
void State_Fire::RegisterClass()
{
    s_class = new Adept::ReceiverClassData(L"sr::State_Fire", gaia::State::s_class, kClassGroupShadowrun, 92, 5, s_versions, Create, 0, 0);
}
}
// INLINE: 0081ce00 ??$IsA@VState_Fire@sr@@@Node@@QBE_NXZ
// INSTANTIATE: template bool Node::IsA<sr::State_Fire>() const;
// INSTANTIATE: template class std::vector<sr::FireFactors, HeapAllocator<sr::FireFactors> >;
// INLINE: 0081cbc0 ??0FireFactors@sr@@QAE@XZ
// INLINE: 0081cc10 ?size@?$vector@UFireFactors@sr@@V?$HeapAllocator@UFireFactors@sr@@@@@std@@QBEIXZ
// INLINE: 0081cc80 ?capacity@?$vector@UFireFactors@sr@@V?$HeapAllocator@UFireFactors@sr@@@@@std@@QBEIXZ
// Copies an entry into the memory of a list.
// INLINE: 0081d040 ?construct@?$HeapAllocator@UFireFactors@sr@@@@QAEXPAUFireFactors@sr@@ABU23@@Z
// INLINE: 0081e4e0 ??$_Uninit_fill_n@PAUFireFactors@sr@@IU12@V?$HeapAllocator@UFireFactors@sr@@@@@std@@YAXPAUFireFactors@sr@@IABU12@AAV?$HeapAllocator@UFireFactors@sr@@@@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 0081ee50 ?_Ufill@?$vector@UFireFactors@sr@@V?$HeapAllocator@UFireFactors@sr@@@@@std@@IAEPAUFireFactors@sr@@PAU34@IABU34@@Z
// INLINE: 0081eef0 ?erase@?$vector@UFireFactors@sr@@V?$HeapAllocator@UFireFactors@sr@@@@@std@@QAE?AV?$_Vector_iterator@UFireFactors@sr@@V?$HeapAllocator@UFireFactors@sr@@@@@2@V32@0@Z
// INLINE: 0081f2d0 ?resize@?$vector@UFireFactors@sr@@V?$HeapAllocator@UFireFactors@sr@@@@@std@@QAEXIUFireFactors@sr@@@Z
// INLINE: 0081f3e0 ?resize@?$vector@UFireFactors@sr@@V?$HeapAllocator@UFireFactors@sr@@@@@std@@QAEXI@Z
// INLINE: 0081cc60 ??0?$HeapAllocator@UFireFactors@sr@@@@QAE@XZ
// INLINE: 0081ccf0 ??8?$_Vector_const_iterator@UFireFactors@sr@@V?$HeapAllocator@UFireFactors@sr@@@@@std@@QBE_NABV01@@Z
// INLINE: 0081cd10 ??$_Iter_random@PAUFireFactors@sr@@PAU12@@std@@YA?AUrandom_access_iterator_tag@0@ABQAUFireFactors@sr@@0@Z
// INLINE: 0081ce50 ?_Xlen@?$vector@UFireFactors@sr@@V?$HeapAllocator@UFireFactors@sr@@@@@std@@KAXXZ
// Gives the memory of a list back to the heap of the game.
// INLINE: 0081ceb0 ?deallocate@?$HeapAllocator@UFireFactors@sr@@@@QAEXPAUFireFactors@sr@@I@Z
// INLINE: 0081cef0 ??9?$_Vector_const_iterator@UFireFactors@sr@@V?$HeapAllocator@UFireFactors@sr@@@@@std@@QBE_NABV01@@Z
// Nothing to do: the entries need no destructor.
// INLINE: 0081d060 ?destroy@?$HeapAllocator@UFireFactors@sr@@@@QAEXPAUFireFactors@sr@@@Z
// INLINE: 0081ede0 ??$unchecked_uninitialized_fill_n@PAUFireFactors@sr@@IU12@V?$HeapAllocator@UFireFactors@sr@@@@@stdext@@YAXPAUFireFactors@sr@@IABU12@AAV?$HeapAllocator@UFireFactors@sr@@@@@Z
// INLINE: 0081ee30 ??0?$vector@UFireFactors@sr@@V?$HeapAllocator@UFireFactors@sr@@@@@std@@QAE@XZ
// INLINE: 0081ee40 ?_Destroy@?$vector@UFireFactors@sr@@V?$HeapAllocator@UFireFactors@sr@@@@@std@@IAEXPAUFireFactors@sr@@0@Z
