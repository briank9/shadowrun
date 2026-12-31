// The base class of the thinking objects: characters, squads, platoons, encounters and the scripts of missions.
#pragma once

#include "AIInterface.h"
#include "AIBlackboard.h"
#include "Entity.h"
#include "GaiaHeap.h"
#include "GameMath.h"
#include "ObjectHandle.h"
#include "ObjectList.h"
#include "ResourceId.h"
#include "ScriptValue.h"
#include "SharedWString.h"
#include <float.h>
#include <vector>

extern const TeamId g_noTeam;                                          // 0x010f1e8c  0xfe

namespace gaia
{
class Encounter;
class Platoon;
class Squad;
class State;
class Trigger;

// Copies of the null vector and of the matrix without rotation, made at the first call. The names are ours.
const Vec3& GetNoSpeed();                                              // 0x0059c5a0, not in a file yet
const Matrix4x3& GetNoPlace();                                         // 0x0059c620, not in a file yet

// A place that no object can reach.
inline const Vec3& GetNowhere()
{
    static const Vec3 nowhere(FLT_MAX, FLT_MAX, FLT_MAX);              // 0x01279cdc
    return nowhere;
}

// An AI thinks with its states (see State.h): it asks all of them how much they want to run and picks one for the lower and one
// for the upper body, or one for both. The names of most functions and members are ours.
class AI : public Adept::AIInterface
{
public:
    static void RegisterClass();
    static void UnregisterClass();

    AI(ClassData* classData);
    virtual ~AI();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    // Back to the start, as if nothing had happened yet.
    virtual void Shutdown();
    virtual void Restart();
    // INLINE: 0059c580 ?GetName@AI@gaia@@UAEPBVSharedWString@@XZ
    virtual const SharedWString* GetName() { return &m_name; }
    // INLINE: 005cd670 ?SetOwnName@AI@gaia@@QAEXABVSharedWString@@@Z
    void SetOwnName(const SharedWString& name) { m_ownName = name; }
    virtual void DispatchMessage(const Adept::ReceiverMessage* message);
    virtual void HandleMessages();
    virtual void PrepareStep();
    virtual bool Update();
    virtual void FinishStep();
    virtual void Vf34();
    virtual void ReleaseLater();
    virtual void Vf36();                                               // the AI has died
    // INLINE: 0059c3a0 ?Vf38@AI@gaia@@UAE_NXZ
    virtual bool Vf38() { return false; }
    // INLINE: 0059c490 ?IsNobodyAlive@AI@gaia@@UAE_NXZ
    virtual bool IsNobodyAlive() { return !IsAnyoneAlive(); }
    // INLINE: 0059c420 ?Vf3C@AI@gaia@@UAE_NXZ
    virtual bool Vf3C() { return !m_isStartDue && !m_isStartRunning; }
    virtual void Vf3E();                                               // looks up the names that Load has read
    // INLINE: 005bafb0 ?SetTeam@AI@gaia@@UAEXABUTeamId@@@Z
    virtual void SetTeam(const TeamId& team) {}
    // showsStates adds the present states.
    virtual void GetDebugText(SharedWString& text, bool showsStates);
    // INLINE: 0059c590 ?Vf41@AI@gaia@@UAEXHH@Z
    virtual void Vf41(int unknown1, int unknown2) {}

    // Not when it sleeps or everything is paused. Most AI objects take turns, so that not all of them think in the same step.
    virtual bool IsActiveThisStep();
    virtual bool Vf43();                                               // whether the triggers run
    // sr::srAI says the line of a dialogue.
    // INLINE: 0059c390 ?Vf44@AI@gaia@@UAEXUResourceId@@@Z
    virtual void Vf44(ResourceId line) {}
    // INLINE: 0059c3b0 ?Vf45@AI@gaia@@UAE_NXZ
    virtual bool Vf45() { return false; }
    // INLINE: 0059c3c0 ?Vf46@AI@gaia@@UAE_NXZ
    virtual bool Vf46() { return false; }
    // INLINE: 0059c3d0 ?Vf47@AI@gaia@@UAEXXZ
    virtual void Vf47() {}
    // INLINE: 0059c3e0 ?Vf48@AI@gaia@@UAEXXZ
    virtual void Vf48() {}
    // INLINE: 0059c3f0 ?Vf49@AI@gaia@@UAENXZ
    virtual double Vf49() { return 0.0; }
    // INLINE: 0059c400 ?Vf4A@AI@gaia@@UAE_NXZ
    virtual bool Vf4A() { return false; }
    // INLINE: 0059c410 ?Vf4B@AI@gaia@@UAEXXZ
    virtual void Vf4B() {}
    virtual void CreateBlackboard();
    virtual void EnterStartStates();
    virtual void FinishStart();
    virtual void AddMember(AI* member);
    virtual void RemoveMember(AI* member);
    // With isDeep also when it belongs to a member.
    virtual bool Contains(AI* member, bool isDeep);
    virtual void WakeUp();
    virtual void Sleep();
    // INLINE: 0059c440 ?IsAsleep@AI@gaia@@UAE_NXZ
    virtual bool IsAsleep() { return m_isAsleep; }
    // INLINE: 005a23e0 ?GetTeam@AI@gaia@@UAEABUTeamId@@XZ
    virtual const TeamId& GetTeam() { return g_noTeam; }
    // A script takes the control over the AI, or gives it back. It counts how often.
    // INLINE: 0059c450 ?SetBlocked@AI@gaia@@UAEX_N@Z
    virtual void SetBlocked(bool isBlocked)
    {
        if (isBlocked)
            Block();
        else
            Unblock();
    }
    // INLINE: 0059c470 ?Vf57@AI@gaia@@UAEMXZ
    virtual float Vf57() { return 0.0f; }
    // Values that a script can ask for by name. The number is -1 for an unknown name.
    virtual int GetPropertyId(const SharedWString& name, int& id);
    virtual float GetProperty(int id, int unknown);
    // INLINE: 0059c480 ?SetProperty@AI@gaia@@UAEXHMH@Z
    virtual void SetProperty(int id, float value, int variable) {}
    virtual int CountAlive();
    virtual int CountPlanned();
    virtual float GetHealthShare();
    virtual float GetTotalHealthShare();
    virtual float GetAverageHealth();
    virtual float GetTotalHealth();
    virtual float GetTotalMaxHealth();
    virtual float GetMoodShare(int mood);
    virtual bool IsAnyoneAlive();
    // INLINE: 0059c4b0 ?Vf64@AI@gaia@@UAEXM@Z
    virtual void Vf64(float unknown) {}
    // INLINE: 0059c4c0 ?GetEncounter@AI@gaia@@UAEAAV?$ObjectHandle@VEncounter@gaia@@@@XZ
    virtual ObjectHandle<Encounter>& GetEncounter() { return m_encounter; }
    // INLINE: 0059c4d0 ?GetPlatoon@AI@gaia@@UAEAAV?$ObjectHandle@VPlatoon@gaia@@@@XZ
    virtual ObjectHandle<Platoon>& GetPlatoon() { return m_platoon; }
    // INLINE: 0059c4e0 ?GetSquad@AI@gaia@@UAEAAV?$ObjectHandle@VSquad@gaia@@@@XZ
    virtual ObjectHandle<Squad>& GetSquad() { return m_squad; }
    virtual void SetSquad(Squad* squad);
    // INLINE: 0059c4f0 ?OnTargetLost@AI@gaia@@UAEXPAV12@@Z
    virtual void OnTargetLost(AI* target) {}
    // INLINE: 0059c500 ?SelectGoals@AI@gaia@@UAEX_N@Z
    // Which of the two sets of goals a squad follows.
    virtual void SelectGoals(bool isFirst) {}
    virtual void AddState(State* state);
    virtual void RemoveState(State* state);
    virtual void ChooseStates();
    virtual void FinishStates();
    virtual void PrepareStates();
    virtual void UpdateStateKnowledge();
    // 0 leaves all states.
    virtual void ChangeState(State* state, bool notifiesPlace);
    virtual void ResetStates();
    // INLINE: 0059c690 ?GetTransform@AI@gaia@@UAEABUMatrix4x3@@XZ
    virtual const Matrix4x3& GetTransform() { return GetNoPlace(); }
    // A plain AI has no place of its own and returns the common empty one; MoverAI returns a real place.
    // INLINE: 0059c6a0 ?Vf74@AI@gaia@@UAEABUMatrix4x3@@XZ
    virtual const Matrix4x3& Vf74() { return GetNoPlace(); }
    // INLINE: 0059c600 ?Vf75@AI@gaia@@UAEABUVec3@@XZ
    virtual const Vec3& Vf75() { return GetNoSpeed(); }
    // INLINE: 0059c610 ?Vf76@AI@gaia@@UAEABUVec3@@XZ
    virtual const Vec3& Vf76() { return GetNoSpeed(); }
    // INLINE: 0059c510 ?Vf77@AI@gaia@@UAEMXZ
    virtual float Vf77() { return 0.0f; }
    // INLINE: 0059c520 ?Vf78@AI@gaia@@UAEMXZ
    virtual float Vf78() { return 0.0f; }
    // INLINE: 0059c530 ?SetSpeed@AI@gaia@@UAEXABUVec3@@@Z
    virtual void SetSpeed(const Vec3& speed) {}
    // INLINE: 0059c540 ?TurnTo@AI@gaia@@UAEXABUVec3@@@Z
    virtual void TurnTo(const Vec3& direction) {}
    // INLINE: 0059c550 ?Vf7B@AI@gaia@@UAEXH@Z
    virtual void Vf7B(int unknown) {}
    // INLINE: 0059c570 ?IsNearCharacter@AI@gaia@@UAE_NPAV12@M_N@Z
    virtual bool IsNearCharacter(AI* other, float distance, bool isFlat) { return false; }
    // INLINE: 0059c560 ?IsNear@AI@gaia@@UAE_NABUVec3@@M_N@Z
    virtual bool IsNear(const Vec3& place, float distance, bool isFlat) { return false; }


    // mode: 0 for the upper body, 1 for the lower one, 2 for both, as in State.
    bool IsForced(int mode);
    State* GetState(int mode);
    // The time in seconds since the last step.
    float GetStepTime();
    void Block();
    void Unblock();

    // isFlat leaves out the height.
    float GetDistance(const Vec3& point, bool isFlat);
    float GetDistanceSquared(const Vec3& point, bool isFlat);
    float GetDistance(AI* other, bool isFlat);
    float GetDistanceSquared(AI* other, bool isFlat);

    // Names and classes of states. FindState gives the name of the class for the name of a state.
    const ClassData* FindStateClass(const SharedWString& name);
    State* FindState(const ClassData* classData);
    State* GetLowerDefaultState();
    State* GetUpperDefaultState();
    // The AI stays with states of these classes, 0 sets it free again.
    void ForceStates(const ClassData* lower, const ClassData* upper);
    void ForceStates(const SharedWString& lower, const SharedWString& upper);

    // Where a script has told the AI to go, and an object that goes with it.
    Matrix4x3 GetScriptPlace();
    void SetScriptPlace(const ScriptValue* target, const AI* object);
    // Ends what a script has forced on the AI: the place to go to and the lower and upper state.
    // INLINE: 008249a0 ?EndScriptOrders@AI@gaia@@QAEXXZ
    void EndScriptOrders()
    {
        m_hasScriptTarget = false;
        m_forcedLower = 0;
        m_forcedUpper = 0;
    }

    float GetShareAlive();
    void AddTrigger(Trigger* trigger);
    // All AI objects of the game think in the first turn again.
    static void ResetTurns();                                          // 0x005cac20

    ObjectList<AI>& GetMembers() { return m_members; }
    // INLINE: 005be8f0 ?IsBlocked@AI@gaia@@QBE_NXZ
    bool IsBlocked() const { return m_blockCount > 0; }
    // INLINE: 005be900 ?ForgetBonus@AI@gaia@@QAEXXZ
    void ForgetBonus() { m_forgetsBonus = true; }
    // INLINE: 00590c40 ?RequestRestart@AI@gaia@@QAEXXZ
    void RequestRestart() { m_isRestartDue = true; }
    // Of a squad.
    bool IsLeader() const { return m_isLeader; }
    void SetLeader(bool isLeader) { m_isLeader = isLeader; }
    // The same as a value.
    double GetTimeNow() const { return m_time; }
    const double& GetOwnTime() const { return m_time; }
    // INLINE: 008039e0 ?GetOwnScriptPlace@AI@gaia@@QBE?AUMessagePlace@Adept@@XZ
    Adept::MessagePlace GetOwnScriptPlace() const { return m_scriptPlace; }
    AIBlackboard* GetBlackboard() const { return m_blackboard; }
    bool GetUnknown159() const { return m_unknown159; }
    void SetUnknown159(bool value) { m_unknown159 = value; }
    // INLINE: 005ce9b0 ?GetUnknownAF@AI@gaia@@QBE_NXZ
    bool GetUnknownAF() const { return m_unknownAF; }
    void SetUnknownAF(bool value) const { const_cast<AI*>(this)->m_unknownAF = value; }
    // Without the names of the groups it belongs to.
    const SharedWString& GetOwnName() const { return m_ownName; }

    static Adept::ReceiverClassData* s_class;                          // 0x01279db4

protected:
    typedef std::vector<SharedWString, HeapAllocator<SharedWString> > Names;
    typedef std::vector<State*, GaiaAllocator<State*> > States;

protected:
    double               m_lastTime;                                   // +0x28  of the last step
    double               m_time;                                       // +0x30  without pauses
    bool                 m_isImportant;                                // +0x38  thinks in every step
    int                  m_turn;                                       // +0x3c
    State*               m_forcedLower;                                // +0x40
    State*               m_forcedUpper;                                // +0x44
    ScriptValue          m_scriptTarget;                               // +0x48
    ObjectHandle<AI>     m_scriptObject;                               // +0x74
    bool                 m_hasScriptTarget;                            // +0x78
    Adept::MessagePlace  m_scriptPlace;                                // +0x7c
    AIBlackboard*        m_blackboard;                                 // +0x88
    ObjectList<AI>       m_members;                                    // +0x8c
    Names                m_memberNames;                                // +0x9c
    bool                 m_isStartDue;                                 // +0xac
    bool                 m_isStartRunning;                             // +0xad
    bool                 m_isAsleep;                                   // +0xae
    bool                 m_unknownAF;                                  // +0xaf
    int                  m_blockCount;                                 // +0xb0
    bool                 m_isDead;                                     // +0xb4
    bool                 m_unknownB5;                                  // +0xb5  set together with the one before
    SharedWString        m_squadName;                                  // +0xb8
    ObjectHandle<Encounter> m_encounter;                               // +0xbc
    ObjectHandle<Platoon> m_platoon;                                   // +0xc0
    ObjectHandle<Squad>  m_squad;                                      // +0xc4
    bool                 m_isLeader;                                  // +0xc8
    bool                 m_isRestartDue;                               // +0xc9
    ObjectList<Trigger>  m_triggers;                                   // +0xcc
    ObjectList<Trigger>  m_activeTriggers;                             // +0xdc
    State*               m_lower;                                      // +0xec  or the one for both
    State*               m_upper;                                      // +0xf0
    State*               m_lastLower;                                  // +0xf4
    State*               m_lastUpper;                                  // +0xf8
    States               m_states;                                     // +0xfc
    SharedWString        m_lowerStartName;                             // +0x10c  the first states
    SharedWString        m_upperStartName;                             // +0x110
    bool                 m_hasLowerRun;                                // +0x114
    bool                 m_hasUpperRun;                                // +0x115
    SharedWString        m_lowerDefaultName;                           // +0x118  the states that run when no other wants to
    SharedWString        m_upperDefaultName;                           // +0x11c
    State*               m_lowerDefault;                                 // +0x120  0 until somebody asks for it
    State*               m_upperDefault;                                 // +0x124
    double               m_unknown128;                                 // +0x128
    double               m_unknown130;                                 // +0x130
    double               m_unknown138;                                 // +0x138
    double               m_unknown140;                                 // +0x140
    double               m_lowerTime;                                  // +0x148  when the state began
    double               m_upperTime;                                  // +0x150
    bool                 m_forgetsBonus;                               // +0x158  the present states get no bonus this time
    bool                 m_unknown159;                                 // +0x159
    ResourceId           m_unknown160;                                 // +0x160
    SharedWString        m_name;                                       // +0x168
    SharedWString        m_ownName;                                    // +0x16c
    bool                 m_unknown170;                                 // +0x170
    int                  m_unknown174;                                 // +0x174
};

// The lists with which an AI object chooses among its states: the states and how much each one wants to run.
typedef std::vector<double, HeapAllocator<double> > Desires;
typedef std::vector<State*, HeapAllocator<State*> > StateList;

}

// INSTANTIATE: template class std::vector<gaia::State*, GaiaAllocator<gaia::State*> >;
// INSTANTIATE: template class std::vector<double, HeapAllocator<double> >;
// INLINE: 005c6710 ?capacity@?$vector@NV?$HeapAllocator@N@@@std@@QBEIXZ
// INLINE: 005c8e80 ?erase@?$vector@NV?$HeapAllocator@N@@@std@@QAE?AV?$_Vector_iterator@NV?$HeapAllocator@N@@@2@V32@0@Z
// INLINE: 005ca610 ?_Ufill@?$vector@NV?$HeapAllocator@N@@@std@@IAEPANPANIABN@Z
// INLINE: 005ca830 ?_Insert_n@?$vector@NV?$HeapAllocator@N@@@std@@IAEXV?$_Vector_iterator@NV?$HeapAllocator@N@@@2@IABN@Z
// INLINE: 005cada0 ?insert@?$vector@NV?$HeapAllocator@N@@@std@@QAE?AV?$_Vector_iterator@NV?$HeapAllocator@N@@@2@V32@ABN@Z
// INLINE: 005c6690 ?size@?$vector@NV?$HeapAllocator@N@@@std@@QBEIXZ
// INLINE: 005c6730 ?_Xlen@?$vector@NV?$HeapAllocator@N@@@std@@KAXXZ
// INLINE: 005c67f0 ?_Xlen@?$vector@PAVState@gaia@@V?$HeapAllocator@PAVState@gaia@@@@@std@@KAXXZ
// INLINE: 005c6870 ?_Xlen@?$vector@PAVState@gaia@@V?$GaiaAllocator@PAVState@gaia@@@@@std@@KAXXZ
// INLINE: 005c74b0 ??$fill@PAPAVState@gaia@@PAV12@@std@@YAXPAPAVState@gaia@@0ABQAV12@@Z
// INLINE: 005c74d0 ??$fill@PANN@std@@YAXPAN0ABN@Z
// Gets memory for a number of doubles.
// INLINE: 005c81d0 ?allocate@?$HeapAllocator@N@@QAEPANI@Z
// Gets memory for a list of states from the heap of the game; used when such a list grows.
// INLINE: 005c8280 ?allocate@?$HeapAllocator@PAVState@gaia@@@@QAEPAPAVState@gaia@@I@Z
// The same for the lists of states that use the allocator of the AI.
// INLINE: 005c82d0 ?allocate@?$GaiaAllocator@PAVState@gaia@@@@QAEPAPAVState@gaia@@I@Z
// INLINE: 005c8380 ??$_Unchecked_move_backward@PAPAVState@gaia@@PAPAV12@@stdext@@YAPAPAVState@gaia@@PAPAV12@00@Z
// INLINE: 005c83b0 ??$_Unchecked_move_backward@PANPAN@stdext@@YAPANPAN00@Z
// INLINE: 005c84c0 ??$_Uninit_copy@V?$_Vector_iterator@NV?$HeapAllocator@N@@@std@@PANV?$HeapAllocator@N@@@std@@YAPANV?$_Vector_iterator@NV?$HeapAllocator@N@@@0@0PANAAV?$HeapAllocator@N@@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 005c84f0 ??$_Uninit_copy@V?$_Vector_iterator@PAVState@gaia@@V?$HeapAllocator@PAVState@gaia@@@@@std@@PAPAVState@gaia@@V?$HeapAllocator@PAVState@gaia@@@@@std@@YAPAPAVState@gaia@@V?$_Vector_iterator@PAVState@gaia@@V?$HeapAllocator@PAVState@gaia@@@@@0@0PAPAV12@AAV?$HeapAllocator@PAVState@gaia@@@@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 005ca4b0 ??$_Umove@PAPAVState@gaia@@@?$vector@PAVState@gaia@@V?$GaiaAllocator@PAVState@gaia@@@@@std@@IAEPAPAVState@gaia@@PAPAV23@00@Z
// INLINE: 005ca4f0 ??$_Umove@PAN@?$vector@NV?$HeapAllocator@N@@@std@@IAEPANPAN00@Z
// INLINE: 005ca530 ??$_Umove@PAPAVState@gaia@@@?$vector@PAVState@gaia@@V?$HeapAllocator@PAVState@gaia@@@@@std@@IAEPAPAVState@gaia@@PAPAV23@00@Z
// INLINE: 005ca5e0 ?_Ufill@?$vector@PAVState@gaia@@V?$GaiaAllocator@PAVState@gaia@@@@@std@@IAEPAPAVState@gaia@@PAPAV34@IABQAV34@@Z
// INLINE: 005ca640 ?_Ufill@?$vector@PAVState@gaia@@V?$HeapAllocator@PAVState@gaia@@@@@std@@IAEPAPAVState@gaia@@PAPAV34@IABQAV34@@Z
// INLINE: 005ca670 ?_Insert_n@?$vector@PAVState@gaia@@V?$GaiaAllocator@PAVState@gaia@@@@@std@@IAEXV?$_Vector_iterator@PAVState@gaia@@V?$GaiaAllocator@PAVState@gaia@@@@@2@IABQAVState@gaia@@@Z
// INLINE: 005caa00 ?_Insert_n@?$vector@PAVState@gaia@@V?$HeapAllocator@PAVState@gaia@@@@@std@@IAEXV?$_Vector_iterator@PAVState@gaia@@V?$HeapAllocator@PAVState@gaia@@@@@2@IABQAVState@gaia@@@Z
// INLINE: 005caf70 ?reserve@?$vector@NV?$HeapAllocator@N@@@std@@QAEXI@Z
// INLINE: 005cb0b0 ?reserve@?$vector@PAVState@gaia@@V?$HeapAllocator@PAVState@gaia@@@@@std@@QAEXI@Z
// INLINE: 005c6aa0 ??$_Fill@PAPAVState@gaia@@PAV12@@std@@YAXPAPAVState@gaia@@0ABQAV12@@Z
// INLINE: 005ca3a0 ?clear@?$vector@NV?$HeapAllocator@N@@@std@@QAEXXZ
// INLINE: 005caf20 ?push_back@?$vector@PAVState@gaia@@V?$GaiaAllocator@PAVState@gaia@@@@@std@@QAEXABQAVState@gaia@@@Z
// INSTANTIATE: template class std::vector<gaia::State*, HeapAllocator<gaia::State*> >;
