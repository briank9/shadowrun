// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// Bot_AMGrenade.cpp - the name is ours, the exe does not give the original one away.
// The functions are at 0x00805c40-0x008065b7 in the exe.
#include "Bot_AMGrenade.h"
#include "ErrorList.h"
#include "SrClassGroup.h"
#include "GaiaMission.h"
#include "SrAI.h"
#include "SrAIStimulus.h"
#include "WorldAI.h"

namespace sr
{
Adept::ReceiverClassData* Bot_AMGrenade::s_class;

static const unsigned short s_versions[] = { 0, 3, 32680 };            // 0x00f4f164

// FUNCTION: 00805c40 ?UnregisterClass@Bot_AMGrenade@sr@@SAXXZ
void Bot_AMGrenade::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 00805c60 ??1Bot_AMGrenade@sr@@UAE@XZ
// FUNCTION: 00805ca0 ??_GBot_AMGrenade@sr@@UAEPAXI@Z
Bot_AMGrenade::~Bot_AMGrenade() {}

// FUNCTION: 00805cd0 ??0Bot_AMGrenade@sr@@QAE@PAVClassData@@@Z
Bot_AMGrenade::Bot_AMGrenade(ClassData* classData) : gaia::State(classData)
{
    m_unknown2C = 2000.0f;
    m_controlMode = 0;
    m_priority = 2;
    m_chance.SetInterval(4.0f);
    m_chance.SetChance(1.0f);
}

// FUNCTION: 00805d30 ?Load@Bot_AMGrenade@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void Bot_AMGrenade::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    State::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        if (key.IsFromVersion(3))
            IO::Read(stream, m_chance);
    }
}

// FUNCTION: 00805d90 ?Save@Bot_AMGrenade@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void Bot_AMGrenade::Save(IO::Stream* stream, ErrorList* errors)
{
    State::Save(stream, errors);
    if (!errors->HasErrors())
        IO::Write(stream, m_chance);
}

// Aims at the place of a script or at where the target will be in two seconds, and throws the grenade after a moment.
// FUNCTION: 00805dc0 ?Update@Bot_AMGrenade@sr@@UAE_NXZ
bool Bot_AMGrenade::Update()
{
    State::Update();
    srAI* owner = (srAI*)m_owner.LookUp();
    srThreat* target = (srThreat*)owner->GetVisibleEnemyTarget();
    if (!target && !(owner->IsForced(GetControlMode()) && (const Vec3&)owner->GetOwnScriptPlace() != gaia::GetNowhere()))
        return false;
    Vec3 place;
    if (owner->IsForced(GetControlMode()) && (const Vec3&)owner->GetOwnScriptPlace() != gaia::GetNowhere())
        place = (const Vec3&)owner->GetOwnScriptPlace();
    else if (owner->GetSrStimulus()->HasUnknown6CLately())
        place = owner->Vf74().position;
    else
    {
        Vec3 goal;
        goal = target->LookUpPlace().position;
        goal.y -= target->GetHeight();
        goal.x += target->GetVelocity().x * 2.0f;
        goal.y += target->GetVelocity().y * 2.0f;
        goal.z += target->GetVelocity().z * 2.0f;
        place = goal - owner->GetSrEntity()->m_velocity;
    }
    owner->LookAt(place, 0.5f);
    if (m_aimTime == 0.0f)
        m_aimTime = (float)owner->GetOwnTime();
    else if (m_aimTime + 1.5f < (float)owner->GetOwnTime())
    {
        owner->GetSrEntity()->m_throwsAMGrenade = true;
        m_chance.SetResult((float)owner->GetOwnTime(), false);
    }
    Angles direction;
    if (owner->GetDirectionToPoint(direction))
        owner->TurnTo((const Vec3&)direction);
    return true;
}

// Rates how much a bot wants to throw one: it must have one, the target must be near, and chance decides.
// FUNCTION: 00806180 ?GetDesire@Bot_AMGrenade@sr@@UAENXZ
double Bot_AMGrenade::GetDesire()
{
    srAI* owner = (srAI*)m_owner.LookUp();
    srAIEntity* entity = owner->GetSrEntity();
    if (entity->m_numAMGrenades == 0 || entity->m_unknown2A0)
        return 0.0f;
    if (entity->m_unknown1E3 == true)
        return 0.0f;
    srThreat* target = (srThreat*)owner->GetVisibleEnemyTarget();
    if (target && target->Vf04() && target->SeesOwner() && 400.0 > target->GetOwnerOffset().m_distanceSquared
        && target->GetUnknown440() && !target->GetUnknown4CF())
    {
        const Matrix4x3& transform = owner->GetTransform();
        gaia::AreaOfOperation* area = ((gaia::gaiaMission*)g_mission)->FindAreaAt(transform.position, 0.0f, 0);
        if (gaia::g_worldAI->IsAmGrenadeInArea(area))
            return 0.0f;
        double time = owner->GetOwnTime();
        if (m_chance.Roll(time, 1.0f))
            return m_unknown2C;
    }
    if (owner->GetSrStimulus()->HasUnknown6CLately())
    {
        float time = (float)owner->GetOwnTime();
        if (m_chance.Roll(time, 1.0f))
            return m_unknown2C;
    }
    if (target && target->GetKind() == gaia::Threat::kKindPlace && target->IsVisible())
        return m_unknown2C;
    return 0.0f;
}

// Starts the throw of an anti-magic grenade: stops shooting and resets the timer.
// FUNCTION: 00806310 ?Enter@Bot_AMGrenade@sr@@UAEXXZ
void Bot_AMGrenade::Enter()
{
    State::Enter();
    ((srAI*)m_owner.LookUp())->GetEntity()->UpdateTimeLimit();
    m_aimTime = 0.0f;
}

// Ends the throw of an anti-magic grenade and clears the point the bot looks at.
// FUNCTION: 00806380 ?Leave@Bot_AMGrenade@sr@@UAEXXZ
void Bot_AMGrenade::Leave()
{
    m_aimTime = 0.0f;
    srAI* owner = (srAI*)m_owner.LookUp();
    owner->LookAt(gaia::GetNowhere(), 0.0f);
    State::Leave();
}

// FUNCTION: 00806440 ?Create@Bot_AMGrenade@sr@@SAPAXW4HandlePool@@@Z
void* Bot_AMGrenade::Create(HandlePool pool) { return new (pool) Bot_AMGrenade(s_class); }

// FUNCTION: 008064c0 ?RegisterClass@Bot_AMGrenade@sr@@SAXXZ
void Bot_AMGrenade::RegisterClass()
{
    s_class = new Adept::ReceiverClassData(L"sr::Bot_AMGrenade", gaia::State::s_class, kClassGroupShadowrun, 636, 3, s_versions, Create, 0, 0);
}
}
// INLINE: 00805c90 ??$IsA@VBot_AMGrenade@sr@@@Node@@QBE_NXZ
// INSTANTIATE: template bool Node::IsA<sr::Bot_AMGrenade>() const;
