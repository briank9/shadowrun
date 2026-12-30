// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// State_Look.cpp - the name is ours, the exe does not give the original one away.
// The functions are at 0x00804b70-0x00805c17 in the exe.
#include "State_Look.h"
#include "ErrorList.h"
#include "SrClassGroup.h"
#include "AIMapData.h"
#include "SrAI.h"
#include "SrGameType.h"
#include "SrWeapon.h"
#include "State_Aim.h"
#include "VectorTolerance.h"
#include "WorldAI.h"

bool Angle_AreWithinTolerance(const float* a, const float* b, float tolerance);   // 0x00bc21c0

namespace sr
{
Adept::ReceiverClassData* State_Look::s_class;

static const unsigned short s_versions[] = { 0, 3, 2706 };             // 0x00f4f02c

static inline const Matrix4x3& GetPlace(srAI* owner) { return owner->GetTransform(); }

// FUNCTION: 00804b70 ?UnregisterClass@State_Look@sr@@SAXXZ
void State_Look::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 00804b90 ??1State_Look@sr@@UAE@XZ
// FUNCTION: 00804c20 ??_GState_Look@sr@@UAEPAXI@Z
State_Look::~State_Look() {}

// FUNCTION: 00804c00 ?Vf41@State_Look@sr@@UAEXHH@Z
void State_Look::Vf41(int unknown1, int unknown2) {}

// FUNCTION: 00804c50 ??0State_Look@sr@@QAE@PAVClassData@@@Z
State_Look::State_Look(ClassData* classData) : gaia::State(classData)
{
    m_unknown2C = 1000.0f;
    m_controlMode = 0;
    m_priority = 0;
    m_time = 0.0f;
    m_durations.m_low = 1.0f;
    m_durations.m_high = 3.0f;
    m_unknown98.Set(15.0f, 45.0f);
    m_unknownA0.Set(10.0f, 30.0f);
    m_duration = 0.0f;
    m_direction = gaia::GetNoOffset();
    m_place = gaia::GetNowhere();
    m_actionChance = 0.2f;
    m_isActing = false;
    m_unknown75 = false;
    m_unknown77 = false;
}

// FUNCTION: 00804e60 ?Load@State_Look@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void State_Look::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    State::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        IO::Read(stream, m_durations);
        IO::Read(stream, m_unknown98);
        IO::Read(stream, m_unknownA0);
        IO::Read(stream, m_actionChance);
        if (key.IsFromVersion(3))
        {
            IO::Read(stream, m_unknown78);
            IO::Read(stream, m_unknown80);
        }
    }
}

// FUNCTION: 00804f20 ?Save@State_Look@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void State_Look::Save(IO::Stream* stream, ErrorList* errors)
{
    State::Save(stream, errors);
    if (!errors->HasErrors())
    {
        IO::Write(stream, m_durations);
        IO::Write(stream, m_unknown98);
        IO::Write(stream, m_unknownA0);
        IO::Write(stream, m_actionChance);
        IO::Write(stream, m_unknown78);
        IO::Write(stream, m_unknown80);
    }
}

// Whether a change of the view is small enough to be ignored. Nothing calls it.
// FUNCTION: 00804fa0 ?IsSmallTurn@State_Look@sr@@AAE_NABUVec3@@00@Z
bool State_Look::IsSmallTurn(const Vec3& from, const Vec3& to, const Vec3& turn)
{
    m_owner.LookUp();
    if (turn.x <= 0.01f && turn.z <= 0.01f)
        return true;
    float first = from.y;
    float second = to.y;
    return Angle_AreWithinTolerance(&second, &first, 1.0471976f);
}

// Turns the character and notes the direction.
// FUNCTION: 00805030 ?SetLookDirection@State_Look@sr@@AAEXABUVec3@@@Z
void State_Look::SetLookDirection(const Vec3& direction)
{
    srAI* owner = (srAI*)m_owner.LookUp();
    owner->TurnTo(direction);
    m_direction = direction;
}

// Puts the character back into its normal pose.
// FUNCTION: 008050a0 ?Leave@State_Look@sr@@UAEXXZ
void State_Look::Leave()
{
    if (!m_isActive)
        return;
    srAI* owner = (srAI*)m_owner.Get();
    owner->SetCanMove(true);
    srAIEntity* entity = owner->GetSrEntity();
    if (entity->m_unknown1DC == 6)
        entity->PlayAction(3, 1, 1, 1.0f, 1.0f);
    State::Leave();
}

// Rates how much a character wants to look around: only while it does not want to aim.
// FUNCTION: 008050f0 ?GetDesire@State_Look@sr@@UAENXZ
double State_Look::GetDesire()
{
    srAI* owner = (srAI*)m_owner.LookUp();
    gaia::State* aim = owner->FindState(State_Aim::s_class);
    if (aim && aim->GetDesire() != 0.0f)
        return 0.0f;
    return m_unknown2C;
}

// Begins to look somewhere else, for a random time. A healthy character that sees no enemy sometimes plays an animation meanwhile.
// FUNCTION: 00805170 ?StartPause@State_Look@sr@@AAEXXZ
void State_Look::StartPause()
{
    m_time = 0.0f;
    m_unknown4C = 0.0f;
    m_unknown77 = false;
    srAI* owner = (srAI*)m_owner.LookUp();
    m_follower.Cancel();
    FloatRange durations = m_durations;
    m_duration = durations.GetRandom();
    m_direction = gaia::GetNoOffset();
    m_unknown5C = gaia::GetNoOffset();
    m_place = gaia::GetNowhere();
    srAIEntity* entity = owner->GetSrEntity();
    double time = owner->GetOwnTime();
    if (time > m_startTime + 5.0)
    {
        float share = (entity->m_health - entity->m_minHealth) / (entity->m_maxHealth - entity->m_minHealth);
        if ((share > 0.9f || entity->m_unknown17F) && entity->m_stance < 2 && !owner->GetVisibleEnemyTarget()
            && owner->GetMovement()->GetState() == 0 && RandomFraction() < m_actionChance)
        {
            if (gaia::g_worldAI->GetMap()->GetData()->IsWayFree(GetPlace(owner).position, owner->GetEntity()->m_size,
                                                                owner->GetEntity()->m_unknown15C.y, 1.0f))
            {
                m_isActing = true;
                m_duration = m_duration + 3.0;
                entity->PlayAction(9, 0, 1, 1.0f, 1.0f);
                return;
            }
        }
    }
    m_isActing = false;
}

// FUNCTION: 00805490 ?Create@State_Look@sr@@SAPAXW4HandlePool@@@Z
void* State_Look::Create(HandlePool pool) { return new (pool) State_Look(s_class); }

// Starts looking around: notes the time, stops shooting and picks the first direction.
// FUNCTION: 008054c0 ?Enter@State_Look@sr@@UAEXXZ
void State_Look::Enter()
{
    State::Enter();
    srAI* owner = (srAI*)m_owner.LookUp();
    m_startTime = (float)owner->GetOwnTime();
    gaia::AIEmotion* emotion = owner->GetEmotion();
    if (emotion->GetMood() == 2)
        emotion->Vf03(1);
    float time = (float)owner->GetOwnTime();
    m_unknown80.SetResult(time, false);
    owner->GetEntity()->UpdateTimeLimit();
    StartPause();
}

// Looks at the place that a script has set, to its next point, to where a known enemy or an attacker may appear, or to what is carried in
// this game mode. When the time is over it looks somewhere else.
static inline Weapon* GetFirstCarriedThing(srGameType* game)
{
    if (!game->GetNumCarriedThings())
        return 0;
    return game->GetCarriedThing(0).Get();
}

// Looks at the place of the script first, then along the way to an enemy that it sees, and at the one that hurt it within the last 3 seconds.
// FUNCTION: 00805560 ?Update@State_Look@sr@@UAE_NXZ
bool State_Look::Update()
{
    State::Update();
    if (!m_isActive)
        return true;
    srAI* owner = (srAI*)m_owner.Get();
    if (owner->IsForced(GetControlMode()))
        owner->LookAt((const Vec3&)owner->GetOwnScriptPlace(), 0.5f);
    Angles angles;
    if (owner->GetDirectionToPoint(angles))
    {
        SetLookDirection((const Vec3&)angles);
        return true;
    }
    if (owner->GetSrEntity()->m_unknown17C)
        return true;
    if (!owner->GetMovement()->GetState())
    {
        Vec3 position = owner->GetTransform().position;
        Vec3 from = position;
        from.y -= owner->GetSrEntity()->m_unknown14C;
        gaia::Threat* target = owner->GetVisibleTarget(false);
        if (target && target->GetTeam().IsEnemy(owner->GetTeam()) && !target->GetUnknown446())
        {
            Vec3 to = target->GetPlace().position;
            if (m_follower.m_from == gaia::GetNowhere() || (m_follower.m_from - position).LengthSquared() > 16.0f
                || (m_follower.m_to - to).LengthSquared() > 16.0f)
                m_follower.Start(owner, from, to, gaia::g_noPathFlags);
            if (m_follower.GetState() == 2)
            {
                Vec3 direction;
                m_follower.GetDirection(position, direction);
                if (!((const ToleranceVec3&)direction).IsNear(gaia::GetNoOffset(), GetTolerance()))
                    SetLookDirection(direction);
            }
        }
        else if (owner->GetStimulus()->WasHurtWithin(3.0f))
        {
            gaia::Threat* attacker = owner->GetStimulus()->GetLastAttacker();
            if (attacker)
                SetLookDirection((const Vec3&)attacker->GetOwnerOffset().GetAngles());
        }
        else
        {
            srGameType* game = (srGameType*)g_gameType;
            Weapon* thing = GetFirstCarriedThing(game);
            Vec3 to = owner->GetSrEntity()->m_wanderPlace;
            if (thing)
                to = thing->GetTransform().position;
            if (to != gaia::GetNowhere())
            {
                if (m_follower.m_from == gaia::GetNowhere() || (m_follower.m_from - from).LengthSquared() > 16.0f
                    || (m_follower.m_to - to).LengthSquared() > 16.0f)
                    m_follower.Start(owner, from, to, gaia::g_noPathFlags);
                if (m_follower.GetState() == 2)
                {
                    Vec3 direction;
                    m_follower.GetDirection(position, direction);
                    if (!((const ToleranceVec3&)direction).IsNear(gaia::GetNoOffset(), GetTolerance()))
                        SetLookDirection(direction);
                }
            }
        }
    }
    if (m_time > m_duration)
    {
        StartPause();
        return true;
    }
    m_time += owner->GetStepTime();
    return true;
}

// FUNCTION: 00805b20 ?RegisterClass@State_Look@sr@@SAXXZ
void State_Look::RegisterClass()
{
    s_class = new Adept::ReceiverClassData(L"sr::State_Look", gaia::State::s_class, kClassGroupShadowrun, 218, 3, s_versions, Create, 0, 0);
}
}
// INLINE: 00804c10 ??$IsA@VState_Look@sr@@@Node@@QBE_NXZ
// INSTANTIATE: template bool Node::IsA<sr::State_Look>() const;
