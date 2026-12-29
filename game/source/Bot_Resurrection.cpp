// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// Bot_Resurrection.cpp - the name is ours, the exe does not give the original one away.
// The functions are at 0x008165d0-0x00817ab7 in the exe.
// Left out: StartMove (0x00817110). It matches when FindNearestBody reads "isPlayer" somewhere; the exe does not show where.
#include "Bot_Resurrection.h"
#include "ErrorList.h"
#include "SrClassGroup.h"
#include "AreaOfOperation.h"
#include "GaiaMission.h"
#include "GaiaWorld.h"
#include "Platoon.h"
#include "SrAI.h"
#include "SrBiped.h"
#include "SrGameType.h"
#include "SrAbilities.h"
#include "SrPlayer.h"
#include "WeightedDistance.h"
#include "WorldAI.h"

namespace sr
{
Adept::ReceiverClassData* Bot_Resurrection::s_class;

static const unsigned short s_versions[] = { 0, 0 };                   // 0x00f50860

static inline double GetSquare(double value) { return value * value; }

static __forceinline float GetDistanceSquared(const Vec3& a, const Vec3& b)
{
    float x = a.x - b.x;
    float y = a.y - b.y;
    float z = a.z - b.z;
    return (float)(GetSquare(x) + GetSquare(y) + GetSquare(z));
}

static const float kSearchDistance = 120.0f;

// FUNCTION: 008165d0 ?UnregisterClass@Bot_Resurrection@sr@@SAXXZ
void Bot_Resurrection::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 00816600 ??1Bot_Resurrection@sr@@UAE@XZ
// FUNCTION: 008166e0 ??_GBot_Resurrection@sr@@UAEPAXI@Z
Bot_Resurrection::~Bot_Resurrection() {}

// FUNCTION: 00816660 ?GetPriority@Bot_Resurrection@sr@@UBEHXZ
int Bot_Resurrection::GetPriority() const
{
    return m_isImportant ? 4 : m_priority;
}

// FUNCTION: 00816670 ?Shutdown@Bot_Resurrection@sr@@UAEXXZ
void Bot_Resurrection::Shutdown() {}

// FUNCTION: 00816680 ?Vf41@Bot_Resurrection@sr@@UAEXHH@Z
void Bot_Resurrection::Vf41(int unknown1, int unknown2) {}

// FUNCTION: 00816710 ?Load@Bot_Resurrection@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void Bot_Resurrection::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    State::Load(stream, ClassKey(key, s_class), errors);
}

// FUNCTION: 00816740 ?Save@Bot_Resurrection@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void Bot_Resurrection::Save(IO::Stream* stream, ErrorList* errors) { State::Save(stream, errors); }

// Tells whether resurrecting takes over only the feet of the bot or also its view: both once it stands still.
// FUNCTION: 00816750 ?GetControlMode@Bot_Resurrection@sr@@UBEHXZ
int Bot_Resurrection::GetControlMode() const
{
    srAI* owner = (srAI*)m_owner.LookUp();
    return owner->GetMovement()->GetState() == 0 ? 2 : 1;
}

// Notes the time when there was no way.
// FUNCTION: 008167c0 ?OnNoPath@Bot_Resurrection@sr@@UAEXPBVReceiverMessage@Adept@@@Z
void Bot_Resurrection::OnNoPath(const Adept::ReceiverMessage* message)
{
    srAI* owner = (srAI*)m_owner.LookUp();
    if (owner->GetMovement()->GetPath()->GetError())
        m_failTime = owner->GetOwnTime();
}

// Finds the nearest dead team mate that a bot can resurrect, within a distance; prefers those of special worth.
// FUNCTION: 00816830 ?FindNearestBody@Bot_Resurrection@sr@@AAE?AUVec3@@ABU3@MAA_NM@Z
Vec3 Bot_Resurrection::FindNearestBody(const Vec3& position, float distance, bool& isPlayer, float playerWeight)
{
    Vec3 best(gaia::GetNowhere());
    isPlayer = false;
    float bestDistance = distance * distance;
    srAI* owner = (srAI*)m_owner.LookUp();
    for (ObjectList<Node>::Iterator i(((gaia::gaiaWorld*)g_physicsWorld)->GetUnknown198()); Biped* body = (Biped*)i.Get(); )
    {
        ++i;
        if (body->IsRemoved())
            continue;
        if (!body->IsA(Biped::s_class))
            continue;
        if (!owner->GetTeam().IsAlly(body->GetTeam()))
            continue;
        if (owner == (srAI*)body->GetAI().LookUp())
            continue;
        if (m_unreachable.Contains(body))
            continue;
        Vec3 place = body->GetElement()->GetWorldPlace().position;
        gaia::AIMap::Cell cell;
        gaia::g_worldAI->GetMap()->GetData()->FindStandingPlaceNear(place, owner->GetSrEntity()->m_size, &cell, 0, 0);
        if (!cell.IsValid())
            continue;
        if (!(GetDistanceSquared(place, cell.m_place) < 4.0f))
            continue;
        float bodyDistance = (place - position).LengthSquared();
        srPlayer* player = body->GetPlayer().Get();
        bool isHuman = false;
        if (player && (isHuman = player->IsHuman()))
        {
            if (!(playerWeight >= 0.1f))
                continue;
            bodyDistance /= playerWeight;
        }
        if (bodyDistance <= bestDistance)
        {
            best = place;
            isPlayer = isHuman;
            bestDistance = bodyDistance;
            m_body = body;
        }
    }
    return best;
}

// Rates how much a bot wants to bring a team mate back: by the distance, who holds the area, and the place of its platoon.
// FUNCTION: 00816c00 ?GetDesire@Bot_Resurrection@sr@@UAENXZ
double Bot_Resurrection::GetDesire()
{
    srAI* owner = (srAI*)m_owner.LookUp();
    srAIEntity* entity = owner->GetSrEntity();
    if (!owner->CanUseSlot(6) || owner->GetSrEntity()->m_isLeaningOut
        || (owner->GetSrEntity()->m_health < 20.0f && owner->GetStimulus()->WasHurtWithin(3.0f)))
        return 0.0f;
    owner->GetSrEntity()->m_unknown204 = 4;
    if (m_failTime + 5.0 > owner->GetOwnTime())
        return 0.0f;
    if (entity->m_isSlotBusy)
    {
        srGameType* gameType = ((srGameType*)g_gameType);
        gameType->GetCarriedThing(0).Get();
        gaia::AreaOfOperation* area = gameType->GetGoalArea(owner->GetTeam());
        if (area)
        {
            Vec3 center = area->GetFirstCenter();
            const Matrix4x3& transform = owner->GetTransform();
            float distance = gaia::GetWeightedDistance(transform.position, center) - area->GetLargestExtent().Length();
            if (distance < 30.0)
                return 0.0f;
        }
    }
    Adept::Application* application = g_application;
    float weight = application->GetFactor(0x15, owner->GetTeam());
    bool isPlayer = false;
    Vec3 position = owner->GetTransform().position;
    Vec3 place = FindNearestBody(position, kSearchDistance, isPlayer, weight);
    if (m_isActive)
    {
        if (place == gaia::GetNowhere())
            return 0.0f;
    }
    if (m_isActive)
    {
        Vec3 tolerance(1.0f, 1.0f, 1.0f);
        if (!place.IsNear(m_place, tolerance))
            return 0.0f;
    }
    if (!(place != gaia::GetNowhere()))
        return 0.0f;
    Vec3 from = position;
    Vec3 to(place.x, place.y * 2.0, place.z);
    position.y *= 2.0;
    Vec3 offset(from.x - to.x, from.y - to.y, from.z - to.z);
    float distance = offset.Length();
    if (!isPlayer)
    {
        weight = 1.0f;
        gaia::Platoon* platoon = owner->GetPlatoon().Get();
        if (platoon && platoon->Vf80())
        {
            Vec3 goal;
            float radius;
            bool isSet;
            platoon->Vf81(&goal, &radius, &isSet);
            if (!isSet)
                weight = 1.5f;
            else if (goal == gaia::GetNowhere() || gaia::GetWeightedDistanceSquared(goal, place) < 400.0)
                weight = 0.8f;
            else
                weight = 0.5f;
        }
    }
    if (distance >= 0.0f && weight * 60.0 > distance)
    {
        gaia::AreaOfOperation* area = ((gaia::gaiaMission*)g_mission)->FindAreaAt(place, 0.0f, 0);
        gaia::AreaOfOperation* ownArea = ((gaia::gaiaMission*)g_mission)->FindAreaAt(position, 0.0f, 0);
        if (area)
        {
            int holder = area->GetHolder(owner->GetTeam());
            if (holder == gaia::AreaOfOperation::kHolderEnemies)
            {
                if (!isPlayer)
                {
                    if (area != ownArea && distance > 10.0f)
                        return 0.0f;
                    distance = distance * 10.0;
                }
            }
            else if (holder == gaia::AreaOfOperation::kHolderFriends)
                distance = distance / 10.0;
        }
        if (isPlayer)
            distance *= 0.25;
        if (distance < 10.0f)
            distance = -500.0f;
        else if (m_isActive)
            distance *= 0.25;
        return owner->ApplySquadWeight(this, (m_unknown2C - distance * 10.0) * weight, place);
    }
    return 0.0f;
}

// FUNCTION: 00817470 ??0Bot_Resurrection@sr@@QAE@PAVClassData@@@Z
Bot_Resurrection::Bot_Resurrection(ClassData* classData) : gaia::State(classData)
{
    m_controlMode = 1;
    m_unknown2C = 2500.0f;
    m_priority = 2;
    m_failTime = 0.0;
    m_place = gaia::GetNowhere();
    m_unknown58 = 0.0f;
}

// Goes to the body and casts the magic when it is near enough. As long as something dangerous is around, it waits after that.
// FUNCTION: 00817570 ?Update@Bot_Resurrection@sr@@UAE_NXZ
bool Bot_Resurrection::Update()
{
    State::Update();
    srAI* owner = (srAI*)m_owner.LookUp();
    Vec3 position(owner->GetSrEntity()->m_transform.position);
    position.y -= owner->GetSrEntity()->m_unknown14C;
    if (m_place != gaia::GetNowhere())
    {
        float distance = gaia::GetWeightedDistanceSquared(position, m_place);
        float reach = owner->GetSrEntity()->m_unknown400 * 0.7f;
        float limit = (float)GetSquare(reach);
        if (distance > limit)
        {
            if (owner->GetMovement()->GetState() == 0)
                StartMove();
            else if (owner->GetMovement()->IsPathReady())
            {
                if ((owner->GetMovement()->GetStart().m_place - m_place).LengthSquared() > limit)
                    StartMove();
            }
        }
        else
        {
            owner->UseSlot(6);
            owner->GetSrEntity()->m_unknown204 = 0;
            bool mark;
            if ((owner->GetVisibleEnemyTarget() && owner->GetVisibleEnemyTarget()->GetUnknown440())
                || owner->GetStimulus()->FindDangerZone(position, 6, &mark))
            {
                m_failTime = owner->GetOwnTime();
                owner->GetStimulus()->OnDamage(50.0f, 0, 8);
            }
        }
    }
    owner->UpdateMovement(1.0f);
    return true;
}

// Clears the state and sets its target position to the largest float in all three axes, which means no target, before the first move
// starts.
// FUNCTION: 00817850 ?Enter@Bot_Resurrection@sr@@UAEXXZ
void Bot_Resurrection::Enter()
{
    State::Enter();
    m_place = gaia::GetNowhere();
    StartMove();
}

// Leaves the body out from now on when the bot itself was brought back by it.
// FUNCTION: 008178c0 ?PrepareStep@Bot_Resurrection@sr@@UAEXXZ
void Bot_Resurrection::PrepareStep()
{
    srAI* owner = (srAI*)m_owner.LookUp();
    Biped* body = m_body.LookUp();
    if (!body)
        return;
    Biped* character = (Biped*)owner->GetSrEntity()->GetCharacter();
    Resurrection* magic = (Resurrection*)character->GetMagic(6);
    if (magic && magic->HasRevived(body, character, 0))
    {
        m_unreachable += body;
        m_body = 0;
    }
}

// FUNCTION: 00817990 ?Create@Bot_Resurrection@sr@@SAPAXW4HandlePool@@@Z
void* Bot_Resurrection::Create(HandlePool pool) { return new (pool) Bot_Resurrection(s_class); }

// FUNCTION: 008179c0 ?RegisterClass@Bot_Resurrection@sr@@SAXXZ
void Bot_Resurrection::RegisterClass()
{
    s_class = new Adept::ReceiverClassData(L"sr::Bot_Resurrection", gaia::State::s_class, kClassGroupShadowrun, 489, 2, s_versions, Create, 0, 0);
}
}
// INLINE: 008166d0 ??$IsA@VBot_Resurrection@sr@@@Node@@QBE_NXZ
// INSTANTIATE: template bool Node::IsA<sr::Bot_Resurrection>() const;
