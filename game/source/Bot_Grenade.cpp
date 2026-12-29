// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// Bot_Grenade.cpp - the name is ours, the exe does not give the original one away.
// The functions are at 0x008065d0-0x00807037 in the exe.
#include "Bot_Grenade.h"
#include "ErrorList.h"
#include "SrClassGroup.h"
#include "AngleVector.h"
#include "SrAI.h"

namespace sr
{
Adept::ReceiverClassData* Bot_Grenade::s_class;

static const unsigned short s_versions[] = { 0, 3, 0 };                // 0x00f4f298

// FUNCTION: 008065d0 ?UnregisterClass@Bot_Grenade@sr@@SAXXZ
void Bot_Grenade::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 008065f0 ??1Bot_Grenade@sr@@UAE@XZ
// FUNCTION: 00806610 ??_GBot_Grenade@sr@@UAEPAXI@Z
Bot_Grenade::~Bot_Grenade() {}

// FUNCTION: 00806640 ??0Bot_Grenade@sr@@QAE@PAVClassData@@@Z
Bot_Grenade::Bot_Grenade(ClassData* classData) : gaia::State(classData)
{
    m_unknown2C = 2000.0f;
    m_chance.SetInterval(4.0f);
    m_controlMode = 0;
    m_priority = 2;
    m_chance.SetChance(0.5f);
}

// FUNCTION: 008066a0 ?Load@Bot_Grenade@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void Bot_Grenade::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    State::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        if (key.IsFromVersion(3))
            IO::Read(stream, m_chance);
    }
}

// FUNCTION: 00806700 ?Save@Bot_Grenade@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void Bot_Grenade::Save(IO::Stream* stream, ErrorList* errors)
{
    State::Save(stream, errors);
    if (!errors->HasErrors())
        IO::Write(stream, m_chance);
}

// Aims at the place of a script or just ahead of the moving target, and throws the grenade after a moment.
// FUNCTION: 00806730 ?Update@Bot_Grenade@sr@@UAE_NXZ
bool Bot_Grenade::Update()
{
    State::Update();
    srAI* owner = (srAI*)m_owner.LookUp();
    if (owner->IsForced(GetControlMode()))
    {
        Adept::MessagePlace place = owner->GetOwnScriptPlace();
        if ((const Vec3&)place != gaia::GetNowhere())
        {
            owner->LookAt((const Vec3&)place, 1.0f);
            float start = m_aimTime;
            float time = (float)owner->GetOwnTime();
            if (start + 1.0 < time)
            {
                m_aimTime = time;
                return true;
            }
            if (time > start + 0.5)
                owner->GetSrEntity()->m_throwsGrenade = true;
            return true;
        }
    }
    srThreat* target = (srThreat*)owner->GetVisibleTarget(true);
    if (target)
    {
        Vec3 place;
        place = target->LookUpPlace().position;
        const Vec3& own = owner->GetSrEntity()->m_velocity;
        place.x -= own.x * 0.4f;
        place.y -= own.y * 0.4f;
        place.z -= own.z * 0.4f;
        place.x += target->GetVelocity().x * 0.6f;
        place.y += target->GetVelocity().y * 0.6f;
        place.z += target->GetVelocity().z * 0.6f;
        place.y -= target->GetHeight();
        Angles angles;
        angles = Angles(target->GetUnknown290().m_unknown6C);
        AngleVector direction(angles);
        float distanceSquared = direction.LengthSquared();
        if (distanceSquared < 25.0)
            return true;
        Vec3 way = direction / sqrtf(distanceSquared);
        place.x += way.x * 4.0f;
        place.y += way.y * 4.0f;
        place.z += way.z * 4.0f;
        owner->LookAt(place, 0.5f);
        if (m_aimTime == 0.0f)
            m_aimTime = (float)owner->GetOwnTime();
        else if (m_aimTime + 1.5f < (float)owner->GetOwnTime())
        {
            owner->GetSrEntity()->m_throwsGrenade = true;
            m_chance.SetResult((float)owner->GetOwnTime(), false);
        }
        Angles turn;
        if (owner->GetDirectionToPoint(turn))
            owner->TurnTo((const Vec3&)turn);
        return true;
    }
    return false;
}

// Rates how much a bot wants to throw one: the target must be 10 to 30 metres away with nobody of the own team near it, and either have
// others of its team near it or stand still.
// FUNCTION: 00806bd0 ?GetDesire@Bot_Grenade@sr@@UAENXZ
double Bot_Grenade::GetDesire()
{
    srAI* owner = (srAI*)m_owner.LookUp();
    if (owner->GetSrEntity()->m_grenades.m_count == 0)
        return 0.0f;
    if (owner->GetSrEntity()->m_unknown1E3 == true)
        return 0.0f;
    srThreat* target = (srThreat*)owner->GetVisibleEnemyTarget();
    if (target && 900.0 > target->GetOwnerOffset().m_distanceSquared && target->GetOwnerOffset().m_distanceSquared > 100.0
        && target->SeesOwner() && target->GetUnknown4D4() && !owner->HasAlliesNear(target, 8.0f, 1) && !target->GetUnknown4CF()
        && !target->GetUnknown446())
    {
        Adept::Application* application = g_application;
        double time = owner->GetOwnTime();
        if (m_chance.Roll(time, application->GetFactor(10, owner->GetTeam())) && !owner->GetSrEntity()->m_unknown2A0
            && (owner->HasEnemiesNear(target, 8.0f, 1) || (!target->GetUnknown440() && target->GetVelocity().LengthSquared() < 4.0f)))
        {
            const Vec3& place = target->GetPlace().position;
            float desire = m_unknown2C;
            return owner->ApplySquadWeight(this, desire, place);
        }
    }
    return 0.0f;
}

// Starts the throw of a grenade: stops shooting and resets the timer.
// FUNCTION: 00806d90 ?Enter@Bot_Grenade@sr@@UAEXXZ
void Bot_Grenade::Enter()
{
    State::Enter();
    ((srAI*)m_owner.LookUp())->GetEntity()->UpdateTimeLimit();
    m_aimTime = 0.0f;
}

// Ends the throw of a grenade and clears the point the bot looks at.
// FUNCTION: 00806e00 ?Leave@Bot_Grenade@sr@@UAEXXZ
void Bot_Grenade::Leave()
{
    m_aimTime = 0.0f;
    srAI* owner = (srAI*)m_owner.LookUp();
    owner->LookAt(gaia::GetNowhere(), 0.0f);
    State::Leave();
}

// FUNCTION: 00806ec0 ?Create@Bot_Grenade@sr@@SAPAXW4HandlePool@@@Z
void* Bot_Grenade::Create(HandlePool pool) { return new (pool) Bot_Grenade(s_class); }

// FUNCTION: 00806f40 ?RegisterClass@Bot_Grenade@sr@@SAXXZ
void Bot_Grenade::RegisterClass()
{
    s_class = new Adept::ReceiverClassData(L"sr::Bot_Grenade", gaia::State::s_class, kClassGroupShadowrun, 634, 3, s_versions, Create, 0, 0);
}
}
// INLINE: 00806600 ??$IsA@VBot_Grenade@sr@@@Node@@QBE_NXZ
// INSTANTIATE: template bool Node::IsA<sr::Bot_Grenade>() const;
