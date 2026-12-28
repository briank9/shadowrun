// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// State_Berserk.cpp - the name is ours, the exe does not give the original one away.
// The functions are at 0x008226a0-0x008230f7 in the exe.
// Not here: Update (0x00822a00). It matches to 81%: the exe calls Threat::GetOffset and Offset::GetAngles in it, and has the whole of it in a
// function that is built in, where the compiler builds in those two as well.
#include "State_Berserk.h"
#include "ErrorList.h"
#include "SrClassGroup.h"
#include "SrAI.h"

namespace sr
{
Adept::ReceiverClassData* State_Berserk::s_class;

static const unsigned short s_versions[] = { 0, 1, 2, 3, 4, 5, 0, 0 }; // 0x00f51a8c

// FUNCTION: 008226a0 ?UnregisterClass@State_Berserk@sr@@SAXXZ
void State_Berserk::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 008226c0 ??1State_Berserk@sr@@UAE@XZ
// FUNCTION: 008226f0 ??_GState_Berserk@sr@@UAEPAXI@Z
State_Berserk::~State_Berserk() {}

// FUNCTION: 00822720 ??0State_Berserk@sr@@QAE@PAVClassData@@@Z
State_Berserk::State_Berserk(ClassData* classData) : gaia::State(classData)
{
    m_unknown2C = 10000.0f;
    m_lowHealth = 1.0f;
    m_highHealth = 1.0f;
    m_atVisible = false;
    m_atDead = false;
    m_whenHurt = false;
    m_shoots = false;
    m_whenNear = false;
    m_whenFrightened = false;
    m_isCalmingDown = false;
    m_isAlways = false;
    m_controlMode = 2;
    m_priority = 3;
    m_nearDistance = 5.0f;
    m_chance.SetChance(1.0f);
    m_startTime = 0.0f;
    m_chance.SetInterval(10.0f);
    m_isSpecial = true;
}

// FUNCTION: 008227d0 ?Load@State_Berserk@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void State_Berserk::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    State::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        if (key.IsFromVersion(1))
        {
            IO::Read(stream, m_atVisible);
            IO::Read(stream, m_atDead);
            IO::Read(stream, m_whenHurt);
            IO::Read(stream, m_lowHealth);
            IO::Read(stream, m_unknown4C);
        }
        if (key.IsFromVersion(2))
            IO::Read(stream, m_shoots);
        if (key.IsFromVersion(3))
        {
            IO::Read(stream, m_chance);
            IO::Read(stream, m_whenFrightened);
        }
        if (key.IsFromVersion(4))
        {
            IO::Read(stream, m_whenNear);
            IO::Read(stream, m_nearDistance);
        }
        if (key.IsFromVersion(5))
            IO::Read(stream, m_highHealth);
        if (key.IsFromVersion(8))
            IO::Read(stream, m_isAlways);
    }
}

// FUNCTION: 00822920 ?Save@State_Berserk@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void State_Berserk::Save(IO::Stream* stream, ErrorList* errors)
{
    State::Save(stream, errors);
    if (!errors->HasErrors())
    {
        IO::Write(stream, m_atVisible);
        IO::Write(stream, m_atDead);
        IO::Write(stream, m_whenHurt);
        IO::Write(stream, m_lowHealth);
        IO::Write(stream, m_unknown4C);
        IO::Write(stream, m_shoots);
        IO::Write(stream, m_chance);
        IO::Write(stream, m_whenFrightened);
        IO::Write(stream, m_whenNear);
        IO::Write(stream, m_nearDistance);
        IO::Write(stream, m_highHealth);
        IO::Write(stream, m_isAlways);
    }
}

// Starts the rage of an AI character with its rage pose.
// FUNCTION: 00822bc0 ?Enter@State_Berserk@sr@@UAEXXZ
void State_Berserk::Enter()
{
    State::Enter();
    srAI* owner = (srAI*)m_owner.LookUp();
    srAIEmotion* emotion = owner->GetSrEmotion();
    gaia::Threat* target = owner->GetVisibleEnemyTarget();
    if (m_isCalmingDown)
        emotion->ShowMood(2, 0, target);
    else if (m_isSpecial)
        owner->GetSrEntity()->PlayAction(26, 3, 1, 1.0f, 1.0f);
    else
        owner->GetSrEntity()->PlayAction(8, 3, 1, 1.0f, 1.0f);
    m_startTime = (float)owner->GetOwnTime();
}

// Leaves the state. Somebody who was shooting and has not begun to calm down gets a little more time for it.
// FUNCTION: 00822c70 ?Leave@State_Berserk@sr@@UAEXXZ
void State_Berserk::Leave()
{
    State::Leave();
    if (!m_isCalmingDown && m_shoots)
        ((srAI*)m_owner.Get())->GetEntity()->ExtendTimeLimit(0.25);
    m_isSpecial = false;
    m_isCalmingDown = false;
}

// Rates how much a character wants to fly into a rage: by the target that it sees, how near that is, how hurt it is itself, and chance.
// FUNCTION: 00822cb0 ?GetDesire@State_Berserk@sr@@UAENXZ
double State_Berserk::GetDesire()
{
    srAI* owner = (srAI*)m_owner.LookUp();
    srAIEntity* entity = owner->GetSrEntity();
    if (m_isActive)
    {
        if (m_isCalmingDown)
            return 0.0f;
        if (entity->m_stance > 2 || m_startTime + 1.0 > owner->GetOwnTime())
            return m_unknown2C;
        if (entity->m_unknown172)
            return 0.0f;
        if (owner->GetEmotion()->GetMood() == 4)
            return 0.0f;
    }
    else if (entity->m_unknown16E || entity->m_unknown16F)
    {
        gaia::Threat* target = owner->GetTarget(true);
        m_isCalmingDown = false;
        if (m_isAlways || m_isSpecial || owner->GetMagician())
            return m_unknown2C;
        if (target && target->GetTeam().IsEnemy(owner->GetTeam()))
        {
            if (m_atVisible && target->IsAlive() && target->IsVisible())
            {
                double time = owner->GetOwnTime();
                if (m_chance.Roll(time, 1.0f))
                    return m_unknown2C;
            }
            if (m_atDead && !target->IsAlive())
            {
                double time = owner->GetOwnTime();
                if (m_chance.Roll(time, 1.0f))
                    return m_unknown2C;
            }
            if (m_whenFrightened)
            {
                unsigned flags = owner->GetEmotion()->GetFlags();
                if ((unsigned char)(flags >> 3) & 1)
                {
                    double time = owner->GetOwnTime();
                    if (m_chance.Roll(time, 1.0f))
                        return m_unknown2C;
                }
                else if ((unsigned char)(flags >> 4) & 1)
                    return m_unknown2C;
            }
            if (m_whenNear && target->IsAlive() && target->IsVisible() && target->GetUnknown290().CallGetDistance() < m_nearDistance)
            {
                double time = owner->GetOwnTime();
                if (m_chance.Roll(time, 1.0f))
                    return m_unknown2C;
            }
        }
        if (m_whenHurt && owner->GetHealthShare() < m_lowHealth && owner->GetStimulus()->WasHurtWithin(1.0f))
        {
            double time = owner->GetOwnTime();
            if (m_chance.Roll(time, 1.0f))
                return m_unknown2C;
        }
        if (target && m_atVisible && target->Vf04() && target->IsVisible())
        {
            double time = owner->GetOwnTime();
            if (m_chance.Roll(time, 1.0f))
                return m_unknown2C;
        }
    }
    if (m_whenHurt && owner->GetHealthShare() > m_highHealth && owner->GetEmotion()->GetMood() == 4)
    {
        m_isCalmingDown = true;
        return m_unknown2C;
    }
    return 0.0f;
}

// FUNCTION: 00822fd0 ?Create@State_Berserk@sr@@SAPAXW4HandlePool@@@Z
void* State_Berserk::Create(HandlePool pool) { return new (pool) State_Berserk(s_class); }

// FUNCTION: 00823000 ?RegisterClass@State_Berserk@sr@@SAXXZ
void State_Berserk::RegisterClass()
{
    s_class = new Adept::ReceiverClassData(L"sr::State_Berserk", gaia::State::s_class, kClassGroupShadowrun, 248, 8, s_versions, Create, 0, 0);
}
}
// INLINE: 008226e0 ??$IsA@VState_Berserk@sr@@@Node@@QBE_NXZ
// INSTANTIATE: template bool Node::IsA<sr::State_Berserk>() const;
