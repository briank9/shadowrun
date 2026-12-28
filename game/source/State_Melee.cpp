// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// State_Melee.cpp - the name is ours, the exe does not give the original one away.
// The functions are at 0x00804260-0x00804b54 in the exe.
#include "State_Melee.h"
#include "ErrorList.h"
#include "SrClassGroup.h"
#include "AngleVector.h"
#include "RandomFloat.h"
#include "SrAI.h"
#include "WeaponModel.h"

namespace sr
{
Adept::ReceiverClassData* State_Melee::s_class;

static const unsigned short s_versions[] = { 0, 1, 3, 0 };             // 0x00f4eef0

// FUNCTION: 00804260 ?UnregisterClass@State_Melee@sr@@SAXXZ
void State_Melee::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 00804280 ??1State_Melee@sr@@UAE@XZ
// FUNCTION: 00804390 ??_GState_Melee@sr@@UAEPAXI@Z
State_Melee::~State_Melee() {}

// Nothing of its own, only the function of the base class.
// FUNCTION: 00804290 ?Leave@State_Melee@sr@@UAEXXZ
void State_Melee::Leave() { State::Leave(); }

// FUNCTION: 008042c0 ??0State_Melee@sr@@QAE@PAVClassData@@@Z
State_Melee::State_Melee(ClassData* classData) : gaia::State(classData)
{
    m_unknown2C = 2000.0f;
    m_blockTime = 3.0;
    m_controlMode = 2;
    m_priority = 2;
    m_holdsBlock = false;
    m_strikeTime = 0.0f;
    m_poseTime = 0.0f;
    m_reachChange = RandomFloat() * 2.0 - 1.0;
}

// FUNCTION: 008043c0 ?SetOwner@State_Melee@sr@@UAEXPBVAI@gaia@@@Z
void State_Melee::SetOwner(const gaia::AI* owner)
{
    State::SetOwner(owner);
    owner->SetUnknownAF(true);
}

// FUNCTION: 008043e0 ?Create@State_Melee@sr@@SAPAXW4HandlePool@@@Z
void* State_Melee::Create(HandlePool pool) { return new (pool) State_Melee(s_class); }

// FUNCTION: 00804410 ?Load@State_Melee@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void State_Melee::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    State::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        if (!key.IsFromVersion(1))
        {
            int unused;
            IO::Read(stream, unused);
        }
        if (key.IsFromVersion(3))
        {
            IO::Read(stream, m_holdsBlock);
            IO::Read(stream, m_blockTime);
        }
    }
}

// FUNCTION: 008044a0 ?Save@State_Melee@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void State_Melee::Save(IO::Stream* stream, ErrorList* errors)
{
    State::Save(stream, errors);
    if (!errors->HasErrors())
    {
        IO::Write(stream, m_holdsBlock);
        IO::Write(stream, m_blockTime);
    }
}

// Takes up the pose for a fight, turns to the target and strikes when it is close and in front. How long it waits between two strikes
// depends on the difficulty.
// FUNCTION: 008044e0 ?Update@State_Melee@sr@@UAE_NXZ
bool State_Melee::Update()
{
    State::Update();
    if (!m_isActive)
        return true;
    srAI* owner = (srAI*)m_owner.Get();
    srAIEntity* entity = owner->GetSrEntity();
    int stance = entity->m_stance;
    if (stance <= 2)
    {
        int pose = entity->m_unknown1DC;
        if (pose == 1)
        {
            entity->PlayAction(8, 3, stance, 1.0f, 1.0f);
            return true;
        }
        if (pose == 5 || pose == 4)
        {
            entity->PlayAction(5, 3, stance, 1.0f, 1.0f);
            return true;
        }
    }
    if (owner->IsForced(GetControlMode()))
    {
        Vec3 place((const Vec3&)owner->GetOwnScriptPlace());
        AnglesBetween direction(entity->m_unknownA0.position, place);
        owner->TurnTo((const Vec3&)direction);
        owner->GetSrEntity()->Strike();
        return true;
    }
    else
    {
        Adept::Application* application = g_application;
        if (m_poseTime < application->GetFactor(8, owner->GetTeam()))
            m_poseTime += owner->GetStepTime();
        gaia::Threat* target = owner->GetVisibleTarget(true);
        if (!target)
            return true;
        if (!target->IsAlive() && target->GetKind() != gaia::Threat::kKindPlace)
            return true;
        Vec3 direction((const Vec3&)target->GetOffset().GetAngles());
        if (target->SeesOwner())
        {
            srAIEntity* own = owner->GetSrEntity();
            if (!own->m_unknown17C || own->m_velocity.y > -4.0f)
            {
                const Angles* view = &target->GetOwnerOffset().GetUnknownAngles();
                const WeaponModel* weapon = own->m_weapon;
                if (weapon)
                {
                    if (fabsf(view->yaw) < weapon->GetBotSettings().m_unknown14)
                    {
                        if (fabsf(view->pitch) < 1.5707963705062866 || view->roll < 1.5f)
                        {
                            Adept::Application* game = g_application;
                            if (m_strikeTime < game->GetFactor(9, owner->GetTeam()))
                            {
                                if (owner->GetSrEntity()->m_stance <= 2)
                                    m_strikeTime += owner->GetStepTime();
                            }
                            else
                            {
                                m_strikeTime = 0.0f;
                                owner->GetSrEntity()->Strike();
                            }
                        }
                    }
                    else if (own->m_stance <= 2)
                    {
                        if (view->yaw < 0.0f)
                            entity->PlayAction(35, 3, 1, 1.0f, 1.0f);
                        else if (view->yaw > 0.0f)
                            entity->PlayAction(36, 3, 1, 1.0f, 1.0f);
                    }
                }
            }
        }
        if (m_holdsBlock)
            owner->GetSrEntity()->ExtendTimeLimit(m_blockTime);
        owner->TurnTo(direction);
    }
    return true;
}

// Starts a melee attack: stops shooting, takes the current target and sets the waiting time by the difficulty.
// FUNCTION: 00804840 ?Enter@State_Melee@sr@@UAEXXZ
void State_Melee::Enter()
{
    State::Enter();
    srAI* owner = (srAI*)m_owner.LookUp();
    owner->GetEntity()->UpdateTimeLimit();
    owner->TellAllies(owner->GetVisibleTarget(true));
    m_poseTime = 0.0f;
    Adept::Application* application = g_application;
    m_strikeTime = application->GetFactor(9, owner->GetTeam());
}

// Rates how much a character wants to strike: only when it sees a target within the reach of its weapon.
// FUNCTION: 008048e0 ?GetDesire@State_Melee@sr@@UAENXZ
double State_Melee::GetDesire()
{
    srAI* owner = (srAI*)m_owner.LookUp();
    if (owner->Vf38() && owner->GetSrEntity()->HasRoundsFor(0))
        return 0.0f;
    int pose = owner->GetSrEntity()->m_unknown1DC;
    if (pose == 1 || pose == 2)
        return 0.0f;
    srThreat* target = (srThreat*)owner->GetVisibleTarget(true);
    if (target && target->GetLevel() < 9 && (target->IsAlive() || target->GetKind() == gaia::Threat::kKindPlace)
        && (!target->GetUnknown446() || owner->GetMagician()) && target->SeesOwner() && !target->GetUnknown4D9())
    {
        const WeaponModel* weapon = owner->GetSrEntity()->m_weapon;
        if (weapon)
        {
            const Angles* direction = &target->GetOffset().GetAngles();
            if (direction->roll <= weapon->GetBotSettings().m_unknown08 + m_reachChange
                || (m_isActive && direction->roll <= weapon->GetBotSettings().m_unknown0C))
            {
                owner->ForgetBonus();
                return m_unknown2C;
            }
        }
    }
    return 0.0f;
}

// FUNCTION: 00804a60 ?RegisterClass@State_Melee@sr@@SAXXZ
void State_Melee::RegisterClass()
{
    s_class = new Adept::ReceiverClassData(L"sr::State_Melee", gaia::State::s_class, kClassGroupShadowrun, 94, 4, s_versions, Create, 0, 0);
}
}
// INLINE: 008042b0 ??$IsA@VState_Melee@sr@@@Node@@QBE_NXZ
// INSTANTIATE: template bool Node::IsA<sr::State_Melee>() const;
