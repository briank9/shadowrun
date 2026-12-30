// The state of an encounter of bots that goes for an artifact and carries it to the goal: the plan of the whole team.
#pragma once

#include "GameMath.h"
#include "ObjectList.h"
#include "teame_State.h"

namespace gaia { class AreaOfOperation; }

namespace sr
{
class interestAreaList;
class interestingAreaOfOp;

class teame_ctfAttack : public teame_State
{
public:
    static void RegisterClass();                                       // 0x00853a10
    static void UnregisterClass();                                     // 0x00851700
    static void* Create(HandlePool pool);                              // 0x00853840

    teame_ctfAttack(ClassData* classData);                             // 0x00852f90
    virtual ~teame_ctfAttack();                                        // 0x00851720
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);   // 0x00851850
    virtual void Save(IO::Stream* stream, ErrorList* errors);          // 0x00851880
    virtual bool Update();                                             // 0x00853870
    virtual void FinishStep();                                         // 0x00851f50
    virtual void Enter();                                              // 0x008517b0
    virtual void Leave();                                              // 0x008517e0
    virtual void UpdateKnowledge();                                    // 0x00853080
    virtual double GetDesire();                                        // 0x00851890

    // Somebody of the team calls for help at an area. It is answered in the next step.
    void CallForHelp(int unknown1, gaia::AreaOfOperation* area, int unknown3, bool isUrgent)
    {
        m_hasCall = true;
        m_callArea = area;
        m_callUnknown1 = unknown1;
        m_callUnknown3 = unknown3;
        m_isCallUrgent = isUrgent;
    }

    static Adept::ReceiverClassData* s_class;                          // 0x01959740

private:
    enum Plan
    {
        kPlanNone    = 0,
        kPlanFetch   = 1,
        kPlanRegroup = 2,
        kPlanCarry   = 3
    };

    // Lets the carrier call out to which area he goes, whenever that has changed.
    void UpdateCarrierOrder();                                         // 0x008519b0  not in the file yet
    void PickSecondPlan();                                             // 0x00851ac0
    int CountFirstPlatoon();                                           // 0x00851d10
    gaia::AreaOfOperation* FindArtifactArea();                         // 0x00851d70
    void StartHelp(int unknown1, gaia::AreaOfOperation* area, int unknown3, bool isUrgent);   // 0x00851dc0
    void UpdateHelp();                                                 // 0x00851e90
    void PlanWithCarrier();                                            // 0x00851f60
    void PlanWithoutCarrier();                                         // 0x008522f0
    // The carrier has to be there, too, unless it is 0.
    bool HasReachedArea(ObjectList<gaia::AreaOfOperation>& areas, srPlatoon* platoon, float share, double elapsed, srAI* carrier);   // 0x00852680
    void AdvanceFirstPlatoon();                                        // 0x00852800
    void AdvanceCarrierPlatoon();                                      // 0x00852990
    void AdvanceSecondPlatoon();                                       // 0x00852b90
    void PickArtifactFetcher();                                        // 0x00852cf0
    void Regroup();                                                    // 0x00853530

    int                               m_plan;                          // +0x44
    ObjectList<gaia::AreaOfOperation> m_ownAreas;                      // +0x48  where the team comes to life
    ObjectList<gaia::AreaOfOperation> m_homeAreas;                     // +0x58  where the artifact comes from
    ObjectList<gaia::AreaOfOperation> m_goalAreas;                     // +0x68
    ObjectList<gaia::AreaOfOperation> m_regroupAreas;                  // +0x78
    double                            m_stepTimes[5];                  // +0x88  when each platoon got its step
    double                            m_regroupTime;                   // +0xb0
    interestingAreaOfOp*              m_regroupStep;                   // +0xb8
    interestAreaList*                 m_plans[5];                      // +0xbc  of each platoon
    bool                              m_isReady[5];                    // +0xd0  each platoon waits for the other one at some steps
    bool                              m_wasAtHome;                     // +0xd5  the artifact
    bool                              m_hasSecondPlan;                 // +0xd6
    int                               m_steps[5];                      // +0xd8  the step of the plan of each platoon, -1 without a plan
    int                               m_numFetchers;                   // +0xec
    int                               m_numSecond;                     // +0xf0
    int                               m_numEscorts;                    // +0xf4
    bool                              m_isPublic;                      // +0xf8  the match
    double                            m_lastPickTime;                  // +0x100
    Vec3                              m_goalPlace;                     // +0x108
    Vec3                              m_artifactPlace;                 // +0x114
    ObjectHandle<srAI>                m_carrier;                       // +0x120  0 when an enemy has the artifact
    bool                              m_isCarriedByUs;                 // +0x124
    bool                              m_isThere;                       // +0x125
    bool                              m_isCarrierAtStep;               // +0x126
    bool                              m_hadCarrierAtCall;              // +0x127
    gaia::AreaOfOperation*            m_carrierArea;                   // +0x128
    gaia::AreaOfOperation*            m_helpArea;                      // +0x12c
    double                            m_helpTime;                      // +0x130
    bool                              m_isHelpUrgent;                  // +0x138
    bool                              m_hasCall;                       // +0x139
    bool                              m_isHelping;                     // +0x13a
    bool                              m_isCallUrgent;                  // +0x13b
    int                               m_callUnknown1;                  // +0x13c
    gaia::AreaOfOperation*            m_callArea;                      // +0x140
    int                               m_callUnknown3;                  // +0x144
    int                               m_helpUnknown3;                  // +0x148
};
}
