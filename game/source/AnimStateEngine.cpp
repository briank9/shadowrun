// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// AnimStateEngine.cpp - the name comes from the name of the class.
// The animation of a character or an object. The functions are at 0x004af490-0x004b202e.
// Not here yet: RequestStateWithTrigger (0x004b15d0) and StartTransition (0x004b17a0).
#include "AnimAimPoseHolder.h"
#include "AnimAimPoseHolderState.h"
#include "AnimBlender.h"
#include "AnimHolder.h"
#include "AnimSpeedBlender.h"
#include "AnimStateEngine.h"
#include "BlendSlot.h"
#include "ErrorList.h"
#include "MathHelpers.h"
#include "PoseHolder.h"
#include "Stream.h"
#include <math.h>

void __stdcall Mem_SetThreadHeap(void* heap);                          // 0x004663b0  for everything that is made from now on
bool FormatNumber(SharedWString& out, int value);                      // 0x00488ab0

// CHECKED ELSEWHERE: 004a90e0 (the constructor of BlendSlot holds the one of BlendBaseSlot, which stands in AnimBlender.cpp)

namespace Anim
{
NodeClassData* AnimStateEngine::s_class;

static const unsigned short s_versions[] = { 0 };                      // 0x00f1dda0

// FUNCTION: 004af540 ?UnregisterClass@AnimStateEngine@Anim@@SAXXZ
void AnimStateEngine::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 004af570 ?SetUnknown58@AnimStateEngine@Anim@@UAEXH@Z
void AnimStateEngine::SetUnknown58(int value) { m_unknown58 = value; }

// Counts how often transitions with a trigger were started, so that a repeated trigger is noticed.
// FUNCTION: 004af580 ?OnTransitionStart@AnimStateEngine@Anim@@UAEXPAVAnimTransition@2@@Z
void AnimStateEngine::OnTransitionStart(AnimTransition* transition)
{
    if (transition->m_trigger != 0)
    {
        if (m_hasNewNumTriggers)
        {
            m_numTriggers = m_newNumTriggers;
            m_hasNewNumTriggers = false;
            return;
        }
        m_numTriggers++;
    }
}

// Adds the pose of the running transition, or of the state when there is none, and takes over its four flags.
// FUNCTION: 004af5b0 ?AddPose@AnimStateEngine@Anim@@UAEXPAVPoseTree@FasaAnim@@M@Z
void AnimStateEngine::AddPose(FasaAnim::PoseTree* poses, float weight)
{
    m_flag1 = false;
    m_flag2 = false;
    m_flag3 = false;
    m_flag4 = true;
    AnimState* state = m_transition;
    if (state)
    {
        m_flag1 = state->GetFlag1();
        m_flag2 = state->GetFlag2();
        m_flag3 = state->GetFlag3();
        m_flag4 = state->GetFlag4();
        state->AddPose(poses, weight, true);
        return;
    }
    state = m_state;
    if (state)
    {
        m_flag1 = state->GetFlag1();
        m_flag2 = state->GetFlag2();
        m_flag3 = state->GetFlag3();
        m_flag4 = state->GetFlag4();
        state->AddPose(poses, weight, true);
    }
}

// Returns how strongly the fourth state flag counts at the moment.
// FUNCTION: 004af620 ?GetFlag4Strength@AnimStateEngine@Anim@@QAEMXZ
float AnimStateEngine::GetFlag4Strength()
{
    AnimState* state = m_transition;
    if (state)
        return state->GetFlag4Strength();
    state = m_state;
    if (state)
        return state->GetFlag4Strength();
    return 0.0f;
}

// Probably: Returns how strong the facial pose of the present state is.
// FUNCTION: 004af650 ?GetFacialPoseStrength@AnimStateEngine@Anim@@QAEMXZ
float AnimStateEngine::GetFacialPoseStrength()
{
    AnimState* state = m_transition;
    if (state)
        return state->GetFacialPoseStrength();
    state = m_state;
    if (state)
        return state->GetFacialPoseStrength();
    return 0.0f;
}

// Adds the facial pose of the running transition or of the present state.
// FUNCTION: 004af680 ?AddFacialPose@AnimStateEngine@Anim@@UAEXPAPAVBlenderNodeBase@2@PAV?$Array@_N@@1PAVPoseTree@FasaAnim@@MM@Z
void AnimStateEngine::AddFacialPose(BlenderNodeBase** faces, Array<bool>* resetFaces, Array<bool>* advancedFaces,
                                    FasaAnim::PoseTree* poses, float weight, float deltaTime)
{
    AnimState* state = m_transition;
    if (state)
    {
        state->AddFacialPose(faces, resetFaces, advancedFaces, poses, weight, deltaTime);
        return;
    }
    state = m_state;
    if (state)
        state->AddFacialPose(faces, resetFaces, advancedFaces, poses, weight, deltaTime);
}

// Calls virtual function 29 of the present animation state and returns its result, or -1 when there is no state.
// FUNCTION: 004af700 ?GetStateId@AnimStateEngine@Anim@@QAEHXZ
int AnimStateEngine::GetStateId()
{
    AnimHolderState* state = m_state;
    if (state == 0)
        return kNoState;
    return state->GetId();
}

// FUNCTION: 004af720 ?GetTrigger@AnimStateEngine@Anim@@QAEHXZ
int AnimStateEngine::GetTrigger()
{
    if (m_transition)
        return m_transition->m_trigger;
    return 0;
}

// FUNCTION: 004af730 ?GetWantedState@AnimStateEngine@Anim@@QAEHXZ
int AnimStateEngine::GetWantedState() { return m_wantedState; }

// Returns how far the state has come, measured against its end point. Probably an ORIGINAL BUG: the test looks like one for states
// without an end point, but these have -1 there (AnimState.h) and not -3.
// FUNCTION: 004af740 ?GetStateProgress@AnimStateEngine@Anim@@QAEMXZ
float AnimStateEngine::GetStateProgress()
{
    AnimHolderState* state = m_state;
    if (state == 0)
        return -1.0f;
    if (state->m_endPosition == -3.0f)
        return state->GetPosition();
    return state->GetPosition() / state->m_endPosition;
}

// Returns how far the clip of the transition has come, or the transition itself when it has no clip; -1 without a transition.
// FUNCTION: 004af780 ?GetTransitionPosition@AnimStateEngine@Anim@@QAEMXZ
float AnimStateEngine::GetTransitionPosition()
{
    AnimTransition* transition = m_transition;
    if (transition)
    {
        BlenderNodeBase* clip = transition->m_clip;
        if (clip)
        {
            float position = clip->GetPosition();
            if (position >= 0.0f)
                return position;
        }
        return transition->GetPosition();
    }
    return -1.0f;
}

// Returns whether an action animation or a transition with a trigger is running.
// FUNCTION: 004af7d0 ?IsBusy@AnimStateEngine@Anim@@QAE_NXZ
bool AnimStateEngine::IsBusy()
{
    AnimTransition* transition = m_transition;
    if (transition)
    {
        if (transition->IsA(AnimAction::s_class))
            return true;
        if (transition->m_trigger != 0)
            return true;
    }
    return false;
}

// FUNCTION: 004af800 ?GetActiveOrWantedTrigger@AnimStateEngine@Anim@@QAEHXZ
int AnimStateEngine::GetActiveOrWantedTrigger()
{
    if (m_transition)
        return m_transition->m_trigger;
    return m_wantedTrigger;
}

// Returns the number of the present animation state, or of the one that is being entered.
// FUNCTION: 004af810 ?GetTargetState@AnimStateEngine@Anim@@QAEHXZ
int AnimStateEngine::GetTargetState()
{
    if (m_transition)
        return m_transition->GetNewState()->GetId();
    return m_wantedState;
}

// Returns the number of the state that the running transition comes from, or -1 when there is none.
// FUNCTION: 004af830 ?GetSourceState@AnimStateEngine@Anim@@QAEHXZ
int AnimStateEngine::GetSourceState()
{
    AnimTransition* transition = m_transition;
    if (transition)
    {
        AnimHolderState* first = transition->GetFirstState();
        if (first)
            return first->GetId();
        AnimTransition* source = transition->GetSourceTransition();
        if (source)
        {
            AnimHolderState* state = source->GetNewState();
            if (state)
                return state->GetId();
        }
    }
    return kNoState;
}

// FUNCTION: 004af880 ?Unknown4AF880@AnimStateEngine@Anim@@QAEXXZ
void AnimStateEngine::Unknown4AF880() {}

// Returns whether something else than state 0 is wanted, or the animation of state 0 has not come to its end yet.
// FUNCTION: 004af890 ?IsStillPlaying@AnimStateEngine@Anim@@QAE_NXZ
bool AnimStateEngine::IsStillPlaying()
{
    if (!m_wantedState || !(m_transition ? m_transition->GetNewState()->GetId() : m_wantedState))
        return true;
    bool hasLength = false;
    BlenderNodeBase* animation = 0;
    AnimHolderState* state = m_state;
    if (state && !state->GetId())
    {
        if (m_state->m_isLoop)
            return true;
        animation = m_state->m_animation;
        if (animation && !(animation->GetLength() <= 0.0f))
            hasLength = true;
    }
    if (!hasLength)
        return false;
    if (animation->GetPosition() >= 1.0f)
        return false;
    return true;
}

// For the mix with the facial pose: a flag of the state that is mixed in at the moment, and how much it counts.
// FUNCTION: 004af900 ?GetMix@AnimStateEngine@Anim@@UAEXPA_NPAM@Z
void AnimStateEngine::GetMix(bool* unknown, float* weight)
{
    if (m_transition)
    {
        AnimHolderState* newState = m_transition->GetNewState();
        switch (m_transition->m_step)
        {
        case AnimTransition::kStepMixToClip:
            *unknown = m_transition->m_unknown0C;
            *weight = m_transition->GetMixWeight();
            break;
        case AnimTransition::kStepMix:
        case AnimTransition::kStepMixFromClip:
            *unknown = newState->m_unknown0C;
            *weight = m_transition->GetMixWeight();
            break;
        case AnimTransition::kStepClip:
            *unknown = m_transition->m_unknown0C;
            *weight = 1.0f;
            break;
        default:
            *unknown = m_transition->m_unknown0C;
            *weight = 0.0f;
            break;
        }
    }
    else if (m_state)
    {
        *unknown = m_state->m_unknown0C;
        *weight = 1.0f;
    }
    else
    {
        *unknown = false;
        *weight = 0.0f;
    }
}

// Stops the running transition and frees all states and transitions.
// FUNCTION: 004afb00 ?Release@AnimStateEngine@Anim@@UAEXXZ
void AnimStateEngine::Release()
{
    if (m_transition)
    {
        m_transition->StopExcept(0);
        m_transition = 0;
    }
    if (!m_heap)
    {
        int i;
        for (i = 0; i < m_transitions.GetSize(); i++)
        {
            if (m_transitions[i])
            {
                m_transitions[i]->Release();
                m_transitions[i] = 0;
            }
        }
        for (i = 0; i < m_triggeredTransitions.GetSize(); i++)
        {
            if (m_triggeredTransitions[i])
            {
                m_triggeredTransitions[i]->Release();
                m_triggeredTransitions[i] = 0;
            }
        }
        for (i = 0; i < m_actions.GetSize(); i++)
        {
            if (m_actions[i])
            {
                m_actions[i]->Release();
                m_actions[i] = 0;
            }
        }
        for (i = 0; i < m_states.GetSize(); i++)
        {
            if (m_states[i])
            {
                m_states[i]->Release();
                m_states[i] = 0;
            }
        }
    }
    if (m_heap)
        m_heap->Destroy(1);
    m_heap = 0;
    Node::Release();
}

// Stops the animations and lets go of all clips that belong to a given model, for example a weapon.
// FUNCTION: 004afc10 ?ReleaseClipsOf@AnimStateEngine@Anim@@QAEXPAVRig@FasaAnim@@_N@Z
void AnimStateEngine::ReleaseClipsOf(FasaAnim::Rig* rig, bool isReset)
{
    if (isReset)
    {
        m_wantedState = kNoState;
        m_wantedTrigger = 0;
        m_unknown58 = -1;
        if (m_transition)
        {
            m_transition->StopExcept(0);
            m_transition = 0;
        }
        AnimHolderState* state = m_state;
        if (state)
        {
            if (state->IsPlaying())
                state->Stop();
            m_state = 0;
        }
    }
    for (int i = 0; i < m_states.GetSize(); i++)
    {
        AnimHolderState* state = m_states[i];
        BlenderNodeBase* animation = state->m_animation;
        if (animation)
        {
            animation->ReleaseClipsOf(rig);
        }
        else if (state->IsA(AnimAimPoseHolderState::s_class))
        {
            for (int j = 0; j < ((AnimAimPoseHolderState*)state)->GetPoses().GetSize(); j++)
            {
                BlenderNodeBase* pose = ((AnimAimPoseHolderState*)state)->GetPoses()[j];
                if (pose)
                    pose->ReleaseClipsOf(rig);
            }
        }
    }
    for (int i = 0; i < m_transitions.GetSize(); i++)
    {
        BlenderNodeBase* clip = m_transitions[i]->m_clip;
        if (clip)
            clip->ReleaseClipsOf(rig);
    }
    for (int i = 0; i < m_triggeredTransitions.GetSize(); i++)
    {
        BlenderNodeBase* clip = m_triggeredTransitions[i]->m_clip;
        if (clip)
            clip->ReleaseClipsOf(rig);
    }
    for (int i = 0; i < m_actions.GetSize(); i++)
    {
        BlenderNodeBase* clip = m_actions[i]->m_clip;
        if (clip)
            clip->ReleaseClipsOf(rig);
    }
}

// Connects up to three changing values, such as speed or direction, to the blender of a state.
// FUNCTION: 004afd50 ?SetBlendInputs@AnimStateEngine@Anim@@UAEXHPBM00@Z
void AnimStateEngine::SetBlendInputs(int id, const float* x, const float* y, const float* z)
{
    for (int i = 0; i < m_states.GetSize(); i++)
    {
        AnimHolderState* state = m_states[i];
        if (state->m_id != id)
            continue;
        BlenderNodeBase* animation = state->m_animation;
        if (animation)
        {
            if (animation->IsA(AnimBlender3D::s_class))
            {
                ((AnimBlender*)animation)->SetInputs(x, y, z);
                return;
            }
            if (animation->IsA(AnimBlender2D::s_class))
            {
                AnimBlender* blender = (AnimBlender*)animation;
                blender->SetInputs(x, y, 0);
                if (z == 0)
                    return;
                for (int j = 0; j < blender->GetNumSlots(); j++)
                {
                    BlenderNodeBase* part = blender->GetSlot(j)->GetAnimation();
                    if (part && part->IsA(AnimSpeedHolder::s_class))
                        ((AnimSpeedHolder*)part)->SetWantedSpeed(z);
                }
                return;
            }
            if (animation->IsA(AnimBlender1D::s_class))
            {
                ((AnimBlender*)animation)->SetInputs(x, 0, 0);
                return;
            }
            if (animation->IsA(AnimTimeHolder::s_class))
            {
                animation->SetWantedTime(x);
                return;
            }
            if (animation->IsA(AnimSpeedBlender::s_class))
            {
                AnimSpeedBlender* blender = (AnimSpeedBlender*)animation;
                blender->SetWantedSpeed(x);
                if (y == 0)
                    return;
                for (int j = 0; j < blender->GetNumSlots(); j++)
                {
                    BlenderNodeBase* part = blender->GetSlot(j)->GetAnimation();
                    if (part->IsA(AnimBlender1D::s_class))
                    {
                        AnimBlender* partBlender = (AnimBlender*)part;
                        partBlender->SetInputs(y, 0, 0);
                        if (z != 0)
                        {
                            for (int k = 0; k < partBlender->GetNumSlots(); k++)
                            {
                                BlenderNodeBase* smallPart = partBlender->GetSlot(k)->GetAnimation();
                                if (smallPart->IsA(AnimBlender::s_class))
                                    ((AnimBlender*)smallPart)->SetInputs(z, 0, 0);
                            }
                        }
                    }
                    if (part->IsA(AnimBlender2D::s_class))
                        ((AnimBlender*)part)->SetInputs(y, z, 0);
                }
                return;
            }
        }
        BlenderNodeBase* holder = state->m_animation;
        if (holder && holder->IsA(AnimSpeedHolder::s_class))
            ((AnimSpeedHolder*)holder)->SetWantedSpeed(x);
        return;
    }
}

static __forceinline void SetPoseInputs(Array<BlenderNodeBase*>& poses, int i, const float* x, const float* y, const float* z)
{
    BlenderNodeBase* pose = poses[i];
    if (pose && pose->IsA(AnimBlender::s_class))
        ((AnimBlender*)pose)->SetInputs(x, y, z);
}

static __forceinline void SetAllPoseInputs(Array<BlenderNodeBase*>& poses, const float* x, const float* y, const float* a,
                                           const float* b, const float* c)
{
    SetPoseInputs(poses, 0, x, y, 0);
    if (poses.GetSize() == 2)
    {
        SetPoseInputs(poses, 1, a, b, c);
    }
    else if (poses.GetSize() == 3)
    {
        SetPoseInputs(poses, 1, a, c, 0);
        SetPoseInputs(poses, 2, b, 0, 0);
    }
    else if (poses.GetSize() == 4)
    {
        SetPoseInputs(poses, 1, a, 0, 0);
        SetPoseInputs(poses, 2, b, 0, 0);
        SetPoseInputs(poses, 3, c, 0, 0);
    }
}

// Connects the aim values to the aim poses and blenders of a state.
// FUNCTION: 004affe0 ?SetAimInputs@AnimStateEngine@Anim@@UAEXHPBM0000@Z
void AnimStateEngine::SetAimInputs(int id, const float* x, const float* y, const float* a, const float* b, const float* c)
{
    for (int i = 0; i < m_states.GetSize(); i++)
    {
        AnimHolderState* state = m_states[i];
        if (state->m_id != id)
            continue;
        BlenderNodeBase* animation = state->m_animation;
        if (animation)
        {
            if (animation->IsA(AnimAimPoseHolder::s_class))
                SetAllPoseInputs(((AnimAimPoseHolder*)animation)->GetPoses(), x, y, a, b, c);
            if (animation->IsA(AnimBlender::s_class))
            {
                AnimBlender* blender = (AnimBlender*)animation;
                if (blender->IsA(AnimBlender2D::s_class))
                    blender->SetInputs(x, y, 0);
                if (blender->IsA(AnimBlender1D::s_class))
                    blender->SetInputs(x, 0, 0);
                for (int j = 0; j < blender->GetNumSlots(); j++)
                {
                    BlenderNodeBase* part = blender->GetSlot(j)->GetAnimation();
                    if (part->IsA(AnimBlender::s_class))
                        ((AnimBlender*)part)->SetInputs(y, 0, 0);
                }
            }
        }
        if (state->IsA(AnimAimPoseHolderState::s_class))
            SetAllPoseInputs(((AnimAimPoseHolderState*)state)->GetPoses(), x, y, a, b, c);
        return;
    }
}

// Connects a speed value to the clip of the transition between two given states.
// FUNCTION: 004b0420 ?SetTransitionSpeed@AnimStateEngine@Anim@@UAEXHHPBMHH@Z
void AnimStateEngine::SetTransitionSpeed(int oldState, int newState, const float* speed, int unknown1, int unknown2)
{
    for (int i = 0; i < m_transitions.GetSize(); i++)
    {
        AnimTransition* transition = m_transitions[i];
        if (!transition)
            continue;
        AnimHolderState* to = transition->GetNewState();
        AnimHolderState* from = transition->GetFirstState();
        if ((oldState == kAnyState && to && to->m_id == newState) ||
            (newState == kAnyState && from && from->m_id == oldState) ||
            (from && from->m_id == oldState && to && to->m_id == newState))
        {
            BlenderNodeBase* clip = transition->m_clip;
            if (clip)
            {
                if (clip->IsA(AnimSpeedBlender::s_class))
                {
                    ((AnimSpeedBlender*)clip)->SetWantedSpeed(speed);
                    return;
                }
                if (clip->IsA(AnimSpeedHolder::s_class))
                    ((AnimSpeedHolder*)clip)->SetWantedSpeed(speed);
            }
            return;
        }
    }
}

// Moves the animation on by the time that has passed and starts the change to a wanted state.
// FUNCTION: 004b04f0 ?Update@AnimStateEngine@Anim@@UAEXM@Z
void AnimStateEngine::Update(float deltaTime)
{
    if (m_wantedState != kNoState)
        StartTransition();
    AnimTransition* transition = m_transition;
    AnimHolderState* state = m_state;
    if (transition)
    {
        transition->Update(deltaTime);
        if (transition->m_step == AnimTransition::kStepFinished)
        {
            // The new state gets the time that is left.
            deltaTime = transition->GetRestTime();
            if (fabsf(deltaTime) <= 0.0001f)
                deltaTime = 0.0f;
            m_state = transition->GetNewState();
            transition->StopExcept(m_state);
            m_transition = 0;
            if (!m_state->IsPlaying())
                m_state->Play();
            m_state->Update(deltaTime);
        }
    }
    else if (state)
    {
        state->Update(deltaTime);
    }
}

// Returns whether the present state shows a single still pose and no change is wanted.
// FUNCTION: 004b05c0 ?IsShowingStillPose@AnimStateEngine@Anim@@QAE_NXZ
bool AnimStateEngine::IsShowingStillPose()
{
    if (m_state != 0 && m_transition == 0)
    {
        BlenderNodeBase* animation = m_state->m_animation;
        if (animation != 0)
        {
            if (animation->IsA(PoseHolder::s_class))
            {
                int target = GetTargetState();
                if (target == kNoState || target == m_state->m_id)
                    return true;
            }
        }
    }
    return false;
}

// Returns the extra flag of the still pose that the present state shows.
// FUNCTION: 004b0610 ?GetStillPoseFlag@AnimStateEngine@Anim@@QAE_NXZ
bool AnimStateEngine::GetStillPoseFlag()
{
    if (m_state && !m_transition && m_state->m_animation && m_state->m_animation->IsA(PoseHolder::s_class))
    {
        int target = GetTargetState();
        if (target == kNoState || target == m_state->m_id)
            return ((PoseHolder*)m_state->m_animation)->GetUnknown84();
    }
    return false;
}

// Finds a state of the character by its number, 0 when there is none.
// FUNCTION: 004b0660 ?FindState@AnimStateEngine@Anim@@QAEPAVAnimHolderState@2@H@Z
AnimHolderState* AnimStateEngine::FindState(int id)
{
    for (int i = 0; i < m_states.GetSize(); i++)
    {
        AnimHolderState* state = m_states[i];
        if (state->m_id == id)
            return state;
    }
    return 0;
}

// Forgets the present and the wanted state and puts all animations back to their start.
// FUNCTION: 004b0690 ?Shutdown@AnimStateEngine@Anim@@UAEXXZ
void AnimStateEngine::Shutdown()
{
    m_wantedState = kNoState;
    m_wantedTrigger = 0;
    m_unknown58 = -1;
    if (m_transition)
    {
        m_transition->StopExcept(0);
        m_transition = 0;
    }
    AnimHolderState* state = m_state;
    if (state)
    {
        if (state->IsPlaying())
            state->Stop();
        m_state = 0;
    }
    for (int i = 0; i < m_states.GetSize(); i++)
    {
        BlenderNodeBase* animation = m_states[i]->m_animation;
        if (animation)
            animation->Reset();
    }
    for (int i = 0; i < m_transitions.GetSize(); i++)
    {
        BlenderNodeBase* clip = m_transitions[i]->m_clip;
        if (clip)
            clip->Reset();
    }
    for (int i = 0; i < m_triggeredTransitions.GetSize(); i++)
    {
        BlenderNodeBase* clip = m_triggeredTransitions[i]->m_clip;
        if (clip)
            clip->Reset();
    }
    for (int i = 0; i < m_actions.GetSize(); i++)
    {
        BlenderNodeBase* clip = m_actions[i]->m_clip;
        if (clip)
            clip->Reset();
    }
}

// Finds the transition between two states that fits a trigger.
// FUNCTION: 004b0780 ?FindTransition@AnimStateEngine@Anim@@UAEPAVAnimTransition@2@PAVAnimState@2@PAVAnimHolderState@2@H@Z
AnimTransition* AnimStateEngine::FindTransition(AnimState* source, AnimHolderState* newState, int trigger)
{
    if (source == 0 && trigger == 0)
        return 0;
    AnimTransition* result = 0;
    int newId = newState->m_id;
    int oldId = kAnyState;
    if (source)
    {
        if (source->IsA(AnimHolderState::s_class))
            oldId = ((AnimHolderState*)source)->m_id;
        else
            oldId = ((AnimTransition*)source)->GetNewState()->m_id;
    }
    Array<AnimTransition*>* transitions = trigger == 0 ? &m_transitions : &m_triggeredTransitions;
    for (int i = 0; i < transitions->GetSize(); i++)
    {
        AnimTransition* transition = (*transitions)[i];
        if (transition && transition->m_trigger == trigger)
        {
            int id = kAnyState;
            if (transition->GetNewState())
                id = transition->m_newStateId;
            if (id == newId)
            {
                int transitionOldId = transition->m_oldStateId;
                if (transition->StartsFromNothing())
                {
                    result = transition;
                }
                else if (transitionOldId == oldId)
                {
                    result = transition;
                    break;
                }
            }
        }
    }
    return result;
}

// FUNCTION: 004b0870 ?GetSinglePosition@AnimStateEngine@Anim@@QAEMXZ
float AnimStateEngine::GetSinglePosition() { return m_states[m_singleState]->GetPosition(); }

// Moves the animation of the chosen state to a given position.
// FUNCTION: 004b0880 ?SetSinglePosition@AnimStateEngine@Anim@@QAEXM@Z
void AnimStateEngine::SetSinglePosition(float position) { m_states[m_singleState]->SetPosition(position, false); }

// Sets up the engine that switches between animation states with its start values.
// FUNCTION: 004b0bb0 ??0AnimStateEngine@Anim@@QAE@PAVClassData@@@Z
AnimStateEngine::AnimStateEngine(ClassData* classData)
    : Node(classData), m_heap(0), m_numTriggers(0), m_hasNewNumTriggers(false), m_newNumTriggers(0), m_state(0), m_transition(0),
      m_flag1(false), m_flag2(false), m_flag3(false)
{
    m_unknown58 = -1;
    m_wantedTrigger = 0;
    m_ignoresPriority = false;
    m_unknown6C = -1;
    m_flag4 = true;
    m_wantedState = kNoState;
    m_singleState = -1;
}

// Destroys an animation engine with its four buffers.
// FUNCTION: 004b0c50 ??1AnimStateEngine@Anim@@UAE@XZ
// FUNCTION: 004b1df0 ??_GAnimStateEngine@Anim@@UAEPAXI@Z
AnimStateEngine::~AnimStateEngine() {}

// Returns the number of an animation state as text; its name for messages.
// FUNCTION: 004b0cc0 ?GetStateName@AnimStateEngine@Anim@@UAE?AVSharedWString@@H@Z
SharedWString AnimStateEngine::GetStateName(int id)
{
    SharedWString result;
    FormatNumber(result, id);
    return result;
}

// Returns a number as text; probably the name of a trigger for messages.
// FUNCTION: 004b0d20 ?GetTriggerName@AnimStateEngine@Anim@@UAE?AVSharedWString@@H@Z
SharedWString AnimStateEngine::GetTriggerName(int trigger)
{
    SharedWString result;
    FormatNumber(result, trigger);
    return result;
}

// Prepares all states and transitions for a skeleton and connects the transitions with their states.
// FUNCTION: 004b0d80 ?Prepare@AnimStateEngine@Anim@@QAEXPAU?$SizedArray@URigPart@FasaAnim@@@FasaAnim@@PAU?$SizedArray@URedirectionEntry@FasaAnim@@@4@1@Z
void AnimStateEngine::Prepare(FasaAnim::RigParts* rigs, FasaAnim::RedirectionEntries* bodyEntries, FasaAnim::RedirectionEntries* partEntries)
{
    for (int i = 0; i < m_states.GetSize(); i++)
    {
        AnimHolderState* state = m_states[i];
        BlenderNodeBase* animation = state->m_animation;
        if (animation)
        {
            animation->Prepare(rigs, bodyEntries, partEntries);
        }
        else if (state->IsA(AnimAimPoseHolderState::s_class))
        {
            for (int j = 0; j < ((AnimAimPoseHolderState*)state)->GetPoses().GetSize(); j++)
            {
                BlenderNodeBase* pose = ((AnimAimPoseHolderState*)state)->GetPoses()[j];
                if (pose)
                    pose->Prepare(rigs, bodyEntries, partEntries);
            }
        }
    }
    for (int i = 0; i < m_transitions.GetSize(); i++)
    {
        AnimTransition* transition = m_transitions[i];
        BlenderNodeBase* clip = transition->m_clip;
        if (clip)
            clip->Prepare(rigs, bodyEntries, partEntries);
        transition->SetSource(FindState(transition->m_oldStateId), FindState(transition->m_newStateId));
    }
    for (int i = 0; i < m_triggeredTransitions.GetSize(); i++)
    {
        AnimTransition* transition = m_triggeredTransitions[i];
        BlenderNodeBase* clip = transition->m_clip;
        if (clip)
            clip->Prepare(rigs, bodyEntries, partEntries);
        transition->SetSource(FindState(transition->m_oldStateId), FindState(transition->m_newStateId));
    }
    for (int i = 0; i < m_actions.GetSize(); i++)
    {
        AnimTransition* transition = m_actions[i];
        BlenderNodeBase* clip = transition->m_clip;
        if (clip)
            clip->Prepare(rigs, bodyEntries, partEntries);
        transition->SetSource(FindState(transition->m_oldStateId), FindState(transition->m_newStateId));
    }
}

// Loads the states and transitions of an animation engine from a file.
// FUNCTION: 004b1030 ?Load@AnimStateEngine@Anim@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void AnimStateEngine::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    int size;
    Node::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        IO::Read(stream, size);
        m_states.Resize(size);
        for (int i = 0; i < size; i++)
        {
            Mem_SetThreadHeap(m_heap);
            AnimHolderState* state = (AnimHolderState*)CreateNodeLite(stream, errors, AnimHolderState::s_class);
            Mem_SetThreadHeap(0);
            m_states[i] = state;
            state->SetOwner(this);
        }
        IO::Read(stream, size);
        m_transitions.Resize(size);
        for (int i = 0; i < size; i++)
        {
            Mem_SetThreadHeap(m_heap);
            AnimTransition* transition = (AnimTransition*)CreateNodeLite(stream, errors, AnimTransition::s_class);
            Mem_SetThreadHeap(0);
            m_transitions[i] = transition;
            transition->SetOwner(this);
        }
        IO::Read(stream, size);
        m_triggeredTransitions.Resize(size);
        for (int i = 0; i < size; i++)
        {
            Mem_SetThreadHeap(m_heap);
            AnimTransition* transition = (AnimTransition*)CreateNodeLite(stream, errors, AnimTransition::s_class);
            Mem_SetThreadHeap(0);
            m_triggeredTransitions[i] = transition;
            transition->SetOwner(this);
        }
        IO::Read(stream, size);
        m_actions.Resize(size);
        for (int i = 0; i < size; i++)
        {
            Mem_SetThreadHeap(m_heap);
            AnimAction* action = (AnimAction*)CreateNodeLite(stream, errors, AnimAction::s_class);
            Mem_SetThreadHeap(0);
            m_actions[i] = action;
            action->SetOwner(this);
        }
    }
}

// Saves the states and transitions of an animation engine to a file.
// FUNCTION: 004b1480 ?Save@AnimStateEngine@Anim@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void AnimStateEngine::Save(IO::Stream* stream, ErrorList* errors)
{
    Node::Save(stream, errors);
    if (!errors->HasErrors())
    {
        IO::Write(stream, m_states.GetSize());
        for (int i = 0; i < m_states.GetSize(); i++)
            m_states[i]->SaveWithLength(stream, errors);
        IO::Write(stream, m_transitions.GetSize());
        for (int i = 0; i < m_transitions.GetSize(); i++)
            m_transitions[i]->SaveWithLength(stream, errors);
        IO::Write(stream, m_triggeredTransitions.GetSize());
        for (int i = 0; i < m_triggeredTransitions.GetSize(); i++)
            m_triggeredTransitions[i]->SaveWithLength(stream, errors);
        IO::Write(stream, m_actions.GetSize());
        for (int i = 0; i < m_actions.GetSize(); i++)
            m_actions[i]->SaveWithLength(stream, errors);
    }
}

// Asks for another animation state, which starts at the next update.
// FUNCTION: 004b1580 ?RequestState@AnimStateEngine@Anim@@UAEXH@Z
void AnimStateEngine::RequestState(int id)
{
    int target = m_wantedState;
    if (target == id)
        return;
    if (m_transition)
        target = m_transition->GetNewState()->GetId();
    if (target == id)
        return;
    if (!m_wantedTrigger && FindState(id))
    {
        m_wantedState = id;
        m_wantedTrigger = 0;
    }
}

// Changes to another animation state at once, without a transition.
// FUNCTION: 004b16a0 ?SetState@AnimStateEngine@Anim@@UAEXH@Z
void AnimStateEngine::SetState(int id)
{
    if (m_transition)
    {
        m_transition->StopExcept(0);
        m_transition = 0;
    }
    AnimHolderState* oldState = m_state;
    if (oldState && oldState->IsPlaying())
        oldState->Stop();
    AnimHolderState* state = FindState(id);
    m_state = state;
    state->Play();
    float start = state->m_startPosition;
    if (start >= 0.0f)
        state->SetPosition(start, false);
    m_wantedState = kNoState;
    m_wantedTrigger = 0;
}

// Creates the change from one state to another and makes this engine its owner. It is not started here.
// FUNCTION: 004b1740 ?NewTransition@AnimStateEngine@Anim@@UAEPAVAnimTransition@2@PAVAnimHolderState@2@0@Z
AnimTransition* AnimStateEngine::NewTransition(AnimHolderState* source, AnimHolderState* newState)
{
    AnimTransition* transition = CreateTransition(source, newState);
    transition->SetOwner(this);
    return transition;
}

// The same when a change is still going on: the new change begins from that one.
// FUNCTION: 004b1770 ?NewTransition@AnimStateEngine@Anim@@UAEPAVAnimTransition@2@PAV32@PAVAnimHolderState@2@@Z
AnimTransition* AnimStateEngine::NewTransition(AnimTransition* source, AnimHolderState* newState)
{
    AnimTransition* transition = CreateTransition(source, newState);
    transition->SetOwner(this);
    return transition;
}

// Plays a single animation from a start to an end time with a blend at the beginning.
// FUNCTION: 004b1a80 ?PlaySingle@AnimStateEngine@Anim@@QAE_NABUResourceId@@PBUClip@FasaAnim@@PAU?$SizedArray@URigPart@FasaAnim@@@5@PAU?$SizedArray@URedirectionEntry@FasaAnim@@@5@3MMH_N@Z
bool AnimStateEngine::PlaySingle(const ResourceId& id, const FasaAnim::Clip* clip, FasaAnim::RigParts* rigs,
                                 FasaAnim::RedirectionEntries* bodyEntries, FasaAnim::RedirectionEntries* partEntries,
                                 float startTime, float endTime, int numBlendFrames, bool isLoop)
{
    AnimHolder* animation;
    if (m_singleState == -1)
    {
        m_singleState = m_states.GetSize();
        m_states.GrowTo(m_singleState);
        Mem_SetThreadHeap(m_heap);
        AnimHolderState* state = (AnimHolderState*)AnimHolderState::Create();
        Mem_SetThreadHeap(0);
        state->m_id = (AnimStateId)0;
        state->m_flag1 = true;
        state->m_flag3 = true;
        m_states[m_singleState] = state;
        Mem_SetThreadHeap(m_heap);
        animation = (AnimHolder*)AnimHolder::Create();
        Mem_SetThreadHeap(0);
        m_states[m_singleState]->m_animation = animation;
    }
    else
    {
        animation = (AnimHolder*)m_states[m_singleState]->m_animation;
    }
    ResourceId animationId = id;
    if (animationId != g_noResource)
    {
        animation->m_animationId = animationId;
        animation->Prepare(rigs, bodyEntries, partEntries);
    }
    else if (clip)
    {
        animation->m_animationId = g_noResource;
        animation->PrepareClip(clip, rigs, bodyEntries);
    }
    m_singleStartTime = startTime;
    m_singleEndTime = endTime;
    m_numSingleBlendFrames = numBlendFrames;
    m_isSingleLoop = isLoop;
    float length = animation->GetLength();
    if (length > 0.0f)
        GetSingleState()->m_blendTime = (float)numBlendFrames / 30.0 / length;
    AnimHolderState* state = GetSingleState();
    state->m_blendTime = Clamp(state->m_blendTime, 0.0f, 1.0f);
    GetSingleState()->m_isLoop = isLoop;
    GetSingleState()->m_priority = 0x7fffffff;
    GetSingleState()->m_unknown19 = true;
    if (GetSingleState()->GetLength() == 0.0f)
    {
        m_singleStart = 0.0f;
        m_singleEnd = 0.0f;
    }
    else
    {
        m_singleStart = startTime / GetSingleState()->GetLength();
        m_singleStart = Clamp(m_singleStart, 0.0f, 1.0f);
        if (endTime < 0.0f)
            m_singleEnd = 0.99f;
        else
            m_singleEnd = endTime / GetSingleState()->GetLength();
        m_singleEnd = Clamp(m_singleEnd, m_singleStart, 0.99f);
    }
    GetSingleState()->SetPosition(m_singleStart, true);
    RequestState(0);
    return true;
}

// FUNCTION: 004b1dc0 ?Create@AnimStateEngine@Anim@@SAPAXW4HandlePool@@@Z
void* AnimStateEngine::Create(HandlePool pool) { return new (pool) AnimStateEngine(s_class); }

// FUNCTION: 004b1e20 ?RegisterClass@AnimStateEngine@Anim@@SAXXZ
void AnimStateEngine::RegisterClass()
{
    s_class = new NodeClassData(L"Anim::AnimStateEngine", Node::s_class, kClassGroupAnimation, 12, 2, s_versions, Create);
}

// Loads a resource ahead of time and returns whether that worked without errors.
// FUNCTION: 004b1f20 ?Preload@AnimStateEngine@Anim@@QAE_NABUResourceId@@H@Z
bool AnimStateEngine::Preload(const ResourceId& id, int unknown)
{
    if (id != g_noResource)
    {
        ErrorList errors;
        IO::GetCachable(id, &errors);
        if (!errors.HasErrors())
            return true;
        return false;
    }
    return true;
}
}

// Copies of small functions from headers. Which of the three equal arrays each one belongs to is a guess from their order.
// INSTANTIATE: template class Array<Anim::AnimHolderState*>;
// INSTANTIATE: template class Array<Anim::AnimTransition*>;
// INSTANTIATE: template class Array<Anim::AnimAction*>;
// INLINE: 004af490 ?SetWantedSpeed@AnimSpeedHolder@Anim@@QAEXPBM@Z
// INLINE: 004af4b0 ?SetStep@AnimTransition@Anim@@QAEXH@Z
// INLINE: 004af4d0 ?SetEnterPosition@AnimTransition@Anim@@QAEXM@Z
// INLINE: 004af4e0 ?SetLeavePosition@AnimTransition@Anim@@QAEXM@Z
// INLINE: 004af4f0 ?SetStartBlend@AnimTransition@Anim@@QAEXMH@Z
// INLINE: 004af510 ?SetTemporary@AnimTransition@Anim@@QAEXXZ
// INLINE: 004af530 ?SetWantedSpeed@AnimSpeedBlender@Anim@@QAEXPBM@Z
// INLINE: 004af9c0 ??A?$Array@PAVAnimHolderState@Anim@@@@QAEAAPAVAnimHolderState@Anim@@H@Z
// INLINE: 004af9d0 ?GetSize@?$Array@PAVAnimHolderState@Anim@@@@QBEHXZ
// INLINE: 004af9e0 ??A?$Array@PAVAnimTransition@Anim@@@@QAEAAPAVAnimTransition@Anim@@H@Z
// INLINE: 004af9f0 ?GetSize@?$Array@PAVAnimTransition@Anim@@@@QBEHXZ
// INLINE: 004afa00 ??A?$Array@PAVAnimAction@Anim@@@@QAEAAPAVAnimAction@Anim@@H@Z
// INLINE: 004afa10 ?GetSize@?$Array@PAVAnimAction@Anim@@@@QBEHXZ
// INLINE: 004afad0 ??9ResourceId@@QBE_NABU0@@Z
// INLINE: 004b08a0 ??0?$Array@PAVAnimHolderState@Anim@@@@QAE@XZ
// INLINE: 004b08b0 ??1?$Array@PAVAnimHolderState@Anim@@@@QAE@XZ
// INLINE: 004b08d0 ??0?$Array@PAVAnimTransition@Anim@@@@QAE@XZ
// INLINE: 004b08e0 ??1?$Array@PAVAnimTransition@Anim@@@@QAE@XZ
// INLINE: 004b0900 ??0?$Array@PAVAnimAction@Anim@@@@QAE@XZ
// INLINE: 004b0910 ??1?$Array@PAVAnimAction@Anim@@@@QAE@XZ
// INLINE: 004b0930 ?Resize@?$Array@PAVAnimHolderState@Anim@@@@QAEXH@Z
// INLINE: 004b09c0 ?GrowTo@?$Array@PAVAnimHolderState@Anim@@@@QAEXH@Z
// INLINE: 004b0a60 ?Resize@?$Array@PAVAnimTransition@Anim@@@@QAEXH@Z
// INLINE: 004b0af0 ?Resize@?$Array@PAVAnimAction@Anim@@@@QAEXH@Z
// INLINE: 004b0b90 ?SetOwner@AnimState@Anim@@QAEXPBVNode@@@Z
