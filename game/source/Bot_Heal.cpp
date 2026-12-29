// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// Bot_Heal.cpp - the name is ours, the exe does not give the original one away.
// The functions are at 0x00809770-0x0080a50f in the exe.
#include "Bot_Heal.h"
#include "ErrorList.h"
#include "SrClassGroup.h"
#include "AreaOfOperation.h"
#include "GaiaMission.h"
#include "SrAI.h"
#include "SrGameType.h"
#include "WeightedDistance.h"

namespace sr
{
Adept::ReceiverClassData* Bot_Heal::s_class;

static const unsigned short s_versions[] = { 0, 0 };                   // 0x00f4f770
static Adept::ReceiverClassData::MessageEntry s_messages[] =           // 0x01103280
{
    { 6, "reachedDestination", (Adept::ReceiverClassData::MessageHandler)&Bot_Heal::OnReachedDestination },
    { 7, "noPath", (Adept::ReceiverClassData::MessageHandler)&Bot_Heal::OnNoPath },
};

// It casts Tree of Life only when m_unknown200 of the character is not above it.
static int s_maxUnknown200 = 1;                                        // 0x01103240

// FUNCTION: 00809770 ?UnregisterClass@Bot_Heal@sr@@SAXXZ
void Bot_Heal::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 00809790 ??0Bot_Heal@sr@@QAE@PAVClassData@@@Z
Bot_Heal::Bot_Heal(ClassData* classData) : gaia::State(classData)
{
    m_bonus = 0.8f;
    m_endTime = 0.0;
    m_unknown2C = 2000.0f;
    m_wantsTree = false;
    m_unknown41 = false;
    m_controlMode = 1;
    m_priority = 2;
    m_failTime = -10.0f;
}

// FUNCTION: 008097f0 ??1Bot_Heal@sr@@UAE@XZ
// FUNCTION: 008098f0 ??_GBot_Heal@sr@@UAEPAXI@Z
Bot_Heal::~Bot_Heal() {}

// FUNCTION: 00809800 ?OnReachedDestination@Bot_Heal@sr@@UAEXPBVReceiverMessage@Adept@@@Z
void Bot_Heal::OnReachedDestination(const Adept::ReceiverMessage* message) {}

// FUNCTION: 00809810 ?Vf41@Bot_Heal@sr@@UAEXHH@Z
void Bot_Heal::Vf41(int unknown1, int unknown2) {}

// FUNCTION: 00809870 ?Create@Bot_Heal@sr@@SAPAXW4HandlePool@@@Z
void* Bot_Heal::Create(HandlePool pool) { return new (pool) Bot_Heal(s_class); }

// FUNCTION: 00809930 ?RegisterClass@Bot_Heal@sr@@SAXXZ
void Bot_Heal::RegisterClass()
{
    s_class = new Adept::ReceiverClassData(L"sr::Bot_Heal", gaia::State::s_class, kClassGroupShadowrun, 549, 2, s_versions, Create,
                                           sizeof(s_messages) / sizeof(s_messages[0]), s_messages);
}

// FUNCTION: 00809a30 ?Load@Bot_Heal@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void Bot_Heal::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    State::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
        IO::Read(stream, m_bonus);
}

// FUNCTION: 00809a80 ?Save@Bot_Heal@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void Bot_Heal::Save(IO::Stream* stream, ErrorList* errors)
{
    State::Save(stream, errors);
    if (!errors->HasErrors())
        IO::Write(stream, m_bonus);
}

// Ends the way to a healing place and notes the time.
// FUNCTION: 00809ab0 ?Leave@Bot_Heal@sr@@UAEXXZ
void Bot_Heal::Leave()
{
    srAI* owner = (srAI*)m_owner.LookUp();
    m_endTime = owner->GetOwnTime();
    State::Leave();
}

// Notes the time when there was no way.
// FUNCTION: 00809b10 ?OnNoPath@Bot_Heal@sr@@UAEXPBVReceiverMessage@Adept@@@Z
void Bot_Heal::OnNoPath(const Adept::ReceiverMessage* message)
{
    srAI* owner = (srAI*)m_owner.LookUp();
    if (owner->GetMovement()->GetPath()->GetError())
        m_failTime = (float)owner->GetOwnTime();
}

// Rates how much a hurt bot wants to be healed: not near the goal of the artifact while somebody fights for it, and not at once again.
// FUNCTION: 00809b90 ?GetDesire@Bot_Heal@sr@@UAENXZ
double Bot_Heal::GetDesire()
{
    srAI* owner = (srAI*)m_owner.LookUp();
    srAIEntity* entity = owner->GetSrEntity();
    if (entity->m_health == entity->m_maxHealth)
    {
        m_wantsTree = false;
        return 0.0f;
    }
    double time = owner->GetOwnTime();
    if (m_failTime + 3.0 > (float)time)
        return 0.0f;
    if (entity->m_unknown1E3)
    {
        srGameType* gameType = ((srGameType*)g_gameType);
        gaia::AreaOfOperation* area = gameType->GetGoalArea(owner->GetTeam());
        if (area)
        {
            const Matrix4x3& transform = owner->GetTransform();
            if (gaia::GetWeightedDistance(transform.position, area->GetFirstCenter()) - area->GetLargestExtent().Length() < 30.0)
                return 0.0f;
        }
    }
    gaia::Threat* target = owner->GetVisibleEnemyTarget();
    if (target && target->Vf0A() && target->SeesOwner())
    {
        gaia::AreaOfOperation* area = ((srGameType*)g_gameType)->GetGoalArea(target->GetTeam());
        if (area)
        {
            Vec3 center = area->GetFirstCenter();
            const Matrix4x3& transform = owner->GetTransform();
            if (gaia::GetWeightedDistance(transform.position, center) - area->GetLargestExtent().Length() < 30.0)
                return 0.0f;
        }
    }
    double desire;
    {
        gaia::AIMap::PositionList places;
        owner->Vf9C(places);
        if (places.GetSize() == 0)
        {
            m_wantsTree = true;
            return 0.0f;
        }
        if (entity->m_unknown17F && !owner->GetStimulus()->WasHurtWithin(2.0f))
        {
            m_wantsTree = false;
            desire = m_unknown2C * 2.0;
        }
        else
        {
            double time = owner->GetOwnTime();
            if (time < m_endTime + 2.0)
                return 0.0f;
            if (m_isActive && (m_wantsTree == true || m_unknown41 == true))
                return 0.0f;
            float factor = m_unknown2C;
            desire = owner->ApplySquadWeight(this, (float)((1.0 - entity->m_health / entity->m_maxHealth + m_bonus) * factor), gaia::GetNowhere());
        }
    }
    return desire;
}

// Goes to the best healing place, by the distance and by who is in its area. When there is none it goes away from its target and wants
// a Tree of Life of its own; it does so, too, when the place is far away.
// FUNCTION: 00809f00 ?StartMove@Bot_Heal@sr@@AAEXXZ
void Bot_Heal::StartMove()
{
    srAI* owner = (srAI*)m_owner.LookUp();
    m_unknown41 = false;
    gaia::AIMap::PositionList places;
    owner->Vf9C(places);
    float bestDistance = 999999.0f;
    Vec3 best = gaia::GetNowhere();
    const Matrix4x3& transform = owner->GetTransform();
    Vec3 position;
    position.x = transform.position.x;
    position.y = transform.position.y;
    position.z = transform.position.z;
    gaia::Threat* target = owner->GetEnemyTarget();
    gaia::AreaOfOperation* ownArea = ((gaia::gaiaMission*)g_mission)->FindAreaAt(position, 0.0f, 0);
    for (int i = 0; i < places.GetSize(); ++i)
    {
        float distance = gaia::GetWeightedDistance(places[i].GetPlace(), position);
        if (distance == -1.0f)
            continue;
        if (distance == 0.0f)
            distance = (position - places[i].GetPlace()).Length();
        gaia::AreaOfOperation* area = ((gaia::gaiaMission*)g_mission)->FindAreaAt(places[i].GetPlace(), 0.0f, 0);
        if (area)
        {
            int holder = area->GetHolder(owner->GetTeam());
            if (holder == gaia::AreaOfOperation::kHolderEnemies)
            {
                if (area != ownArea)
                    continue;
            }
            else if (holder == gaia::AreaOfOperation::kHolderFriends)
                distance /= 10.0;
            else if (holder == gaia::AreaOfOperation::kHolderBoth)
                distance *= 10.0;
        }
        if (distance < bestDistance)
        {
            best = places[i].GetPlace();
            bestDistance = distance;
        }
    }
    owner->CollectObstacles(places);
    if (best != gaia::GetNowhere())
    {
        float limit = 900.0f;
        if (owner->GetSrEntity()->m_unknown200)
            limit = 2500.0f;
        if (gaia::GetWeightedDistanceSquared(best, position) > limit && owner->CanUseSlot(2)
            && owner->GetSrEntity()->m_unknown200 <= s_maxUnknown200)
            m_wantsTree = true;
        else
            m_wantsTree = false;
        owner->TellSquad(this, places);
        const Vec3& goal = target ? target->LookUpPlace().position : position;
        owner->GetMovement()->Start(best, goal, 4, owner->GetPathFlags(), places, 5.0f, 0, 0, 0);
    }
    else
    {
        m_wantsTree = true;
        if (target)
        {
            owner->TellSquad(this, places);
            const Matrix4x3& goal = target->LookUpPlace();
            owner->GetMovement()->Start(position, goal.position, 4, owner->GetPathFlags(), places, 30.0f, 0, 0, 0);
        }
    }
}

// Goes on with healing: the common part of all states first, then the way to the one who needs help.
// FUNCTION: 0080a480 ?Update@Bot_Heal@sr@@UAE_NXZ
bool Bot_Heal::Update()
{
    State::Update();
    if (m_isActive)
    {
        srAI* owner = (srAI*)m_owner.Get();
        if (owner->GetMovement()->GetState() == 0 && !owner->GetSrEntity()->m_unknown17F)
            StartMove();
        float speed = GetSpeed(owner->GetTeam());
        owner->UpdateMovement(speed);
    }
    return true;
}

// Runs the function of the base class and then a second function for the same object.
// FUNCTION: 0080a500 ?Enter@Bot_Heal@sr@@UAEXXZ
void Bot_Heal::Enter()
{
    State::Enter();
    StartMove();
}
}
// INLINE: 00809840 ??_9Bot_Heal@sr@@$BFM@AE
// INLINE: 00809850 ??_9Bot_Heal@sr@@$BGA@AE
// INLINE: 00809860 ??$IsA@VBot_Heal@sr@@@Node@@QBE_NXZ
// INSTANTIATE: template bool Node::IsA<sr::Bot_Heal>() const;
