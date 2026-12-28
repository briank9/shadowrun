// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// State_Aim.cpp - the name is ours, the exe does not give the original one away.
// The functions are at 0x00802400-0x00802e1d in the exe.
#include "State_Aim.h"
#include "ErrorList.h"
#include "SrClassGroup.h"
#include "AngleVector.h"
#include "MovePoint.h"
#include "Squad.h"
#include "SrAI.h"
#include "VectorTolerance.h"

namespace sr
{
Adept::ReceiverClassData* State_Aim::s_class;

static const unsigned short s_versions[] = { 0, 0 };                   // 0x00f4eb4c

// FUNCTION: 00802400 ?UnregisterClass@State_Aim@sr@@SAXXZ
void State_Aim::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 00802420 ??1State_Aim@sr@@UAE@XZ
// FUNCTION: 008025e0 ??_GState_Aim@sr@@UAEPAXI@Z
State_Aim::~State_Aim() {}

// Leaves the state, but only when it is active.
// FUNCTION: 00802480 ?Leave@State_Aim@sr@@UAEXXZ
void State_Aim::Leave()
{
    if (!m_isActive)
        return;
    State::Leave();
}

// FUNCTION: 00802490 ?Vf41@State_Aim@sr@@UAEXHH@Z
void State_Aim::Vf41(int unknown1, int unknown2) {}

// FUNCTION: 008024e0 ??0State_Aim@sr@@QAE@PAVClassData@@@Z
State_Aim::State_Aim(ClassData* classData) : gaia::State(classData)
{
    m_unknown2C = 1000.0f;
    m_controlMode = 0;
    m_priority = 1;
    m_lookDelay.m_low = 1.0f;
    m_lookDelay.m_high = 3.0f;
    m_direction = gaia::GetNoOffset();
}

// FUNCTION: 00802610 ?Save@State_Aim@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void State_Aim::Save(IO::Stream* stream, ErrorList* errors)
{
    State::Save(stream, errors);
    if (!errors->HasErrors())
        IO::Write(stream, m_lookDelay);
}

// FUNCTION: 00802680 ?Create@State_Aim@sr@@SAPAXW4HandlePool@@@Z
void* State_Aim::Create(HandlePool pool) { return new (pool) State_Aim(s_class); }

// FUNCTION: 008026b0 ?Load@State_Aim@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void State_Aim::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    State::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
        IO::Read(stream, m_lookDelay);
}

// Starts aiming: notes the time and resets the aim of the character.
// FUNCTION: 00802700 ?Enter@State_Aim@sr@@UAEXXZ
void State_Aim::Enter()
{
    State::Enter();
    srAI* owner = (srAI*)m_owner.LookUp();
    m_lookTime = owner->GetOwnTime();
    owner->GetEntity()->UpdateTimeLimit();
}

// Turns the character and notes the direction.
// FUNCTION: 00802770 ?Turn@State_Aim@sr@@AAEXABUVec3@@@Z
void State_Aim::Turn(const Vec3& direction)
{
    srAI* owner = (srAI*)m_owner.LookUp();
    owner->TurnTo(direction);
    m_direction = direction;
}

// Rates how much a character wants to aim: only in a fight and when it sees an enemy.
// FUNCTION: 008027e0 ?GetDesire@State_Aim@sr@@UAENXZ
double State_Aim::GetDesire()
{
    srAI* owner = (srAI*)m_owner.LookUp();
    int mood = owner->GetEmotion()->GetMood();
    if ((mood == 2 || mood == 4) && owner->GetVisibleTarget(true) && owner->GetVisibleTarget(true)->GetTeam().IsEnemy(owner->GetTeam()))
        return m_unknown2C;
    return 0.0f;
}

// FUNCTION: 00802890 ?RegisterClass@State_Aim@sr@@SAXXZ
void State_Aim::RegisterClass()
{
    s_class = new Adept::ReceiverClassData(L"sr::State_Aim", gaia::State::s_class, kClassGroupShadowrun, 284, 2, s_versions, Create, 0, 0);
}

// By value: the exe reads the time before it takes a delay.
static inline double GetTime(srAI* owner) { return owner->GetOwnTime(); }

// Turns the character to a given point, to its target, or, while the target is hidden, along the way to it or to a place of the group.
// FUNCTION: 00802990 ?Update@State_Aim@sr@@UAE_NXZ
bool State_Aim::Update()
{
    State::Update();
    if (!m_isActive)
        return true;
    srAI* owner = (srAI*)m_owner.Get();
    Angles angles;
    if (owner->GetDirectionToPoint(angles))
    {
        Turn((const Vec3&)angles);
        return true;
    }
    gaia::Threat* target = owner->GetVisibleTarget(false);
    if (target)
    {
        if (!target->IsVisible() && target->GetUnknown441())
        {
            Vec3 place = target->GetPlace().position;
            if (owner->GetOwnTime() >= m_lookTime)
            {
                gaia::Squad* squad = owner->GetSquad().Get();
                gaia::MovePoint* point = 0;
                if (!owner->GetStimulus()->WasHurtWithin(2.0f) && squad)
                    point = squad->PickLookPlace(owner);
                if (point)
                {
                    m_looksAtTarget = false;
                    m_lookPlace = point->GetPosition();
                    m_lookTime = GetTime(owner) + RandomBetween(point->GetDelay());
                }
                else
                {
                    m_looksAtTarget = true;
                    m_lookTime = GetTime(owner) + RandomBetween(m_lookDelay);
                }
            }
            if (!m_looksAtTarget)
                place = m_lookPlace;
            Vec3 from = owner->GetTransform().position;
            if ((m_follower.m_to - place).LengthSquared() > 2.0f || (m_follower.m_from - from).LengthSquared() > 2.0f)
                m_follower.Cancel();
            int state = m_follower.GetState();
            if (state == 2)
            {
                Vec3 direction;
                m_follower.GetDirection(from, direction);
                if (!((const ToleranceVec3&)direction).IsNear(gaia::GetNoOffset(), GetTolerance()))
                    Turn(direction);
            }
            else if (state == 3)
                m_follower.Start(owner, from, place, target->GetPathFlags());
            else
                Turn((const Vec3&)target->GetOwnerOffset().GetAngles());
            srAIEntity* entity = owner->GetSrEntity();
            if (entity->m_stance <= 2)
            {
                gaia::Threat* ally = owner->GetFirstAlly();
                if (ally && ally->GetKind() == 2 && 2.0 > ally->GetUnknown480() && ally->IsVisible() && ally->GetOffset().m_distanceSquared < 64.0f)
                {
                    float yaw = ally->GetOffset().GetUnknownAngles().yaw;
                    if (yaw > 0.785398185f && 1.57079637f >= yaw)
                    {
                        entity->PlayAction(0x26, 0, 1, 1.0f, 1.0f);
                        return true;
                    }
                    if (-0.785398185f > yaw && yaw >= -1.57079637f)
                    {
                        entity->PlayAction(0x25, 0, 1, 1.0f, 1.0f);
                        return true;
                    }
                }
            }
        }
        else
        {
            Angles direction = target->GetOffset().GetAngles();
            Turn((const Vec3&)direction);
        }
    }
    return true;
}
}
// INLINE: 008024d0 ??$IsA@VState_Aim@sr@@@Node@@QBE_NXZ
// INSTANTIATE: template bool Node::IsA<sr::State_Aim>() const;
