// The plans of the bot teams for a map. The class name comes from the exe.
#pragma once

#include "GameMemory.h"
#include <vector>
#include "ClassData.h"
#include "HeapAllocator.h"
#include "Node.h"
#include "AIMapData.h"
#include "TeamId.h"

namespace gaia
{
class AreaOfOperation;
class MissCineCoreAI;
}

namespace sr
{
class interestAreaList;
class interestingAreaOfOp;
class srAI;

class teamMapData : public Node
{
public:
    typedef std::vector<interestingAreaOfOp*, HeapAllocator<interestingAreaOfOp*> > Areas;
    typedef std::vector<interestAreaList*, HeapAllocator<interestAreaList*> >       Plans;

    static void RegisterClass();                                       // 0x00857870
    static void UnregisterClass();                                     // 0x00854160
    static void* Create(HandlePool pool);                              // 0x008570a0

    teamMapData(ClassData* classData);                                 // 0x00856a80
    virtual ~teamMapData();                                            // 0x008560d0
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);   // 0x00857c90
    virtual void Save(IO::Stream* stream, ErrorList* errors);          // 0x008554d0

    // Finds the areas for the names in all plans.
    void ResolveAreas(gaia::MissCineCoreAI* ai);                       // 0x00855bf0

    // The one of two places that belongs to the team or its allies.
    interestingAreaOfOp* GetPlace1C(const TeamId& team);               // 0x00854180
    interestingAreaOfOp* GetPlace28(const TeamId& team);               // 0x008541b0

    // One of the areas by chance, 0 when there is none; near ones with few bots are more likely.
    interestingAreaOfOp* PickArea(srAI* bot, float minValue, bool unknown24, bool unknown25, interestingAreaOfOp* excluded);   // 0x00858370
    interestingAreaOfOp* PickArea24(srAI* bot, interestingAreaOfOp* excluded);         // 0x00858640
    interestingAreaOfOp* PickArea25(srAI* bot, interestingAreaOfOp* excluded);         // 0x00858660
    interestingAreaOfOp* PickValuableArea(srAI* bot, interestingAreaOfOp* excluded);   // 0x00858680

    // A plan for the team of the bot and the number of its first step, 0 and -1 when there is none.
    interestAreaList* PickAttackPlan(srAI* bot, int* step, bool isByChance, Vec3 place, int numBots);   // 0x00858aa0
    interestAreaList* PickCarryPlan(srAI* bot, int* step, bool isByChance, Vec3 place, bool unknown14, int numBots);   // 0x00858b00
    interestAreaList* PickPlan50(srAI* bot, int* step, int numBots);   // 0x00858b70
    interestAreaList* PickPlan60(srAI* bot, int* step, int numBots);   // 0x00858b90
    // Another plan that fits to the given one.
    interestAreaList* PickMatchingAttackPlan(interestAreaList* plan);  // 0x00858bb0
    interestAreaList* PickMatchingCarryPlan(interestAreaList* plan);   // 0x00858bd0
    interestAreaList* PickMatchingPlan50(interestAreaList* plan);      // 0x00858bf0
    interestAreaList* PickMatchingPlan60(interestAreaList* plan);      // 0x00858c10

    static NodeClassData* s_class;                                     // 0x01959748

private:
    // An area or a plan with its share in the choice.
    struct AreaChoice
    {
        AreaChoice(interestingAreaOfOp* area, float weight) : m_area(area), m_weight(weight) {}

        interestingAreaOfOp* m_area;                                   // +0x00
        float                m_weight;                                 // +0x04
    };
    struct PlanChoice
    {
        PlanChoice(interestAreaList* plan, float weight, int number, int step)
        {
            m_plan = plan;
            m_weight = weight;
            m_number = number;
            m_step = step;
        }

        interestAreaList* m_plan;                                      // +0x00
        float             m_weight;                                    // +0x04
        int               m_step;                                      // +0x08
        int               m_number;                                    // +0x0c  of the plan in its list
    };
    typedef std::vector<AreaChoice, HeapAllocator<AreaChoice> > AreaChoices;
    typedef std::vector<PlanChoice, HeapAllocator<PlanChoice> > PlanChoices;

    float GetWeight(interestingAreaOfOp* step, int size, gaia::PathFlags flags, TeamId team, Vec3 place, gaia::AreaOfOperation* area,
                    float* distance);                                  // 0x008562e0
    float GetDistance(interestingAreaOfOp* step, int size, gaia::PathFlags flags, Vec3 place);   // 0x00856490
    interestAreaList* FindNearestPlan(srAI* bot, int* step, Plans& plans, Vec3 target, bool unknown14, int numBots);   // 0x00856540
    interestAreaList* PickPlan(srAI* bot, int* step, Plans& plans, bool unknown14, int numBots);   // 0x008586a0
    interestAreaList* PickMatchingPlan(Plans& plans, interestAreaList* plan);   // 0x008588d0

    Areas                m_areas;                                      // +0x0c
    interestingAreaOfOp* m_place1C;                                    // +0x1c  the two are for the two teams
    interestingAreaOfOp* m_place20;                                    // +0x20
    interestingAreaOfOp* m_place24;                                    // +0x24
    interestingAreaOfOp* m_place28;                                    // +0x28  the two are for the two teams
    interestingAreaOfOp* m_place2C;                                    // +0x2c
    Plans                m_attackPlans;                                // +0x30
    Plans                m_carryPlans;                                 // +0x40  with the artifact
    Plans                m_plans50;                                    // +0x50
    Plans                m_plans60;                                    // +0x60
};
}
