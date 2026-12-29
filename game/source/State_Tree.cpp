// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// State_Tree.cpp - the name is ours, the exe does not give the original one away.
// The functions are at 0x0083d360-0x0083df49 in the exe.
#include "State_Tree.h"
#include "ErrorList.h"
#include "SrClassGroup.h"
#include "AdeptGameTypeRounds.h"
#include "AreaOfOperation.h"
#include "Bot_Heal.h"
#include "GaiaMission.h"
#include "Squad.h"
#include "SrAI.h"
#include "WorldAI.h"

namespace sr
{
Adept::ReceiverClassData* State_Tree::s_class;

static const unsigned short s_versions[] = { 0, 0 };                   // 0x00f546cc
static Adept::ReceiverClassData::MessageEntry s_messages[] =           // 0x01103eac
{
    { 6, "reachedDestination", (Adept::ReceiverClassData::MessageHandler)&State_Tree::OnReachedDestination },
    { 7, "noPath", (Adept::ReceiverClassData::MessageHandler)&State_Tree::OnNoPath },
};

// The area of the map within 30 metres that is nearest, with its nearest point.
static __forceinline gaia::AreaOfOperation* FindNearestArea(const Vec3& position, Vec3& best)
{
    float bestDistance = 900.0f;
    gaia::AreaOfOperation* nearest = 0;
    gaia::gaiaMission::Areas::const_iterator i = ((gaia::gaiaMission*)g_mission)->GetAreas(1).begin();
    gaia::gaiaMission::Areas::const_iterator end = ((gaia::gaiaMission*)g_mission)->GetAreas(1).end();
    for (; i != end; ++i)
    {
        gaia::AreaOfOperation* area = i->LookUp();
        Vec3 point = area->GetNearestPoint(position);
        if ((point - position).LengthSquared() < bestDistance)
        {
            nearest = area;
            best = point;
            bestDistance = (point - position).LengthSquared();
        }
    }
    return nearest;
}

// FUNCTION: 0083d360 ?UnregisterClass@State_Tree@sr@@SAXXZ
void State_Tree::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 0083d380 ??1State_Tree@sr@@UAE@XZ
// FUNCTION: 0083d430 ??_GState_Tree@sr@@UAEPAXI@Z
State_Tree::~State_Tree() {}

// FUNCTION: 0083d390 ?Leave@State_Tree@sr@@UAEXXZ
void State_Tree::Leave() { State::Leave(); }

// FUNCTION: 0083d3a0 ?GetControlMode@State_Tree@sr@@UBEHXZ
int State_Tree::GetControlMode() const { return 2; }

// FUNCTION: 0083d3b0 ?OnReachedDestination@State_Tree@sr@@UAEXPBVReceiverMessage@Adept@@@Z
void State_Tree::OnReachedDestination(const Adept::ReceiverMessage* message) {}

// FUNCTION: 0083d3c0 ?OnNoPath@State_Tree@sr@@UAEXPBVReceiverMessage@Adept@@@Z
void State_Tree::OnNoPath(const Adept::ReceiverMessage* message) {}

// FUNCTION: 0083d3d0 ?Vf41@State_Tree@sr@@UAEXHH@Z
void State_Tree::Vf41(int unknown1, int unknown2) {}

// FUNCTION: 0083d460 ?Load@State_Tree@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void State_Tree::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    State::Load(stream, ClassKey(key, s_class), errors);
}

// FUNCTION: 0083d490 ?Save@State_Tree@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void State_Tree::Save(IO::Stream* stream, ErrorList* errors) { State::Save(stream, errors); }

// FUNCTION: 0083d4a0 ??0State_Tree@sr@@QAE@PAVClassData@@@Z
State_Tree::State_Tree(ClassData* classData) : gaia::State(classData)
{
    m_controlMode = 2;
    m_priority = 1;
    m_place = gaia::GetNowhere();
    m_unknown2C = 1000.0f;
    m_chance.SetInterval(5.0f);
    m_chance.SetChance(1.0f);
    m_lookTime = 0.0f;
}

// Stands still: looks for a place for the tree near the character, looks there and plants it.
// FUNCTION: 0083d570 ?Update@State_Tree@sr@@UAE_NXZ
bool State_Tree::Update()
{
    State::Update();
    if (!m_isActive)
        return true;
    srAI* owner = (srAI*)m_owner.Get();
    if (owner->GetMovement()->GetState() == 0)
    {
        srAIEntity* entity = owner->GetSrEntity();
        Vec3 position(entity->m_transform.position);
        position.y = position.y - entity->m_unknown14C;
        if (m_place == gaia::GetNowhere())
        {
            gaia::AIMap::Cell cell;
            int size = owner->GetSrEntity()->m_size;
            gaia::g_worldAI->GetMap()->GetData()->PickRandomCellAround(position, size, 5.0f, &cell);
            if (cell.IsValid())
                m_place = cell.m_place;
        }
        if (m_place == gaia::GetNowhere())
            owner->UseSlot(2);
        else
        {
            if (owner->GetOwnTime() > m_lookTime + 2.0)
            {
                owner->LookAt(m_place, 2.0f);
                m_lookTime = (float)owner->GetOwnTime();
            }
            if (owner->GetOwnTime() > m_lookTime + 1.0)
                owner->UseSlot(2);
        }
        Bot_Heal* heal = (Bot_Heal*)owner->FindState(Bot_Heal::s_class);
        if (heal)
            heal->ForgetTimes();
    }
    else if (owner->GetMovement()->IsPathReady())
    {
        const Vec3& direction = owner->GetMovement()->m_direction;
        owner->TurnTo(direction);
    }
    owner->UpdateMovement(1.0f);
    return true;
}

// Rates how much a character wants to plant one: at the start of a round, unless a tree stands near, or when it is hurt.
// FUNCTION: 0083d830 ?GetDesire@State_Tree@sr@@UAENXZ
double State_Tree::GetDesire()
{
    srAI* owner = (srAI*)m_owner.LookUp();
    if (!owner->CanUseSlot(2) || owner->GetSrEntity()->m_unknown200 > 1)
        return 0.0f;
    Adept::GameTypeRounds* gameType = (Adept::GameTypeRounds*)g_gameType;
    if (!m_isActive && gameType && gameType->GetTimeInState() < 5.0)
    {
        m_chance.SetChance(1.0f / (unsigned)owner->GetSquad().Get()->GetMembers().GetCount());
        double time = owner->GetOwnTime();
        if (m_chance.Roll(time, 1.0f))
        {
            gaia::WorldAI* world = gaia::g_worldAI;
            srAIEntity* entity = owner->GetSrEntity();
            if (!world->IsTreeNear(((gaia::gaiaMission*)g_mission)->FindAreaAt(entity->m_transform.position, 0.0f, 0)))
                return m_unknown2C;
        }
    }
    else if (m_isActive)
        return m_unknown2C;
    Bot_Heal* heal = (Bot_Heal*)owner->FindState(Bot_Heal::s_class);
    if (!heal || !heal->WantsTree())
        return 0.0f;
    return m_unknown2C;
}

// FUNCTION: 0083d990 ?Create@State_Tree@sr@@SAPAXW4HandlePool@@@Z
void* State_Tree::Create(HandlePool pool) { return new (pool) State_Tree(s_class); }

// FUNCTION: 0083d9c0 ?RegisterClass@State_Tree@sr@@SAXXZ
void State_Tree::RegisterClass()
{
    s_class = new Adept::ReceiverClassData(L"sr::State_Tree", gaia::State::s_class, kClassGroupShadowrun, 201, 2, s_versions, Create,
                                           sizeof(s_messages) / sizeof(s_messages[0]), s_messages);
}

// Goes to the nearest area of the map within 30 metres, unless mostly enemies are there; else away from its target.
// FUNCTION: 0083dac0 ?StartMove@State_Tree@sr@@AAEXXZ
void State_Tree::StartMove()
{
    srAI* owner = (srAI*)m_owner.LookUp();
    gaia::AIMap::PositionList obstacles;
    owner->CollectObstacles(obstacles);
    owner->Vf9C(obstacles);
    srAIEntity* entity = owner->GetSrEntity();
    Vec3 position;
    position.x = entity->m_transform.position.x;
    position.y = entity->m_transform.position.y;
    position.z = entity->m_transform.position.z;
    Vec3 best = gaia::GetNowhere();
    gaia::AreaOfOperation* nearest = FindNearestArea(position, best);
    if (nearest)
    {
        gaia::AreaOfOperation* area = ((gaia::gaiaMission*)g_mission)->FindAreaAt(best, 0.0f, 0);
        if (!area || area->GetHolder(owner->GetTeam()) >= gaia::AreaOfOperation::kHolderNobody)
            owner->GetMovement()->Start(position, gaia::GetNowhere(), 12, owner->GetPathFlags(), obstacles, 5.0f, 0, nearest, 0);
    }
    else
    {
        gaia::Threat* target = owner->GetEnemyTarget();
        if (target)
        {
            const Matrix4x3& goal = target->LookUpPlace();
            const Matrix4x3& from = owner->GetTransform();
            owner->GetMovement()->Start(from.position, goal.position, 4, owner->GetPathFlags(), obstacles, 10.0f, 0, 0, 0);
        }
        else
        {
            const Matrix4x3& goal = owner->GetTransform();
            const Matrix4x3& from = owner->GetTransform();
            owner->GetMovement()->Start(from.position, goal.position, 4, owner->GetPathFlags(), obstacles, 5.0f, 0, 0, 0);
        }
    }
}

// Clears the state and sets its target position to the largest float in all three axes, which means no target, before the first move
// starts.
// FUNCTION: 0083dee0 ?Enter@State_Tree@sr@@UAEXXZ
void State_Tree::Enter()
{
    State::Enter();
    m_place = gaia::GetNowhere();
    StartMove();
}
}
// INLINE: 0083d400 ??_9State_Tree@sr@@$BFM@AE
// INLINE: 0083d410 ??_9State_Tree@sr@@$BGA@AE
// INLINE: 0083d420 ??$IsA@VState_Tree@sr@@@Node@@QBE_NXZ
// INSTANTIATE: template bool Node::IsA<sr::State_Tree>() const;
