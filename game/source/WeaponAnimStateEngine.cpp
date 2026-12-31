// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// WeaponAnimStateEngine.cpp - named after its class, the exe does not give the original name away.
// The animation states of a weapon and the arms that hold it. The functions are at 0x008c1270-0x008c4a80 in the exe.
#include "WeaponAnimStateEngine.h"
#include "AnimBlender.h"
#include "AnimHolder.h"
#include "AnimMultiHolder.h"
#include "BlendSlot.h"
#include "ClassData.h"
#include "ErrorList.h"
#include "MeleeComboHolder.h"
#include "OrderFormsrEvent.h"
#include "PoseTree.h"
#include "ReloadComboHolder.h"
#include "SrBiped.h"
#include "SrClassGroup.h"
#include "SrWeapon.h"
#include "Stream.h"
#include "WeaponModel.h"

bool FormatNumber(SharedWString& out, int number);                     // 0x00488ab0
void __stdcall Mem_SetThreadHeap(void* heap);                          // 0x004663b0

// CHECKED ELSEWHERE: 004a90e0 (the constructor of BlendSlot holds the one of BlendBaseSlot, which stands in AnimBlender.cpp)
// CHECKED ELSEWHERE: 008c0170 008c01b0 008c01f0 008c0230 008c0270 (defined in MeleeComboHolder.cpp)
// CHECKED ELSEWHERE: 008bf590 008bf5b0 (defined in ReloadComboHolder.cpp)

namespace sr
{
NodeLiteClassData* WeaponAnimTransitionState::s_class;
static const unsigned short s_transitionVersions[] = { 0 };            // 0x00f5bc14

NodeClassData* WeaponAnimStateEngine::s_class;
static const unsigned short s_versions[] = { 0 };                      // 0x00f5bc18

// FUNCTION: 008c1270 ?UnregisterClass@WeaponAnimTransitionState@sr@@SAXXZ
void WeaponAnimTransitionState::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 008c12a0 ??1WeaponAnimTransitionState@sr@@UAE@XZ
// FUNCTION: 008c1630 ??_GWeaponAnimTransitionState@sr@@UAEPAXI@Z
WeaponAnimTransitionState::~WeaponAnimTransitionState() {}

// Passes the update of the switch point on to Anim::AnimTransition.
// FUNCTION: 008c12b0 ?UpdateSwitchPoint@WeaponAnimTransitionState@sr@@UAEXM@Z
void WeaponAnimTransitionState::UpdateSwitchPoint(float deltaTime)
{
    Anim::AnimTransition::UpdateSwitchPoint(deltaTime);
}

// FUNCTION: 008c12c0 ?UnregisterClass@WeaponAnimStateEngine@sr@@SAXXZ
void WeaponAnimStateEngine::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Returns whether the current weapon state animation has reached its end (always false while looping).
// FUNCTION: 008c12f0 ?IsAnimationFinished@WeaponAnimStateEngine@sr@@QAE_NXZ
bool WeaponAnimStateEngine::IsAnimationFinished()
{
    Anim::AnimHolderState* state = m_state;
    if (state)
    {
        if (state->m_isLoop)
            return false;
        float pos = state->GetPosition();
        if (state->m_endPosition > 0.0f && pos >= state->m_endPosition)
            return true;
        if (pos >= 1.0f || pos < 0.0f)
            return true;
        return false;
    }
    return true;
}

// Returns whether neither the current nor the target state blocks returning to movement.
// FUNCTION: 008c1350 ?CanReturnToMovement@WeaponAnimStateEngine@sr@@QAE_NXZ
bool WeaponAnimStateEngine::CanReturnToMovement()
{
    int state = GetStateId();
    int target = GetTargetState();
    int trigger = GetTrigger();
    if ((state == -1 && target == -1) || trigger == 0x13 || trigger == 0x17)
        return false;
    if (((unsigned)state - 7 <= 7) || state == 0x40 || state == 0x18 || state == 0x19 || state == 10 || state == 11)
        return false;
    if (((unsigned)target - 7 <= 7) || target == 0x40 || target == 0x18 || target == 0x19 || target == 10 || target == 11)
        return false;
    return true;
}

// Returns whether the current transition is a reload (trigger 0x13 or 0x17) and optionally reports whether it is empty reload.
// FUNCTION: 008c13d0 ?IsReloadState@WeaponAnimStateEngine@sr@@QAE_NPA_N@Z
bool WeaponAnimStateEngine::IsReloadState(bool* isEmpty)
{
    if (m_transition)
    {
        int trigger = m_transition->m_trigger;
        if (trigger == 0x13 || trigger == 0x17)
        {
            if (isEmpty)
                *isEmpty = (trigger == 0x17);
            return true;
        }
    }
    return false;
}

// Returns whether the current or target state is one of 10, 11, 24, or 25.
// FUNCTION: 008c1400 ?IsState10_11_24_25@WeaponAnimStateEngine@sr@@QAE_NXZ
bool WeaponAnimStateEngine::IsState10_11_24_25()
{
    int state = GetStateId();
    int target = GetTargetState();
    if (state == 0x18 || state == 0x19 || state == 10 || state == 11 ||
        target == 0x18 || target == 0x19 || target == 10 || target == 11)
        return true;
    return false;
}

// Returns whether the current state is 7.
// FUNCTION: 008c1450 ?IsState7@WeaponAnimStateEngine@sr@@QAE_NXZ
bool WeaponAnimStateEngine::IsState7()
{
    int state = GetStateId();
    GetTargetState();
    if (state != 7)
        return false;
    return true;
}

// Returns whether a shot overlay animation is active.
// FUNCTION: 008c1470 ?HasShotOverlay@WeaponAnimStateEngine@sr@@QAE_NXZ
bool WeaponAnimStateEngine::HasShotOverlay()
{
    return m_aimStates[8] != 0 ? true : false;
}

// Returns whether the target state (or current state if no transition is running) is 13, 14, or 64.
// FUNCTION: 008c1480 ?IsAirOrSpecialState@WeaponAnimStateEngine@sr@@QAE_NXZ
bool WeaponAnimStateEngine::IsAirOrSpecialState()
{
    if (m_transition == 0)
    {
        int state = GetStateId();
        if ((unsigned)(state - 0xd) <= 1)
            return true;
        if (state == 0x40)
            return true;
    }
    int target = GetTargetState();
    if ((unsigned)(target - 0xd) <= 1)
        return true;
    if (target != 0x40)
        return false;
    return true;
}

// Stores the flag-4 strength value read from the body animation engine.
// FUNCTION: 008c14c0 ?SetFlag4Strength@WeaponAnimStateEngine@sr@@QAEXM@Z
void WeaponAnimStateEngine::SetFlag4Strength(float strength)
{
    m_flag4Strength = strength;
}

// Resets the animation of the weapon and clears the four active overlay slots.
// FUNCTION: 008c14e0 ?Shutdown@WeaponAnimStateEngine@sr@@UAEXXZ
void WeaponAnimStateEngine::Shutdown()
{
    Anim::AnimStateEngine::Shutdown();
    m_aimStates[9] = 0;
    m_aimStates[8] = 0;
    m_aimStates[10] = 0;
    m_aimStates[7] = 0;
}

// Stores the character handle and view flag on the transition.
// FUNCTION: 008c15c0 ?SetCharacter@WeaponAnimTransitionState@sr@@QAEXPBVBiped@2@_N@Z
void WeaponAnimTransitionState::SetCharacter(const Biped* biped, bool isSeenInside)
{
    if (biped)
    {
        m_biped = biped;
        m_isSeenInside = isSeenInside;
    }
    else
    {
        m_biped = 0;
        m_isSeenInside = isSeenInside;
    }
}

// FUNCTION: 008c1600 ??0WeaponAnimTransitionState@sr@@QAE@PAVClassData@@@Z
WeaponAnimTransitionState::WeaponAnimTransitionState(ClassData* classData) : Anim::AnimTransition(classData)
{
    m_isSeenInside = false;
}

// FUNCTION: 008c1660 ?Load@WeaponAnimTransitionState@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void WeaponAnimTransitionState::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Anim::AnimTransition::Load(stream, ClassKey(key, s_class), errors);
}

// Releases the two synthetic aim blenders (clearing their slot animations first) before base Release.
// FUNCTION: 008c16a0 ?Release@WeaponAnimStateEngine@sr@@UAEXXZ
void WeaponAnimStateEngine::Release()
{
    if (m_aimBlender1 != 0 && m_aimBlender1 != m_aimStates[0]->m_animation)
    {
        for (int i = 0; i < m_aimBlender1->m_slots.GetSize(); i++)
            m_aimBlender1->m_slots[i]->m_animation = 0;
        m_aimBlender1->Release();
    }
    if (m_aimBlender2 != 0 && m_aimBlender2 != m_aimStates[1]->m_animation)
    {
        for (int i = 0; i < m_aimBlender2->m_slots.GetSize(); i++)
            m_aimBlender2->m_slots[i]->m_animation = 0;
        m_aimBlender2->Release();
    }
    Anim::AnimStateEngine::Release();
}

// Connects the weapon aim states (15, 20, 46, 47) to the character's aim values.
// FUNCTION: 008c1740 ?BindAimValues@WeaponAnimStateEngine@sr@@QAEXPAVBiped@2@@Z
void WeaponAnimStateEngine::BindAimValues(Biped* biped)
{
    if (biped)
        m_biped = biped;
    else
        m_biped = 0;
    m_aimStates[0] = FindState(0xf);
    if (m_aimStates[0])
        SetAimInputs(0xf, &biped->m_unknown428, &biped->m_unknown424,
                     &biped->m_unknown40C.x, &biped->m_unknown40C.y,
                     &biped->m_unknown40C.z);
    m_aimStates[3] = FindState(0x14);
    if (m_aimStates[3])
        SetAimInputs(0x14, &biped->m_unknown428, &biped->m_unknown424,
                     &biped->m_unknown40C.x, &biped->m_unknown40C.y,
                     &biped->m_unknown40C.z);
    m_aimStates[14] = FindState(0x2e);
    m_aimStates[15] = FindState(0x2f);
    if (m_aimStates[15])
        SetAimInputs(0x2f, &biped->m_unknown428, &biped->m_unknown424,
                     &biped->m_unknown40C.x, &biped->m_unknown40C.y,
                     &biped->m_unknown40C.z);
}

// PrepareState (0x008c1840) and PrepareStates (0x008c1940) are omitted: PrepareState requires a compiler barrier trick, and PrepareStates does not byte-match with clean inline expansion.

// Returns whether the weapon is playing a step-by-step reload combo transition.
// FUNCTION: 008c2390 ?IsReloadingInSteps@WeaponAnimStateEngine@sr@@QAE_NXZ
bool WeaponAnimStateEngine::IsReloadingInSteps()
{
    Anim::AnimTransition* transition = m_transition;
    if (transition != 0)
    {
        if ((transition->m_trigger == 0x13 || transition->m_trigger == 0x17) && transition->m_clip != 0)
        {
            if (transition->m_clip->IsA(ReloadComboHolder::s_class))
                return true;
        }
    }
    return false;
}

static inline void AddOverlayChannel(Anim::AnimHolderState* state, FasaAnim::PoseTree* poses, float weight)
{
    if (state)
    {
        poses->BeginChannel(weight);
        state->AddPose(poses, 1.0f, false);
        poses->EndChannel();
    }
}

// Adds the active overlay channels (shot, last shot, hit, and base overlay) to the pose tree.
// FUNCTION: 008c23d0 ?AddOverlayPoses@WeaponAnimStateEngine@sr@@QAEXPAVPoseTree@FasaAnim@@M@Z
void WeaponAnimStateEngine::AddOverlayPoses(FasaAnim::PoseTree* poses, float weight)
{
    AddOverlayChannel(m_aimStates[8], poses, weight);
    AddOverlayChannel(m_aimStates[9], poses, weight);
    AddOverlayChannel(m_aimStates[10], poses, weight);
    AddOverlayChannel(m_aimStates[7], poses, weight);
}

// Adds the weapon pose to the pose tree as one channel with full inner weight.
// FUNCTION: 008c24b0 ?AddPose@WeaponAnimStateEngine@sr@@UAEXPAVPoseTree@FasaAnim@@M@Z
void WeaponAnimStateEngine::AddPose(FasaAnim::PoseTree* poses, float weight)
{
    poses->BeginChannel(weight);
    Anim::AnimStateEngine::AddPose(poses, 1.0f);
    poses->EndChannel();
}

// Starts the next transition, carrying the current melee combo strike into the new transition when chaining.
// FUNCTION: 008c24f0 ?StartTransition@WeaponAnimStateEngine@sr@@UAE_NXZ
bool WeaponAnimStateEngine::StartTransition()
{
    if (m_wantedState == 0xe || m_wantedState == 0xd)
        m_ignoresPriority = true;
    Anim::AnimTransition* transition = m_transition;
    if (transition != 0 && transition->m_clip != 0 &&
        transition->m_clip->IsA(MeleeComboHolder::s_class) &&
        transition->m_newStateId != m_wantedState && m_wantedTrigger == 0x12)
    {
        MeleeComboHolder* combo = (MeleeComboHolder*)transition->m_clip;
        if (combo == 0 || !combo->IsPastStrikeEnd())
            return false;
        int nextStrike = combo->GetNextStrike();
        Anim::AnimHolderState* target = FindState(m_wantedState);
        Anim::AnimTransition* next = FindTransition(transition, target, m_wantedTrigger);
        if (next != 0)
            ((MeleeComboHolder*)next->m_clip)->StartStrike(nextStrike);
        return Anim::AnimStateEngine::StartTransition();
    }
    bool started = Anim::AnimStateEngine::StartTransition();
    m_ignoresPriority = false;
    return started;
}

// Returns whether a close-combat strike is pending or playing, reporting its position and whether it is a combo.
// FUNCTION: 008c25a0 ?GetStrikeTime@WeaponAnimStateEngine@sr@@QAE_NPA_NPAM@Z
bool WeaponAnimStateEngine::GetStrikeTime(bool* isCombo, float* time)
{
    if (m_wantedTrigger == 0x12)
        return true;
    for (Anim::AnimTransition* t = m_transition; t; t = t->GetSourceTransition())
    {
        if (t->m_trigger == 0x12 && t->m_step < 5)
        {
            Anim::BlenderNodeBase* clip = t->m_clip;
            *time = clip->GetPosition();
            if (clip->IsA(MeleeComboHolder::s_class))
                *isCombo = true;
            return true;
        }
    }
    return false;
}

// Sets the melee combo use mode on all melee combo holders in states and strike transitions.
// FUNCTION: 008c2610 ?SetStrikeMode@WeaponAnimStateEngine@sr@@QAEXH@Z
void WeaponAnimStateEngine::SetStrikeMode(int mode)
{
    for (int i = 0; i < m_states.GetSize(); i++)
    {
        Anim::AnimHolderState* state = m_states[i];
        if (state != 0)
        {
            Anim::BlenderNodeBase* anim = state->m_animation;
            if (anim != 0)
            {
                if (anim->IsA(MeleeComboHolder::s_class))
                {
                    ((MeleeComboHolder*)anim)->m_use = mode;
                }
                else if (anim->IsA(Anim::AnimMultiHolder::s_class))
                {
                    Anim::AnimMultiHolder* multi = (Anim::AnimMultiHolder*)anim;
                    for (int j = 0; j < multi->m_slots.GetSize(); j++)
                    {
                        Anim::BlenderNodeBase* slotAnim = multi->m_slots[j]->m_animation;
                        if (slotAnim != 0 && slotAnim->IsA(MeleeComboHolder::s_class))
                            ((MeleeComboHolder*)slotAnim)->m_use = mode;
                    }
                }
            }
        }
    }
    for (int i = 0; i < m_triggeredTransitions.GetSize(); i++)
    {
        Anim::AnimTransition* t = m_triggeredTransitions[i];
        if (t != 0 && t->m_trigger == 0x12 && t->GetClip() != 0)
        {
            if (t->GetClip()->IsA(MeleeComboHolder::s_class))
            {
                ((MeleeComboHolder*)t->GetClip())->m_use = mode;
            }
            else if (t->GetClip()->IsA(Anim::AnimMultiHolder::s_class))
            {
                Anim::AnimMultiHolder* multi = (Anim::AnimMultiHolder*)t->GetClip();
                for (int j = 0; j < multi->m_slots.GetSize(); j++)
                {
                    Anim::BlenderNodeBase* slotAnim = multi->m_slots[j]->m_animation;
                    if (slotAnim != 0 && slotAnim->IsA(MeleeComboHolder::s_class))
                        ((MeleeComboHolder*)slotAnim)->m_use = mode;
                }
            }
        }
    }
}

// Returns the facial pose and mix weight, factoring in any active shot or hit overlay.
// FUNCTION: 008c2780 ?GetMix@WeaponAnimStateEngine@sr@@UAEXPA_NPAM@Z
void WeaponAnimStateEngine::GetMix(bool* hasFace, float* weight)
{
    Anim::AnimStateEngine::GetMix(hasFace, weight);
    float pos = 0.0f;
    bool overlayFace = false;
    if (m_aimStates[8] != 0 && m_aimStates[8]->m_unknown0C)
    {
        overlayFace = m_aimStates[8]->m_unknown0C;
        pos = m_aimStates[8]->GetPosition();
    }
    if (m_aimStates[10] != 0 && m_aimStates[10]->m_unknown0C)
    {
        overlayFace = m_aimStates[10]->m_unknown0C;
        pos = m_aimStates[10]->GetPosition();
    }
    if (overlayFace)
    {
        if (pos < 0.0f)
            pos = 0.0f;
        else if (pos > 1.0f)
            pos = 1.0f;
        if (pos <= 0.5f)
        {
            *hasFace = overlayFace;
            *weight = (float)(pos * 2.0);
        }
        else
        {
            *weight = (float)((pos - 0.5) * 2.0 * *weight);
        }
    }
}

// FUNCTION: 008c28f0 ?Create@WeaponAnimTransitionState@sr@@SAPAVNodeLite@@XZ
NodeLite* WeaponAnimTransitionState::Create()
{
    return new WeaponAnimTransitionState(s_class);
}

// Creates a weapon transition from a holder state to a new state.
// FUNCTION: 008c29a0 ?CreateTransition@WeaponAnimTransitionState@sr@@SAPAV12@PAVAnimHolderState@Anim@@0@Z
WeaponAnimTransitionState* WeaponAnimTransitionState::CreateTransition(Anim::AnimHolderState* source, Anim::AnimHolderState* newState)
{
    WeaponAnimTransitionState* transition = (WeaponAnimTransitionState*)Create();
    transition->SetSource(source, newState);
    return transition;
}

// Creates a weapon transition from an in-progress transition to a new state.
// FUNCTION: 008c29c0 ?CreateTransition@WeaponAnimTransitionState@sr@@SAPAV12@PAVAnimTransition@Anim@@PAVAnimHolderState@4@@Z
WeaponAnimTransitionState* WeaponAnimTransitionState::CreateTransition(Anim::AnimTransition* source, Anim::AnimHolderState* newState)
{
    WeaponAnimTransitionState* transition = (WeaponAnimTransitionState*)Create();
    transition->SetSource(source, newState);
    return transition;
}

// Stops the character's reload if a reload transition is interrupted in the matching view.
// FUNCTION: 008c29e0 ?StopExcept@WeaponAnimTransitionState@sr@@UAEXPAVAnimHolderState@Anim@@@Z
void WeaponAnimTransitionState::StopExcept(Anim::AnimHolderState* state)
{
    Biped* biped = m_biped.LookUp();
    WeaponAnimStateEngine* owner = (WeaponAnimStateEngine*)m_owner.LookUp();
    if (biped && owner && owner->m_isSeenInside == biped->IsSeenInside() && (m_trigger == 0x13 || m_trigger == 0x17))
        biped->StopReload();
    Anim::AnimTransition::StopExcept(state);
}

// Finishes a reload step on the character when a non-combo reload transition completes in the matching view.
// FUNCTION: 008c2ab0 ?Finish@WeaponAnimTransitionState@sr@@UAEXM@Z
void WeaponAnimTransitionState::Finish(float restTime)
{
    Biped* biped = m_biped.LookUp();
    WeaponAnimStateEngine* owner = (WeaponAnimStateEngine*)m_owner.LookUp();
    if (biped != 0 && owner->m_isSeenInside == biped->IsSeenInside() && (m_trigger == 0x13 || m_trigger == 0x17) &&
        (m_clip == 0 || !m_clip->IsA(ReloadComboHolder::s_class)))
        biped->FinishReloadStep();
    Anim::AnimTransition::Finish(restTime);
}

// FUNCTION: 008c2b90 ??1WeaponAnimStateEngine@sr@@UAE@XZ
// FUNCTION: 008c4700 ??_GWeaponAnimStateEngine@sr@@UAEPAXI@Z
WeaponAnimStateEngine::~WeaponAnimStateEngine() {}

// Loads the weapon animation engine, adding state 0x40 for older versions and detecting reload transitions.
// FUNCTION: 008c2bc0 ?Load@WeaponAnimStateEngine@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void WeaponAnimStateEngine::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Anim::AnimStateEngine::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        if (key.GetVersion() < 3)
        {
            m_states.Resize(m_states.GetSize() + 1);
            Mem_SetThreadHeap(m_heap);
            Anim::AnimHolderState* state = (Anim::AnimHolderState*)Anim::AnimHolderState::Create();
            Mem_SetThreadHeap(0);
            state->m_id = (Anim::AnimStateId)0x40;
            state->m_isLoop = false;
            state->m_priority = 0x50;
            state->m_blendTime = 0.0f;
            m_states[m_states.GetSize() - 1] = state;
        }
        if (key.GetVersion() >= 4)
            stream->ReadBytes(&m_unknown70, sizeof(m_unknown70));
        for (int i = 0; i < m_triggeredTransitions.GetSize(); i++)
        {
            Anim::AnimTransition* t = m_triggeredTransitions[i];
            if (t)
            {
                if (t->m_newStateId == 1)
                {
                    if (t->m_trigger == 0x17)
                        m_hasReload1 = true;
                }
                else if (t->m_newStateId == 2)
                {
                    if (t->m_trigger == 0x13)
                        m_hasReload2 = true;
                    else if (t->m_trigger == 0x17)
                        m_hasReload3 = true;
                }
                if (m_hasReload1 && m_hasReload2 && m_hasReload3)
                    return;
            }
        }
    }
}

// FUNCTION: 008c2d70 ?Save@WeaponAnimStateEngine@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void WeaponAnimStateEngine::Save(IO::Stream* stream, ErrorList* errors)
{
    Anim::AnimStateEngine::Save(stream, errors);
    if (!errors->HasErrors())
        stream->WriteBytes(&m_unknown70, sizeof(m_unknown70));
}

// Assigns the character handle and view flag to melee and reload combo holders in all states.
// FUNCTION: 008c2da0 ?SetCharacterInStates@WeaponAnimStateEngine@sr@@QAEXPAVBiped@2@@Z
void WeaponAnimStateEngine::SetCharacterInStates(Biped* biped)
{
    for (int i = 0; i < m_states.GetSize(); i++)
    {
        Anim::AnimHolderState* state = m_states[i];
        if (state == 0)
            continue;
        Anim::BlenderNodeBase* anim = state->m_animation;
        if (anim == 0)
            continue;
        if (anim->IsA(MeleeComboHolder::s_class))
        {
            MeleeComboHolder* melee = (MeleeComboHolder*)anim;
            if (biped)
                melee->m_biped = biped;
            else
                melee->m_biped = 0;
            if (m_isSeenInside)
                melee->m_isSeenInside = true;
        }
        if (anim->IsA(ReloadComboHolder::s_class))
        {
            ReloadComboHolder* reload = (ReloadComboHolder*)anim;
            if (biped)
                reload->m_biped = biped;
            else
                reload->m_biped = 0;
            if (m_isSeenInside)
                reload->m_isSeenInside = true;
        }
        else if (anim->IsA(Anim::AnimMultiHolder::s_class))
        {
            Anim::AnimMultiHolder* multi = (Anim::AnimMultiHolder*)anim;
            for (int j = 0; j < multi->m_slots.GetSize(); j++)
            {
                Anim::BlenderNodeBase* slotAnim = multi->m_slots[j]->m_animation;
                if (slotAnim && slotAnim->IsA(MeleeComboHolder::s_class))
                {
                    MeleeComboHolder* melee = (MeleeComboHolder*)slotAnim;
                    if (biped)
                        melee->m_biped = biped;
                    else
                        melee->m_biped = 0;
                }
            }
        }
    }
}

// Binds reload times, blend inputs, and character handles on all triggered transitions.
// FUNCTION: 008c2ec0 ?SetCharacterInTransitions@WeaponAnimStateEngine@sr@@QAEXPAVBiped@2@@Z
void WeaponAnimStateEngine::SetCharacterInTransitions(Biped* biped)
{
    for (int i = 0; i < m_triggeredTransitions.GetSize(); i++)
    {
        Anim::AnimTransition* t = m_triggeredTransitions[i];
        if (t == 0)
            continue;
        if (t->m_trigger == 0x13)
        {
            t->m_clip->SetWantedTime(&biped->m_unknown47C);
        }
        else if (t->m_trigger == 0x17)
        {
            t->m_clip->SetWantedTime(&biped->m_unknown47C);
        }
        else if (t->m_trigger == 0x14)
        {
            Anim::BlenderNodeBase* clip = t->m_clip;
            if (clip && clip->IsA(Anim::AnimBlender1D::s_class))
                ((Anim::AnimBlender*)clip)->SetInputs(&biped->m_unknownD64.y, 0, 0);
        }
        Anim::BlenderNodeBase* clip = t->m_clip;
        if (clip == 0)
            continue;
        if (clip->IsA(MeleeComboHolder::s_class))
        {
            MeleeComboHolder* melee = (MeleeComboHolder*)clip;
            if (biped)
                melee->m_biped = biped;
            else
                melee->m_biped = 0;
            if (m_isSeenInside)
                melee->m_isSeenInside = true;
        }
        else if (clip->IsA(ReloadComboHolder::s_class))
        {
            ReloadComboHolder* reload = (ReloadComboHolder*)clip;
            if (biped)
                reload->m_biped = biped;
            else
                reload->m_biped = 0;
            if (m_isSeenInside)
                reload->m_isSeenInside = true;
        }
        else if (clip->IsA(Anim::AnimMultiHolder::s_class))
        {
            Anim::AnimMultiHolder* multi = (Anim::AnimMultiHolder*)clip;
            for (int j = 0; j < multi->m_slots.GetSize(); j++)
            {
                Anim::BlenderNodeBase* slotAnim = multi->m_slots[j]->m_animation;
                if (slotAnim && slotAnim->IsA(MeleeComboHolder::s_class))
                {
                    MeleeComboHolder* melee = (MeleeComboHolder*)slotAnim;
                    if (biped)
                        melee->m_biped = biped;
                    else
                        melee->m_biped = 0;
                }
            }
        }
    }
}

// Creates a transition from a holder state, attaching the current character and owner engine.
// FUNCTION: 008c4100 ?NewTransition@WeaponAnimStateEngine@sr@@UAEPAVAnimTransition@Anim@@PAVAnimHolderState@4@0@Z
Anim::AnimTransition* WeaponAnimStateEngine::NewTransition(Anim::AnimHolderState* source, Anim::AnimHolderState* newState)
{
    WeaponAnimTransitionState* transition = (WeaponAnimTransitionState*)WeaponAnimTransitionState::Create();
    transition->SetSource(source, newState);
    Biped* biped = m_biped.LookUp();
    bool isSeenInside = m_isSeenInside;
    if (biped)
        transition->m_biped = biped;
    else
        transition->m_biped = 0;
    transition->m_isSeenInside = isSeenInside;
    transition->m_owner = this;
    return transition;
}

// Creates a transition from an existing transition, attaching the current character and owner engine.
// FUNCTION: 008c41a0 ?NewTransition@WeaponAnimStateEngine@sr@@UAEPAVAnimTransition@Anim@@PAV34@PAVAnimHolderState@4@@Z
Anim::AnimTransition* WeaponAnimStateEngine::NewTransition(Anim::AnimTransition* source, Anim::AnimHolderState* newState)
{
    WeaponAnimTransitionState* transition = (WeaponAnimTransitionState*)WeaponAnimTransitionState::Create();
    transition->SetSource(source, newState);
    Biped* biped = m_biped.LookUp();
    bool isSeenInside = m_isSeenInside;
    if (biped)
        transition->m_biped = biped;
    else
        transition->m_biped = 0;
    transition->m_isSeenInside = isSeenInside;
    transition->m_owner = this;
    return transition;
}

// Initializes a starting weapon transition with the character handle and triggers weapon reload effects when reloading.
// FUNCTION: 008c4240 ?OnTransitionStart@WeaponAnimStateEngine@sr@@UAEXPAVAnimTransition@Anim@@@Z
void WeaponAnimStateEngine::OnTransitionStart(Anim::AnimTransition* transition)
{
    Anim::AnimStateEngine::OnTransitionStart(transition);
    WeaponAnimTransitionState* weaponTransition = (WeaponAnimTransitionState*)transition;
    Biped* biped = m_biped.LookUp();
    bool isSeenInside = m_isSeenInside;
    if (biped)
        weaponTransition->m_biped = biped;
    else
        weaponTransition->m_biped = 0;
    weaponTransition->m_isSeenInside = isSeenInside;
    if (biped->IsControlledHere() && m_isSeenInside == biped->IsSeenInside() &&
        (transition->m_trigger == 0x13 || transition->m_trigger == 0x17))
    {
        biped->m_unknown848 = false;
        const ObjectHandle<Weapon>* weaponHandle = biped->GetWeaponInHand();
        if (weaponHandle)
        {
            Weapon* weapon = weaponHandle->LookUp();
            if (weapon)
                weapon->StartReload();
        }
    }
}

// Returns the number of a weapon animation state as text.
// FUNCTION: 008c4310 ?GetStateName@WeaponAnimStateEngine@sr@@UAE?AVSharedWString@@H@Z
SharedWString WeaponAnimStateEngine::GetStateName(int id)
{
    SharedWString result;
    FormatNumber(result, id);
    return result;
}

// Returns the number of a weapon animation trigger as text.
// FUNCTION: 008c4370 ?GetTriggerName@WeaponAnimStateEngine@sr@@UAE?AVSharedWString@@H@Z
SharedWString WeaponAnimStateEngine::GetTriggerName(int trigger)
{
    SharedWString result;
    FormatNumber(result, trigger);
    return result;
}

// FUNCTION: 008c4440 ?RegisterClass@WeaponAnimTransitionState@sr@@SAXXZ
void WeaponAnimTransitionState::RegisterClass()
{
    s_class = new NodeLiteClassData(L"sr::WeaponAnimTransitionState", Anim::AnimTransition::s_class, kClassGroupShadowrun, 54, 21,
                                    s_transitionVersions, Create);
}

// FUNCTION: 008c4540 ??0WeaponAnimStateEngine@sr@@QAE@PAVClassData@@@Z
WeaponAnimStateEngine::WeaponAnimStateEngine(ClassData* classData)
    : Anim::AnimStateEngine(classData), m_isSeenInside(false), m_flag4Strength(1.0f)
{
    m_aimStates[0] = 0; m_aimStates[1] = 0; m_aimStates[2] = 0; m_aimStates[3] = 0; m_aimStates[4] = 0;
    m_aimStates[5] = 0; m_aimStates[6] = 0; m_aimStates[7] = 0; m_aimStates[8] = 0; m_aimStates[9] = 0;
    m_aimStates[10] = 0; m_aimStates[11] = 0; m_aimStates[12] = 0; m_aimStates[13] = 0; m_aimStates[14] = 0;
    m_aimStates[15] = 0; m_aimStates[16] = 0; m_aimStates[17] = 0; m_aimStates[18] = 0; m_aimStates[19] = 0;
    m_aimStates[20] = 0; m_aimStates[21] = 0; m_aimStates[22] = 0; m_aimStates[23] = 0; m_aimStates[24] = 0;
    m_aimStates[25] = 0; m_aimStates[26] = 0;
    m_activeAimStates.SetSize(27);
    for (int i = 0; i < m_activeAimStates.GetSize(); i++)
        m_activeAimStates[i] = false;
    m_aimWeight = 1.0f;
    m_aimBlender1 = 0;
    m_aimBlender2 = 0;
    m_unknown70 = 0.5f;
    m_hasReload1 = false;
    m_hasReload2 = false;
    m_hasReload3 = false;
    m_needsShellEffect = false;
}

// Binds the character handle, movement blend inputs, and state combo holders for the first view.
// FUNCTION: 008c4750 ?SetCharacter@WeaponAnimStateEngine@sr@@QAEXPAVBiped@2@@Z
void WeaponAnimStateEngine::SetCharacter(Biped* biped)
{
    if (biped != 0)
        m_biped = biped;
    else
        m_biped = 0;
    SetBlendInputs(2, &biped->m_unknown41C, &biped->m_unknownC6C.m_linear.x, &biped->m_unknownC6C.m_linear.z);
    SetBlendInputs(0x3c, &biped->m_unknown41C, &biped->m_unknownC6C.m_linear.x, &biped->m_unknownC6C.m_linear.z);
    SetBlendInputs(0x18, &biped->m_unknown478, 0, 0);
    SetBlendInputs(0x19, &biped->m_unknown478, 0, 0);
    SetCharacterInStates(biped);
}

// Binds the character handle, cast blend inputs, and state combo holders for the second view.
// FUNCTION: 008c47e0 ?SetCharacterB@WeaponAnimStateEngine@sr@@QAEXPAVBiped@2@@Z
void WeaponAnimStateEngine::SetCharacterB(Biped* biped)
{
    if (biped)
        m_biped = biped;
    else
        m_biped = 0;
    SetBlendInputs(0x18, &biped->m_unknown478, 0, 0);
    SetBlendInputs(0x19, &biped->m_unknown478, 0, 0);
    SetCharacterInStates(biped);
}

// FUNCTION: 008c48c0 ?Create@WeaponAnimStateEngine@sr@@SAPAXW4HandlePool@@@Z
void* WeaponAnimStateEngine::Create(HandlePool pool)
{
    WeaponAnimStateEngine* engine = new (pool) WeaponAnimStateEngine(s_class);
    engine->m_heap = new Anim::StateHeapPool(100000, &Anim::g_stateHeapDesc, 0x18, 1);
    return engine;
}

// Requests a weapon state transition, queuing the next close-combat strike when already striking.
// FUNCTION: 008c3080 ?ChangeState@WeaponAnimStateEngine@sr@@QAEXHH@Z
void WeaponAnimStateEngine::ChangeState(int trigger, int state)
{
    Biped* biped = m_biped.LookUp();
    if (m_isSeenInside)
    {
        if (trigger == 0x12 && m_transition != 0 && m_transition->m_trigger == trigger && biped->m_mayAskOverlayStrike)
            biped->m_isOverlayStrikeAsked = true;
    }
    else
    {
        if (trigger == 0x12 && m_transition != 0 && m_transition->m_trigger == trigger && biped->m_mayAskBodyStrike)
            biped->m_isBodyStrikeAsked = true;
    }
    Anim::AnimStateEngine::RequestStateWithTrigger(trigger, state);
}

__forceinline void WeaponAnimStateEngine::StartOverlay10(int state)
{
    Anim::AnimHolderState* overlay = FindState(state);
    if (overlay == 0)
        return;
    overlay->Reset();
    overlay->SetPosition(0.0f, false);
    m_aimStates[10] = overlay;
}

// Plays the animation of a state. Shots, actions of the hands and a few more play on top of the other animation; a shot also
// throws out the empty shell.
// FUNCTION: 008c3140 ?PlayOverlay@WeaponAnimStateEngine@sr@@QAEXH@Z
void WeaponAnimStateEngine::PlayOverlay(int state)
{
    if ((state >= 4 && state <= 6) || (state >= 0x41 && state <= 0x43))
    {
        Biped* biped = m_biped.Get();
        const ObjectHandle<Weapon>* handle = biped->GetWeaponInHand();
        Weapon* weapon = 0;
        WeaponModel* model = 0;
        if (handle != 0)
        {
            weapon = handle->Get();
            if (weapon != 0)
                model = weapon->GetModelHandle().Get();
        }
        if ((state == 4 || state == 0x41) && m_aimStates[8] != 0 && m_needsShellEffect && weapon != 0)
        {
            m_needsShellEffect = false;
            const ResourceId* effect = &model->m_unknown480;
            if (*effect != g_noResource)
            {
                Node* marker = (Node*)weapon->GetMarker364().Get();
                Node* insideMarker = (Node*)weapon->GetInsideMarker378().Get();
                if (biped->IsSeenInside() == m_isSeenInside && marker != 0)
                {
                    OrderFormsrEvent* order = new OrderFormsrEvent(*effect, biped->GetMaterial(), (HandlePool)3, 0, 0, 0, 0, CreateSrEvent);
                    order->SetAttachments(0, biped, biped, marker, 0, insideMarker, 0, true, 0);
                    order->Submit();
                }
            }
        }
        if (weapon != 0)
        {
            unsigned isLate = (unsigned)model->m_unknown36C & 1;
            if ((isLate && (state == 5 || state == 0x42)) || (isLate != 1 && (state == 4 || state == 0x41)))
                m_needsShellEffect = true;
        }
        Anim::AnimHolderState* overlay = m_aimStates[8];
        m_aimStates[9] = 0;
        if (overlay != 0 && overlay->GetId() == state)
        {
            overlay->SetPosition(overlay->m_startPosition, false);
            return;
        }
        m_aimStates[8] = FindState(state);
        if (m_aimStates[8] != 0)
            m_aimStates[8]->SetPosition(m_aimStates[8]->m_startPosition, false);
        return;
    }
    if (state >= 0x20 && state <= 0x23)
    {
        Anim::AnimHolderState* overlay = m_aimStates[10];
        if (overlay != 0)
        {
            overlay->GetId();
            overlay->GetId();
        }
        StartOverlay10(state);
        return;
    }
    if (state >= 0x46 && state <= 0x47)
    {
        if (m_aimStates[10] != 0)
            m_aimStates[10]->GetId();
        StartOverlay10(state);
        return;
    }
    if (state >= 0x48 && state <= 0x4b)
    {
        Anim::AnimHolderState* overlay = m_aimStates[10];
        if (overlay != 0)
        {
            overlay->GetId();
            overlay->GetId();
        }
        StartOverlay10(state);
        return;
    }
    if (state >= 0x44 && state <= 0x45)
    {
        if (m_aimStates[10] != 0)
            m_aimStates[10]->GetId();
        StartOverlay10(state);
        return;
    }
    if (m_isSeenInside)
    {
        Anim::AnimHolderState* overlay = FindState(state);
        if (overlay != 0)
        {
            Anim::BlenderNodeBase* animation = overlay->m_animation;
            if (animation != 0 && animation->IsA(Anim::AnimHolder::s_class) && ((Anim::AnimHolder*)animation)->GetUnknown14())
            {
                overlay->SetPosition(overlay->m_startPosition, false);
                m_aimStates[7] = overlay;
                return;
            }
        }
        switch (state)
        {
        case 0x3b: case 0x3c: case 0x3d: case 0x3e: case 0x3f:
            if (FindState(state) != 0)
            {
                Anim::AnimStateEngine::SetState(state);
                return;
            }
        }
    }
    Anim::AnimStateEngine::RequestState(state);
}

// StartReload (0x008c3490) is omitted: inlining ChangeState with constant trigger does not reproduce the exe's exact inline handle lookup sequence without a volatile trick.

__forceinline void WeaponAnimStateEngine::TryPlayMovementOverlay(int state)
{
    Anim::AnimHolderState* s;
    Anim::BlenderNodeBase* anim;
    if (m_isSeenInside && (s = FindState(state)) != 0 && (anim = s->m_animation) != 0 &&
        anim->IsA(Anim::AnimHolder::s_class) && ((Anim::AnimHolder*)anim)->GetUnknown14())
    {
        s->SetPosition(s->m_startPosition, false);
        m_aimStates[7] = s;
    }
    else
    {
        Anim::AnimStateEngine::RequestState(state);
    }
}

// Returns the weapon animation to the movement state matching the character's current stance and motion.
// FUNCTION: 008c3740 ?ReturnToMovement@WeaponAnimStateEngine@sr@@QAEX_N@Z
void WeaponAnimStateEngine::ReturnToMovement(bool ignorePriority)
{
    if (m_wantedState == -1)
    {
        Biped* biped = m_biped.Get();
        if (m_unknown58 != -1)
        {
            PlayOverlay(m_unknown58);
            m_unknown58 = -1;
        }
        else
        {
            int motionVariant = biped->m_motionVariant;
            switch (biped->GetState())
            {
            case 5:
                switch (motionVariant)
                {
                case 7: PlayOverlay(0x2d); break;
                case 4: PlayOverlay(0x2c); break;
                case 6: TryPlayMovementOverlay(3); break;
                case 1: PlayOverlay(0x12); break;
                case 2: case 3: TryPlayMovementOverlay(1); break;
                }
                break;
            case 6:
                switch (motionVariant)
                {
                case 4: PlayOverlay(0x26); break;
                case 1: PlayOverlay(0x13); break;
                case 3: case 5: TryPlayMovementOverlay(2); break;
                case 2: TryPlayMovementOverlay(2); break;
                }
                break;
            case 7:
                if (FindState(0x16))
                    PlayOverlay(0x16);
                else
                    TryPlayMovementOverlay(1); break;
            }
        }
        m_ignoresPriority = ignorePriority;
    }
}

__forceinline void WeaponAnimStateEngine::PlayShotOverlay(int state)
{
    Anim::AnimHolderState* overlay = m_aimStates[8];
    m_aimStates[9] = 0;
    if (overlay && overlay->GetId() == state)
        overlay->SetPosition(overlay->m_startPosition, false);
    else
    {
        overlay = FindState(state);
        m_aimStates[8] = overlay;
        if (overlay)
            overlay->SetPosition(overlay->m_startPosition, false);
    }
}

static __forceinline void LimitTo(float& value, const float& low, const float& high)
{
    if (value < low)
        value = low;
    else if (value > high)
        value = high;
}

static __forceinline Weapon* GetWeaponOf(Biped* biped)
{
    const ObjectHandle<Weapon>* handle = biped->GetWeaponInHand();
    Weapon* weapon = 0;
    if (handle)
        weapon = handle->Get();
    return weapon;
}

__forceinline void WeaponAnimStateEngine::AskForShellEffect()
{
    Weapon* weapon = GetWeaponOf(m_biped.Get());
    if (weapon && (weapon->GetModelHandle().Get()->m_unknown36C & 1))
        m_needsShellEffect = true;
}

// Moves the animation of a shot on: after the shot itself comes the one that loads the next round, or the one for an empty clip.
// It throws out the empty shell a little after the start.
// FUNCTION: 008c3a10 ?UpdateShotOverlay@WeaponAnimStateEngine@sr@@QAEXM@Z
void WeaponAnimStateEngine::UpdateShotOverlay(float deltaTime)
{
    Biped* biped = m_biped.LookUp();
    Anim::AnimHolderState* overlay = m_aimStates[8];
    if (!overlay)
        return;
    float position = overlay->GetPosition();
    float rest = -1.0f;
    if (overlay->m_endPosition > 0.0f && position >= overlay->m_endPosition)
        rest = position - overlay->m_endPosition;
    else if (position >= 1.0f)
        rest = position - 1.0;
    Weapon* weapon = GetWeaponOf(biped);
    if (position >= 0.14f && weapon && m_needsShellEffect)
    {
        WeaponModel* model = weapon->GetModelHandle().Get();
        if (((model->m_unknown36C & 1) != 0 && (overlay->m_id == 5 || overlay->m_id == 0x42)) ||
            ((model->m_unknown36C & 1) != 1 && (overlay->m_id == 4 || overlay->m_id == 0x41)))
        {
            const ResourceId* effect = &model->m_unknown480;
            m_needsShellEffect = false;
            if (*effect != g_noResource)
            {
                Node* marker = (Node*)weapon->GetMarker364().Get();
                Node* insideMarker = (Node*)weapon->GetInsideMarker378().Get();
                if (biped->IsSeenInside() == m_isSeenInside && marker)
                {
                    OrderFormsrEvent* order = new OrderFormsrEvent(*effect, biped->GetMaterial(), (HandlePool)3, 0, 0, 0, 0, CreateSrEvent);
                    order->SetAttachments(0, biped, biped, marker, 0, insideMarker, 0, true, 0);
                    order->Submit();
                }
            }
        }
    }
    if (rest >= 0.0f)
    {
        LimitTo(rest, 0.0f, 1.0f);
        int state = overlay->m_id;
        if (state == 4 || state == 0x41)
        {
            if (m_isSeenInside)
            {
                if (biped->m_animationSet == 3 && (IsState10_11_24_25() || IsState7()))
                {
                    if (biped->HasAmmoInClip())
                        PlayOverlay(0x42);
                    else
                        PlayOverlay(0x43);
                }
                else if (biped->HasAmmoInClip())
                {
                    AskForShellEffect();
                    PlayShotOverlay(5);
                }
                else
                {
                    Weapon* weapon = GetWeaponOf(m_biped.Get());
                    if (weapon)
                        weapon->GetModelHandle().Get();
                    PlayShotOverlay(6);
                }
            }
            else
            {
                AskForShellEffect();
                PlayShotOverlay(5);
            }
            if (m_aimStates[8])
                m_aimStates[8]->SetPosition(rest, false);
        }
        else if (state == 5 || state == 0x42)
            m_aimStates[8] = 0;
        else if (state == 6 || state == 0x43)
        {
            m_aimStates[9] = overlay;
            m_aimStates[8] = 0;
        }
    }
    else
        overlay->Update(deltaTime);
}

__forceinline bool WeaponAnimStateEngine::IsHolderStateFinished(Anim::AnimHolderState* state)
{
    float pos = state->GetPosition();
    return (state->m_endPosition > 0.0f && pos >= state->m_endPosition) || pos >= 1.0f || pos < 0.0f;
}

// Per-frame update of weapon overlays, return-to-movement transitions, base state engine, and flag-4 strength.
// FUNCTION: 008c3eb0 ?UpdateWeapon@WeaponAnimStateEngine@sr@@QAEXM@Z
void WeaponAnimStateEngine::UpdateWeapon(float deltaTime)
{
    Biped* biped = m_biped.LookUp();
    if (biped->m_nextWeapon != 7)
    {
        if (biped->m_unknown849)
            PlayOverlay(0x40);
        else
            PlayOverlay(0xe);
    }
    UpdateShotOverlay(deltaTime);
    if (m_aimStates[10])
    {
        Anim::AnimHolderState* s = m_aimStates[10];
        if (!IsHolderStateFinished(s))
            s->Update(deltaTime);
        else
            m_aimStates[10] = 0;
    }
    if (m_aimStates[7])
    {
        Anim::AnimHolderState* s = m_aimStates[7];
        if (!IsHolderStateFinished(s))
            s->Update(deltaTime);
        else
            m_aimStates[7] = 0;
    }
    bool returnNow = CanReturnToMovement() && !(biped->m_smokeAmount > 0.05000000074505806) && !biped->IsInAnimationState51();
    if (((m_wantedState == -1 || m_wantedState == -2) && !m_transition &&
         (!m_state || (!m_state->m_isLoop && IsHolderStateFinished(m_state)))) || returnNow)
        ReturnToMovement(false);
    Update(deltaTime);
    Anim::AnimStateEngine* body = (Anim::AnimStateEngine*)biped->m_bodyAnimations[biped->m_animationSet].LookUp();
    if (body)
        m_flag4Strength = body->GetFlag4Strength();
}

// FUNCTION: 008c4a10 ?RegisterClass@WeaponAnimStateEngine@sr@@SAXXZ
void WeaponAnimStateEngine::RegisterClass()
{
    s_class = new NodeClassData(L"sr::WeaponAnimStateEngine", Anim::AnimStateEngine::s_class, kClassGroupShadowrun, 56, 4, s_versions, Create);
}

// AddAimPoses (0x008c4b10) is omitted: matching the exact instruction order of its two inline ObjectHandle lookups requires a volatile trick.
}
