// The animation of a character or an object: it holds all states and the transitions between them, goes from one state to the
// next and hands the poses on. The name of the class comes from the exe, most names of its functions are ours.
#pragma once

#include "AnimTransition.h"
#include "Array.h"
#include "GameMemory.h"
#include "Node.h"
#include "ResourceId.h"
#include "SharedWString.h"
#include <new>

namespace Anim
{
extern int g_stateHeapDesc;                                            // 0x01277a30

// Where the states get their memory from. Only the third function is known.
class StateHeap
{
public:
    virtual void Vf00() = 0;
    virtual void Vf01() = 0;
    virtual void Destroy(int unknown) = 0;
};

// A fixed-size pool of states or transitions. The name is a guess.
class StateHeapPool : public StateHeap
{
public:
    StateHeapPool(int count, void* desc, int elemSize, int flag);      // 0x00bc7cd0
    virtual void Vf00();
    virtual void Vf01();
    virtual void Destroy(int unknown);

private:
    char m_unknown04[0x50];
};

class AnimStateEngine : public Node
{
public:
    enum { kNoState = -1 };

    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    AnimStateEngine(ClassData* classData);
    virtual ~AnimStateEngine();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    // Back to the start: no state is active.
    virtual void Shutdown();
    virtual void Release();
    // INLINE: 004b0c20 ?Vf0E@AnimStateEngine@Anim@@UAEXXZ
    virtual void Vf0E() {}
    // INLINE: 004b0c30 ?Vf0F@AnimStateEngine@Anim@@UAEXXZ
    virtual void Vf0F() {}
    // The compiler puts the second one first into the vtable.
    virtual AnimTransition* NewTransition(AnimHolderState* source, AnimHolderState* newState);
    virtual AnimTransition* NewTransition(AnimTransition* source, AnimHolderState* newState);
    // For messages; here both are the number as a text.
    virtual SharedWString GetStateName(int id);
    virtual SharedWString GetTriggerName(int trigger);
    // The transition for a trigger, or with trigger 0 the usual one. 0 when there is none.
    virtual AnimTransition* FindTransition(AnimState* source, AnimHolderState* newState, int trigger);
    // Runs when a transition starts.
    virtual void OnTransitionStart(AnimTransition* transition);
    // Connect the changing values that decide about the mix of a state. The pointers stay.
    virtual void SetBlendInputs(int state, const float* x, const float* y, const float* z);
    // The same for the poses to aim. The last three are used by the poses above the first one.
    virtual void SetAimInputs(int state, const float* x, const float* y, const float* a, const float* b, const float* c);
    // For the clip between two states; one of them may be AnimTransition::kAnyState. The last two are not used.
    virtual void SetTransitionSpeed(int oldState, int newState, const float* speed, int unknown1, int unknown2);
    // Goes to the state at once.
    virtual void SetState(int id);
    // Goes to the state with the next Update.
    virtual void RequestState(int id);
    virtual void SetUnknown58(int value);
    virtual void RequestStateWithTrigger(int trigger, int id);           // 0x004b15d0
    virtual void Update(float deltaTime);
    virtual void AddPose(FasaAnim::PoseTree* poses, float weight);
    virtual void AddFacialPose(BlenderNodeBase** faces, Array<bool>* resetFaces, Array<bool>* advancedFaces,
                               FasaAnim::PoseTree* poses, float weight, float deltaTime);
    // What the first value means is not known, see AnimState::m_unknown0C.
    virtual void GetMix(bool* unknown, float* weight);
    // Begins the transition to the wanted state. Returns false when none is needed or possible.
    virtual bool StartTransition();                                    // 0x004b17a0
    // INLINE: 004b0c40 ?Vf22@AnimStateEngine@Anim@@UAE_NXZ
    virtual bool Vf22() { return false; }

    // Of the transition when there is one, else of the state.
    float GetFlag4Strength();
    float GetFacialPoseStrength();
    int GetStateId();
    int GetTrigger();
    int GetWantedState();
    // 1 is the point where the state is left.
    float GetStateProgress();
    // From 0 to 1; -1 without a transition.
    float GetTransitionPosition();
    // Whether an action or a transition with a trigger is active.
    bool IsBusy();
    int GetActiveOrWantedTrigger();
    // The state to which the transition goes, or the wanted one.
    int GetTargetState();
    // The state from which the transition comes; -1 without a transition.
    int GetSourceState();
    void Unknown4AF880();                                              // empty in this version
    bool IsStillPlaying();
    bool IsShowingStillPose();
    // PoseHolder::m_unknown84 of the still pose; false when there is none.
    bool GetStillPoseFlag();
    AnimHolderState* FindState(int id);
    // For example for a weapon that is put away.
    void ReleaseClipsOf(FasaAnim::Rig* rig, bool isReset);
    void Prepare(FasaAnim::RigParts* rigs, FasaAnim::RedirectionEntries* bodyEntries, FasaAnim::RedirectionEntries* partEntries);

    // Plays a single animation: a file, or a clip when the file is g_noResource. The times are in seconds, a negative end stands
    // for the end of the animation.
    bool PlaySingle(const ResourceId& id, const FasaAnim::Clip* clip, FasaAnim::RigParts* rigs, FasaAnim::RedirectionEntries* bodyEntries,
                    FasaAnim::RedirectionEntries* partEntries, float startTime, float endTime, int numBlendFrames, bool isLoop);
    // Tries to load an animation, or whatever else the file holds. Returns false when there were errors. The second argument is not
    // used.
    bool Preload(const ResourceId& id, int unknown);                   // 0x004b1f20
    float GetSinglePosition();
    void SetSinglePosition(float position);
    // Every other state may replace the present one now. The name is a guess.
    void ReleaseState()
    {
        AnimHolderState* state = m_state;
        state->GiveWay();
    }

    // The one that goes on now, or 0.
    AnimTransition* GetTransition() const { return m_transition; }
    bool GetFlag4() const { return m_flag4; }
    // Whether another state is wanted or a transition goes on.
    bool IsGoingToState() const { return (m_wantedState != -1 && m_wantedState != -2) || m_transition != 0; }
    bool GetFlag3() const { return m_flag3; }
    bool GetFlag1() const { return m_flag1; }
    bool GetFlag2() const { return m_flag2; }

    unsigned char GetNumTriggers() const { return m_numTriggers; }
    // From another machine, where the same animations run.
    void SetNewNumTriggers(unsigned char number)
    {
        m_hasNewNumTriggers = true;
        m_newNumTriggers = number;
    }

    static NodeClassData* s_class;                                     // 0x01277a2c

protected:
    AnimHolderState* GetSingleState() { return m_states[m_singleState]; }

    float                   m_singleStart;                             // +0x0c  from 0 to 1
    float                   m_singleEnd;                               // +0x10
    int                     m_singleState;                             // +0x14  its place in m_states, -1: none
    bool                    m_ignoresPriority;                         // +0x18  every state may replace every other one
    float                   m_singleStartTime;                         // +0x1c
    float                   m_singleEndTime;                           // +0x20
    int                     m_numSingleBlendFrames;                    // +0x24
    bool                    m_isSingleLoop;                            // +0x28
    Array<AnimHolderState*> m_states;                                  // +0x2c
    Array<AnimTransition*>  m_transitions;                             // +0x34
    Array<AnimTransition*>  m_triggeredTransitions;                    // +0x3c
    Array<AnimAction*>      m_actions;                                 // +0x44
    StateHeap*              m_heap;                                    // +0x4c
    unsigned char           m_numTriggers;                             // +0x50  how many transitions with a trigger were started
    bool                    m_hasNewNumTriggers;                       // +0x51
    unsigned char           m_newNumTriggers;                          // +0x52
    int                     m_wantedState;                             // +0x54
    int                     m_unknown58;                               // +0x58
    int                     m_wantedTrigger;                           // +0x5c
    AnimHolderState*        m_state;                                   // +0x60
    AnimTransition*         m_transition;                              // +0x64
    // The flags of the state, see AnimState.
    bool                    m_flag1;                                   // +0x68
    bool                    m_flag2;                                   // +0x69
    bool                    m_flag3;                                   // +0x6a
    bool                    m_flag4;                                   // +0x6b
    int                     m_unknown6C;                               // +0x6c
};
}
