// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// SrTeamMapData.cpp - the name is ours, the exe does not give the original one away.
// The plans of the bot teams for a map: loading, saving and the choice of a plan or an area for a bot.
// The functions are at 0x00854110-0x00858c21 in the exe.
#include "SrTeamMapData.h"
#include "AIEntity.h"
#include "AreaOfOperation.h"
#include "ErrorList.h"
#include "MissCineCoreAI.h"
#include "RandomFloat.h"
#include "ScriptValue.h"
#include "SrAI.h"
#include "SrAIEntity.h"
#include "SrClassGroup.h"
#include "Stream.h"
#include "WeightedDistance.h"
#include "interestAreaList.h"
#include "interestingAreaOfOp.h"

namespace sr
{
NodeClassData* teamMapData::s_class;

static const unsigned short s_versions[] = { 0, 1, 2 };                // 0x00f569ec

// FUNCTION: 00854160 ?UnregisterClass@teamMapData@sr@@SAXXZ
void teamMapData::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Returns the one of the first two places that belongs to the team or its allies.
// FUNCTION: 00854180 ?GetPlace1C@teamMapData@sr@@QAEPAVinterestingAreaOfOp@2@ABUTeamId@@@Z
interestingAreaOfOp* teamMapData::GetPlace1C(const TeamId& team)
{
    if (m_place1C->GetTeam().IsAlly(team))
        return m_place1C;
    return m_place20;
}

// The same for the other two places.
// FUNCTION: 008541b0 ?GetPlace28@teamMapData@sr@@QAEPAVinterestingAreaOfOp@2@ABUTeamId@@@Z
interestingAreaOfOp* teamMapData::GetPlace28(const TeamId& team)
{
    if (m_place28->GetTeam().IsAlly(team))
        return m_place28;
    return m_place2C;
}

// FUNCTION: 008554d0 ?Save@teamMapData@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void teamMapData::Save(IO::Stream* stream, ErrorList* errors)
{
    Node::Save(stream, errors);
    if (!errors->HasErrors())
    {
        int count = m_areas.size();
        IO::Write(stream, count);
        for (int i = 0; i < count; i++)
            m_areas[i]->SaveWithLength(stream, errors);
        m_place1C->SaveWithLength(stream, errors);
        m_place20->SaveWithLength(stream, errors);
        m_place24->SaveWithLength(stream, errors);
        m_place28->SaveWithLength(stream, errors);
        m_place2C->SaveWithLength(stream, errors);
        count = m_attackPlans.size();
        IO::Write(stream, count);
        for (int i = 0; i < count; i++)
            m_attackPlans[i]->SaveWithLength(stream, errors);
        count = m_carryPlans.size();
        IO::Write(stream, count);
        for (int i = 0; i < count; i++)
            m_carryPlans[i]->SaveWithLength(stream, errors);
        count = m_plans50.size();
        IO::Write(stream, count);
        for (int i = 0; i < count; i++)
            m_plans50[i]->SaveWithLength(stream, errors);
        count = m_plans60.size();
        IO::Write(stream, count);
        for (int i = 0; i < count; i++)
            m_plans60[i]->SaveWithLength(stream, errors);
    }
}

// Finds the areas of the map for the names in all plans.
// FUNCTION: 00855bf0 ?ResolveAreas@teamMapData@sr@@QAEXPAVMissCineCoreAI@gaia@@@Z
void teamMapData::ResolveAreas(gaia::MissCineCoreAI* ai)
{
    Areas::iterator end = m_areas.end();
    for (Areas::iterator it = m_areas.begin(); it != end; ++it)
        (*it)->ResolveAreas(ai);
    m_place1C->ResolveAreas(ai);
    m_place20->ResolveAreas(ai);
    m_place24->ResolveAreas(ai);
    m_place28->ResolveAreas(ai);
    m_place2C->ResolveAreas(ai);
    int count = (int)m_attackPlans.size();
    for (int i = 0; i < count; ++i)
        m_attackPlans[i]->ResolveAreas(ai);
    count = (int)m_carryPlans.size();
    for (int i = 0; i < count; ++i)
        m_carryPlans[i]->ResolveAreas(ai);
    count = (int)m_plans50.size();
    for (int i = 0; i < count; ++i)
        m_plans50[i]->ResolveAreas(ai);
    count = (int)m_plans60.size();
    for (int i = 0; i < count; ++i)
        m_plans60[i]->ResolveAreas(ai);
}

// FUNCTION: 008560d0 ??1teamMapData@sr@@UAE@XZ
// FUNCTION: 00856b10 ??_GteamMapData@sr@@UAEPAXI@Z
teamMapData::~teamMapData()
{
    m_place1C->Release();
    m_place20->Release();
    m_place24->Release();
    m_place28->Release();
    m_place2C->Release();
    int count = m_areas.size();
    for (int i = 0; i < count; ++i)
        m_areas[i]->Release();
    count = m_attackPlans.size();
    for (int i = 0; i < count; ++i)
        m_attackPlans[i]->Release();
    count = m_carryPlans.size();
    for (int i = 0; i < count; ++i)
        m_carryPlans[i]->Release();
    count = m_plans50.size();
    for (int i = 0; i < count; ++i)
        m_plans50[i]->Release();
    count = m_plans60.size();
    for (int i = 0; i < count; ++i)
        m_plans60[i]->Release();
}

// Rates an area for a bot by its distance and by who is in it.
// FUNCTION: 008562e0 ?GetWeight@teamMapData@sr@@AAEMPAVinterestingAreaOfOp@2@HUPathFlags@gaia@@UTeamId@@UVec3@@PAVAreaOfOperation@5@PAM@Z
float teamMapData::GetWeight(interestingAreaOfOp* step, int size, gaia::PathFlags flags, TeamId team, Vec3 place, gaia::AreaOfOperation* area, float* distance)
{
    float weight = step->GetWeight();
    if (weight == 0.0f)
        return 0.0f;
    *distance = FLT_MAX;
    for (ObjectList<gaia::AreaOfOperation>::Iterator it(step->GetAreas()); gaia::AreaOfOperation* goal = it.Get();)
    {
        ++it;
        float goalDistance = gaia::GetWeightedDistance(place, goal->GetFirstCenter());
        if (goalDistance < *distance)
            *distance = goalDistance;
    }
    float best = *distance;
    if (best > 200.0)
        weight = weight * 0.5;
    else if (best > 100.0)
        weight = weight * 0.75;
    else if (best < 25.0)
        weight = weight * 1.25;
    else if (best < 50.0)
        weight = weight * 1.149999976158142;
    switch (step->GetAverageHolder(team))
    {
    case gaia::AreaOfOperation::kHolderEnemies:
        weight = weight * 0.5;
        break;
    case gaia::AreaOfOperation::kHolderBoth:
        weight = weight * 0.75;
        break;
    case gaia::AreaOfOperation::kHolderFriends:
        weight = weight * 1.25;
        break;
    }
    return weight;
}

// Returns the shortest distance from the place to the areas of the step.
// FUNCTION: 00856490 ?GetDistance@teamMapData@sr@@AAEMPAVinterestingAreaOfOp@2@HUPathFlags@gaia@@UVec3@@@Z
float teamMapData::GetDistance(interestingAreaOfOp* step, int size, gaia::PathFlags flags, Vec3 place)
{
    float best = FLT_MAX;
    for (ObjectList<gaia::AreaOfOperation>::Iterator it(step->GetAreas()); gaia::AreaOfOperation* area = it.Get();)
    {
        ++it;
        float distance = gaia::GetWeightedDistance(place, area->GetFirstCenter());
        if (distance >= 0.0f && distance < best)
            best = distance;
    }
    return best;
}

// Finds the plan with the step nearest to the bot, if it is less than half as far away as the target.
// FUNCTION: 00856540 ?FindNearestPlan@teamMapData@sr@@AAEPAVinterestAreaList@2@PAVsrAI@2@PAHAAV?$vector@PAVinterestAreaList@sr@@V?$HeapAllocator@PAVinterestAreaList@sr@@@@@std@@UVec3@@_NH@Z
interestAreaList* teamMapData::FindNearestPlan(srAI* bot, int* step, Plans& plans, Vec3 target, bool unknown14, int numBots)
{
    *step = -1;
    interestAreaList* result = 0;
    if (!plans.size())
        return 0;
    int size = bot->GetSrEntity()->GetSize();
    gaia::PathFlags flags = bot->GetPathFlags();
    Vec3 place = bot->GetTransform().position;
    TeamId team = bot->GetTeam();
    float best = gaia::GetWeightedDistance(place, target) * 0.5f;
    int bestPlan = -1;
    int bestStep = -1;
    Plans::iterator end = plans.end();
    int i = 0;
    for (Plans::iterator it = plans.begin(); it != end; ++it, ++i)
    {
        if ((*it)->GetWeight() == 0.0f || !(*it)->GetSteps().size())
            continue;
        const TeamId& planTeam = (*it)->GetTeam();
        if (planTeam.IsEnemy(team))
            continue;
        if (unknown14 && !(*it)->GetUnknown14())
            continue;
        if ((*it)->GetMaxBots() < numBots)
            continue;
        int j = 0;
        interestAreaList::Steps::iterator stepEnd = (*it)->GetSteps().end();
        for (interestAreaList::Steps::iterator stepIt = (*it)->GetSteps().begin(); stepIt != stepEnd; ++stepIt, ++j)
        {
            if ((*stepIt)->GetAreas().GetCount())
            {
                float distance = GetDistance(*stepIt, size, flags, place);
                if (distance < best)
                {
                    best = distance;
                    bestPlan = i;
                    bestStep = j;
                }
            }
        }
    }
    if (bestPlan != -1)
    {
        result = plans[bestPlan];
        *step = bestStep;
    }
    return result;
}

// FUNCTION: 00856a80 ??0teamMapData@sr@@QAE@PAVClassData@@@Z
teamMapData::teamMapData(ClassData* classData) : Node(classData)
{
    m_place1C = 0;
    m_place20 = 0;
    m_place24 = 0;
    m_place28 = 0;
    m_place2C = 0;
}

// FUNCTION: 008570a0 ?Create@teamMapData@sr@@SAPAXW4HandlePool@@@Z
void* teamMapData::Create(HandlePool pool) { return new (pool) teamMapData(s_class); }

// FUNCTION: 00857870 ?RegisterClass@teamMapData@sr@@SAXXZ
void teamMapData::RegisterClass()
{
    s_class = new NodeClassData(L"sr::teamMapData", Node::s_class, kClassGroupShadowrun, 607, 2, s_versions, Create);
}

// FUNCTION: 00857c90 ?Load@teamMapData@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void teamMapData::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Node::Load(stream, ClassKey(key, s_class), errors);
    if (errors->HasErrors())
        return;
    int count;
    IO::Read(stream, count);
    m_areas.reserve(count);
    for (int i = 0; i < count; ++i)
    {
        interestingAreaOfOp* area = (interestingAreaOfOp*)CreateFromStream(stream, errors, (HandlePool)4, interestingAreaOfOp::s_class);
        m_areas.push_back(area);
    }
    m_place1C = (interestingAreaOfOp*)CreateFromStream(stream, errors, (HandlePool)4, interestingAreaOfOp::s_class);
    m_place20 = (interestingAreaOfOp*)CreateFromStream(stream, errors, (HandlePool)4, interestingAreaOfOp::s_class);
    m_place24 = (interestingAreaOfOp*)CreateFromStream(stream, errors, (HandlePool)4, interestingAreaOfOp::s_class);
    m_place28 = (interestingAreaOfOp*)CreateFromStream(stream, errors, (HandlePool)4, interestingAreaOfOp::s_class);
    m_place2C = (interestingAreaOfOp*)CreateFromStream(stream, errors, (HandlePool)4, interestingAreaOfOp::s_class);
    IO::Read(stream, count);
    m_attackPlans.reserve(count);
    for (int i = 0; i < count; ++i)
    {
        interestAreaList* plan = (interestAreaList*)CreateFromStream(stream, errors, (HandlePool)4, interestAreaList::s_class);
        m_attackPlans.push_back(plan);
    }
    IO::Read(stream, count);
    m_carryPlans.reserve(count);
    for (int i = 0; i < count; ++i)
    {
        interestAreaList* plan = (interestAreaList*)CreateFromStream(stream, errors, (HandlePool)4, interestAreaList::s_class);
        m_carryPlans.push_back(plan);
    }
    if (!key.IsFromVersion(1))
        return;
    IO::Read(stream, count);
    m_plans50.reserve(count);
    for (int i = 0; i < count; ++i)
    {
        interestAreaList* plan = (interestAreaList*)CreateFromStream(stream, errors, (HandlePool)4, interestAreaList::s_class);
        m_plans50.push_back(plan);
    }
    IO::Read(stream, count);
    m_plans60.reserve(count);
    for (int i = 0; i < count; ++i)
    {
        interestAreaList* plan = (interestAreaList*)CreateFromStream(stream, errors, (HandlePool)4, interestAreaList::s_class);
        m_plans60.push_back(plan);
    }
    // Four lists that only the older files have.
    if (key.IsFromVersion(2))
        return;
    IO::Read(stream, count);
    for (int i = 0; i < count; ++i)
    {
        gaia::ScriptValue unused;
        IO::ReadPlace(stream, unused);
    }
    IO::Read(stream, count);
    for (int i = 0; i < count; ++i)
    {
        gaia::ScriptValue unused;
        IO::ReadPlace(stream, unused);
    }
    IO::Read(stream, count);
    for (int i = 0; i < count; ++i)
    {
        gaia::ScriptValue unused;
        IO::ReadPlace(stream, unused);
    }
    IO::Read(stream, count);
    for (int i = 0; i < count; ++i)
    {
        gaia::ScriptValue unused;
        IO::ReadPlace(stream, unused);
    }
}

// Picks one of the areas by chance; near ones with few bots are more likely.
// FUNCTION: 00858370 ?PickArea@teamMapData@sr@@QAEPAVinterestingAreaOfOp@2@PAVsrAI@2@M_N1PAV32@@Z
interestingAreaOfOp* teamMapData::PickArea(srAI* bot, float minValue, bool unknown24, bool unknown25, interestingAreaOfOp* excluded)
{
    if (m_areas.size() == 0)
        return 0;
    gaia::AreaOfOperation* area = bot->GetMapArea().Get();
    if (!area)
        return 0;
    int size = bot->GetSrEntity()->GetSize();
    gaia::PathFlags flags = bot->GetPathFlags();
    TeamId team = bot->GetTeam();
    const Matrix4x3& transform = bot->GetTransform();
    Vec3 place(transform.position);
    TeamId ownTeam = bot->GetTeam();
    Areas::iterator end = m_areas.end();
    AreaChoices choices;
    float total = 0.0f;
    choices.reserve(m_areas.size());
    for (Areas::iterator it = m_areas.begin(); it != end; ++it)
    {
        interestingAreaOfOp* step = *it;
        if (step == excluded)
            continue;
        if (step->GetValue() < minValue)
            continue;
        if (step->GetUnknown25() != unknown25)
            continue;
        if (step->GetUnknown24() != unknown24)
            continue;
        const TeamId& stepTeam = step->GetTeam();
        if (stepTeam.IsEnemy(ownTeam))
            continue;
        if (!(*it)->GetAreas().GetCount())
            continue;
        float distance;
        float weight = GetWeight(*it, size, flags, team, place, area, &distance);
        if (weight > 0.0f)
        {
            choices.push_back(AreaChoice(*it, weight));
            total = total + weight;
        }
    }
    AreaChoices::iterator first = choices.begin();
    AreaChoices::iterator last = choices.end();
    if (choices.empty())
        return 0;
    float random = RandomFloat();
    random = random * total;
    for (AreaChoices::iterator it = first; it != last; ++it)
    {
        random = random - it->m_weight;
        if (random <= 0.0f)
            return it->m_area;
    }
    return 0;
}

// Picks an area with the first mark.
// FUNCTION: 00858640 ?PickArea24@teamMapData@sr@@QAEPAVinterestingAreaOfOp@2@PAVsrAI@2@PAV32@@Z
interestingAreaOfOp* teamMapData::PickArea24(srAI* bot, interestingAreaOfOp* excluded) { return PickArea(bot, 0.0f, true, false, excluded); }

// Picks an area with the second mark.
// FUNCTION: 00858660 ?PickArea25@teamMapData@sr@@QAEPAVinterestingAreaOfOp@2@PAVsrAI@2@PAV32@@Z
interestingAreaOfOp* teamMapData::PickArea25(srAI* bot, interestingAreaOfOp* excluded) { return PickArea(bot, 0.0f, false, true, excluded); }

// Picks an area without a mark and with a value of at least one half.
// FUNCTION: 00858680 ?PickValuableArea@teamMapData@sr@@QAEPAVinterestingAreaOfOp@2@PAVsrAI@2@PAV32@@Z
interestingAreaOfOp* teamMapData::PickValuableArea(srAI* bot, interestingAreaOfOp* excluded) { return PickArea(bot, 0.5f, false, false, excluded); }

// Picks one of the plans by chance, by their weights.
// FUNCTION: 008586a0 ?PickPlan@teamMapData@sr@@AAEPAVinterestAreaList@2@PAVsrAI@2@PAHAAV?$vector@PAVinterestAreaList@sr@@V?$HeapAllocator@PAVinterestAreaList@sr@@@@@std@@_NH@Z
interestAreaList* teamMapData::PickPlan(srAI* bot, int* step, Plans& plans, bool unknown14, int numBots)
{
    *step = -1;
    if (plans.size() == 0)
        return 0;
    gaia::AreaOfOperation* area = bot->GetMapArea().Get();
    if (area)
    {
        gaia::PathFlags flags = bot->GetPathFlags();
        bot->GetTransform();
        TeamId team = bot->GetTeam();
        PlanChoices choices;
        float total = 0.0f;
        choices.reserve(plans.size());
        Plans::iterator end = plans.end();
        Plans::iterator it = plans.begin();
        int i = 0;
        for (; it != end; ++it, ++i)
        {
            const TeamId& planTeam = (*it)->GetTeam();
            if (!planTeam.IsEnemy(team) && (*it)->GetSteps().size() != 0 && (!unknown14 || (*it)->GetUnknown14()) && (*it)->GetMaxBots() >= numBots)
            {
                float weight = (*it)->GetWeight();
                choices.push_back(PlanChoice(*it, weight, i, 0));
                total += weight;
            }
        }
        if (choices.size() != 0)
        {
            float random = RandomFloat();
            random = random * total;
            for (PlanChoices::iterator choice = choices.begin(); choice != choices.end(); ++choice)
            {
                random -= choice->m_weight;
                if (random <= 0.0f)
                {
                    *step = choice->m_step;
                    return plans[choice->m_number];
                }
            }
        }
    }
    return 0;
}

// Picks another plan of the same group by chance, for the second half of a bot team.
// FUNCTION: 008588d0 ?PickMatchingPlan@teamMapData@sr@@AAEPAVinterestAreaList@2@AAV?$vector@PAVinterestAreaList@sr@@V?$HeapAllocator@PAVinterestAreaList@sr@@@@@std@@PAV32@@Z
interestAreaList* teamMapData::PickMatchingPlan(Plans& plans, interestAreaList* plan)
{
    if (plan != 0 && plans.size() != 0)
    {
        PlanChoices choices;
        float total = 0.0f;
        choices.reserve(plans.size());
        int i = 0;
        Plans::iterator end = plans.end();
        for (Plans::iterator it = plans.begin(); it != end; ++it, ++i)
        {
            interestAreaList* other = *it;
            if (plan != other && other->GetTeam().m_value == plan->GetTeam().m_value
                && (other->GetGroup() == plan->GetGroup() || plan->GetGroup() == -1) && other->GetSteps().size() != 0)
            {
                float weight = other->GetWeight();
                choices.push_back(PlanChoice(other, weight, i, 0));
                total += weight;
            }
        }
        if (choices.size() != 0)
        {
            float random = RandomFloat();
            random = random * total;
            for (PlanChoices::iterator choice = choices.begin(); choice != choices.end(); ++choice)
            {
                random -= choice->m_weight;
                if (random <= 0.0f)
                    return plans[choice->m_number];
            }
        }
    }
    return 0;
}

// Picks a plan for a team that attacks without the artifact: one by chance or the nearest one.
// FUNCTION: 00858aa0 ?PickAttackPlan@teamMapData@sr@@QAEPAVinterestAreaList@2@PAVsrAI@2@PAH_NUVec3@@H@Z
interestAreaList* teamMapData::PickAttackPlan(srAI* bot, int* step, bool isByChance, Vec3 place, int numBots)
{
    if (isByChance)
        return PickPlan(bot, step, m_attackPlans, true, numBots);
    return FindNearestPlan(bot, step, m_attackPlans, place, true, numBots);
}

// The same for a team that has the artifact.
// FUNCTION: 00858b00 ?PickCarryPlan@teamMapData@sr@@QAEPAVinterestAreaList@2@PAVsrAI@2@PAH_NUVec3@@2H@Z
interestAreaList* teamMapData::PickCarryPlan(srAI* bot, int* step, bool isByChance, Vec3 place, bool unknown14, int numBots)
{
    if (isByChance)
        return PickPlan(bot, step, m_carryPlans, unknown14, numBots);
    return FindNearestPlan(bot, step, m_carryPlans, place, unknown14, numBots);
}

// Picks one of the plans of the third list by chance.
// FUNCTION: 00858b70 ?PickPlan50@teamMapData@sr@@QAEPAVinterestAreaList@2@PAVsrAI@2@PAHH@Z
interestAreaList* teamMapData::PickPlan50(srAI* bot, int* step, int numBots) { return PickPlan(bot, step, m_plans50, false, numBots); }

// Picks one of the plans of the fourth list by chance.
// FUNCTION: 00858b90 ?PickPlan60@teamMapData@sr@@QAEPAVinterestAreaList@2@PAVsrAI@2@PAHH@Z
interestAreaList* teamMapData::PickPlan60(srAI* bot, int* step, int numBots) { return PickPlan(bot, step, m_plans60, false, numBots); }

// For the way to the artifact.
// FUNCTION: 00858bb0 ?PickMatchingAttackPlan@teamMapData@sr@@QAEPAVinterestAreaList@2@PAV32@@Z
interestAreaList* teamMapData::PickMatchingAttackPlan(interestAreaList* plan) { return PickMatchingPlan(m_attackPlans, plan); }

// For the way with the artifact.
// FUNCTION: 00858bd0 ?PickMatchingCarryPlan@teamMapData@sr@@QAEPAVinterestAreaList@2@PAV32@@Z
interestAreaList* teamMapData::PickMatchingCarryPlan(interestAreaList* plan) { return PickMatchingPlan(m_carryPlans, plan); }

// For the defence while the artifact is at home.
// FUNCTION: 00858bf0 ?PickMatchingPlan50@teamMapData@sr@@QAEPAVinterestAreaList@2@PAV32@@Z
interestAreaList* teamMapData::PickMatchingPlan50(interestAreaList* plan) { return PickMatchingPlan(m_plans50, plan); }

// For the defence after it was taken.
// FUNCTION: 00858c10 ?PickMatchingPlan60@teamMapData@sr@@QAEPAVinterestAreaList@2@PAV32@@Z
interestAreaList* teamMapData::PickMatchingPlan60(interestAreaList* plan) { return PickMatchingPlan(m_plans60, plan); }
}
// INLINE: 00854210 ?size@?$vector@PAVinterestingAreaOfOp@sr@@V?$HeapAllocator@PAVinterestingAreaOfOp@sr@@@@@std@@QBEIXZ
// INLINE: 00854270 ?size@?$vector@UAreaChoice@teamMapData@sr@@V?$HeapAllocator@UAreaChoice@teamMapData@sr@@@@@std@@QBEIXZ
// INLINE: 008542c0 ?size@?$vector@UPlanChoice@teamMapData@sr@@V?$HeapAllocator@UPlanChoice@teamMapData@sr@@@@@std@@QBEIXZ
// INLINE: 008542e0 ?capacity@?$vector@PAVinterestingAreaOfOp@sr@@V?$HeapAllocator@PAVinterestingAreaOfOp@sr@@@@@std@@QBEIXZ
// INLINE: 00854310 ?capacity@?$vector@PAVinterestAreaList@sr@@V?$HeapAllocator@PAVinterestAreaList@sr@@@@@std@@QBEIXZ
// INLINE: 00854350 ??8?$_Vector_const_iterator@PAVinterestingAreaOfOp@sr@@V?$HeapAllocator@PAVinterestingAreaOfOp@sr@@@@@std@@QBE_NABV01@@Z
// INLINE: 00854370 ?capacity@?$vector@UAreaChoice@teamMapData@sr@@V?$HeapAllocator@UAreaChoice@teamMapData@sr@@@@@std@@QBEIXZ
// INLINE: 008543c0 ??8?$_Vector_const_iterator@PAVinterestAreaList@sr@@V?$HeapAllocator@PAVinterestAreaList@sr@@@@@std@@QBE_NABV01@@Z
// INLINE: 008543e0 ??8?$_Vector_const_iterator@UAreaChoice@teamMapData@sr@@V?$HeapAllocator@UAreaChoice@teamMapData@sr@@@@@std@@QBE_NABV01@@Z
// INLINE: 00854400 ?capacity@?$vector@UPlanChoice@teamMapData@sr@@V?$HeapAllocator@UPlanChoice@teamMapData@sr@@@@@std@@QBEIXZ
// INLINE: 00854450 ??8?$_Vector_const_iterator@UPlanChoice@teamMapData@sr@@V?$HeapAllocator@UPlanChoice@teamMapData@sr@@@@@std@@QBE_NABV01@@Z
// INLINE: 00854580 ??Y?$_Vector_const_iterator@PAVinterestingAreaOfOp@sr@@V?$HeapAllocator@PAVinterestingAreaOfOp@sr@@@@@std@@QAEAAV01@H@Z
// INLINE: 008545a0 ??Y?$_Vector_const_iterator@UAreaChoice@teamMapData@sr@@V?$HeapAllocator@UAreaChoice@teamMapData@sr@@@@@std@@QAEAAV01@H@Z
// INLINE: 008545c0 ??Y?$_Vector_const_iterator@PAVinterestAreaList@sr@@V?$HeapAllocator@PAVinterestAreaList@sr@@@@@std@@QAEAAV01@H@Z
// INLINE: 00854650 ??$_Fill@PAPAVinterestingAreaOfOp@sr@@PAV12@@std@@YAXPAPAVinterestingAreaOfOp@sr@@0ABQAV12@@Z
// INLINE: 00854690 ??$_Fill@PAPAVinterestAreaList@sr@@PAV12@@std@@YAXPAPAVinterestAreaList@sr@@0ABQAV12@@Z
// INLINE: 008546d0 ??$_Fill@PAUAreaChoice@teamMapData@sr@@U123@@std@@YAXPAUAreaChoice@teamMapData@sr@@0ABU123@@Z
// INLINE: 00854720 ??$_Fill@PAUPlanChoice@teamMapData@sr@@U123@@std@@YAXPAUPlanChoice@teamMapData@sr@@0ABU123@@Z
// INLINE: 00854770 ??$_Copy_backward_opt@PAPAVinterestingAreaOfOp@sr@@PAPAV12@Urandom_access_iterator_tag@std@@@std@@YAPAPAVinterestingAreaOfOp@sr@@PAPAV12@00Urandom_access_iterator_tag@0@U_Scalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 008547a0 ??$_Copy_backward_opt@PAPAVinterestAreaList@sr@@PAPAV12@Urandom_access_iterator_tag@std@@@std@@YAPAPAVinterestAreaList@sr@@PAPAV12@00Urandom_access_iterator_tag@0@U_Scalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 008547d0 ??$_Copy_backward_opt@PAUAreaChoice@teamMapData@sr@@PAU123@Urandom_access_iterator_tag@std@@@std@@YAPAUAreaChoice@teamMapData@sr@@PAU123@00Urandom_access_iterator_tag@0@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 00854800 ??$_Copy_backward_opt@PAUPlanChoice@teamMapData@sr@@PAU123@Urandom_access_iterator_tag@std@@@std@@YAPAUPlanChoice@teamMapData@sr@@PAU123@00Urandom_access_iterator_tag@0@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 008548f0 ??$_Fill_n@PAPAVinterestingAreaOfOp@sr@@IPAV12@@std@@YAXPAPAVinterestingAreaOfOp@sr@@IABQAV12@U_Range_checked_iterator_tag@0@@Z
// INLINE: 00854920 ??$_Fill_n@PAPAVinterestAreaList@sr@@IPAV12@@std@@YAXPAPAVinterestAreaList@sr@@IABQAV12@U_Range_checked_iterator_tag@0@@Z
// INLINE: 00854950 ??$_Uninit_copy@PAPAVinterestingAreaOfOp@sr@@PAPAV12@V?$HeapAllocator@PAVinterestingAreaOfOp@sr@@@@@std@@YAPAPAVinterestingAreaOfOp@sr@@PAPAV12@00AAV?$HeapAllocator@PAVinterestingAreaOfOp@sr@@@@U_Scalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 00854980 ??$_Uninit_copy@PAPAVinterestAreaList@sr@@PAPAV12@V?$HeapAllocator@PAVinterestAreaList@sr@@@@@std@@YAPAPAVinterestAreaList@sr@@PAPAV12@00AAV?$HeapAllocator@PAVinterestAreaList@sr@@@@U_Scalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 00854ad0 ??9?$_Vector_const_iterator@PAVinterestingAreaOfOp@sr@@V?$HeapAllocator@PAVinterestingAreaOfOp@sr@@@@@std@@QBE_NABV01@@Z
// INLINE: 00854af0 ??9?$_Vector_const_iterator@PAVinterestAreaList@sr@@V?$HeapAllocator@PAVinterestAreaList@sr@@@@@std@@QBE_NABV01@@Z
// INLINE: 00854b30 ??9?$_Vector_const_iterator@UAreaChoice@teamMapData@sr@@V?$HeapAllocator@UAreaChoice@teamMapData@sr@@@@@std@@QBE_NABV01@@Z
// INLINE: 00854b60 ?_Xlen@?$vector@PAVinterestingAreaOfOp@sr@@V?$HeapAllocator@PAVinterestingAreaOfOp@sr@@@@@std@@KAXXZ
// INLINE: 00854bf0 ?_Xlen@?$vector@PAVinterestAreaList@sr@@V?$HeapAllocator@PAVinterestAreaList@sr@@@@@std@@KAXXZ
// INLINE: 00854c90 ?_Xlen@?$vector@UAreaChoice@teamMapData@sr@@V?$HeapAllocator@UAreaChoice@teamMapData@sr@@@@@std@@KAXXZ
// INLINE: 00854d50 ?_Xlen@?$vector@UPlanChoice@teamMapData@sr@@V?$HeapAllocator@UPlanChoice@teamMapData@sr@@@@@std@@KAXXZ
// INLINE: 00854e30 ??Y?$_Vector_iterator@PAVinterestingAreaOfOp@sr@@V?$HeapAllocator@PAVinterestingAreaOfOp@sr@@@@@std@@QAEAAV01@H@Z
// INLINE: 00854e50 ??Y?$_Vector_iterator@UAreaChoice@teamMapData@sr@@V?$HeapAllocator@UAreaChoice@teamMapData@sr@@@@@std@@QAEAAV01@H@Z
// INLINE: 00854e70 ??Y?$_Vector_iterator@PAVinterestAreaList@sr@@V?$HeapAllocator@PAVinterestAreaList@sr@@@@@std@@QAEAAV01@H@Z
// INLINE: 00855100 ??$fill@PAPAVinterestingAreaOfOp@sr@@PAV12@@std@@YAXPAPAVinterestingAreaOfOp@sr@@0ABQAV12@@Z
// INLINE: 00855120 ??$fill@PAPAVinterestAreaList@sr@@PAV12@@std@@YAXPAPAVinterestAreaList@sr@@0ABQAV12@@Z
// INLINE: 00855140 ??$fill@PAUAreaChoice@teamMapData@sr@@U123@@std@@YAXPAUAreaChoice@teamMapData@sr@@0ABU123@@Z
// INLINE: 00855170 ??$fill@PAUPlanChoice@teamMapData@sr@@U123@@std@@YAXPAUPlanChoice@teamMapData@sr@@0ABU123@@Z
// INLINE: 008551a0 ??$_Move_backward_opt@PAPAVinterestingAreaOfOp@sr@@PAPAV12@Urandom_access_iterator_tag@std@@U_Undefined_move_tag@4@@std@@YAPAPAVinterestingAreaOfOp@sr@@PAPAV12@00Urandom_access_iterator_tag@0@U_Undefined_move_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 008551d0 ??$_Move_backward_opt@PAPAVinterestAreaList@sr@@PAPAV12@Urandom_access_iterator_tag@std@@U_Undefined_move_tag@4@@std@@YAPAPAVinterestAreaList@sr@@PAPAV12@00Urandom_access_iterator_tag@0@U_Undefined_move_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 00855200 ??$_Move_backward_opt@PAUAreaChoice@teamMapData@sr@@PAU123@Urandom_access_iterator_tag@std@@U_Undefined_move_tag@5@@std@@YAPAUAreaChoice@teamMapData@sr@@PAU123@00Urandom_access_iterator_tag@0@U_Undefined_move_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 00855230 ??$_Move_backward_opt@PAUPlanChoice@teamMapData@sr@@PAU123@Urandom_access_iterator_tag@std@@U_Undefined_move_tag@5@@std@@YAPAUPlanChoice@teamMapData@sr@@PAU123@00Urandom_access_iterator_tag@0@U_Undefined_move_tag@0@U_Range_checked_iterator_tag@0@@Z
// Makes a copy at the place, which is not yet in use.
// INLINE: 00855260 ?construct@?$HeapAllocator@UAreaChoice@teamMapData@sr@@@@QAEXPAUAreaChoice@teamMapData@sr@@ABU234@@Z
// Makes a copy at the place, which is not yet in use.
// INLINE: 00855290 ?construct@?$HeapAllocator@UPlanChoice@teamMapData@sr@@@@QAEXPAUPlanChoice@teamMapData@sr@@ABU234@@Z
// INLINE: 008552d0 ??$_Fill_n@PAPAVinterestingAreaOfOp@sr@@IPAV12@Urandom_access_iterator_tag@std@@@std@@YAXPAPAVinterestingAreaOfOp@sr@@IABQAV12@Urandom_access_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 00855300 ??$_Fill_n@PAPAVinterestAreaList@sr@@IPAV12@Urandom_access_iterator_tag@std@@@std@@YAXPAPAVinterestAreaList@sr@@IABQAV12@Urandom_access_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 00855330 ??$unchecked_uninitialized_copy@PAPAVinterestingAreaOfOp@sr@@PAPAV12@V?$HeapAllocator@PAVinterestingAreaOfOp@sr@@@@@stdext@@YAPAPAVinterestingAreaOfOp@sr@@PAPAV12@00AAV?$HeapAllocator@PAVinterestingAreaOfOp@sr@@@@@Z
// INLINE: 00855360 ??$unchecked_uninitialized_copy@PAPAVinterestAreaList@sr@@PAPAV12@V?$HeapAllocator@PAVinterestAreaList@sr@@@@@stdext@@YAPAPAVinterestAreaList@sr@@PAPAV12@00AAV?$HeapAllocator@PAVinterestAreaList@sr@@@@@Z
// INLINE: 00855390 ??$_Uninit_copy@PAUAreaChoice@teamMapData@sr@@PAU123@V?$HeapAllocator@UAreaChoice@teamMapData@sr@@@@@std@@YAPAUAreaChoice@teamMapData@sr@@PAU123@00AAV?$HeapAllocator@UAreaChoice@teamMapData@sr@@@@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 008553c0 ??$_Uninit_copy@PAUPlanChoice@teamMapData@sr@@PAU123@V?$HeapAllocator@UPlanChoice@teamMapData@sr@@@@@std@@YAPAUPlanChoice@teamMapData@sr@@PAU123@00AAV?$HeapAllocator@UPlanChoice@teamMapData@sr@@@@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 00855400 ??$_Uninit_copy@V?$_Vector_iterator@UAreaChoice@teamMapData@sr@@V?$HeapAllocator@UAreaChoice@teamMapData@sr@@@@@std@@PAUAreaChoice@teamMapData@sr@@V?$HeapAllocator@UAreaChoice@teamMapData@sr@@@@@std@@YAPAUAreaChoice@teamMapData@sr@@V?$_Vector_iterator@UAreaChoice@teamMapData@sr@@V?$HeapAllocator@UAreaChoice@teamMapData@sr@@@@@0@0PAU123@AAV?$HeapAllocator@UAreaChoice@teamMapData@sr@@@@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 00855430 ??$_Uninit_copy@V?$_Vector_iterator@UPlanChoice@teamMapData@sr@@V?$HeapAllocator@UPlanChoice@teamMapData@sr@@@@@std@@PAUPlanChoice@teamMapData@sr@@V?$HeapAllocator@UPlanChoice@teamMapData@sr@@@@@std@@YAPAUPlanChoice@teamMapData@sr@@V?$_Vector_iterator@UPlanChoice@teamMapData@sr@@V?$HeapAllocator@UPlanChoice@teamMapData@sr@@@@@0@0PAU123@AAV?$HeapAllocator@UPlanChoice@teamMapData@sr@@@@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// Makes a copy at the place, which is not yet in use.
// INLINE: 00855470 ?construct@?$HeapAllocator@PAVinterestingAreaOfOp@sr@@@@QAEXPAPAVinterestingAreaOfOp@sr@@ABQAV23@@Z
// Makes a copy at the place, which is not yet in use.
// INLINE: 008554a0 ?construct@?$HeapAllocator@PAVinterestAreaList@sr@@@@QAEXPAPAVinterestAreaList@sr@@ABQAV23@@Z
// INLINE: 00855750 ?_Tidy@?$vector@PAVinterestingAreaOfOp@sr@@V?$HeapAllocator@PAVinterestingAreaOfOp@sr@@@@@std@@IAEXXZ
// INLINE: 008557b0 ?_Tidy@?$vector@PAVinterestAreaList@sr@@V?$HeapAllocator@PAVinterestAreaList@sr@@@@@std@@IAEXXZ
// INLINE: 00855840 ??H?$_Vector_iterator@PAVinterestingAreaOfOp@sr@@V?$HeapAllocator@PAVinterestingAreaOfOp@sr@@@@@std@@QBE?AV01@H@Z
// INLINE: 00855860 ??H?$_Vector_iterator@UAreaChoice@teamMapData@sr@@V?$HeapAllocator@UAreaChoice@teamMapData@sr@@@@@std@@QBE?AV01@H@Z
// INLINE: 00855880 ??H?$_Vector_iterator@PAVinterestAreaList@sr@@V?$HeapAllocator@PAVinterestAreaList@sr@@@@@std@@QBE?AV01@H@Z
// INLINE: 008558a0 ??H?$_Vector_iterator@UPlanChoice@teamMapData@sr@@V?$HeapAllocator@UPlanChoice@teamMapData@sr@@@@@std@@QBE?AV01@H@Z
// INLINE: 008558c0 ??$_Unchecked_move_backward@PAPAVinterestingAreaOfOp@sr@@PAPAV12@@stdext@@YAPAPAVinterestingAreaOfOp@sr@@PAPAV12@00@Z
// INLINE: 008558f0 ??$_Unchecked_move_backward@PAPAVinterestAreaList@sr@@PAPAV12@@stdext@@YAPAPAVinterestAreaList@sr@@PAPAV12@00@Z
// INLINE: 00855920 ??$_Unchecked_move_backward@PAUAreaChoice@teamMapData@sr@@PAU123@@stdext@@YAPAUAreaChoice@teamMapData@sr@@PAU123@00@Z
// INLINE: 00855950 ??$_Unchecked_move_backward@PAUPlanChoice@teamMapData@sr@@PAU123@@stdext@@YAPAUPlanChoice@teamMapData@sr@@PAU123@00@Z
// INLINE: 00855990 ??$_Uninit_fill_n@PAUAreaChoice@teamMapData@sr@@IU123@V?$HeapAllocator@UAreaChoice@teamMapData@sr@@@@@std@@YAXPAUAreaChoice@teamMapData@sr@@IABU123@AAV?$HeapAllocator@UAreaChoice@teamMapData@sr@@@@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 008559d0 ??$_Uninit_fill_n@PAUPlanChoice@teamMapData@sr@@IU123@V?$HeapAllocator@UPlanChoice@teamMapData@sr@@@@@std@@YAXPAUPlanChoice@teamMapData@sr@@IABU123@AAV?$HeapAllocator@UPlanChoice@teamMapData@sr@@@@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 00855a10 ??$unchecked_fill_n@PAPAVinterestingAreaOfOp@sr@@IPAV12@@stdext@@YAXPAPAVinterestingAreaOfOp@sr@@IABQAV12@@Z
// INLINE: 00855a40 ??$unchecked_fill_n@PAPAVinterestAreaList@sr@@IPAV12@@stdext@@YAXPAPAVinterestAreaList@sr@@IABQAV12@@Z
// INLINE: 00855a70 ??$_Uninit_move@PAPAVinterestingAreaOfOp@sr@@PAPAV12@V?$HeapAllocator@PAVinterestingAreaOfOp@sr@@@@U_Undefined_move_tag@std@@@std@@YAPAPAVinterestingAreaOfOp@sr@@PAPAV12@00AAV?$HeapAllocator@PAVinterestingAreaOfOp@sr@@@@U_Undefined_move_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 00855aa0 ??$_Uninit_move@PAPAVinterestAreaList@sr@@PAPAV12@V?$HeapAllocator@PAVinterestAreaList@sr@@@@U_Undefined_move_tag@std@@@std@@YAPAPAVinterestAreaList@sr@@PAPAV12@00AAV?$HeapAllocator@PAVinterestAreaList@sr@@@@U_Undefined_move_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 00855ad0 ??$unchecked_uninitialized_copy@PAUAreaChoice@teamMapData@sr@@PAU123@V?$HeapAllocator@UAreaChoice@teamMapData@sr@@@@@stdext@@YAPAUAreaChoice@teamMapData@sr@@PAU123@00AAV?$HeapAllocator@UAreaChoice@teamMapData@sr@@@@@Z
// INLINE: 00855b00 ??$unchecked_uninitialized_copy@PAUPlanChoice@teamMapData@sr@@PAU123@V?$HeapAllocator@UPlanChoice@teamMapData@sr@@@@@stdext@@YAPAUPlanChoice@teamMapData@sr@@PAU123@00AAV?$HeapAllocator@UPlanChoice@teamMapData@sr@@@@@Z
// INLINE: 00855b30 ??$unchecked_uninitialized_copy@V?$_Vector_iterator@UAreaChoice@teamMapData@sr@@V?$HeapAllocator@UAreaChoice@teamMapData@sr@@@@@std@@PAUAreaChoice@teamMapData@sr@@V?$HeapAllocator@UAreaChoice@teamMapData@sr@@@@@stdext@@YAPAUAreaChoice@teamMapData@sr@@V?$_Vector_iterator@UAreaChoice@teamMapData@sr@@V?$HeapAllocator@UAreaChoice@teamMapData@sr@@@@@std@@0PAU123@AAV?$HeapAllocator@UAreaChoice@teamMapData@sr@@@@@Z
// INLINE: 00855b60 ??$unchecked_uninitialized_copy@V?$_Vector_iterator@UPlanChoice@teamMapData@sr@@V?$HeapAllocator@UPlanChoice@teamMapData@sr@@@@@std@@PAUPlanChoice@teamMapData@sr@@V?$HeapAllocator@UPlanChoice@teamMapData@sr@@@@@stdext@@YAPAUPlanChoice@teamMapData@sr@@V?$_Vector_iterator@UPlanChoice@teamMapData@sr@@V?$HeapAllocator@UPlanChoice@teamMapData@sr@@@@@std@@0PAU123@AAV?$HeapAllocator@UPlanChoice@teamMapData@sr@@@@@Z
// INLINE: 00855b90 ??$_Uninit_copy@V?$_Vector_const_iterator@PAVinterestingAreaOfOp@sr@@V?$HeapAllocator@PAVinterestingAreaOfOp@sr@@@@@std@@PAPAVinterestingAreaOfOp@sr@@V?$HeapAllocator@PAVinterestingAreaOfOp@sr@@@@@std@@YAPAPAVinterestingAreaOfOp@sr@@V?$_Vector_const_iterator@PAVinterestingAreaOfOp@sr@@V?$HeapAllocator@PAVinterestingAreaOfOp@sr@@@@@0@0PAPAV12@AAV?$HeapAllocator@PAVinterestingAreaOfOp@sr@@@@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 00855bc0 ??$_Uninit_copy@V?$_Vector_iterator@PAVinterestingAreaOfOp@sr@@V?$HeapAllocator@PAVinterestingAreaOfOp@sr@@@@@std@@PAPAVinterestingAreaOfOp@sr@@V?$HeapAllocator@PAVinterestingAreaOfOp@sr@@@@@std@@YAPAPAVinterestingAreaOfOp@sr@@V?$_Vector_iterator@PAVinterestingAreaOfOp@sr@@V?$HeapAllocator@PAVinterestingAreaOfOp@sr@@@@@0@0PAPAV12@AAV?$HeapAllocator@PAVinterestingAreaOfOp@sr@@@@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 00855d10 ??1?$vector@PAVinterestingAreaOfOp@sr@@V?$HeapAllocator@PAVinterestingAreaOfOp@sr@@@@@std@@QAE@XZ
// INLINE: 00855d40 ??1?$vector@PAVinterestAreaList@sr@@V?$HeapAllocator@PAVinterestAreaList@sr@@@@@std@@QAE@XZ
// INLINE: 00855ec0 ??$unchecked_uninitialized_fill_n@PAUAreaChoice@teamMapData@sr@@IU123@V?$HeapAllocator@UAreaChoice@teamMapData@sr@@@@@stdext@@YAXPAUAreaChoice@teamMapData@sr@@IABU123@AAV?$HeapAllocator@UAreaChoice@teamMapData@sr@@@@@Z
// INLINE: 00855f00 ??$unchecked_uninitialized_fill_n@PAUPlanChoice@teamMapData@sr@@IU123@V?$HeapAllocator@UPlanChoice@teamMapData@sr@@@@@stdext@@YAXPAUPlanChoice@teamMapData@sr@@IABU123@AAV?$HeapAllocator@UPlanChoice@teamMapData@sr@@@@@Z
// INLINE: 00855f30 ??$_Uninit_fill_n@PAPAVinterestingAreaOfOp@sr@@IPAV12@V?$HeapAllocator@PAVinterestingAreaOfOp@sr@@@@@std@@YAXPAPAVinterestingAreaOfOp@sr@@IABQAV12@AAV?$HeapAllocator@PAVinterestingAreaOfOp@sr@@@@U_Scalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 00855f60 ??$_Uninit_fill_n@PAPAVinterestAreaList@sr@@IPAV12@V?$HeapAllocator@PAVinterestAreaList@sr@@@@@std@@YAXPAPAVinterestAreaList@sr@@IABQAV12@AAV?$HeapAllocator@PAVinterestAreaList@sr@@@@U_Scalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 00855f90 ??$_Unchecked_uninitialized_move@PAPAVinterestingAreaOfOp@sr@@PAPAV12@V?$HeapAllocator@PAVinterestingAreaOfOp@sr@@@@@stdext@@YAPAPAVinterestingAreaOfOp@sr@@PAPAV12@00AAV?$HeapAllocator@PAVinterestingAreaOfOp@sr@@@@@Z
// INLINE: 00855fc0 ??$_Unchecked_uninitialized_move@PAPAVinterestAreaList@sr@@PAPAV12@V?$HeapAllocator@PAVinterestAreaList@sr@@@@@stdext@@YAPAPAVinterestAreaList@sr@@PAPAV12@00AAV?$HeapAllocator@PAVinterestAreaList@sr@@@@@Z
// INLINE: 00855ff0 ??$_Uninit_move@PAUAreaChoice@teamMapData@sr@@PAU123@V?$HeapAllocator@UAreaChoice@teamMapData@sr@@@@U_Undefined_move_tag@std@@@std@@YAPAUAreaChoice@teamMapData@sr@@PAU123@00AAV?$HeapAllocator@UAreaChoice@teamMapData@sr@@@@U_Undefined_move_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 00856010 ??$_Uninit_move@PAUPlanChoice@teamMapData@sr@@PAU123@V?$HeapAllocator@UPlanChoice@teamMapData@sr@@@@U_Undefined_move_tag@std@@@std@@YAPAUPlanChoice@teamMapData@sr@@PAU123@00AAV?$HeapAllocator@UPlanChoice@teamMapData@sr@@@@U_Undefined_move_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 00856030 ??$_Uninit_move@V?$_Vector_iterator@PAVinterestingAreaOfOp@sr@@V?$HeapAllocator@PAVinterestingAreaOfOp@sr@@@@@std@@PAPAVinterestingAreaOfOp@sr@@V?$HeapAllocator@PAVinterestingAreaOfOp@sr@@@@U_Undefined_move_tag@2@@std@@YAPAPAVinterestingAreaOfOp@sr@@V?$_Vector_iterator@PAVinterestingAreaOfOp@sr@@V?$HeapAllocator@PAVinterestingAreaOfOp@sr@@@@@0@0PAPAV12@AAV?$HeapAllocator@PAVinterestingAreaOfOp@sr@@@@U_Undefined_move_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 00856050 ??$_Uninit_move@V?$_Vector_iterator@PAVinterestAreaList@sr@@V?$HeapAllocator@PAVinterestAreaList@sr@@@@@std@@PAPAVinterestAreaList@sr@@V?$HeapAllocator@PAVinterestAreaList@sr@@@@U_Undefined_move_tag@2@@std@@YAPAPAVinterestAreaList@sr@@V?$_Vector_iterator@PAVinterestAreaList@sr@@V?$HeapAllocator@PAVinterestAreaList@sr@@@@@0@0PAPAV12@AAV?$HeapAllocator@PAVinterestAreaList@sr@@@@U_Undefined_move_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 00856070 ??$unchecked_uninitialized_copy@V?$_Vector_const_iterator@PAVinterestingAreaOfOp@sr@@V?$HeapAllocator@PAVinterestingAreaOfOp@sr@@@@@std@@PAPAVinterestingAreaOfOp@sr@@V?$HeapAllocator@PAVinterestingAreaOfOp@sr@@@@@stdext@@YAPAPAVinterestingAreaOfOp@sr@@V?$_Vector_const_iterator@PAVinterestingAreaOfOp@sr@@V?$HeapAllocator@PAVinterestingAreaOfOp@sr@@@@@std@@0PAPAV12@AAV?$HeapAllocator@PAVinterestingAreaOfOp@sr@@@@@Z
// INLINE: 008560a0 ??$unchecked_uninitialized_copy@V?$_Vector_iterator@PAVinterestingAreaOfOp@sr@@V?$HeapAllocator@PAVinterestingAreaOfOp@sr@@@@@std@@PAPAVinterestingAreaOfOp@sr@@V?$HeapAllocator@PAVinterestingAreaOfOp@sr@@@@@stdext@@YAPAPAVinterestingAreaOfOp@sr@@V?$_Vector_iterator@PAVinterestingAreaOfOp@sr@@V?$HeapAllocator@PAVinterestingAreaOfOp@sr@@@@@std@@0PAPAV12@AAV?$HeapAllocator@PAVinterestingAreaOfOp@sr@@@@@Z
// INLINE: 008567b0 ?_Tidy@?$vector@UDefendPoint@sr@@V?$HeapAllocator@UDefendPoint@sr@@@@@std@@IAEXXZ
// INLINE: 008567e0 ?_Ufill@?$vector@UAreaChoice@teamMapData@sr@@V?$HeapAllocator@UAreaChoice@teamMapData@sr@@@@@std@@IAEPAUAreaChoice@teamMapData@sr@@PAU345@IABU345@@Z
// INLINE: 00856830 ?_Tidy@?$vector@UGuardPoint@sr@@V?$HeapAllocator@UGuardPoint@sr@@@@@std@@IAEXXZ
// INLINE: 00856860 ?_Ufill@?$vector@UPlanChoice@teamMapData@sr@@V?$HeapAllocator@UPlanChoice@teamMapData@sr@@@@@std@@IAEPAUPlanChoice@teamMapData@sr@@PAU345@IABU345@@Z
// INLINE: 008568a0 ??$unchecked_uninitialized_fill_n@PAPAVinterestingAreaOfOp@sr@@IPAV12@V?$HeapAllocator@PAVinterestingAreaOfOp@sr@@@@@stdext@@YAXPAPAVinterestingAreaOfOp@sr@@IABQAV12@AAV?$HeapAllocator@PAVinterestingAreaOfOp@sr@@@@@Z
// INLINE: 008568d0 ??$unchecked_uninitialized_fill_n@PAPAVinterestAreaList@sr@@IPAV12@V?$HeapAllocator@PAVinterestAreaList@sr@@@@@stdext@@YAXPAPAVinterestAreaList@sr@@IABQAV12@AAV?$HeapAllocator@PAVinterestAreaList@sr@@@@@Z
// INLINE: 00856900 ??$_Ucopy@PAPAVinterestingAreaOfOp@sr@@@?$vector@PAVinterestingAreaOfOp@sr@@V?$HeapAllocator@PAVinterestingAreaOfOp@sr@@@@@std@@IAEPAPAVinterestingAreaOfOp@sr@@PAPAV23@00@Z
// INLINE: 00856940 ??$_Ucopy@PAPAVinterestAreaList@sr@@@?$vector@PAVinterestAreaList@sr@@V?$HeapAllocator@PAVinterestAreaList@sr@@@@@std@@IAEPAPAVinterestAreaList@sr@@PAPAV23@00@Z
// INLINE: 00856980 ??$_Unchecked_uninitialized_move@PAUAreaChoice@teamMapData@sr@@PAU123@V?$HeapAllocator@UAreaChoice@teamMapData@sr@@@@@stdext@@YAPAUAreaChoice@teamMapData@sr@@PAU123@00AAV?$HeapAllocator@UAreaChoice@teamMapData@sr@@@@@Z
// INLINE: 008569b0 ??$_Unchecked_uninitialized_move@PAUPlanChoice@teamMapData@sr@@PAU123@V?$HeapAllocator@UPlanChoice@teamMapData@sr@@@@@stdext@@YAPAUPlanChoice@teamMapData@sr@@PAU123@00AAV?$HeapAllocator@UPlanChoice@teamMapData@sr@@@@@Z
// INLINE: 008569e0 ??$_Unchecked_uninitialized_move@V?$_Vector_iterator@UAreaChoice@teamMapData@sr@@V?$HeapAllocator@UAreaChoice@teamMapData@sr@@@@@std@@PAUAreaChoice@teamMapData@sr@@V?$HeapAllocator@UAreaChoice@teamMapData@sr@@@@@stdext@@YAPAUAreaChoice@teamMapData@sr@@V?$_Vector_iterator@UAreaChoice@teamMapData@sr@@V?$HeapAllocator@UAreaChoice@teamMapData@sr@@@@@std@@0PAU123@AAV?$HeapAllocator@UAreaChoice@teamMapData@sr@@@@@Z
// INLINE: 00856a10 ??$_Unchecked_uninitialized_move@V?$_Vector_iterator@UPlanChoice@teamMapData@sr@@V?$HeapAllocator@UPlanChoice@teamMapData@sr@@@@@std@@PAUPlanChoice@teamMapData@sr@@V?$HeapAllocator@UPlanChoice@teamMapData@sr@@@@@stdext@@YAPAUPlanChoice@teamMapData@sr@@V?$_Vector_iterator@UPlanChoice@teamMapData@sr@@V?$HeapAllocator@UPlanChoice@teamMapData@sr@@@@@std@@0PAU123@AAV?$HeapAllocator@UPlanChoice@teamMapData@sr@@@@@Z
// INLINE: 00856a40 ??$_Uninit_move@V?$_Vector_iterator@UAreaChoice@teamMapData@sr@@V?$HeapAllocator@UAreaChoice@teamMapData@sr@@@@@std@@PAUAreaChoice@teamMapData@sr@@V?$HeapAllocator@UAreaChoice@teamMapData@sr@@@@U_Undefined_move_tag@2@@std@@YAPAUAreaChoice@teamMapData@sr@@V?$_Vector_iterator@UAreaChoice@teamMapData@sr@@V?$HeapAllocator@UAreaChoice@teamMapData@sr@@@@@0@0PAU123@AAV?$HeapAllocator@UAreaChoice@teamMapData@sr@@@@U_Undefined_move_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 00856a60 ??$_Uninit_move@V?$_Vector_iterator@UPlanChoice@teamMapData@sr@@V?$HeapAllocator@UPlanChoice@teamMapData@sr@@@@@std@@PAUPlanChoice@teamMapData@sr@@V?$HeapAllocator@UPlanChoice@teamMapData@sr@@@@U_Undefined_move_tag@2@@std@@YAPAUPlanChoice@teamMapData@sr@@V?$_Vector_iterator@UPlanChoice@teamMapData@sr@@V?$HeapAllocator@UPlanChoice@teamMapData@sr@@@@@0@0PAU123@AAV?$HeapAllocator@UPlanChoice@teamMapData@sr@@@@U_Undefined_move_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 00856b40 ?_Tidy@?$vector@UAreaChoice@teamMapData@sr@@V?$HeapAllocator@UAreaChoice@teamMapData@sr@@@@@std@@IAEXXZ
// INLINE: 00856b70 ?_Tidy@?$vector@UPlanChoice@teamMapData@sr@@V?$HeapAllocator@UPlanChoice@teamMapData@sr@@@@@std@@IAEXXZ
// INLINE: 00856ba0 ?_Ufill@?$vector@PAVinterestingAreaOfOp@sr@@V?$HeapAllocator@PAVinterestingAreaOfOp@sr@@@@@std@@IAEPAPAVinterestingAreaOfOp@sr@@PAPAV34@IABQAV34@@Z
// INLINE: 00856bd0 ?_Ufill@?$vector@PAVinterestAreaList@sr@@V?$HeapAllocator@PAVinterestAreaList@sr@@@@@std@@IAEPAPAVinterestAreaList@sr@@PAPAV34@IABQAV34@@Z
// INLINE: 00856f80 ??$_Umove@PAUAreaChoice@teamMapData@sr@@@?$vector@UAreaChoice@teamMapData@sr@@V?$HeapAllocator@UAreaChoice@teamMapData@sr@@@@@std@@IAEPAUAreaChoice@teamMapData@sr@@PAU234@00@Z
// INLINE: 00856fb0 ??$_Umove@PAUPlanChoice@teamMapData@sr@@@?$vector@UPlanChoice@teamMapData@sr@@V?$HeapAllocator@UPlanChoice@teamMapData@sr@@@@@std@@IAEPAUPlanChoice@teamMapData@sr@@PAU234@00@Z
// INLINE: 00856fe0 ??$_Umove@V?$_Vector_iterator@UAreaChoice@teamMapData@sr@@V?$HeapAllocator@UAreaChoice@teamMapData@sr@@@@@std@@@?$vector@UAreaChoice@teamMapData@sr@@V?$HeapAllocator@UAreaChoice@teamMapData@sr@@@@@std@@IAEPAUAreaChoice@teamMapData@sr@@V?$_Vector_iterator@UAreaChoice@teamMapData@sr@@V?$HeapAllocator@UAreaChoice@teamMapData@sr@@@@@1@0PAU234@@Z
// INLINE: 00857010 ??$_Umove@V?$_Vector_iterator@UPlanChoice@teamMapData@sr@@V?$HeapAllocator@UPlanChoice@teamMapData@sr@@@@@std@@@?$vector@UPlanChoice@teamMapData@sr@@V?$HeapAllocator@UPlanChoice@teamMapData@sr@@@@@std@@IAEPAUPlanChoice@teamMapData@sr@@V?$_Vector_iterator@UPlanChoice@teamMapData@sr@@V?$HeapAllocator@UPlanChoice@teamMapData@sr@@@@@1@0PAU234@@Z
// INLINE: 00857040 ??$_Unchecked_uninitialized_move@V?$_Vector_iterator@PAVinterestAreaList@sr@@V?$HeapAllocator@PAVinterestAreaList@sr@@@@@std@@PAPAVinterestAreaList@sr@@V?$HeapAllocator@PAVinterestAreaList@sr@@@@@stdext@@YAPAPAVinterestAreaList@sr@@V?$_Vector_iterator@PAVinterestAreaList@sr@@V?$HeapAllocator@PAVinterestAreaList@sr@@@@@std@@0PAPAV12@AAV?$HeapAllocator@PAVinterestAreaList@sr@@@@@Z
// INLINE: 00857070 ??$_Unchecked_uninitialized_move@V?$_Vector_iterator@PAVinterestingAreaOfOp@sr@@V?$HeapAllocator@PAVinterestingAreaOfOp@sr@@@@@std@@PAPAVinterestingAreaOfOp@sr@@V?$HeapAllocator@PAVinterestingAreaOfOp@sr@@@@@stdext@@YAPAPAVinterestingAreaOfOp@sr@@V?$_Vector_iterator@PAVinterestingAreaOfOp@sr@@V?$HeapAllocator@PAVinterestingAreaOfOp@sr@@@@@std@@0PAPAV12@AAV?$HeapAllocator@PAVinterestingAreaOfOp@sr@@@@@Z
// INLINE: 008572b0 ?insert@?$vector@PAVinterestingAreaOfOp@sr@@V?$HeapAllocator@PAVinterestingAreaOfOp@sr@@@@@std@@QAE?AV?$_Vector_iterator@PAVinterestingAreaOfOp@sr@@V?$HeapAllocator@PAVinterestingAreaOfOp@sr@@@@@2@V32@ABQAVinterestingAreaOfOp@sr@@@Z
// INLINE: 00857300 ?insert@?$vector@PAVinterestAreaList@sr@@V?$HeapAllocator@PAVinterestAreaList@sr@@@@@std@@QAE?AV?$_Vector_iterator@PAVinterestAreaList@sr@@V?$HeapAllocator@PAVinterestAreaList@sr@@@@@2@V32@ABQAVinterestAreaList@sr@@@Z
// INLINE: 00857bf0 ?insert@?$vector@UAreaChoice@teamMapData@sr@@V?$HeapAllocator@UAreaChoice@teamMapData@sr@@@@@std@@QAE?AV?$_Vector_iterator@UAreaChoice@teamMapData@sr@@V?$HeapAllocator@UAreaChoice@teamMapData@sr@@@@@2@V32@ABUAreaChoice@teamMapData@sr@@@Z
// INLINE: 00857c40 ?insert@?$vector@UPlanChoice@teamMapData@sr@@V?$HeapAllocator@UPlanChoice@teamMapData@sr@@@@@std@@QAE?AV?$_Vector_iterator@UPlanChoice@teamMapData@sr@@V?$HeapAllocator@UPlanChoice@teamMapData@sr@@@@@2@V32@ABUPlanChoice@teamMapData@sr@@@Z
// INLINE: 00858290 ?push_back@?$vector@UAreaChoice@teamMapData@sr@@V?$HeapAllocator@UAreaChoice@teamMapData@sr@@@@@std@@QAEXABUAreaChoice@teamMapData@sr@@@Z
// INLINE: 00858300 ?push_back@?$vector@UPlanChoice@teamMapData@sr@@V?$HeapAllocator@UPlanChoice@teamMapData@sr@@@@@std@@QAEXABUPlanChoice@teamMapData@sr@@@Z
// INLINE: 00854140 ??0AreaChoice@teamMapData@sr@@QAE@PAVinterestingAreaOfOp@2@M@Z
// INLINE: 00854110 ??0PlanChoice@teamMapData@sr@@QAE@PAVinterestAreaList@2@MHH@Z
