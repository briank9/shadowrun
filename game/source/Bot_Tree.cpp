// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// Bot_Tree.cpp - the name is ours, the exe does not give the original one away.
// The functions are at 0x008087a0-0x00809769 in the exe.
#include "Bot_Tree.h"
#include "ErrorList.h"
#include "SrClassGroup.h"
#include "AdeptGameTypeRounds.h"
#include "AngleVector.h"
#include "AreaOfOperation.h"
#include "Bot_Heal.h"
#include "GaiaMission.h"
#include "MapDirection.h"
#include "SrAI.h"
#include "SrSquad.h"
#include "WeightedDistance.h"
#include "WorldAI.h"

namespace sr
{
Adept::ReceiverClassData* Bot_Tree::s_class;

static const unsigned short s_versions[] = { 0, 0 };                   // 0x00f4f63c
static Adept::ReceiverClassData::MessageEntry s_messages[] =           // 0x01103248
{
    { 6, "reachedDestination", (Adept::ReceiverClassData::MessageHandler)&Bot_Tree::OnReachedDestination },
    { 7, "noPath", (Adept::ReceiverClassData::MessageHandler)&Bot_Tree::OnNoPath },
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
        if (gaia::GetWeightedDistanceSquared(position, point) < bestDistance)
        {
            nearest = area;
            best = point;
            bestDistance = gaia::GetWeightedDistanceSquared(position, point);
        }
    }
    return nearest;
}

static inline gaia::AreaOfOperation* GetFirstArea(gaia::Squad* squad)
{
    ObjectList<gaia::AreaOfOperation>& areas = squad->GetAreas();
    return (gaia::AreaOfOperation*)areas.GetObjectAt(0);
}

static inline Vec3 GetSum(const Vec3& a, const Vec3& b) { return Vec3(a.x + b.x, a.y + b.y, a.z + b.z); }

// Looks at the place, and casts the magic after a second. The time starts again after two.
__forceinline void Bot_Tree::PlantAt(srAI* owner, const Vec3& place)
{
    owner->LookAt(place, 0.3f);
    if (owner->GetOwnTime() > m_lookTime + 2.0)
    {
        m_lookTime = (float)owner->GetOwnTime();
        owner->SetCanMove(false);
    }
    if (owner->GetOwnTime() > m_lookTime + 1.0)
    {
        owner->UseSlot(2);
        Bot_Heal* heal = (Bot_Heal*)owner->FindState(Bot_Heal::s_class);
        if (heal)
            heal->ForgetTimes();
    }
}

// FUNCTION: 008087a0 ?UnregisterClass@Bot_Tree@sr@@SAXXZ
void Bot_Tree::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 008087c0 ??1Bot_Tree@sr@@UAE@XZ
// FUNCTION: 00808870 ??_GBot_Tree@sr@@UAEPAXI@Z
Bot_Tree::~Bot_Tree() {}

// FUNCTION: 008087d0 ?OnReachedDestination@Bot_Tree@sr@@UAEXPBVReceiverMessage@Adept@@@Z
void Bot_Tree::OnReachedDestination(const Adept::ReceiverMessage* message) {}

// FUNCTION: 008087e0 ?OnNoPath@Bot_Tree@sr@@UAEXPBVReceiverMessage@Adept@@@Z
void Bot_Tree::OnNoPath(const Adept::ReceiverMessage* message) {}

// FUNCTION: 008087f0 ?Vf41@Bot_Tree@sr@@UAEXHH@Z
void Bot_Tree::Vf41(int unknown1, int unknown2) {}

// FUNCTION: 008088a0 ?Load@Bot_Tree@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void Bot_Tree::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    State::Load(stream, ClassKey(key, s_class), errors);
}

// FUNCTION: 008088d0 ?Save@Bot_Tree@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void Bot_Tree::Save(IO::Stream* stream, ErrorList* errors) { State::Save(stream, errors); }

// FUNCTION: 008088e0 ??0Bot_Tree@sr@@QAE@PAVClassData@@@Z
Bot_Tree::Bot_Tree(ClassData* classData) : gaia::State(classData)
{
    m_controlMode = 1;
    m_priority = 1;
    m_place = gaia::GetNowhere();
    m_unknown2C = 1000.0f;
    m_chance.SetInterval(5.0f);
    m_chance.SetChance(1.0f);
    m_lookTime = 0.0f;
}

// Looks for a place for the tree near the character, or takes that of a script, looks there and plants it.
// FUNCTION: 008089b0 ?Update@Bot_Tree@sr@@UAE_NXZ
bool Bot_Tree::Update()
{
    State::Update();
    if (!m_isActive)
        return true;
    srAI* owner = (srAI*)m_owner.Get();
    Vec3 position(owner->GetSrEntity()->m_transform.position);
    position.y -= owner->GetSrEntity()->m_unknown14C;
    if (owner->IsForced(GetControlMode()))
    {
        Adept::MessagePlace place = owner->GetOwnScriptPlace();
        m_place = (const Vec3&)place;
    }
    if (m_place == gaia::GetNowhere())
    {
        gaia::AIMap::Cell cell;
        int size = owner->GetSrEntity()->m_size;
        gaia::g_worldAI->GetMap()->GetData()->PickRandomCellAround(position, size, 5.0f, &cell);
        if (cell.IsValid())
            m_place = cell.m_place;
        else
        {
            for (int i = 0; i < 8; ++i)
            {
                Angles angles;
                gaia::MapDirection direction = { i };
                direction.GetAngles(angles);
                srAIEntity* entity = owner->GetSrEntity();
                gaia::AIMap::Data* map = gaia::g_worldAI->GetMap()->GetData();
                if (!map->IsLedgeNear(position, entity->m_size, angles))
                {
                    angles.roll = 4.0f;
                    AngleVector offset(angles);
                    m_place = GetSum(offset, position);
                    break;
                }
            }
        }
    }
    if (!(m_place == gaia::GetNowhere()))
    {
        if ((m_place - position).LengthSquared() < 49.0f || owner->GetMovement()->GetState() == 0)
            PlantAt(owner, m_place);
    }
    else
        PlantAt(owner, position);
    owner->UpdateMovement(1.0f);
    return true;
}

// Rates how much a bot wants to plant one: at the start of a round, at a place that its squad holds, or when it or a friend near it is
// hurt; not where a tree stands already.
// FUNCTION: 00808e80 ?GetDesire@Bot_Tree@sr@@UAENXZ
double Bot_Tree::GetDesire()
{
    srAI* owner = (srAI*)m_owner.LookUp();
    srAIEntity* entity = owner->GetSrEntity();
    if (!owner->CanUseSlot(2))
        return 0.0f;
    Adept::GameTypeRounds* gameType = (Adept::GameTypeRounds*)g_gameType;
    srSquad* squad = owner->GetSrSquad().Get();
    gaia::WorldAI* world = gaia::g_worldAI;
    bool isTreeNear = world->IsTreeNear(((gaia::gaiaMission*)g_mission)->FindAreaAt(owner->GetEntity()->m_transform.position, 0.0f, 0));
    if (m_isActive)
        return m_unknown2C;
    if (gameType && 5.0 > gameType->GetTimeInState())
    {
        m_chance.SetChance(1.0f / (unsigned)owner->GetSquad().Get()->GetMembers().GetCount());
        float time = (float)owner->GetOwnTime();
        if (m_chance.Roll(time, 1.0f) && !isTreeNear)
            return m_unknown2C;
    }
    else
    {
        if (m_isActive)
            return m_unknown2C;
        if (squad && squad->GetOrder() == srSquad::kOrderHoldPlaces && !owner->GetMovement()->IsPathReady() && GetFirstArea(squad))
        {
            srAIEntity* character = owner->GetSrEntity();
            gaia::AreaOfOperation* area = GetFirstArea(squad);
            if (area->Contains(character->m_transform.position, 0.0f))
            {
                if (!isTreeNear)
                {
                    m_chance.SetChance(1.0f / (unsigned)owner->GetSquad().Get()->GetMembers().GetCount());
                    double time = owner->GetOwnTime();
                    if (m_chance.Roll(time, 1.0f))
                        return m_unknown2C;
                }
                goto checkHealth;
            }
        }
        if (m_isActive)
            return m_unknown2C;
    }
checkHealth:
    gaia::Threat* target = owner->GetEnemyTarget();
    if (entity->m_health == entity->m_maxHealth || (!entity->m_isLeaningOut && target && target->IsVisible() && !(target->GetOwnerOffset().m_distanceSquared > 400.0)))
    {
        srThreat* ally = (srThreat*)owner->GetFirstAlly();
        if (ally)
        {
            float health = ally->GetHealthShare();
            if (0.8f > health && 100.0 > ally->GetOwnerOffset().m_distanceSquared && !isTreeNear)
                return m_unknown2C;
        }
    }
    else
    {
        Bot_Heal* heal = (Bot_Heal*)owner->FindState(Bot_Heal::s_class);
        if (heal && (heal->WantsTree() || entity->m_isLeaningOut))
            return m_unknown2C;
    }
    return 0.0f;
}

// Ends casting Tree of Life and lets the bot walk normally again.
// FUNCTION: 008091d0 ?Leave@Bot_Tree@sr@@UAEXXZ
void Bot_Tree::Leave()
{
    srAI* owner = (srAI*)m_owner.LookUp();
    owner->SetCanMove(true);
    State::Leave();
}

// FUNCTION: 00809230 ?Create@Bot_Tree@sr@@SAPAXW4HandlePool@@@Z
void* Bot_Tree::Create(HandlePool pool) { return new (pool) Bot_Tree(s_class); }

// FUNCTION: 00809260 ?RegisterClass@Bot_Tree@sr@@SAXXZ
void Bot_Tree::RegisterClass()
{
    s_class = new Adept::ReceiverClassData(L"sr::Bot_Tree", gaia::State::s_class, kClassGroupShadowrun, 628, 2, s_versions, Create,
                                           sizeof(s_messages) / sizeof(s_messages[0]), s_messages);
}

// Goes to the nearest area of the map within 30 metres, unless mostly enemies are there; else away from its target.
// FUNCTION: 00809360 ?StartMove@Bot_Tree@sr@@AAEXXZ
void Bot_Tree::StartMove()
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
// FUNCTION: 00809700 ?Enter@Bot_Tree@sr@@UAEXXZ
void Bot_Tree::Enter()
{
    State::Enter();
    m_place = gaia::GetNowhere();
    StartMove();
}
}
// INLINE: 00808840 ??_9Bot_Tree@sr@@$BFM@AE
// INLINE: 00808850 ??_9Bot_Tree@sr@@$BGA@AE
// INLINE: 00808860 ??$IsA@VBot_Tree@sr@@@Node@@QBE_NXZ
// INSTANTIATE: template bool Node::IsA<sr::Bot_Tree>() const;
// INLINE: 00808760 ?GetHealthShare@srThreat@sr@@QBEMXZ
