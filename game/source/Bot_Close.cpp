// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// Bot_Close.cpp - the name is ours, the exe does not give the original one away.
// The functions are at 0x0080b2f0-0x0080bb8a in the exe.
// Left out: StartMove (0x0080bb90), 96.9 %: one instruction is at another place.
#include "Bot_Close.h"
#include "AnglesCode.h"
#include "ErrorList.h"
#include "SrClassGroup.h"
#include "AreaOfOperation.h"
#include "GaiaMission.h"
#include "SrAI.h"
#include "SrGameType.h"
#include "SrSquad.h"
#include "WeaponModel.h"
#include "WeightedDistance.h"
#include "WorldAI.h"

namespace sr
{
Adept::ReceiverClassData* Bot_Close::s_class;

static const unsigned short s_versions[] = { 0, 3, 33296 };            // 0x00f4f9d4
static Adept::ReceiverClassData::MessageEntry s_messages[] =           // 0x011032f0
{
    { 6, "reachedDestination", (Adept::ReceiverClassData::MessageHandler)&Bot_Close::OnReachedDestination },
    { 7, "noPath", (Adept::ReceiverClassData::MessageHandler)&Bot_Close::OnNoPath },
};

// FUNCTION: 0080b2f0 ?UnregisterClass@Bot_Close@sr@@SAXXZ
void Bot_Close::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 0080b310 ??1Bot_Close@sr@@UAE@XZ
// FUNCTION: 0080b3d0 ??_GBot_Close@sr@@UAEPAXI@Z
Bot_Close::~Bot_Close() {}

// FUNCTION: 0080b320 ?Enter@Bot_Close@sr@@UAEXXZ
void Bot_Close::Enter() { State::Enter(); }

// FUNCTION: 0080b330 ?OnReachedDestination@Bot_Close@sr@@UAEXPBVReceiverMessage@Adept@@@Z
void Bot_Close::OnReachedDestination(const Adept::ReceiverMessage* message) {}

// FUNCTION: 0080b340 ?Vf41@Bot_Close@sr@@UAEXHH@Z
void Bot_Close::Vf41(int unknown1, int unknown2) {}

// FUNCTION: 0080b400 ??0Bot_Close@sr@@QAE@PAVClassData@@@Z
Bot_Close::Bot_Close(ClassData* classData) : gaia::State(classData)
{
    m_unknown2C = 2000.0f;
    m_chance.SetInterval(8.0f);
    m_chance.SetChance(0.5f);
    m_controlMode = 1;
    m_priority = 1;
    m_failTime = -999.0f;
}

// FUNCTION: 0080b470 ?Load@Bot_Close@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void Bot_Close::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    State::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        if (key.IsFromVersion(3))
            IO::Read(stream, m_chance);
    }
}

// FUNCTION: 0080b4d0 ?Save@Bot_Close@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void Bot_Close::Save(IO::Stream* stream, ErrorList* errors)
{
    State::Save(stream, errors);
    if (!errors->HasErrors())
        IO::Write(stream, m_chance);
}

// Rates how much a bot wants to run up to its target: by the weapon, the health of both, the distance and whether it has the artifact.
// FUNCTION: 0080b500 ?GetDesire@Bot_Close@sr@@UAENXZ
double Bot_Close::GetDesire()
{
    srAI* owner = (srAI*)m_owner.LookUp();
    srThreat* target = (srThreat*)owner->GetTarget(true);
    double factor = 1.0;
    if (!target || m_failTime + 5.0 > owner->GetOwnTime())
        return 0.0f;
    if (!owner->GetSrEntity()->m_unknown1E8)
    {
        if (owner->GetUnknown16A() && !target->Vf0A())
        {
            if (!owner->GetSrEntity()->m_unknown31F
                || target->GetOwnerOffset().m_distanceSquared > (double)owner->GetSrEntity()->GetRange().m_low * owner->GetSrEntity()->GetRange().m_low)
                return 0.0f;
        }
        if (owner->GetUnknown16A() && !target->Vf0A())
        {
            if (target->GetHealthShare() > 0.5f && (double)owner->GetSrEntity()->m_health / owner->GetSrEntity()->m_maxHealth < 0.5)
                return 0.0f;
            if (owner->GetSrEntity()->m_weapon->GetBotSettings().m_flags & WeaponSettings548::kNeedsNewShots)
                return 0.0f;
        }
    }
    if (owner->GetSrEntity()->m_unknown1E3)
    {
        srGameType* gameType = ((srGameType*)g_gameType);
        gaia::AreaOfOperation* area = gameType->GetGoalArea(owner->GetTeam());
        if (area)
        {
            Vec3 center = area->GetFirstCenter();
            const Matrix4x3& transform = owner->GetTransform();
            double distance = gaia::GetWeightedDistance(transform.position, center);
            if ((float)(distance - area->GetLargestExtent().Length()) < 30.0f)
                return 0.0f;
        }
    }
    if (target->Vf0A() && owner->HasRoundsInMagazine() && !owner->GetSrEntity()->m_unknown1E8 && target->SeesOwner()
        && target->GetOwnerOffset().m_distanceSquared < 4.0f)
        return 0.0f;
    if (target->GetHealthShare() < 0.35f || (target->Vf0A() && target->GetOwnerOffset().m_distanceSquared < 400.0))
    {
        factor = 2.0;
        if (target->Vf0A() && owner->GetSrSquad().Get() && owner->GetSrSquad().Get()->GetOrder() == srSquad::kOrderHoldPlaces)
            factor = 4.0;
    }
    if (owner->GetSrEntity()->m_unknown1E3 || (target->Vf0A() && target->GetOwnerOffset().m_distanceSquared > 900.0))
        factor *= 0.75;
    if (target->GetLevel() <= 1 && target->GetUnknown460() > 0.6f)
    {
        float distance = target->GetOffset().CallGetDistance();
        Vec3 place = target->GetPlace().position;
        double weight = m_unknown2C;
        if (distance < 5.0f)
            return owner->ApplySquadWeight(this, (float)(weight * factor), place);
        return owner->ApplySquadWeight(this, (float)((100.0 - distance) / 100.0 * weight * factor), place);
    }
    return 0.0f;
}

// Leaves the state. Looks up its owner, but does nothing with it.
// FUNCTION: 0080b960 ?Leave@Bot_Close@sr@@UAEXXZ
void Bot_Close::Leave()
{
    State::Leave();
    m_owner.LookUp();
}

// Notes the time when no way to the goal was found, so that the bot behaviour "close in on the target" waits before it tries again.
// FUNCTION: 0080b9a0 ?OnNoPath@Bot_Close@sr@@UAEXPBVReceiverMessage@Adept@@@Z
void Bot_Close::OnNoPath(const Adept::ReceiverMessage* message)
{
    srAI* owner = (srAI*)m_owner.LookUp();
    m_failTime = (float)owner->GetOwnTime();
}

// FUNCTION: 0080ba00 ?Create@Bot_Close@sr@@SAPAXW4HandlePool@@@Z
void* Bot_Close::Create(HandlePool pool) { return new (pool) Bot_Close(s_class); }

// FUNCTION: 0080ba90 ?RegisterClass@Bot_Close@sr@@SAXXZ
void Bot_Close::RegisterClass()
{
    s_class = new Adept::ReceiverClassData(L"sr::Bot_Close", gaia::State::s_class, kClassGroupShadowrun, 509, 3, s_versions, Create,
                                           sizeof(s_messages) / sizeof(s_messages[0]), s_messages);
}

// Runs straight at the target when nothing is between, else along a path that it looks for again when the target has moved away.
// Uses Smoke when it is hit far from the target, tech 19 (the name is open) and Teleport to get there sooner.
// FUNCTION: 0080bdd0 ?Update@Bot_Close@sr@@UAE_NXZ
bool Bot_Close::Update()
{
    State::Update();
    if (!m_isActive)
        return true;
    srAI* owner = (srAI*)m_owner.Get();
    if (!owner->GetTarget(true))
        return true;
    gaia::Threat* target = owner->GetTarget(true);
    if (!target)
        return true;
    Angles angles(target->LookUpOffset().m_unknown6C);
    Vec3 direction(angles.pitch, angles.yaw, angles.roll);
    Vec3 place = target->LookUpPlace().position;
    Vec3 toward = target->GetOwnerPlace().position - place;
    toward.Normalize();
    place += toward;
    if (!target->GetUnknown446()
        && gaia::g_worldAI->GetMap()->GetData()->CanWalkStraight(target->GetOwnerPlace().position, place, owner->GetSrEntity()->m_size, 0)
        && angles.roll > 2.0f)
    {
        double share = angles.roll * 0.5 < 1.0 ? angles.roll * 0.5 : 1.0;
        float speed = (float)(share * GetSpeed(owner->GetTeam()));
        Vec3 input(0.0f, 0.0f, speed);
        owner->SetSpeed(input);
        owner->TurnTo(direction);
        owner->GetMovement()->Reset();
    }
    else if (owner->GetMovement()->IsPathReady())
    {
        const Vec3& position = target->GetPlace().position;
        float distance = 0.0f;
        if (owner->GetMovement()->GetEnd().IsValid())
            distance = (position - owner->GetMovement()->GetEnd().m_place).Length();
        double limit = distance * 2.0;
        if (owner->GetMovement()->GetPathLength() > limit)
            m_failTime = (float)owner->GetOwnTime();
        if (limit > angles.roll
            || (!owner->GetMovement()->GetState() && !owner->HasRoundsInMagazine()
                && (!target->GetUnknown446() || !owner->HasRoundsInMagazine()) && angles.roll > owner->GetSrEntity()->m_unknown290))
            StartMove();
        owner->UpdateMovement(GetSpeed(owner->GetTeam()));
    }
    else if (!owner->GetMovement()->GetState()
             && (!target->GetUnknown446() || target->GetOwnerOffset().m_distanceSquared > 64.0f || !target->SeesOwner()))
        StartMove();
    if (owner->GetSrEntity()->m_unknown1E7 && owner->CanUseSlot(4) && target->GetUnknown440()
        && target->GetOffset().m_distanceSquared > 225.0 && owner->GetStimulus()->WasHurtWithin(1.0f))
    {
        double time = owner->GetOwnTime();
        if (m_chance.Roll(time, 1.0f))
        {
            owner->UseSlot(4);
            m_chance.SetResult((float)owner->GetOwnTime(), false);
        }
    }
    if (!owner->HasRoundsInMagazine())
    {
        srAIEntity* entity = owner->GetSrEntity();
        if (entity->GetHealthShare() > 0.5f && entity->HasMagicOrTech(19) && !owner->GetSrEntity()->m_areTechsOn[9]
            && target->GetUnknown440() && target->GetOffset().m_distanceSquared > 100.0)
            owner->UseTech(19);
    }
    if (owner->GetMovement()->IsPathReady() && !owner->GetMovement()->GetPointFlags().HasUnknown4()
        && owner->GetPathFlags().HasUnknown4() && owner->CanUseSlot(1))
        owner->GetMovement()->SkipToReachablePoint(false);
    return true;
}

}
// INLINE: 0080b370 ??_9Bot_Close@sr@@$BFM@AE
// INLINE: 0080b380 ??_9Bot_Close@sr@@$BGA@AE
// INLINE: 0080b3c0 ??$IsA@VBot_Close@sr@@@Node@@QBE_NXZ
// INSTANTIATE: template bool Node::IsA<sr::Bot_Close>() const;
