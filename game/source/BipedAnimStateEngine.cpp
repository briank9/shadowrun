// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// CHECKED ELSEWHERE: 008c0170 008c01b0 008c01f0 008c0230 008c0270 (defined in MeleeComboHolder.cpp)
// BipedAnimStateEngine.cpp - named after its class, the exe does not give the original name away.
// The animation states of a character's body and their transitions. The functions are at 0x008c5240-0x008c6760 in the exe.
#include "BipedAnimStateEngine.h"
#include "AnimMultiHolder.h"
#include "ClassData.h"
#include "ErrorList.h"
#include "MeleeComboHolder.h"
#include "PoseTree.h"
#include "SrBiped.h"
#include "SrClassGroup.h"
#include "SrWeapon.h"
#include "Stream.h"
#include "WeaponAnimStateEngine.h"

bool FormatNumber(SharedWString& out, int number);                     // 0x00488ab0

namespace sr
{
NodeLiteClassData* BipedAnimTransitionState::s_class;
static const unsigned short s_transitionVersions[] = { 0 };            // 0x00f5be90

NodeClassData* BipedAnimStateEngine::s_class;
static const unsigned short s_versions[] = { 0 };                      // 0x00f5be94

static inline bool IsActionTrigger(int id)
{
    return id >= 0x4d && (id <= 0x56 || id == 0x5b);
}

// FUNCTION: 008c5240 ?UnregisterClass@BipedAnimTransitionState@sr@@SAXXZ
void BipedAnimTransitionState::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 008c5270 ??1BipedAnimTransitionState@sr@@UAE@XZ
// FUNCTION: 008c5400 ??_GBipedAnimTransitionState@sr@@UAEPAXI@Z
BipedAnimTransitionState::~BipedAnimTransitionState() {}

// FUNCTION: 008c5290 ?UnregisterClass@BipedAnimStateEngine@sr@@SAXXZ
void BipedAnimStateEngine::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 008c52c0 ??1BipedAnimStateEngine@sr@@UAE@XZ
// FUNCTION: 008c54a0 ??_GBipedAnimStateEngine@sr@@UAEPAXI@Z
BipedAnimStateEngine::~BipedAnimStateEngine() {}

// Returns whether the current body animation state has reached its end (always false while looping).
// FUNCTION: 008c52d0 ?IsAnimationFinished@BipedAnimStateEngine@sr@@UAE_NXZ
bool BipedAnimStateEngine::IsAnimationFinished()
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

// Requests a triggered transition targeting the current state ID.
// FUNCTION: 008c5330 ?RequestStateWithCurrent@BipedAnimStateEngine@sr@@QAEXH@Z
void BipedAnimStateEngine::RequestStateWithCurrent(int trigger)
{
    Anim::AnimStateEngine::RequestStateWithTrigger(trigger, GetStateId());
}

// Queries the target state when no current state is active, then requests the given state.
// FUNCTION: 008c5350 ?RequestStateChecked@BipedAnimStateEngine@sr@@QAEXH@Z
void BipedAnimStateEngine::RequestStateChecked(int state)
{
    if (GetStateId() == -1)
        GetTargetState();
    Anim::AnimStateEngine::RequestState(state);
}

// Returns false for the body animation engine.
// FUNCTION: 008c5380 ?Vf22@BipedAnimStateEngine@sr@@UAE_NXZ
bool BipedAnimStateEngine::Vf22()
{
    return false;
}

// FUNCTION: 008c53d0 ??0BipedAnimTransitionState@sr@@QAE@PAVClassData@@@Z
BipedAnimTransitionState::BipedAnimTransitionState(ClassData* classData) : Anim::AnimTransition(classData) {}

// FUNCTION: 008c5430 ?Load@BipedAnimTransitionState@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void BipedAnimTransitionState::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Anim::AnimTransition::Load(stream, ClassKey(key, s_class), errors);
}

// FUNCTION: 008c5470 ??0BipedAnimStateEngine@sr@@QAE@PAVClassData@@@Z
BipedAnimStateEngine::BipedAnimStateEngine(ClassData* classData) : Anim::AnimStateEngine(classData)
{
    m_unknown70 = 1.5707964f;
    m_unknown74 = false;
}

// Adds the body pose to the pose tree as one channel with full inner weight.
// FUNCTION: 008c54d0 ?AddPose@BipedAnimStateEngine@sr@@UAEXPAVPoseTree@FasaAnim@@M@Z
void BipedAnimStateEngine::AddPose(FasaAnim::PoseTree* poses, float weight)
{
    poses->BeginChannel(weight);
    Anim::AnimStateEngine::AddPose(poses, 1.0f);
    poses->EndChannel();
}

// Returns whether a close-combat strike (trigger 0x38) is playing, reporting its position and combo flag.
// FUNCTION: 008c5510 ?GetStrikeTime@BipedAnimStateEngine@sr@@QAE_NPA_NPAM@Z
bool BipedAnimStateEngine::GetStrikeTime(bool* isCombo, float* time)
{
    for (Anim::AnimTransition* t = m_transition; t; t = t->GetSourceTransition())
    {
        if (t->m_trigger == 0x38 && t->m_step < 5)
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

// Returns whether a special body action transition (triggers 0x4d..0x56 or 0x5b) is pending or has more than 0.1s left.
// FUNCTION: 008c5570 ?IsInAction@BipedAnimStateEngine@sr@@QAE_NXZ
bool BipedAnimStateEngine::IsInAction()
{
    Anim::AnimTransition* transition = m_transition;
    if (transition != 0)
    {
        if (IsActionTrigger(transition->m_trigger))
        {
            float margin = 0.1f / transition->m_clip->GetLength();
            float end = transition->m_switchPoint;
            float pos = transition->m_clip->GetPosition();
            int step = transition->m_step;
            if (step == 4)
            {
                if (pos < end - margin)
                    return true;
            }
            else
            {
                bool active = step != 5;
                return active;
            }
        }
    }
    else if (IsActionTrigger(m_wantedTrigger))
        return true;
    return false;
}

// Sets the melee combo use mode on all melee combo holders in states and strike transitions (trigger 0x38).
// FUNCTION: 008c5620 ?SetStrikeMode@BipedAnimStateEngine@sr@@QAEXH@Z
void BipedAnimStateEngine::SetStrikeMode(int mode)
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
        if (t != 0 && t->m_trigger == 0x38 && t->GetClip() != 0)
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

// Stores the character handle on the transition.
// FUNCTION: 008c5790 ?SetCharacter@BipedAnimTransitionState@sr@@QAEXPBVBiped@2@@Z
void BipedAnimTransitionState::SetCharacter(const Biped* biped)
{
    if (biped)
        m_biped = biped;
    else
        m_biped = 0;
}

// FUNCTION: 008c57c0 ?Create@BipedAnimTransitionState@sr@@SAPAVNodeLite@@XZ
NodeLite* BipedAnimTransitionState::Create()
{
    return new BipedAnimTransitionState(s_class);
}

// Creates a body transition from a holder state to a new state.
// FUNCTION: 008c5860 ?CreateTransition@BipedAnimTransitionState@sr@@SAPAV12@PAVAnimHolderState@Anim@@0@Z
BipedAnimTransitionState* BipedAnimTransitionState::CreateTransition(Anim::AnimHolderState* source, Anim::AnimHolderState* newState)
{
    BipedAnimTransitionState* transition = (BipedAnimTransitionState*)Create();
    transition->SetSource(source, newState);
    return transition;
}

// Creates a body transition from an in-progress transition to a new state.
// FUNCTION: 008c5880 ?CreateTransition@BipedAnimTransitionState@sr@@SAPAV12@PAVAnimTransition@Anim@@PAVAnimHolderState@4@@Z
BipedAnimTransitionState* BipedAnimTransitionState::CreateTransition(Anim::AnimTransition* source, Anim::AnimHolderState* newState)
{
    BipedAnimTransitionState* transition = (BipedAnimTransitionState*)Create();
    transition->SetSource(source, newState);
    return transition;
}

// Plays overlay 0xd on both weapon animation engines when a trigger-0x33 transition finishes.
// FUNCTION: 008c58a0 ?Finish@BipedAnimTransitionState@sr@@UAEXM@Z
void BipedAnimTransitionState::Finish(float restTime)
{
    if (m_trigger == 0x33)
    {
        Biped* biped = m_biped.Get();
        if (biped)
        {
            const ObjectHandle<Weapon>* weaponHandle = biped->GetWeaponInHand();
            if (weaponHandle && weaponHandle->Get())
            {
                WeaponAnimStateEngine* weaponAnim = biped->m_weaponAnimations[biped->m_animationSet].Get();
                weaponAnim->PlayOverlay(0xd);
                weaponAnim = biped->m_insideWeaponAnimations[biped->m_animationSet].Get();
                if (weaponAnim)
                    weaponAnim->PlayOverlay(0xd);
            }
        }
    }
    Anim::AnimTransition::Finish(restTime);
}

// FUNCTION: 008c5930 ?Create@BipedAnimStateEngine@sr@@SAPAXW4HandlePool@@@Z
void* BipedAnimStateEngine::Create(HandlePool pool)
{
    BipedAnimStateEngine* engine = new (pool) BipedAnimStateEngine(s_class);
    engine->m_heap = new Anim::StateHeapPool(120000, &Anim::g_stateHeapDesc, 0x18, 1);
    return engine;
}

// FUNCTION: 008c5a10 ?Load@BipedAnimStateEngine@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void BipedAnimStateEngine::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Anim::AnimStateEngine::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
        stream->ReadBytes(&m_unknown70, sizeof(m_unknown70));
}

// FUNCTION: 008c5a60 ?Save@BipedAnimStateEngine@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void BipedAnimStateEngine::Save(IO::Stream* stream, ErrorList* errors)
{
    Anim::AnimStateEngine::Save(stream, errors);
    if (!errors->HasErrors())
        stream->WriteBytes(&m_unknown70, sizeof(m_unknown70));
}

// Requests a body animation motion, alternating to the second variant when the same trigger repeats, or queuing a melee follow-up.
// FUNCTION: 008c5a90 ?PlayMotion@BipedAnimStateEngine@sr@@QAEXHH@Z
void BipedAnimStateEngine::PlayMotion(int state, int nextState)
{
    Biped* owner = m_biped.LookUp();
    if (state == 0x38)
    {
        if (m_transition && m_transition->m_trigger == state && owner->m_mayAskBodyStrike)
            owner->m_isBodyStrikeAsked = true;
    }
    else if (state == 0x3b)
    {
        if (GetTrigger() == state)
            state = 0x3d;
    }
    else if (state == 0x3c)
    {
        if (GetTrigger() == state)
            state = 0x3e;
    }
    else if (state == 0x15)
    {
        if (GetTrigger() == state)
            state = 0x3f;
    }
    else if (state == 0x16)
    {
        if (GetTrigger() == state)
            state = 0x40;
    }
    else if (state == 0x57)
    {
        if (GetTrigger() == state)
            state = 0x58;
    }
    else if (state == 0x59)
    {
        if (GetTrigger() == state)
            state = 0x5a;
    }
    else if (state == 0x43)
    {
        if (GetTrigger() == state)
            state = 0x45;
    }
    else if (state == 0x44)
    {
        if (GetTrigger() == state)
            state = 0x46;
    }
    else if (state == 0x17)
    {
        if (GetTrigger() == state)
            state = 0x41;
    }
    else if (state == 0x18)
    {
        if (GetTrigger() == state)
            state = 0x42;
    }
    Anim::AnimStateEngine::RequestStateWithTrigger(state, nextState);
}

// Advances the body animation by deltaTime and clears the biped's motion flag when a non-looping state finishes.
// FUNCTION: 008c5ce0 ?Advance@BipedAnimStateEngine@sr@@UAE_NM@Z
bool BipedAnimStateEngine::Advance(float deltaTime)
{
    if (IsShowingStillPose())
        return false;
    bool finished = IsAnimationFinished();
    int stateId = GetStateId();
    if ((m_wantedState == -1 || m_wantedState == -2) && m_transition == 0 && finished)
    {
        if (GetStateId() >= 0x17)
            m_unknown74 = true;
    }
    Update(deltaTime);
    Biped* biped = m_biped.Get();
    if (stateId >= 0 && finished)
        *(char*)&biped->m_unknown384[6] = 0;
    return true;
}

// Connects the body animation engine and its melee combo holders to a character's movement inputs.
// FUNCTION: 008c5d70 ?SetCharacter@BipedAnimStateEngine@sr@@UAEXPAVBiped@2@@Z
void BipedAnimStateEngine::SetCharacter(Biped* biped)
{
    const ObjectHandle<srPlayer>& playerHandle = biped->m_player;
    if (biped)
        m_biped = biped;
    else
        m_biped = 0;
    playerHandle.LookUp();
    SetBlendInputs(2, &biped->m_unknown41C, (const float*)&biped->m_unknown420[0], (const float*)&biped->m_unknown420[1]);
    SetBlendInputs(3, &biped->m_unknown41C, (const float*)&biped->m_unknown420[0], 0);
    SetBlendInputs(4, &biped->m_unknown41C, 0, 0);
    SetBlendInputs(5, &biped->m_unknown41C, 0, 0);
    SetBlendInputs(9, &biped->m_unknown41C, (const float*)&biped->m_unknown420[0], 0);
    SetBlendInputs(10, &biped->m_unknown41C, (const float*)&biped->m_unknown420[0], 0);
    SetBlendInputs(0xb, &biped->m_unknown41C, 0, 0);
    SetBlendInputs(0xc, &biped->m_unknown41C, 0, 0);
    SetBlendInputs(0x1d, &biped->m_unknown41C, (const float*)&biped->m_unknown420[0], 0);
    SetBlendInputs(0x1e, &biped->m_unknown41C, (const float*)&biped->m_unknown420[0], 0);
    SetBlendInputs(0x23, &biped->m_unknown41C, (const float*)&biped->m_unknown420[0], 0);
    SetBlendInputs(0x25, &biped->m_unknown41C, (const float*)&biped->m_unknown420[0], 0);
    SetBlendInputs(6, (const float*)&biped->m_unknown420[3], 0, 0);
    SetBlendInputs(7, (const float*)&biped->m_unknown420[3], 0, 0);
    SetBlendInputs(0x1f, (const float*)&biped->m_unknown420[3], 0, 0);
    SetBlendInputs(0x20, (const float*)&biped->m_unknown420[3], 0, 0);
    SetBlendInputs(0xd, (const float*)&biped->m_unknown420[3], 0, 0);
    SetBlendInputs(0xe, (const float*)&biped->m_unknown420[3], 0, 0);
    SetBlendInputs(0xf, &biped->m_unknownC6C.m_linear.x, &biped->m_unknownC6C.m_linear.z, 0);
    SetBlendInputs(0x28, (const float*)&biped->m_unknown420[3], 0, 0);
    SetBlendInputs(0x29, (const float*)&biped->m_unknown420[3], 0, 0);
    SetBlendInputs(0x27, (const float*)&biped->m_unknown420[3], 0, 0);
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
                    if (biped)
                        ((MeleeComboHolder*)anim)->m_biped = biped;
                    else
                        ((MeleeComboHolder*)anim)->m_biped = 0;
                }
                else if (anim->IsA(Anim::AnimMultiHolder::s_class))
                {
                    Anim::AnimMultiHolder* multi = (Anim::AnimMultiHolder*)anim;
                    for (int j = 0; j < multi->m_slots.GetSize(); j++)
                    {
                        Anim::BlenderNodeBase* slotAnim = multi->m_slots[j]->m_animation;
                        if (slotAnim != 0 && slotAnim->IsA(MeleeComboHolder::s_class))
                        {
                            if (biped)
                                ((MeleeComboHolder*)slotAnim)->m_biped = biped;
                            else
                                ((MeleeComboHolder*)slotAnim)->m_biped = 0;
                        }
                    }
                }
            }
        }
    }
}

// NewTransition (0x008c6240 and 0x008c62e0) are omitted: matching their exact code layout requires a compiler barrier after LookUp().

// Starts the pending body transition, setting priority override for special states and fixing the biped when returning to state 0.
// FUNCTION: 008c6380 ?StartTransition@BipedAnimStateEngine@sr@@UAE_NXZ
bool BipedAnimStateEngine::StartTransition()
{
    m_ignoresPriority = false;
    if ((m_wantedState >= 17 && m_wantedState <= 22) ||
        (m_wantedState >= 44 && m_wantedState <= 45) ||
        (m_wantedState >= 48 && m_wantedState <= 49) ||
        m_wantedState == 46 || m_wantedState == 47)
        m_ignoresPriority = true;
    bool started = Anim::AnimStateEngine::StartTransition();
    if (started && !GetTargetState())
    {
        Biped* biped = m_biped.Get();
        biped->SetFixed(true);
        biped->KeepTransform(0);
    }
    return started;
}

// OnTransitionStart (0x008c6400) is omitted: matching the exact instruction order of its inline ObjectHandle lookup requires a volatile trick.

// Returns the number of a body animation state as text.
// FUNCTION: 008c64b0 ?GetStateName@BipedAnimStateEngine@sr@@UAE?AVSharedWString@@H@Z
SharedWString BipedAnimStateEngine::GetStateName(int id)
{
    SharedWString result;
    FormatNumber(result, id);
    return result;
}

// Returns the number of a body animation trigger as text.
// FUNCTION: 008c6510 ?GetTriggerName@BipedAnimStateEngine@sr@@UAE?AVSharedWString@@H@Z
SharedWString BipedAnimStateEngine::GetTriggerName(int trigger)
{
    SharedWString result;
    FormatNumber(result, trigger);
    return result;
}

// FUNCTION: 008c6570 ?RegisterClass@BipedAnimTransitionState@sr@@SAXXZ
void BipedAnimTransitionState::RegisterClass()
{
    s_class = new NodeLiteClassData(L"sr::BipedAnimTransitionState", Anim::AnimTransition::s_class, kClassGroupShadowrun, 42, 21,
                                    s_transitionVersions, Create);
}

// FUNCTION: 008c6670 ?RegisterClass@BipedAnimStateEngine@sr@@SAXXZ
void BipedAnimStateEngine::RegisterClass()
{
    s_class = new NodeClassData(L"sr::BipedAnimStateEngine", Anim::AnimStateEngine::s_class, kClassGroupShadowrun, 23, 3,
                                s_versions, Create);
}
}
