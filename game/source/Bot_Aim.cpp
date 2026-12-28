// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// Bot_Aim.cpp - the name is ours, the exe does not give the original one away.
// The functions are at 0x008106e0-0x008116ff in the exe.
// Not here: SearchLookPoint (0x00810cc0); the best version has 94.7%.
#include "Bot_Aim.h"
#include "ErrorList.h"
#include "SrClassGroup.h"
#include "AngleVector.h"
#include "SrAI.h"
#include "VectorTolerance.h"

namespace sr
{
Adept::ReceiverClassData* Bot_Aim::s_class;

static const unsigned short s_versions[] = { 0, 0 };                   // 0x00f4fff4

extern HeapReference g_effectHeap;                                     // 0x01942e4c

// FUNCTION: 008106e0 ?UnregisterClass@Bot_Aim@sr@@SAXXZ
void Bot_Aim::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 00810700 ??1Bot_Aim@sr@@UAE@XZ
// FUNCTION: 00810960 ??_GBot_Aim@sr@@UAEPAXI@Z
Bot_Aim::~Bot_Aim()
{
    if (m_search)
        m_search->Delete();
}

// Leaves the state, but only when it is active.
// FUNCTION: 00810780 ?Leave@Bot_Aim@sr@@UAEXXZ
void Bot_Aim::Leave()
{
    if (!m_isActive)
        return;
    State::Leave();
}

// FUNCTION: 00810790 ?Vf41@Bot_Aim@sr@@UAEXHH@Z
void Bot_Aim::Vf41(int unknown1, int unknown2) {}

// FUNCTION: 008107b0 ??0Bot_Aim@sr@@QAE@PAVClassData@@@Z
Bot_Aim::Bot_Aim(ClassData* classData) : gaia::State(classData)
{
    m_controlMode = 0;
    m_priority = 0;
    m_lookDelay.m_low = 1.0f;
    m_lookDelay.m_high = 3.0f;
    m_search = ::new (g_effectHeap) gaia::Search;
    m_direction = gaia::GetNoOffset();
    m_unknown2C = 1000.0f;
    m_lookPlace = gaia::GetNowhere();
}

// FUNCTION: 00810990 ?Save@Bot_Aim@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void Bot_Aim::Save(IO::Stream* stream, ErrorList* errors)
{
    State::Save(stream, errors);
    if (!errors->HasErrors())
        IO::Write(stream, m_lookDelay);
}

// FUNCTION: 008109c0 ?Create@Bot_Aim@sr@@SAPAXW4HandlePool@@@Z
void* Bot_Aim::Create(HandlePool pool) { return new (pool) Bot_Aim(s_class); }

// FUNCTION: 008109f0 ?Load@Bot_Aim@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void Bot_Aim::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    State::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
        IO::Read(stream, m_lookDelay);
}

// Starts aiming: notes the time and resets the aim of the bot.
// FUNCTION: 00810a40 ?Enter@Bot_Aim@sr@@UAEXXZ
void Bot_Aim::Enter()
{
    State::Enter();
    srAI* owner = (srAI*)m_owner.LookUp();
    m_lookTime = owner->GetOwnTime();
    owner->GetEntity()->UpdateTimeLimit();
}

// Turns the bot and notes the direction.
// FUNCTION: 00810ab0 ?Turn@Bot_Aim@sr@@AAEXABUVec3@@@Z
void Bot_Aim::Turn(const Vec3& direction)
{
    srAI* owner = (srAI*)m_owner.LookUp();
    owner->TurnTo(direction);
    m_direction = direction;
}

// Rates how much a bot wants to aim: always the same, only the orders of the group count.
// FUNCTION: 00810b20 ?GetDesire@Bot_Aim@sr@@UAENXZ
double Bot_Aim::GetDesire()
{
    srAI* owner = (srAI*)m_owner.LookUp();
    return owner->ApplySquadWeight(this, GetUnknown2C(), gaia::GetNowhere());
}

// FUNCTION: 00810bc0 ?RegisterClass@Bot_Aim@sr@@SAXXZ
void Bot_Aim::RegisterClass()
{
    s_class = new Adept::ReceiverClassData(L"sr::Bot_Aim", gaia::State::s_class, kClassGroupShadowrun, 499, 2, s_versions, Create, 0, 0);
}

// Turns the bot to the place that a script has given, along its way, to its target, or to where a hidden enemy may appear. A bot that
// sees nobody also reloads.
// FUNCTION: 00810fc0 ?Update@Bot_Aim@sr@@UAE_NXZ
bool Bot_Aim::Update()
{
    State::Update();
    if (!m_isActive)
        return true;
    srAI* owner = (srAI*)m_owner.Get();
    if (owner->IsForced(GetControlMode()))
    {
        Vec3 place((const Vec3&)owner->GetOwnScriptPlace());
        if (!(place == gaia::GetNowhere()))
        {
            AnglesBetween angles(owner->GetSrEntity()->m_unknownA0.position, place);
            Turn((const Vec3&)angles);
            return true;
        }
    }
    if (owner->GetSrEntity()->m_unknown17D[1] || (owner->GetMovement()->IsPathReady() && owner->GetMovement()->GetUnknown6D()))
    {
        Turn(owner->GetMovement()->m_direction);
        return true;
    }
    {
        Angles angles;
        if (owner->GetDirectionToPoint(angles))
        {
            Turn((const Vec3&)angles);
            return true;
        }
    }
    gaia::Threat* target = owner->GetVisibleTarget(false);
    if (target && target->IsVisible() && target->IsAlive() && target->GetTeam().IsEnemy(owner->GetTeam()) && !target->GetUnknown446()
        && (owner->GetSrEntity()->GetRange().m_high * owner->GetSrEntity()->GetRange().m_high > target->GetOwnerOffset().m_distanceSquared
            || !owner->GetMovement()->IsPathReady()))
    {
        m_lookPlace = gaia::GetNowhere();
        if (!target->SeesOwner() && target->GetUnknown441())
        {
            if (owner->GetOwnTime() > m_lookTime)
                SearchLookPoint();
            else
            {
                Vec3 to = target->GetPlace().position;
                Vec3 from = owner->GetTransform().position;
                from.y -= owner->GetSrEntity()->m_unknown14C;
                if (m_follower.m_from == gaia::GetNowhere() || (m_follower.m_from - from).LengthSquared() > 16.0f)
                    m_follower.Start(owner, from, to, gaia::g_noPathFlags);
                if (m_follower.GetState() == 2)
                {
                    Vec3 direction;
                    m_follower.GetDirection(from, direction);
                    if (!((const ToleranceVec3&)direction).IsNear(gaia::GetNoOffset(), GetTolerance()))
                        Turn(direction);
                }
                else if (owner->GetMovement()->IsPathReady())
                {
                    const Vec3& direction = owner->GetMovement()->m_direction;
                    owner->TurnTo(direction);
                }
            }
        }
        else
            Turn((const Vec3&)target->GetOwnerOffset().GetAngles());
    }
    else if (owner->GetMovement()->IsPathReady()
             && (!owner->GetMovement()->GetPointCell().Equals(owner->GetMovement()->GetStart()) || owner->GetMovement()->m_direction.z > 4.0f))
    {
        const Vec3& direction = owner->GetMovement()->m_direction;
        owner->TurnTo(direction);
        m_lookPlace = gaia::GetNowhere();
    }
    else if (m_lookPlace == gaia::GetNowhere())
        SearchLookPoint();
    else if (owner->GetOwnTime() > m_lookTime)
        SearchLookPoint();
    else
    {
        Vec3 from = owner->GetTransform().position;
        from.y -= owner->GetSrEntity()->m_unknown14C;
        if (m_follower.m_from == gaia::GetNowhere() || (m_follower.m_from - from).LengthSquared() > 16.0f
            || m_follower.m_to == gaia::GetNowhere() || (m_follower.m_to - from).LengthSquared() > 4.0f)
            m_follower.Start(owner, from, m_lookPlace, gaia::g_noPathFlags);
        if (m_follower.GetState() == 2)
        {
            Vec3 direction;
            m_follower.GetDirection(from, direction);
            if (!((const ToleranceVec3&)direction).IsNear(gaia::GetNoOffset(), GetTolerance()))
                Turn(direction);
        }
    }
    if (owner->GetSrEntity()->m_stance <= 2 && (!owner->GetVisibleEnemyTarget() || owner->GetVisibleEnemyTarget()->GetUnknown460() < 0.6f))
    {
        if ((float)owner->GetSrEntity()->m_numRounds / (float)owner->GetSrEntity()->m_magazineSize < 0.8f && owner->GetSrEntity()->m_maxReserves[0] >= owner->GetSrEntity()->m_magazineSize)
            owner->GetSrEntity()->Vf07();
    }
    return true;
}
}
// INLINE: 008107a0 ??$IsA@VBot_Aim@sr@@@Node@@QBE_NXZ
// INSTANTIATE: template bool Node::IsA<sr::Bot_Aim>() const;
