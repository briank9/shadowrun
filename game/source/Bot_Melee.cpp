// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// Bot_Melee.cpp - the name is ours, the exe does not give the original one away.
// The functions are at 0x00807050-0x0080778a in the exe.
// Not here: GetDesire (0x00807790). It matches only with a barrier: the exe reads a flag of the weapon a second time.
#include "Bot_Melee.h"
#include "ErrorList.h"
#include "SrClassGroup.h"
#include "AngleVector.h"
#include "SrAI.h"
#include "SrAIStimulus.h"
#include "WeaponModel.h"

namespace sr
{
Adept::ReceiverClassData* Bot_Melee::s_class;

static const unsigned short s_versions[] = { 0, 1, 3, 0 };             // 0x00f4f3cc

// FUNCTION: 00807050 ?UnregisterClass@Bot_Melee@sr@@SAXXZ
void Bot_Melee::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 00807070 ??0Bot_Melee@sr@@QAE@PAVClassData@@@Z
Bot_Melee::Bot_Melee(ClassData* classData) : gaia::State(classData)
{
    m_unknown2C = 2000.0f;
    m_controlMode = 0;
    m_priority = 2;
    m_blockTime = 3.0;
    m_holdsBlock = false;
}

// FUNCTION: 008070c0 ??1Bot_Melee@sr@@UAE@XZ
// FUNCTION: 00807140 ??_GBot_Melee@sr@@UAEPAXI@Z
Bot_Melee::~Bot_Melee() {}

// FUNCTION: 008070e0 ?Create@Bot_Melee@sr@@SAPAXW4HandlePool@@@Z
void* Bot_Melee::Create(HandlePool pool) { return new (pool) Bot_Melee(s_class); }

// FUNCTION: 00807170 ?SetOwner@Bot_Melee@sr@@UAEXPBVAI@gaia@@@Z
void Bot_Melee::SetOwner(const gaia::AI* owner)
{
    State::SetOwner(owner);
    owner->SetUnknownAF(true);
}

// FUNCTION: 00807190 ?RegisterClass@Bot_Melee@sr@@SAXXZ
void Bot_Melee::RegisterClass()
{
    s_class = new Adept::ReceiverClassData(L"sr::Bot_Melee", gaia::State::s_class, kClassGroupShadowrun, 632, 4, s_versions, Create, 0, 0);
}

// FUNCTION: 00807290 ?Load@Bot_Melee@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void Bot_Melee::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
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

// FUNCTION: 00807320 ?Save@Bot_Melee@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void Bot_Melee::Save(IO::Stream* stream, ErrorList* errors)
{
    State::Save(stream, errors);
    if (!errors->HasErrors())
    {
        IO::Write(stream, m_holdsBlock);
        IO::Write(stream, m_blockTime);
    }
}

// Turns to the target and strikes when it is within reach and in front.
// FUNCTION: 00807360 ?Update@Bot_Melee@sr@@UAE_NXZ
bool Bot_Melee::Update()
{
    State::Update();
    if (!m_isActive)
        return true;
    srAI* owner = (srAI*)m_owner.Get();
    if (owner->IsForced(GetControlMode()))
    {
        Vec3 place((const Vec3&)owner->GetOwnScriptPlace());
        if (place != gaia::GetNowhere())
        {
            AnglesBetween direction(owner->GetSrEntity()->m_unknownA0.position, place);
            owner->TurnTo((const Vec3&)direction);
            owner->GetSrEntity()->Strike();
            return true;
        }
    }
    srThreat* target = (srThreat*)owner->GetVisibleTarget(true);
    if (owner->GetSrEntity()->m_isTechBusy && (!target || !target->GetUnknown440()))
        owner->SetUnknown348(4);
    bool isInReach = false;
    if (target && (target->IsAlive() || target->GetKind() == gaia::Threat::kKindPlace))
    {
        Vec3 direction((const Vec3&)target->LookUpOffset().GetAngles());
        if (owner->GetSrEntity()->m_unknown1E7 && (target->SeesOwner() || target->GetKind() == gaia::Threat::kKindPlace)
            && !target->GetUnknown4D9())
        {
            srAIEntity* entity = owner->GetSrEntity();
            if (!entity->m_unknown17C || entity->m_velocity.y > -4.0f)
            {
                const Angles* view = &target->GetOwnerOffset().GetUnknownAngles();
                const WeaponModel* weapon = entity->m_weapon;
                if (weapon && fabsf(view->yaw) < weapon->GetBotSettings().m_unknown14
                    && (fabsf(view->pitch) < 1.5707963705062866 || view->roll < 1.5f))
                {
                    entity->Strike();
                    isInReach = true;
                }
            }
        }
        if (owner->GetSrStimulus()->HasUnknown6CLately() && target->GetKind() == gaia::Threat::kKindPlace)
            owner->GetSrEntity()->Strike();
        if (m_holdsBlock)
            owner->GetSrEntity()->ExtendTimeLimit(m_blockTime);
        else
            owner->GetSrEntity()->UpdateTimeLimit();
        owner->TurnTo(direction);
        if ((target->GetUnknown446() && target->GetOwnerOffset().m_distanceSquared < 9.0f && isInReach)
            || (owner->GetSrStimulus()->HasUnknown6CLately() && target->GetKind() == gaia::Threat::kKindPlace))
        {
            owner->SetCanMove(false);
            return true;
        }
        owner->SetCanMove(true);
    }
    return true;
}

// Starts the close combat of a bot: stops shooting and takes the current target.
// FUNCTION: 008076c0 ?Enter@Bot_Melee@sr@@UAEXXZ
void Bot_Melee::Enter()
{
    State::Enter();
    srAI* owner = (srAI*)m_owner.LookUp();
    owner->GetEntity()->UpdateTimeLimit();
    owner->TellAllies(owner->GetVisibleTarget(true));
}

// Ends the close combat of a bot and lets it walk normally again.
// FUNCTION: 00807730 ?Leave@Bot_Melee@sr@@UAEXXZ
void Bot_Melee::Leave()
{
    State::Leave();
    ((srAI*)m_owner.LookUp())->SetCanMove(true);
}
}
// INLINE: 008070d0 ??$IsA@VBot_Melee@sr@@@Node@@QBE_NXZ
// INSTANTIATE: template bool Node::IsA<sr::Bot_Melee>() const;
