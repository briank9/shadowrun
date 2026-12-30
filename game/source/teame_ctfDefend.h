// The state of an encounter of bots that defends an artifact: the plan of the whole team.
#pragma once

#include "GameMath.h"
#include "ObjectList.h"
#include "teame_State.h"

namespace gaia { class AreaOfOperation; }

namespace sr
{
class interestAreaList;
class interestingAreaOfOp;
class srMission;

class teame_ctfDefend : public teame_State
{
public:
    static void RegisterClass();                                       // 0x008515d0
    static void UnregisterClass();                                     // 0x0084fa20
    static void* Create(HandlePool pool);                              // 0x008515a0

    teame_ctfDefend(ClassData* classData);                             // 0x008511d0
    virtual ~teame_ctfDefend();                                        // 0x0084fa40
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);   // 0x0084fb50
    virtual void Save(IO::Stream* stream, ErrorList* errors);          // 0x0084fb80
    virtual bool Update();                                             // 0x008510d0
    virtual void FinishStep();                                         // 0x0084fad0
    virtual void Enter();                                              // 0x0084fb90
    virtual void Leave();                                              // 0x0084fac0
    virtual void UpdateKnowledge();                                    // 0x00851270
    virtual double GetDesire();                                        // 0x00850020

    // Somebody of the team calls for help at an area. It is answered in the next step.
    void CallForHelp(int unknown1, gaia::AreaOfOperation* area, int unknown3, bool isUrgent)
    {
        m_hasCall = true;
        m_callArea = area;
        m_callUnknown1 = unknown1;
        m_callUnknown3 = unknown3;
        m_isCallUrgent = isUrgent;
    }

    static Adept::ReceiverClassData* s_class;                          // 0x0195973c

private:
    // How the bots are spread over the platoons.
    enum Plan
    {
        kPlanNone    = 0,
        kPlanAtHome  = 1,
        kPlanRecover = 2,
        kPlanSearch  = 3
    };

    // Gives the platoon at the number one more area of the map, or the goal.
    __forceinline void PickArea(srPlatoon* source, srPlatoon* platoon, srMission* mission, int number);
    void SplitToSearch();                                              // 0x0084fc80
    gaia::AreaOfOperation* FindArtifactArea();                         // 0x00850110
    void StartHelp(int unknown1, gaia::AreaOfOperation* area, int unknown3, bool isUrgent);   // 0x00850160
    void UpdateHelp();                                                 // 0x00850220
    void SplitByPlan();                                                // 0x00850310
    __forceinline int SendSecondPlatoon(srPlatoon* second, interestAreaList* plan, int numBots);
    void SplitToRecover();                                             // 0x008507b0
    void FillFirstPlatoon();                                           // 0x00850c70
    bool HasReachedArea(ObjectList<gaia::AreaOfOperation>& areas, srPlatoon* platoon, float share, double elapsed);   // 0x00850da0
    void React();                                                      // 0x00850f10

    ObjectList<gaia::AreaOfOperation> m_homeAreas;                     // +0x44  where the artifact comes from
    ObjectList<gaia::AreaOfOperation> m_goalAreas;                     // +0x54  where the others want to take it
    int                               m_plan;                          // +0x64
    interestingAreaOfOp*              m_homeSteps[5];                  // +0x68  what each platoon guards, when the artifact is at home
    interestingAreaOfOp*              m_steps[5];                      // +0x7c  and when it is not
    Vec3                              m_goalPlace;                     // +0x90
    Vec3                              m_artifactPlace;                 // +0x9c
    double                            m_startTime;                     // +0xa8  of the plan
    bool                              m_isAtHome;                      // +0xb0  the artifact
    bool                              m_isCarried;                     // +0xb1
    bool                              m_isThere;                       // +0xb2
    bool                              m_wasCarried;                    // +0xb3
    bool                              m_wasCarriedAtCall;              // +0xb4
    bool                              m_isHelpUrgent;                  // +0xb5
    bool                              m_isCallUrgent;                  // +0xb6
    bool                              m_hasCall;                       // +0xb7
    bool                              m_isHelping;                     // +0xb8
    gaia::AreaOfOperation*            m_helpArea;                      // +0xbc
    int                               m_unknownC0;                     // +0xc0
    double                            m_helpTime;                      // +0xc8
    int                               m_callUnknown1;                  // +0xd0
    gaia::AreaOfOperation*            m_callArea;                      // +0xd4
    int                               m_callUnknown3;                  // +0xd8
    int                               m_helpUnknown3;                  // +0xdc
    int                               m_unknownE0;                     // +0xe0
};
}
