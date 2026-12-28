// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// Squad.cpp - the name is ours, the exe does not give the original one away.
// The functions are at 0x005a3900-0x005a8e0f in the exe.
#include "Squad.h"
#include "GaiaMission.h"
#include "AIEntity.h"
#include "Encounter.h"
#include "Entity.h"
#include "ErrorList.h"
#include "FloatRange.h"
#include "GameAssert.h"
#include "MoverAI.h"
#include "NamedObjects.h"
#include "OrderFormAI.h"
#include "Platoon.h"
#include "Stream.h"
#include "WorldAI.h"
#include <stdlib.h>

namespace gaia
{
Adept::ReceiverClassData* Squad::s_class;

static const unsigned short s_versions[] = { 0 };                      // 0x00f2b1f8

// FUNCTION: 005a3900 ?UnregisterClass@Squad@gaia@@SAXXZ
void Squad::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Nothing of its own, only the function of the base class.
// FUNCTION: 005a3930 ?PrepareStep@Squad@gaia@@UAEXXZ
void Squad::PrepareStep() { AI::PrepareStep(); }

// Asks for new members and begins to count them anew.
// FUNCTION: 005a3940 ?MarkSquads@Squad@gaia@@QAEXXZ
void Squad::MarkSquads()
{
    m_isRefillDue = true;
    m_numSpawned = 0;
}

// FUNCTION: 005a41c0 ?HasLeader@Squad@gaia@@QAE_NXZ
bool Squad::HasLeader()
{
    int count = m_members.GetCount();
    for (int i = 0; i < count; ++i)
    {
        AI* member = m_members.GetAt(i);
        if (member && member->IsLeader())
            return true;
    }
    return false;
}

// End of an AI step of a squad: orders new members when too few of them are left alive.
// FUNCTION: 005a4200 ?FinishStep@Squad@gaia@@UAEXXZ
void Squad::FinishStep()
{
    AI::FinishStep();
    if (!s_isSpawningOff && IsActiveThisStep())
    {
        if (m_isFirstSpawnDue)
        {
            SpawnFirstMembers();
            m_isFirstSpawnDue = false;
        }
        if (m_numSpawned < m_spawnLimit || m_isRefillDue)
        {
            int count = CountAlive() + m_numOrdered;
            if (count <= m_refillLimit || m_isRefillDue)
            {
                int numMissing = m_size.m_high - count;
                for (int i = 0; i < numMissing; ++i)
                    SpawnMember(!HasLeader());
            }
            m_isRefillDue = false;
        }
    }
}

// Removes or kills all characters of the squad, for a mission script.
// FUNCTION: 005a42c0 ?PassScriptOrder@Squad@gaia@@QAEX_N@Z
void Squad::PassScriptOrder(bool isRemoved)
{
    int count = m_members.GetCount();
    for (int i = 0; i < count; ++i)
    {
        AI* member = m_members.GetAt(i);
        if (member && member->IsA(MoverAI::s_class))
        {
            MoverAI* mover = (MoverAI*)member;
            if (mover->GetEntity())
            {
                if (isRemoved)
                    mover->GetEntity()->Remove();
                else if (mover->IsAnyoneAlive())
                    mover->SetUnknown1C0(-1.0f);
            }
        }
    }
}

// Chooses which of its two sets of goals a squad uses.
// FUNCTION: 005a4350 ?SelectGoals@Squad@gaia@@UAEX_N@Z
void Squad::SelectGoals(bool isFirst)
{
    m_usesFirstGoals = isFirst;
    int count = m_members.GetCount();
    for (int i = 0; i < count; ++i)
    {
        AI* member = m_members.GetAt(i);
        if (member && member->IsLeader() && member->IsAnyoneAlive())
            member->SelectGoals(isFirst);
    }
}

// Returns the average position of the living members of a squad.
// FUNCTION: 005a43c0 ?GetAveragePosition@Squad@gaia@@QAE?AUVec3@@XZ
Vec3 Squad::GetAveragePosition()
{
    Vec3 sum = Vec3::NullVector();
    int count = m_members.GetCount();
    int numAlive = 0;
    for (int i = 0; i < count; ++i)
    {
        AI* member = m_members.GetAt(i);
        if (member && member->IsAnyoneAlive())
        {
            sum += Vec3(member->GetTransform().position);
            ++numAlive;
        }
    }
    if (numAlive != 0)
    {
        float factor = 1.0 / (float)numAlive;
        sum *= factor;
    }
    return sum;
}

// Returns the smallest box that holds all living members of a squad.
// FUNCTION: 005a4550 ?GetBounds@Squad@gaia@@QAE?AUBox@@XZ
Box Squad::GetBounds()
{
    Box bounds;
    bool isFirst = true;
    int count = m_members.GetCount();
    if (count == 0)
        return bounds;
    for (int i = 0; i < count; ++i)
    {
        AI* member = m_members.GetAt(i);
        if (member && member->IsAnyoneAlive())
        {
            const Vec3& place = member->GetTransform().position;
            if (isFirst)
            {
                bounds.min = bounds.max = Vec3(place.x, place.y, place.z);
                isFirst = false;
            }
            else
            {
                float x = place.x, y = place.y, z = place.z;
                bounds.min.x = bounds.min.x < x ? bounds.min.x : x;
                bounds.min.y = bounds.min.y < y ? bounds.min.y : y;
                bounds.min.z = bounds.min.z < z ? bounds.min.z : z;
                bounds.max.x = bounds.max.x > x ? bounds.max.x : x;
                bounds.max.y = bounds.max.y > y ? bounds.max.y : y;
                bounds.max.z = bounds.max.z > z ? bounds.max.z : z;
            }
        }
    }
    return bounds;
}

// Tells all members of the squad that a character has died.
// FUNCTION: 005a46c0 ?Vf7E@Squad@gaia@@UAEXPAVAI@2@@Z
void Squad::Vf7E(AI* dead)
{
    int count = m_members.GetCount();
    for (int i = 0; i < count; ++i)
    {
        AI* member = m_members.GetAt(i);
        if (member)
            member->OnTargetLost(dead);
    }
}

// How many members there are; before the first ones have come to life, the number that is planned.
// FUNCTION: 005a4710 ?CountPlanned@Squad@gaia@@UAEHXZ
int Squad::CountPlanned()
{
    if (m_isFirstSpawnDue)
        return m_size.m_high;
    return m_members.GetCount();
}

// FUNCTION: 005a4ce0 ?SetEncounter@Squad@gaia@@QAEXPAVEncounter@2@@Z
void Squad::SetEncounter(Encounter* encounter) { m_ownEncounter = encounter; }

// FUNCTION: 005a4d10 ?SetPlatoon@Squad@gaia@@QAEXPAVPlatoon@2@@Z
void Squad::SetPlatoon(Platoon* platoon) { m_ownPlatoon = platoon; }

// Returns the name of a member of a squad: the name of the squad and his number.
// FUNCTION: 005a4d40 ?GetMemberName@Squad@gaia@@QAE?AVSharedWString@@PAVAI@2@@Z
SharedWString Squad::GetMemberName(AI* member)
{
    int number = 0;
    if (!m_members.Contains(member))
        return SharedWString(L"");
    SharedWString name;
    number = 0;
    name = m_name;
    name += L"\\ai";
    int count = m_members.GetCount();
    for (int i = 0; i < count; ++i)
    {
        if (m_members.GetAt(i)->IsAnyoneAlive())
        {
            if (m_members.GetAt(i) == member)
            {
                wchar_t digits[16];
                _itow_s(number, digits, 16, 10);
                name += digits;
                return name;
            }
            ++number;
        }
    }
    name += L"??";
    return name;
}

// Adds a character to a squad and lets him be awake or asleep like the squad.
// FUNCTION: 005a4ee0 ?AddMember@Squad@gaia@@UAEXPAVAI@2@@Z
void Squad::AddMember(AI* member)
{
    if (!m_ownPlatoon.LookUp()->IsAsleep())
        member->WakeUp();
    else
        member->Sleep();
    AI::AddMember(member);
}

// Picks an area of the mission by chance when the squad has reached its present one or has none.
// FUNCTION: 005a4f70 ?Update@Squad@gaia@@UAE_NXZ
bool Squad::Update()
{
    AI::Update();
    AreaOfOperation* area = m_area.LookUp();
    if (area && !area->Contains(GetAveragePosition(), 0.0f))
        return true;
    const gaiaMission::Areas& areas = ((gaiaMission*)g_mission)->GetAreas();
    int count = areas.size();
    if (count != 0)
    {
        m_area = areas[RandomNumber() % count];
        return true;
    }
    m_area = 0;
    return true;
}

// Counts the firing places of a squad that are free for a character or already his.
// FUNCTION: 005a5030 ?CountFreeFiringPlaces@Squad@gaia@@QAEHPAVAI@2@@Z
int Squad::CountFreeFiringPlaces(AI* character)
{
    Owners::iterator end = m_firingPlaceOwners.end();
    int count = 0;
    for (Owners::iterator i = m_firingPlaceOwners.begin(); i != end; ++i)
    {
        AI* owner = i->LookUp();
        if (!owner || owner == character)
            ++count;
    }
    return count;
}

// A number of the platoon, 0 without one; what it means is not known.
// FUNCTION: 005a50b0 ?Vf57@Squad@gaia@@UAEMXZ
float Squad::Vf57()
{
    Platoon* platoon = m_ownPlatoon.LookUp();
    if (platoon)
        return platoon->Vf57();
    return 0.0f;
}

// Notes that a character has taken one of the firing places.
// FUNCTION: 005a5110 ?TakeFiringPlace@Squad@gaia@@QAEXPAVAI@2@H@Z
void Squad::TakeFiringPlace(AI* character, int index) { m_firingPlaceOwners[index] = character; }

// FUNCTION: 005a5140 ?IsFiringPlaceFree@Squad@gaia@@QAE_NPAVAI@2@H@Z
bool Squad::IsFiringPlaceFree(AI* character, int index)
{
    if (index < 0)
        return false;
    AI* owner = m_firingPlaceOwners[index].Get();
    return owner == 0 || owner == character;
}

// Gives back the firing places of a squad that a character has reserved.
// FUNCTION: 005a5180 ?ReleaseFiringPlaces@Squad@gaia@@QAEXPAVAI@2@@Z
void Squad::ReleaseFiringPlaces(AI* character)
{
    Owners::iterator end = m_firingPlaceOwners.end();
    for (Owners::iterator i = m_firingPlaceOwners.begin(); i != end; ++i)
    {
        if (i->LookUp() == character)
            *i = 0;
    }
}

// Gives back the guard places that a character has reserved.
// FUNCTION: 005a5200 ?ReleaseGuardPlaces@Squad@gaia@@QAEXPAVAI@2@@Z
void Squad::ReleaseGuardPlaces(AI* character)
{
    Owners::iterator end = m_guardPlaceOwners.end();
    for (Owners::iterator i = m_guardPlaceOwners.begin(); i != end; ++i)
    {
        if (i->LookUp() == character)
            *i = 0;
    }
}

// Takes the nearest place off the list of places that the squad still has to search.
// FUNCTION: 005a5280 ?TakeNearestPlace@Squad@gaia@@QAE_NABUVec3@@AAU3@@Z
bool Squad::TakeNearestPlace(const Vec3& position, Vec3& place)
{
    int nearest = -1;
    float nearestDistance = 9999.0f;
    for (int i = 0; i < m_searchPlaces.GetSize(); ++i)
    {
        Vec3 candidate = m_searchPlaces[i];
        if (candidate != GetNowhere())
        {
            if (g_worldAI->GetMap()->GetData()->IsPlaceReached(position, candidate, 0, 0))
                m_searchPlaces[i] = GetNowhere();
            else
            {
                float distance = GetDifference(candidate, position).Length();
                if (distance < nearestDistance)
                {
                    nearest = i;
                    nearestDistance = distance;
                }
            }
        }
    }
    if (nearest != -1)
    {
        place = m_searchPlaces[nearest];
        m_searchPlaces[nearest] = GetNowhere();
        return true;
    }
    return false;
}

// Saves a squad with its members, goals, places and numbers.
// FUNCTION: 005a5830 ?Save@Squad@gaia@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void Squad::Save(IO::Stream* stream, ErrorList* errors)
{
    AI::Save(stream, errors);
    if (errors->HasErrors())
        return;
    IO::Write(stream, m_memberId);
    IO::Write(stream, m_leaderId);
    IO::Write(stream, m_isFirstSpawnDue);
    int numNames = m_firstAreaNames.size();
    IO::Write(stream, numNames);
    for (int i = 0; i < numNames; ++i)
        IO::Write(stream, m_firstAreaNames[i]);
    numNames = m_secondAreaNames.size();
    IO::Write(stream, numNames);
    for (int i = 0; i < numNames; ++i)
        IO::Write(stream, m_secondAreaNames[i]);
    numNames = m_firstMainAreaNames.size();
    IO::Write(stream, numNames);
    for (int i = 0; i < numNames; ++i)
        IO::Write(stream, m_firstMainAreaNames[i]);
    numNames = m_secondMainAreaNames.size();
    IO::Write(stream, numNames);
    for (int i = 0; i < numNames; ++i)
        IO::Write(stream, m_secondMainAreaNames[i]);
    numNames = m_alertAreaNames.size();
    IO::Write(stream, numNames);
    for (int i = 0; i < numNames; ++i)
        IO::Write(stream, m_alertAreaNames[i]);
    IO::Write(stream, m_nextSquad);
    IO::Write(stream, m_hasLeader);
    IO::Write(stream, m_size);
    IO::Write(stream, m_spawnLimit);
    IO::Write(stream, m_refillLimit);
    IO::Write(stream, m_lowerDefaultName);
    IO::Write(stream, m_upperDefaultName);
    unsigned short numSpawnPlaces = m_spawnPlaces.GetSize();
    IO::Write(stream, numSpawnPlaces);
    for (unsigned short i = 0; i < numSpawnPlaces; ++i)
        m_spawnPlaces[i].LookUp()->SaveWithLength(stream, errors);
    int numRoute = m_route.size();
    IO::Write(stream, numRoute);
    for (MovePoints::iterator i = m_route.begin(); i != m_route.end(); ++i)
        (*i)->SaveWithLength(stream, errors);
    int numUnknown1D4 = m_unknown1D4.size();
    IO::Write(stream, numUnknown1D4);
    for (MovePoints::iterator i = m_unknown1D4.begin(); i != m_unknown1D4.end(); ++i)
        (*i)->SaveWithLength(stream, errors);
    IO::Write(stream, m_firingChance);
    IO::Write(stream, m_guardChance);
    IO::Write(stream, m_lookChance);
    int numFiringPlaces = m_firingPlaces.size();
    IO::Write(stream, numFiringPlaces);
    for (MovePoints::iterator i = m_firingPlaces.begin(); i != m_firingPlaces.end(); ++i)
        (*i)->SaveWithLength(stream, errors);
    int numGuardPlaces = m_guardPlaces.size();
    IO::Write(stream, numGuardPlaces);
    for (MovePoints::iterator i = m_guardPlaces.begin(); i != m_guardPlaces.end(); ++i)
        (*i)->SaveWithLength(stream, errors);
    int numLookPlaces = m_lookPlaces.size();
    IO::Write(stream, numLookPlaces);
    for (MovePoints::iterator i = m_lookPlaces.begin(); i != m_lookPlaces.end(); ++i)
        (*i)->SaveWithLength(stream, errors);
    IO::Write(stream, m_unknown1B8);
}

// Picks a free guard place by chance, by the weight of each place, and reserves it.
// FUNCTION: 005a5db0 ?PickGuardPlace@Squad@gaia@@QAEPAVMovePoint@2@PAVAI@2@@Z
MovePoint* Squad::PickGuardPlace(AI* character)
{
    float sum = 0.0f;
    Owners::iterator end = m_guardPlaceOwners.end();
    Owners::iterator owner = m_guardPlaceOwners.begin();
    MovePoints::iterator place = m_guardPlaces.begin();
    while (owner != end)
    {
        if (!owner->LookUp())
            sum += (*place)->GetWeight();
        ++owner;
        ++place;
    }
    if (sum == 0.0f)
        return 0;
    if (!m_guardChance.Roll(character->GetOwnTime(), 1.0f))
        return 0;
    float rest = GetRandomFloat(0.0f, sum);
    owner = m_guardPlaceOwners.begin();
    place = m_guardPlaces.begin();
    while (owner != end)
    {
        if (!owner->LookUp())
        {
            rest = rest - (*place)->GetWeight();
            if (rest < 0.0f)
                break;
        }
        ++owner;
        ++place;
    }
    *owner = character;
    return *place;
}

// Picks a place to look at by chance, by the weight of each place.
// FUNCTION: 005a5f60 ?PickLookPlace@Squad@gaia@@QAEPAVMovePoint@2@PAVAI@2@@Z
MovePoint* Squad::PickLookPlace(AI* character)
{
    MovePoints::iterator end = m_lookPlaces.end();
    float sum = 0.0f;
    for (MovePoints::iterator i = m_lookPlaces.begin(); i != end; ++i)
        sum += (*i)->GetWeight();
    if (sum == 0.0f)
        return 0;
    if (!m_lookChance.Roll(character->GetOwnTime(), 1.0f))
        return 0;
    float rest = GetRandomFloat(0.0f, sum);
    MovePoints::iterator i = m_lookPlaces.begin();
    for (; i != end; ++i)
    {
        rest -= (*i)->GetWeight();
        if (rest < 0.0f)
            break;
    }
    return *i;
}

// FUNCTION: 005a6290 ?SetTeam@Squad@gaia@@UAEXABUTeamId@@@Z
void Squad::SetTeam(const TeamId& team)
{
    ObjectList<AI>::Iterator i(m_members);
    while (AI* member = i.Get())
    {
        ++i;
        member->SetTeam(team);
    }
}

// Finds a living member of a squad by the number at the end of a name.
// FUNCTION: 005a6300 ?FindMember@Squad@gaia@@QAEPAVAI@2@ABVSharedWString@@@Z
AI* Squad::FindMember(const SharedWString& name)
{
    const wchar_t* text = name.GetText();
    const wchar_t* p = text + wcsnlen(text, 0x7fffffff);
    while (p != text)
    {
        --p;
        if (*p < L'0' || *p > L'9')
            break;
    }
    int number = _wtoi(p + 1);
    if (number < 0)
        return 0;
    if ((unsigned)number >= (unsigned)m_members.GetCount())
        return 0;
    ObjectList<AI>::Iterator i(m_members);
    while (AI* member = i.Get())
    {
        ++i;
        if (member->IsAnyoneAlive())
        {
            if (number == 0)
                return member;
            --number;
        }
    }
    return 0;
}

// Counts the members that are alive.
// FUNCTION: 005a63e0 ?CountAlive@Squad@gaia@@UAEHXZ
int Squad::CountAlive()
{
    if (m_isFirstSpawnDue)
        return m_size.m_high;
    int count = 0;
    ObjectList<AI>::Iterator i(m_members);
    AI* member = i.Get();
    while (member)
    {
        ++i;
        if (member && member->IsAnyoneAlive())
            ++count;
        member = i.Get();
    }
    return count;
}

// Puts a squad back to its start: removes its living members and creates them anew.
// FUNCTION: 005a6470 ?Vf34@Squad@gaia@@UAEXXZ
void Squad::Vf34()
{
    AI::Vf34();
    ObjectList<AI>::Iterator i(m_spawned);
    while (MoverAI* member = (MoverAI*)i.Get())
    {
        ++i;
        if (member->IsNobodyAlive())
        {
            member->RegisterWithWorld();
            Adept::Entity* character = member->GetEntity()->m_character.LookUp();
            if (character)
                character->Condemn();
        }
    }
    m_numSpawned = 0;
    m_numOrdered = 0;
    m_isFirstSpawnDue = true;
}

// Looks up the areas by their names and notes them in the five lists of areas.
// FUNCTION: 005a6d40 ?UpdateChildNames@Squad@gaia@@QAEXXZ
void Squad::UpdateChildNames()
{
    Encounter* encounter = m_ownEncounter.LookUp();
    ScriptValues::iterator i;
    for (i = m_firstAreaNames.begin(); i != m_firstAreaNames.end(); ++i)
    {
        AreaOfOperation* area = (AreaOfOperation*)i->GetObject(encounter);
        if (!m_firstAreas.Contains(area))
            m_firstAreas += area;
    }
    for (i = m_secondAreaNames.begin(); i != m_secondAreaNames.end(); ++i)
    {
        AreaOfOperation* area = (AreaOfOperation*)i->GetObject(encounter);
        if (!m_secondAreas.Contains(area))
            m_secondAreas += area;
    }
    for (i = m_firstMainAreaNames.begin(); i != m_firstMainAreaNames.end(); ++i)
    {
        AreaOfOperation* area = (AreaOfOperation*)i->GetObject(encounter);
        if (!m_firstMainAreas.Contains(area))
            m_firstMainAreas += area;
    }
    for (i = m_secondMainAreaNames.begin(); i != m_secondMainAreaNames.end(); ++i)
    {
        AreaOfOperation* area = (AreaOfOperation*)i->GetObject(encounter);
        if (!m_secondMainAreas.Contains(area))
            m_secondMainAreas += area;
    }
    for (i = m_alertAreaNames.begin(); i != m_alertAreaNames.end(); ++i)
    {
        AreaOfOperation* area = (AreaOfOperation*)i->GetObject(encounter);
        if (!m_alertAreas.Contains(area))
            m_alertAreas += area;
    }
}

// Called when an ordered character has been created: takes it into the squad.
// FUNCTION: 005a7030 ?OnMemberCreated@Squad@gaia@@CA_NPAVOrderFormAI@2@PAVEntity@Adept@@PAV12@@Z
bool Squad::OnMemberCreated(OrderFormAI* order, Adept::Entity* character, Squad* squad)
{
    AI* member = (AI*)character->GetAI().LookUp();
    squad->m_spawned += member;
    squad->AddMember(member);
    member->SetSquad(squad);
    member->SetLeader(order->IsLeader());
    --squad->m_numOrdered;
    return true;
}

// Moves the living members of a squad to the squad that is set as the next one.
// FUNCTION: 005a7100 ?MoveMembers@Squad@gaia@@QAEXXZ
void Squad::MoveMembers()
{
    Squad* nextSquad = (Squad*)m_nextSquad.GetObject(m_ownPlatoon.LookUp());
    ObjectList<AI> others;
    while (m_members.GetCount())
    {
        AI* member = m_members.GetAt(0);
        if (member && member->IsAnyoneAlive())
            member->SetSquad(nextSquad);
        else
        {
            others += member;
            m_members.RemoveObject(member);
        }
    }
    while (others.GetCount())
    {
        AI* member = others.GetAt(0);
        others.RemoveObject(member);
        m_members += member;
    }
}

// Creates an empty squad with its standard values.
// FUNCTION: 005a7390 ??0Squad@gaia@@QAE@PAVClassData@@@Z
Squad::Squad(ClassData* classData) : AI(classData)
{
    m_size.m_low = 0;
    m_size.m_high = 0;
    m_spawnLimit = 0;
    m_refillLimit = 0;
    m_isFirstSpawnDue = true;
    m_numSpawned = 0;
    m_numOrdered = 0;
    m_isRefillDue = false;
    m_hasLeader = false;
    m_unknown1F2 = false;
    m_unknown1FC = 0.0f;
    m_unknown1F0 = 0;
    m_unknown1E4 = GetNowhere();
    m_unknown1B8 = 0;
    m_areaVersion = 0;
}

// Destroys a squad with its lists of goals, places and members.
// FUNCTION: 005a7790 ??1Squad@gaia@@UAE@XZ
Squad::~Squad()
{
    int numSpawnPlaces = m_spawnPlaces.GetSize();
    for (int i = 0; i < numSpawnPlaces; ++i)
    {
        Node* place = m_spawnPlaces[i].LookUp();
        if (place)
            place->Release();
    }
    for (MovePoints::iterator i = m_route.begin(); i != m_route.end(); ++i)
        (*i)->Release();
    for (MovePoints::iterator i = m_unknown1D4.begin(); i != m_unknown1D4.end(); ++i)
        (*i)->Release();
    for (MovePoints::iterator i = m_firingPlaces.begin(); i != m_firingPlaces.end(); ++i)
        (*i)->Release();
    for (MovePoints::iterator i = m_guardPlaces.begin(); i != m_guardPlaces.end(); ++i)
        (*i)->Release();
    for (MovePoints::iterator i = m_lookPlaces.begin(); i != m_lookPlaces.end(); ++i)
        (*i)->Release();
    if (g_namedObjects)
        g_namedObjects->Remove(this);
}

// Orders a new character for a squad at a place in its area; one member of each squad can be of another kind.
// FUNCTION: 005a7cc0 ?SpawnMember@Squad@gaia@@UAEX_N@Z
void Squad::SpawnMember(bool isLeader)
{
    if (s_isSpawningOff)
        return;
    SharedWString unused1;
    SharedWString unused2;
    Angles angles;
    Vec3 place;
    m_ownEncounter.Get()->FindSpawnPlace(m_ownEncounter.Get()->GetTeam(), place, angles, m_spawnPlaces, m_unknown1B8, 0);
    Encounter* encounter = m_ownEncounter.Get();
    OrderFormAI* order;
    if (isLeader && m_hasLeader)
        order = OrderFormAI::Create(this, OnMemberCreated, m_leaderId, place, angles, 0, encounter->GetTeam(), 0, g_noResource, 0, 0, 0, 0);
    else
        order = OrderFormAI::Create(this, OnMemberCreated, m_memberId, place, angles, 0, encounter->GetTeam(), 0, g_noResource, 0, 0, 0, 0);
    order->SetLeader(isLeader);
    order->Submit();
    ++m_numSpawned;
    ++m_numOrdered;
}

// FUNCTION: 005a7f70 ?Create@Squad@gaia@@SAPAXW4HandlePool@@@Z
void* Squad::Create(HandlePool pool) { return new (pool) Squad(s_class); }

// FUNCTION: 005a8060 ?RegisterClass@Squad@gaia@@SAXXZ
void Squad::RegisterClass()
{
    s_class = new Adept::ReceiverClassData(L"gaia::Squad", AI::s_class, kClassGroupGaia, 0x39, 0, s_versions, Create, 0, 0);
}

// Loads a squad with its members, goals, places and numbers.
// FUNCTION: 005a8160 ?Load@Squad@gaia@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void Squad::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    AI::Load(stream, ClassKey(key, s_class), errors);
    if (errors->HasErrors())
        return;
    m_name = L"";
    IO::Read(stream, m_memberId);
    IO::Read(stream, m_leaderId);
    IO::Read(stream, m_isFirstSpawnDue);
    {
        SharedWString name;
        int numNames;
        IO::Read(stream, numNames);
        for (int i = 0; i < numNames; ++i)
        {
            IO::Read(stream, name);
            ScriptValue value(name);
            m_firstAreaNames.push_back(value);
        }
        IO::Read(stream, numNames);
        for (int i = 0; i < numNames; ++i)
        {
            IO::Read(stream, name);
            ScriptValue value(name);
            m_secondAreaNames.push_back(value);
        }
        IO::Read(stream, numNames);
        for (int i = 0; i < numNames; ++i)
        {
            IO::Read(stream, name);
            ScriptValue value(name);
            m_firstMainAreaNames.push_back(value);
        }
        IO::Read(stream, numNames);
        for (int i = 0; i < numNames; ++i)
        {
            IO::Read(stream, name);
            ScriptValue value(name);
            m_secondMainAreaNames.push_back(value);
        }
        IO::Read(stream, numNames);
        for (int i = 0; i < numNames; ++i)
        {
            IO::Read(stream, name);
            ScriptValue value(name);
            m_alertAreaNames.push_back(value);
        }
    }
    IO::Read(stream, m_nextSquad);
    IO::Read(stream, m_hasLeader);
    IO::Read(stream, m_size);
    IO::Read(stream, m_spawnLimit);
    IO::Read(stream, m_refillLimit);
    IO::Read(stream, m_lowerDefaultName);
    IO::Read(stream, m_upperDefaultName);
    {
        unsigned short numSpawnPlaces;
        IO::Read(stream, numSpawnPlaces);
        m_spawnPlaces.ResizeByPointer(numSpawnPlaces);
        for (unsigned short i = 0; i < numSpawnPlaces; ++i)
            m_spawnPlaces[i] = (Node*)CreateFromStream(stream, errors, (HandlePool)4, Node::s_class);
    }
    {
        int count;
        IO::Read(stream, count);
        for (int i = 0; i < count; ++i)
        {
            ErrorList pointErrors;
            MovePoint* point = (MovePoint*)CreateFromStream(stream, &pointErrors, (HandlePool)4, MovePoint::s_class);
            if (pointErrors.HasErrors())
            {
                pointErrors.Print();
                if (Assert_Message(L"failed load, check spew log"))
                    __debugbreak();
            }
            m_route.push_back(point);
        }
    }
    {
        int count;
        IO::Read(stream, count);
        for (int i = 0; i < count; ++i)
        {
            ErrorList pointErrors;
            MovePoint* point = (MovePoint*)CreateFromStream(stream, &pointErrors, (HandlePool)4, MovePoint::s_class);
            if (pointErrors.HasErrors())
            {
                pointErrors.Print();
                if (Assert_Message(L"failed load, check spew log"))
                    __debugbreak();
            }
            m_unknown1D4.push_back(point);
        }
    }
    IO::Read(stream, m_firingChance);
    IO::Read(stream, m_guardChance);
    IO::Read(stream, m_lookChance);
    {
        int count;
        IO::Read(stream, count);
        m_firingPlaces.reserve(count);
        m_firingPlaceOwners.resize(count);
        for (int i = 0; i < count; ++i)
        {
            ErrorList pointErrors;
            MovePoint* point = (MovePoint*)CreateFromStream(stream, &pointErrors, (HandlePool)4, MovePoint::s_class);
            if (pointErrors.HasErrors())
            {
                pointErrors.Print();
                if (Assert_Message(L"failed load, check spew log"))
                    __debugbreak();
            }
            m_firingPlaces.push_back(point);
        }
    }
    {
        int count;
        IO::Read(stream, count);
        m_guardPlaces.reserve(count);
        m_guardPlaceOwners.resize(count);
        for (int i = 0; i < count; ++i)
        {
            ErrorList pointErrors;
            MovePoint* point = (MovePoint*)CreateFromStream(stream, &pointErrors, (HandlePool)4, MovePoint::s_class);
            if (pointErrors.HasErrors())
            {
                pointErrors.Print();
                if (Assert_Message(L"failed load, check spew log"))
                    __debugbreak();
            }
            m_guardPlaces.push_back(point);
        }
    }
    {
        int count;
        IO::Read(stream, count);
        m_lookPlaces.reserve(count);
        for (int i = 0; i < count; ++i)
        {
            ErrorList pointErrors;
            MovePoint* point = (MovePoint*)CreateFromStream(stream, &pointErrors, (HandlePool)4, MovePoint::s_class);
            if (pointErrors.HasErrors())
            {
                pointErrors.Print();
                if (Assert_Message(L"failed load, check spew log"))
                    __debugbreak();
            }
            m_lookPlaces.push_back(point);
        }
    }
    IO::Read(stream, m_unknown1B8);
}
}

// INLINE: 00402130 ??YSharedWString@@QAEAAV0@PB_W@Z
// INLINE: 005a7fa0 ??_GSquad@gaia@@UAEPAXI@Z
// INSTANTIATE: template bool Node::IsA<gaia::Squad>() const;
// INSTANTIATE: template class std::vector<gaia::MovePoint*, GaiaAllocator<gaia::MovePoint*> >;
// INLINE: 005a3a10 ?_Xlen@?$vector@PAVMovePoint@gaia@@V?$GaiaAllocator@PAVMovePoint@gaia@@@@@std@@KAXXZ
// INLINE: 005a3bb0 ?_Xlen@?$vector@V?$ObjectHandle@VAI@gaia@@@@V?$GaiaAllocator@V?$ObjectHandle@VAI@gaia@@@@@@@std@@KAXXZ
// INLINE: 005a4b30 ??$fill@PAPAVMovePoint@gaia@@PAV12@@std@@YAXPAPAVMovePoint@gaia@@0ABQAV12@@Z
// INLINE: 005a4c50 ??$_Uninit_copy@V?$_Vector_iterator@PAVMovePoint@gaia@@V?$GaiaAllocator@PAVMovePoint@gaia@@@@@std@@PAPAVMovePoint@gaia@@V?$GaiaAllocator@PAVMovePoint@gaia@@@@@std@@YAPAPAVMovePoint@gaia@@V?$_Vector_iterator@PAVMovePoint@gaia@@V?$GaiaAllocator@PAVMovePoint@gaia@@@@@0@0PAPAV12@AAV?$GaiaAllocator@PAVMovePoint@gaia@@@@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 005a4c80 ??$_Uninit_copy@PAV?$ObjectHandle@VAI@gaia@@@@PAV1@V?$GaiaAllocator@V?$ObjectHandle@VAI@gaia@@@@@@@std@@YAPAV?$ObjectHandle@VAI@gaia@@@@PAV1@00AAV?$GaiaAllocator@V?$ObjectHandle@VAI@gaia@@@@@@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// Gets memory for a list of points to move to; used when such a list grows.
// INLINE: 005a55a0 ?allocate@?$GaiaAllocator@PAVMovePoint@gaia@@@@QAEPAPAVMovePoint@gaia@@I@Z
// Gets memory for a list of references to AI objects; used when such a list grows.
// INLINE: 005a55f0 ?allocate@?$GaiaAllocator@V?$ObjectHandle@VAI@gaia@@@@@@QAEPAV?$ObjectHandle@VAI@gaia@@@@I@Z
// INLINE: 005a5680 ??$_Unchecked_move_backward@PAPAVMovePoint@gaia@@PAPAV12@@stdext@@YAPAPAVMovePoint@gaia@@PAPAV12@00@Z
// INLINE: 005a5740 ??$_Uninit_fill_n@PAV?$ObjectHandle@VAI@gaia@@@@IV1@V?$GaiaAllocator@V?$ObjectHandle@VAI@gaia@@@@@@@std@@YAXPAV?$ObjectHandle@VAI@gaia@@@@IABV1@AAV?$GaiaAllocator@V?$ObjectHandle@VAI@gaia@@@@@@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 005a6170 ??$fill@PAV?$ObjectHandle@VAI@gaia@@@@V1@@std@@YAXPAV?$ObjectHandle@VAI@gaia@@@@0ABV1@@Z
// INLINE: 005a6190 ??$_Unchecked_move_backward@PAV?$ObjectHandle@VAI@gaia@@@@PAV1@@stdext@@YAPAV?$ObjectHandle@VAI@gaia@@@@PAV1@00@Z
// INLINE: 005a65f0 ?_Ufill@?$vector@V?$ObjectHandle@VAI@gaia@@@@V?$GaiaAllocator@V?$ObjectHandle@VAI@gaia@@@@@@@std@@IAEPAV?$ObjectHandle@VAI@gaia@@@@PAV3@IABV3@@Z
// INLINE: 005a6660 ??$_Umove@PAPAVMovePoint@gaia@@@?$vector@PAVMovePoint@gaia@@V?$GaiaAllocator@PAVMovePoint@gaia@@@@@std@@IAEPAPAVMovePoint@gaia@@PAPAV23@00@Z
// INLINE: 005a6730 ?_Ufill@?$vector@PAVMovePoint@gaia@@V?$GaiaAllocator@PAVMovePoint@gaia@@@@@std@@IAEPAPAVMovePoint@gaia@@PAPAV34@IABQAV34@@Z
// INLINE: 005a6760 ?_Insert_n@?$vector@PAVMovePoint@gaia@@V?$GaiaAllocator@PAVMovePoint@gaia@@@@@std@@IAEXV?$_Vector_iterator@PAVMovePoint@gaia@@V?$GaiaAllocator@PAVMovePoint@gaia@@@@@2@IABQAVMovePoint@gaia@@@Z
// INLINE: 005a6950 ??$_Umove@PAV?$ObjectHandle@VAI@gaia@@@@@?$vector@V?$ObjectHandle@VAI@gaia@@@@V?$GaiaAllocator@V?$ObjectHandle@VAI@gaia@@@@@@@std@@IAEPAV?$ObjectHandle@VAI@gaia@@@@PAV2@00@Z
// INLINE: 005a6980 ?reserve@?$vector@PAVMovePoint@gaia@@V?$GaiaAllocator@PAVMovePoint@gaia@@@@@std@@QAEXI@Z
// INLINE: 005a6ae0 ?_Insert_n@?$vector@V?$ObjectHandle@VAI@gaia@@@@V?$GaiaAllocator@V?$ObjectHandle@VAI@gaia@@@@@@@std@@IAEXV?$_Vector_iterator@V?$ObjectHandle@VAI@gaia@@@@V?$GaiaAllocator@V?$ObjectHandle@VAI@gaia@@@@@@@2@IABV?$ObjectHandle@VAI@gaia@@@@@Z
// INLINE: 005a7f00 ?insert@?$vector@VScriptValue@gaia@@V?$HeapAllocator@VScriptValue@gaia@@@@@std@@QAE?AV?$_Vector_iterator@VScriptValue@gaia@@V?$HeapAllocator@VScriptValue@gaia@@@@@2@V32@ABVScriptValue@gaia@@@Z
// INLINE: 005a7fd0 ?push_back@?$vector@VScriptValue@gaia@@V?$HeapAllocator@VScriptValue@gaia@@@@@std@@QAEXABVScriptValue@gaia@@@Z
// INLINE: 005a6a90 ?insert@?$vector@PAVMovePoint@gaia@@V?$GaiaAllocator@PAVMovePoint@gaia@@@@@std@@QAE?AV?$_Vector_iterator@PAVMovePoint@gaia@@V?$GaiaAllocator@PAVMovePoint@gaia@@@@@2@V32@ABQAVMovePoint@gaia@@@Z
// INLINE: 005a72d0 ?push_back@?$vector@PAVMovePoint@gaia@@V?$GaiaAllocator@PAVMovePoint@gaia@@@@@std@@QAEXABQAVMovePoint@gaia@@@Z
// INSTANTIATE: template class std::vector<ObjectHandle<gaia::AI>, GaiaAllocator<ObjectHandle<gaia::AI> > >;
