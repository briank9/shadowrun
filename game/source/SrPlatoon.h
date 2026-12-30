// A platoon of Shadowrun bots: manages squads, goal areas, call-outs, and a linked character to escort or resurrect.
// The class name srPlatoon comes from the exe; most method and member names are ours.
#pragma once

#include "GameMemory.h"
#include <vector>
#include "AreaOfOperation.h"
#include "HeapAllocator.h"
#include "ObjectHandle.h"
#include "ObjectList.h"
#include "Platoon.h"

namespace sr
{
class interestingAreaOfOp;
class srAI;
class srPlayer;
class srSquad;

class srPlatoon : public gaia::Platoon
{
public:
    // The task of the platoon. The names are guesses from the states that run with them.
    enum
    {
        kPhaseGetArtifact = 1,
        kPhaseCarryArtifact = 2,
        kPhaseFight = 3,
        kPhaseRegroup = 4,
        kPhaseCapture = 5,
        kPhaseDefend6 = 6,
        kPhaseDefend7 = 7,
        kPhaseDefend8 = 8,
        kPhaseDefend9 = 9,
        kPhaseSearch = 10,
        kPhaseFeint = 11,
        kPhaseHelper = 12
    };

    static void RegisterClass();                                       // 0x00847e50
    static void UnregisterClass();                                     // 0x00844a80
    static void* Create(HandlePool pool);                              // 0x00847660

    srPlatoon(ClassData* classData);                                   // 0x00846e30
    virtual ~srPlatoon();                                              // 0x00847690
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);   // 0x00844f80
    virtual void Save(IO::Stream* stream, ErrorList* errors);          // 0x00844fb0
    virtual void PrepareStep();                                        // 0x00844aa0
    virtual bool Update();                                             // 0x00846b60
    virtual void FinishStep();                                         // 0x00846300
    virtual void Vf41(int unknown1, int unknown2);                     // 0x00844ad0
    virtual void AddMember(gaia::AI* member);                          // 0x00844fc0
    virtual void RemoveMember(gaia::AI* member);                       // 0x00845500
    virtual float Vf57();                                              // 0x00845040
    virtual void OnCharacterJoined(gaia::AI* character);               // 0x00846f40
    virtual void OnCharacterLeft(gaia::AI* character);                 // 0x00845550
    virtual bool Vf80();                                               // 0x00846f30
    virtual void Vf81(Vec3* place, float* radius, bool* isSet);        // 0x00845600

    // INLINE: 0084cc90 ?GetPhase@srPlatoon@sr@@QBEHXZ
    int GetPhase() const { return m_phase; }
    // INLINE: 0084bcd0 ?GetPlanStep@srPlatoon@sr@@QAEAAV?$ObjectHandle@VinterestingAreaOfOp@sr@@@@XZ
    ObjectHandle<interestingAreaOfOp>& GetPlanStep() { return m_planStep; }

    // INLINE: 0084fa00 ?GetBots@srPlatoon@sr@@QAEAAV?$ObjectList@VsrAI@sr@@@@XZ
    ObjectList<srAI>& GetBots() { return m_bots; }

    // Moves a bot into the squad at the given index.
    void MoveBotToSquad(srAI* bot, int index);                         // 0x00845580
    // Ends the link between this platoon and the character it looks after.
    void ClearLinkedCharacter();                                       // 0x00845700
    // Finds the living bot farthest from a point, preferring bots matching the mode.
    srAI* FindFarthestBot(const Vec3& point, int mode);                // 0x00845c00
    // Finds the first living bot, preferring bots matching the mode.
    srAI* FindFirstBot(int mode);                                      // 0x00845dc0
    // Counts the bots of this platoon, optionally only living ones.
    int CountBots(bool onlyAlive);                                     // 0x00845eb0
    // Tells whether any bot in this platoon wants to resurrect a teammate.
    bool WantsResurrection();                                          // 0x00845f30
    // Periodically lets a squad at its goal call out its order.
    void UpdateCallOut();                                              // 0x00846010
    // Finds the living bot nearest to a point, preferring bots matching the mode.
    srAI* FindNearestBot(const Vec3& point, int mode);                 // 0x00846330
    // Picks or clears the character this platoon looks after.
    void UpdateLinkedCharacter();                                      // 0x00846530
    // Clears all goal lists and records of this platoon.
    void ClearGoals();                                                 // 0x00846f70
    // Returns the goal areas for one squad, or areas near the linked character.
    ObjectList<gaia::AreaOfOperation>* GetGoalAreas(srSquad* squad);   // 0x00847040
    // Gives the platoon a new task phase and clears its old goals.
    void SetTask(int phase);                                           // 0x00847770
    // Copies all bots of this platoon into the given vector.
    void CollectBots(std::vector<srAI*, HeapAllocator<srAI*> >* out);  // 0x008478a0
    // Adds a single goal area to this platoon.
    void AddGoalArea(gaia::AreaOfOperation* area);                     // 0x00847950
    // Adds a list of goal areas to this platoon and notifies its squads.
    void AddGoalAreas(ObjectList<gaia::AreaOfOperation>* areas);       // 0x00847a20
    // Gives the platoon the goal areas of one step of a plan.
    void SetGoalFromPlan(interestingAreaOfOp* step);                   // 0x00847f80
    // Records which goal list a squad of this platoon is assigned to.
    void SetSquadGoal(int index, srSquad* squad);                      // 0x00848070

    static Adept::ReceiverClassData* s_class;                          // 0x01959700

private:
    struct GoalRecord
    {
        int                       m_index;                             // +0x00
        ObjectHandle<gaia::Squad> m_squad;                             // +0x04
        double                    m_time;                              // +0x08

        GoalRecord& operator=(const GoalRecord& o)
        {
            m_index = o.m_index;
            m_squad = o.m_squad;
            m_time = o.m_time;
            return *this;
        }
    };

    typedef std::vector<GoalRecord, HeapAllocator<GoalRecord> > GoalRecords;
    typedef std::vector<ObjectList<gaia::AreaOfOperation>*, HeapAllocator<ObjectList<gaia::AreaOfOperation>*> > GoalLists;

    ObjectList<srAI>                    m_bots;                        // +0x1f8
    int                                 m_phase;                       // +0x208
    GoalRecords                         m_goalRecords;                 // +0x20c
    GoalLists                           m_goalLists;                   // +0x21c
    ObjectList<gaia::AreaOfOperation>   m_allGoalAreas;                // +0x22c
    ObjectList<gaia::AreaOfOperation>   m_resultGoalAreas;             // +0x23c
    ObjectHandle<interestingAreaOfOp>   m_planStep;                    // +0x24c
    ObjectHandle<srPlayer>              m_linkedCharacter;             // +0x250
    ObjectHandle<gaia::AreaOfOperation> m_currentArea;                 // +0x254
    float                               m_lastCallOutTime;             // +0x258
};
}
