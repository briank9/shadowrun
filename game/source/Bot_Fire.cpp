// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// Bot_Fire.cpp - the name is ours, the exe does not give the original one away.
// The functions are at 0x00819e20-0x0081cb77 in the exe.
// Left out: Update (0x0081aeb0), not tried since the state of the movement (AIMovement::m_state) is volatile.
#include "Bot_Fire.h"
#include "ErrorList.h"
#include "SrClassGroup.h"
#include "AdeptGameTypeRounds.h"
#include "AnglesCode.h"
#include "AngleVector.h"
#include "NumberText.h"
#include "RandomFloat.h"
#include "SrAI.h"
#include "SrAIStimulus.h"
#include "State_Melee.h"
#include "WeaponModel.h"
#include "WorldAI.h"

namespace sr
{
Adept::ReceiverClassData* Bot_Fire::s_class;

static const unsigned short s_versions[] = { 0, 2, 4059 };             // 0x00f510d8

// FUNCTION: 00819e20 ?UnregisterClass@Bot_Fire@sr@@SAXXZ
void Bot_Fire::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 00819e40 ?Vf3D@Bot_Fire@sr@@UAE_NXZ
bool Bot_Fire::Vf3D() { return true; }

// FUNCTION: 00819e50 ?Vf41@Bot_Fire@sr@@UAEXHH@Z
void Bot_Fire::Vf41(int unknown1, int unknown2) {}

// FUNCTION: 0081a0d0 ?SetOwner@Bot_Fire@sr@@UAEXPBVAI@gaia@@@Z
void Bot_Fire::SetOwner(const gaia::AI* owner)
{
    State::SetOwner(owner);
    owner->SetUnknownAF(true);
}

// The factors for the situation of the bot.
// FUNCTION: 0081a370 ?GetFactors@Bot_Fire@sr@@AAEABUBotFireFactors@2@XZ
const BotFireFactors& Bot_Fire::GetFactors()
{
    srAI* owner = (srAI*)m_owner.LookUp();
    srThreat* target = (srThreat*)owner->GetVisibleTarget(true);
    if (target)
    {
        gaia::AIEmotion* emotion = owner->GetEmotion();
        srAIEntity* entity = owner->GetSrEntity();
        if (emotion->GetMood() == 4)
            return m_factors[kFrightened];
        if (target->GetUnknown4D6())
            return m_factors[kUnknown1];
        if (entity->m_techs[6])
        {
            if (entity->m_unknown44E)
                return m_factors[kUnknown4];
            return m_factors[kUnknown5];
        }
        if (target->GetUnknown4D7())
            return m_factors[kUnknown2];
    }
    return m_factors[kNormal];
}

// Works out the point to shoot at, turns the bot to it and pulls the trigger. With a weapon that explodes the point lies at the feet of the
// target, else at its body; a moving target is led.
// FUNCTION: 0081a440 ?Aim@Bot_Fire@sr@@AAEXXZ
void Bot_Fire::Aim()
{
    const BotFireFactors& factors = GetFactors();
    srAI* owner = (srAI*)m_owner.LookUp();
    srAIEntity* entity = owner->GetSrEntity();
    srThreat* target = (srThreat*)owner->GetVisibleEnemyTarget();
    if (target)
    {
        Vec3 place = target->GetAimPlace();
        if (!target->GetUnknown4D4())
            place = target->LookUpPlace().position;
        if (target->GetUnknown446())
        {
            if (target->GetCharacter().Get())
            {
                switch ((int)owner->GetOwnTime() % 3)
                {
                case 0:
                    place.y -= 0.1f;
                    break;
                case 1:
                    place.y -= 0.05f;
                    break;
                }
            }
        }
        if (!target->GetUnknown446())
        {
            if (entity->m_unknown31F)
                place = target->LookUpUnknown80().position;
            if (entity->m_weapon->GetBotSettings().m_flags & WeaponSettings548::kExplodes)
            {
                place = target->LookUpPlace().position;
                place.y -= target->GetHeight();
                place.y -= 0.2f;
                Angles direction(target->GetUnknown290().m_unknown6C);
                Angles copy = direction;
                AngleVector forward(copy);
                forward.Normalize();
                place.AddProduct(2.0f, forward);
            }
        }
        place.AddProduct(0.2f, target->GetVelocity());
        const Vec3& velocity = entity->m_velocity;
        place.x -= velocity.x * 0.2f;
        place.y -= velocity.y * 0.2f;
        place.z -= velocity.z * 0.2f;
        m_aimPlace = place;
        Vec3 way(m_aimPlace);
        way.x -= entity->m_eyes.position.x;
        way.y -= entity->m_eyes.position.y;
        way.z -= entity->m_eyes.position.z;
        Angles aim(way);
        aim.roll = sqrtf(way.LengthSquared());
        if (aim.roll < 1.0f)
        {
            Vec3 nearWay;
            nearWay.x = m_aimPlace.x - entity->m_transform.position.x;
            nearWay.y = m_aimPlace.y - entity->m_transform.position.y;
            nearWay.z = m_aimPlace.z - entity->m_transform.position.z;
            aim.SetFromDirection(nearWay);
        }
        m_aimDirection = aim;
        owner->TurnTo((const Vec3&)m_aimDirection);
    }
    srAIEntity* weapon = owner->GetSrEntity();
    if (m_phase != kFiring)
    {
        weapon->UpdateTimeLimit();
        m_random = RandomFloat();
    }
    else
    {
        float factor = owner->GetSrStimulus()->HasUnknown6CLately() ? 2.5f : 1.0f;
        Adept::Application* application = g_application;
        weapon->Fire(application->GetFactor(6, owner->GetTeam()) * m_shotValue * factors.m_shotValue * factor);
    }
}

// How far away the target is for the weapon, from 0, near, to 0.9.
// FUNCTION: 0081aa60 ?GetDistanceShare@Bot_Fire@sr@@AAEMXZ
float Bot_Fire::GetDistanceShare()
{
    srAI* owner = (srAI*)m_owner.LookUp();
    gaia::Threat* target = owner->GetVisibleTarget(true);
    if (!target)
        return 0.0f;
    const WeaponModel* weapon = owner->GetSrEntity()->m_weapon;
    float distance = target->LookUpOffset().GetDistance();
    if (distance > weapon->GetBotSettings().m_unknown20.m_high)
        return 0.9f;
    if (distance < weapon->GetBotSettings().m_unknown20.m_low)
        return 0.0f;
    float beyond = distance - weapon->GetBotSettings().m_unknown20.m_low;
    float share = beyond / (weapon->GetBotSettings().m_unknown20.m_high - weapon->GetBotSettings().m_unknown20.m_low);
    if (share < 0.0f)
        share = 0.0f;
    else if (share > 0.9f)
        share = 0.9f;
    return share;
}

// How little ammunition is left, from 0, enough, to 0.9.
// FUNCTION: 0081abc0 ?GetEmptyShare@Bot_Fire@sr@@AAEMXZ
float Bot_Fire::GetEmptyShare()
{
    srAIEntity* entity = ((srAI*)m_owner.LookUp())->GetSrEntity();
    const WeaponModel* weapon = entity->m_weapon;
    float full = (float)entity->m_reserves[0] / (float)entity->m_maxReserves[0];
    if (full > weapon->GetBotSettings().m_unknown38.m_high)
        return 0.0f;
    if (full < weapon->GetBotSettings().m_unknown38.m_low)
        return 0.9f;
    float beyond = full - weapon->GetBotSettings().m_unknown38.m_low;
    float share = beyond / (weapon->GetBotSettings().m_unknown38.m_high - weapon->GetBotSettings().m_unknown38.m_low);
    float empty = 1.0 - share;
    if (empty < 0.0f)
        empty = 0.0f;
    else if (empty > 0.9f)
        empty = 0.9f;
    return empty;
}

// Works out how bad the accuracy may get before a bot stops firing, by distance, ammunition and difficulty.
// FUNCTION: 0081acf0 ?GetStopAccuracy@Bot_Fire@sr@@AAEMMM@Z
float Bot_Fire::GetStopAccuracy(float distanceShare, float emptyShare)
{
    srAI* owner = (srAI*)m_owner.Get();
    const WeaponModel* weapon = owner->GetSrEntity()->m_weapon;
    float low = weapon->GetBotSettings().m_unknown28.m_low;
    float accuracy = weapon->GetBotSettings().m_unknown28.m_low;
    double halfEmpty = emptyShare * 0.5;
    double share = distanceShare > halfEmpty ? distanceShare : halfEmpty;
    accuracy = (weapon->GetBotSettings().m_unknown28.m_high - low) * share + accuracy;
    Adept::Application* application = g_application;
    accuracy = application->GetFactor(5, owner->GetTeam()) * accuracy;
    if (0.0f > accuracy)
        accuracy = 0.0f;
    else if (accuracy > 0.98f)
        accuracy = 0.98f;
    return accuracy;
}

// Works out how good the accuracy must be before a bot starts firing, by distance, ammunition and difficulty.
// FUNCTION: 0081add0 ?GetStartAccuracy@Bot_Fire@sr@@AAEMMM@Z
float Bot_Fire::GetStartAccuracy(float distanceShare, float emptyShare)
{
    srAI* owner = (srAI*)m_owner.Get();
    const WeaponModel* weapon = owner->GetSrEntity()->m_weapon;
    float low = weapon->GetBotSettings().m_unknown30.m_low;
    float accuracy = weapon->GetBotSettings().m_unknown30.m_low;
    double halfEmpty = emptyShare * 0.5;
    double share = distanceShare > halfEmpty ? distanceShare : halfEmpty;
    accuracy = (weapon->GetBotSettings().m_unknown30.m_high - low) * share + accuracy;
    Adept::Application* application = g_application;
    accuracy = application->GetFactor(5, owner->GetTeam()) * accuracy;
    if (0.0f > accuracy)
        accuracy = 0.0f;
    else if (accuracy > 0.98f)
        accuracy = 0.98f;
    return accuracy;
}

// Stops the shooting of a bot when its behaviour is shut down.
// FUNCTION: 0081b790 ?Shutdown@Bot_Fire@sr@@UAEXXZ
void Bot_Fire::Shutdown()
{
    srAI* owner = (srAI*)m_owner.LookUp();
    m_phase = kWaiting;
    owner->GetEntity()->UpdateTimeLimit();
}

// Lets go of the trigger and lets the bot walk again.
// FUNCTION: 0081b800 ?Leave@Bot_Fire@sr@@UAEXXZ
void Bot_Fire::Leave()
{
    if (m_isActive)
    {
        State::Leave();
        srAI* owner = (srAI*)m_owner.Get();
        gaia::AIEntity* entity = owner->GetEntity();
        owner->SetCanMove(true);
        entity->UpdateTimeLimit();
        m_phase = kWaiting;
    }
}

// Starts shooting: resets the timers, takes the current target and puts the bot into its fighting mood.
// FUNCTION: 0081b840 ?Enter@Bot_Fire@sr@@UAEXXZ
void Bot_Fire::Enter()
{
    State::Enter();
    srAI* owner = (srAI*)m_owner.LookUp();
    GetFactors();
    m_phase = kWaiting;
    m_startAccuracy = 0.0f;
    m_stopAccuracy = 0.0f;
    m_fireTime = 0.0f;
    m_stopTime = 0.0f;
    owner->GetEntity()->UpdateTimeLimit();
    owner->TellAllies(owner->GetVisibleTarget(true));
    gaia::AIEmotion* emotion = owner->GetEmotion();
    if (emotion->GetMood() != 4)
        emotion->Vf03(3);
}

// Whether the bot may shoot although it wants to save its rounds.
// FUNCTION: 0081b8f0 ?MaySpendRounds@Bot_Fire@sr@@AAE_NXZ
bool Bot_Fire::MaySpendRounds()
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
    if (!owner->GetSrEntity()->m_unknown44E)
        return false;
    return true;
}

// Rates how much a bot wants to shoot: at a target that it knows and sees, in reach of the weapon, while no team mate is near a target that an
// explosion will hit.
// FUNCTION: 0081b9a0 ?GetDesire@Bot_Fire@sr@@UAENXZ
double Bot_Fire::GetDesire()
{
    srAI* owner = (srAI*)m_owner.LookUp();
    srThreat* target = (srThreat*)owner->GetVisibleTarget(true);
    if (!((Adept::GameTypeRounds*)g_gameType)->IsRoundRunning())
        return 0.0f;
    srAIEntity* entity = owner->GetSrEntity();
    if (entity->m_techs[6] != 0 && !MaySpendRounds())
        return 0.0f;
    if (!target)
        return 0.0f;
    if ((target->IsAlive() || target->GetKind() == gaia::Threat::kKindPlace) && target->GetLevel() < 9)
    {
        srAIEntity* own = owner->GetSrEntity();
        if (gaia::g_worldAI->m_map->HasGrid(own->m_size) && target->IsKnown() && owner->GetEmotion()->GetUnknown0C() >= 1
            && own->m_unknown168[1] && own->HasRoundsFor(0))
        {
            if (own->m_unknown31F && !(own->GetRange().m_low * own->GetRange().m_low < target->GetOwnerOffset().m_distanceSquared))
                return 0.0f;
            if ((target->IsVisible() && target->SeesOwner()) || target->GetKind() == gaia::Threat::kKindPlace
                || (entity->m_unknown321 && target->GetUnknown460() > 0.7f && m_isActive && !entity->m_unknown2A0) || entity->m_unknown44E)
            {
                const Angles* direction = &target->GetOffset().GetAngles();
                if (!(direction->roll < (float)(owner->GetSrEntity()->GetRange().m_high * 2.0)))
                    return 0.0f;
                if (!target->GetUnknown4D6())
                {
                    gaia::State* melee = owner->FindState(State_Melee::s_class);
                    if (melee && melee->GetDesire() != 0.0f)
                        return 0.0f;
                }
                const WeaponModel* weapon = entity->m_weapon;
                if (weapon && (weapon->GetBotSettings().m_flags & WeaponSettings548::kExplodes) && owner->HasAlliesNear(target, 8.0f, 1))
                    return 0.0f;
                const Matrix4x3& place = target->GetPlace();
                return owner->ApplySquadWeight(this, GetUnknown2C(), place.position);
            }
        }
    }
    return 0.0f;
}

// Writes for the debug display whether a bot waits to fire or is firing, with the two accuracy limits.
// FUNCTION: 0081bc60 ?GetDebugText@Bot_Fire@sr@@UAEXAAVSharedWString@@_N@Z
void Bot_Fire::GetDebugText(SharedWString& text, bool showsStates)
{
    SharedWString start;
    SharedWString stop;
    FormatFloat(start, m_startAccuracy);
    FormatFloat(stop, m_stopAccuracy);
    State::GetDebugText(text, showsStates);
    switch (m_phase)
    {
    case kWaiting:
        text += L"  Waiting to fire: ";
        text += start.GetText();
        text += L" / ";
        text += stop.GetText();
        break;
    case kFiring:
        text += L"  Firing: ";
        text += start.GetText();
        text += L" / ";
        text += stop.GetText();
        break;
    }
    text += L"\n";
}

// FUNCTION: 0081bdc0 ?Load@BotFireFactors@sr@@QAEXPAVStream@IO@@@Z
void BotFireFactors::Load(IO::Stream* stream)
{
    IO::Read(stream, m_stopAccuracy);
    IO::Read(stream, m_startAccuracy);
    IO::Read(stream, m_shotValue);
    IO::Read(stream, m_unknown0C);
    IO::Read(stream, m_unknown10);
    IO::Read(stream, m_range);
    IO::Read(stream, m_unknown18);
}

// FUNCTION: 0081be40 ?Save@BotFireFactors@sr@@QAEXPAVStream@IO@@@Z
void BotFireFactors::Save(IO::Stream* stream)
{
    IO::Write(stream, m_stopAccuracy);
    IO::Write(stream, m_startAccuracy);
    IO::Write(stream, m_shotValue);
    IO::Write(stream, m_unknown0C);
    IO::Write(stream, m_unknown10);
    IO::Write(stream, m_range);
    IO::Write(stream, m_unknown18);
}

// FUNCTION: 0081bfe0 ?Load@Bot_Fire@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void Bot_Fire::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    State::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        unsigned count;
        if (!key.IsFromVersion(2))
        {
            IO::Read(stream, count);
            IO::Read(stream, count);
        }
        IO::Read(stream, m_shotValue);
        IO::Read(stream, m_unknown88);
        IO::Read(stream, m_unknown8C);
        IO::Read(stream, m_rangeFactor);
        IO::Read(stream, m_reloadShare);
        IO::Read(stream, count);
        for (unsigned i = 0; i < count; i++)
            m_factors[i].Load(stream);
    }
}

// FUNCTION: 0081c0e0 ?Save@Bot_Fire@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void Bot_Fire::Save(IO::Stream* stream, ErrorList* errors)
{
    State::Save(stream, errors);
    if (!errors->HasErrors())
    {
        IO::Write(stream, m_shotValue);
        IO::Write(stream, m_unknown88);
        IO::Write(stream, m_unknown8C);
        IO::Write(stream, m_rangeFactor);
        IO::Write(stream, m_reloadShare);
        unsigned count = m_factors.size();
        IO::Write(stream, count);
        for (unsigned i = 0; i < count; i++)
            m_factors[i].Save(stream);
    }
}

// FUNCTION: 0081c6e0 ??1Bot_Fire@sr@@UAE@XZ
// FUNCTION: 0081c7d0 ??_GBot_Fire@sr@@UAEPAXI@Z
Bot_Fire::~Bot_Fire() {}

// FUNCTION: 0081c8b0 ??0Bot_Fire@sr@@QAE@PAVClassData@@@Z
Bot_Fire::Bot_Fire(ClassData* classData) : gaia::State(classData)
{
    m_shotValue = 1.0f;
    m_unknown80 = 0;
    m_controlMode = 0;
    m_unknown88 = 0.0f;
    m_unknown8C = 0.0f;
    m_rangeFactor = 0.9f;
    m_reloadShare.m_high = 0.0f;
    m_reloadShare.m_low = 0.0f;
    m_fireTime = 0.0f;
    m_priority = 2;
    m_factors.resize(kNumSituations);
    m_unknown2C = 1000.0f;
    m_random = 0.5f;
    (Vec3&)m_aimDirection = gaia::GetNoOffset();
    m_stopTime = 0.0f;
}

// FUNCTION: 0081ca50 ?Create@Bot_Fire@sr@@SAPAXW4HandlePool@@@Z
void* Bot_Fire::Create(HandlePool pool) { return new (pool) Bot_Fire(s_class); }

// FUNCTION: 0081ca80 ?RegisterClass@Bot_Fire@sr@@SAXXZ
void Bot_Fire::RegisterClass()
{
    s_class = new Adept::ReceiverClassData(L"sr::Bot_Fire", gaia::State::s_class, kClassGroupShadowrun, 465, 3, s_versions, Create, 0, 0);
}
}
// INLINE: 0081a0c0 ??$IsA@VBot_Fire@sr@@@Node@@QBE_NXZ
// INSTANTIATE: template bool Node::IsA<sr::Bot_Fire>() const;
