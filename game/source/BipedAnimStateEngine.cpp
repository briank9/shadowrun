// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// CHECKED ELSEWHERE: 008c0170 008c01b0 008c01f0 008c0230 008c0270 (defined in MeleeComboHolder.cpp)
// BipedAnimStateEngine.cpp - named after its class, the exe does not give the original name away.
// The animation states of a character's body and their transitions. The functions are at 0x008c5240-0x008c6760 in the exe.
namespace sr
{
// In the exe this table lies in front of the data of the headers, so it stands before them here.
// Which value of the character sets the speed of the change from one state to another. The numbers of the values are those of its class.
struct SpeedValue
{
    int m_oldState;                                                    // +0x00
    int m_newState;                                                    // +0x04
    int m_property;                                                    // +0x08
};
static SpeedValue s_speedValues[] =                                    // 0x011051e0
{
    { 1, 2, 0x400 }, { 1, 3, 0x400 }, { 1, 4, 0x400 }, { 1, 5, 0x400 }, { 2, 1, 0x401 }, { 3, 1, 0x401 },
    { 4, 1, 0x401 }, { 5, 1, 0x401 }, { 1, 6, 0xc02 }, { 1, 7, 0xc02 }, { 6, 1, 0xc02 }, { 7, 1, 0xc02 },
    { 28, 29, 0x400 }, { 28, 30, 0x400 }, { 29, 28, 0x401 }, { 30, 28, 0x401 }, { 28, 31, 0xc02 }, { 28, 32, 0xc02 },
    { 31, 28, 0xc02 }, { 32, 28, 0xc02 }, { 2, 4, 0x401 }, { 2, 5, 0x401 }, { 2, 3, 0x401 }, { 3, 4, 0x401 },
    { 3, 5, 0x401 }, { 3, 2, 0x401 }, { 4, 3, 0x401 }, { 4, 5, 0x401 }, { 4, 2, 0x401 }, { 5, 3, 0x401 },
    { 5, 4, 0x401 }, { 5, 2, 0x401 }, { 8, 9, 0x400 }, { 8, 10, 0x400 }, { 8, 11, 0x400 }, { 8, 12, 0x400 },
    { 9, 8, 0x401 }, { 10, 8, 0x401 }, { 11, 8, 0x401 }, { 12, 8, 0x401 }, { 8, 13, 0xc02 }, { 8, 14, 0xc02 },
    { 36, 37, 0x400 }, { 37, 36, 0x401 }, { 39, 13, 0xc02 }, { 39, 14, 0xc02 }, { 13, 39, 0xc02 }, { 14, 39, 0xc02 },
    { 40, 36, 0xc02 }, { 41, 36, 0xc02 }, { 36, 40, 0xc02 }, { 36, 41, 0xc02 }, { 9, 11, 0x401 }, { 9, 12, 0x401 },
    { 9, 10, 0x401 }, { 10, 11, 0x401 }, { 10, 12, 0x401 }, { 10, 9, 0x401 }, { 11, 10, 0x401 }, { 11, 12, 0x401 },
    { 11, 9, 0x401 }, { 12, 10, 0x401 }, { 12, 11, 0x401 }, { 12, 9, 0x401 }, { 34, 35, 0x400 }, { 35, 34, 0x401 }
};
}

#include "BipedAnimStateEngine.h"
#include "AdeptClassData.h"
#include "AnimBlender.h"
#include "AnimHolder.h"
#include "AnimMultiHolder.h"
#include "AnimSpeedBlender.h"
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
        biped->m_unknown39C = false;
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
    SetBlendInputs(2, &biped->m_unknown41C, &biped->m_unknown420, &biped->m_unknown424);
    SetBlendInputs(3, &biped->m_unknown41C, &biped->m_unknown420, 0);
    SetBlendInputs(4, &biped->m_unknown41C, 0, 0);
    SetBlendInputs(5, &biped->m_unknown41C, 0, 0);
    SetBlendInputs(9, &biped->m_unknown41C, &biped->m_unknown420, 0);
    SetBlendInputs(10, &biped->m_unknown41C, &biped->m_unknown420, 0);
    SetBlendInputs(0xb, &biped->m_unknown41C, 0, 0);
    SetBlendInputs(0xc, &biped->m_unknown41C, 0, 0);
    SetBlendInputs(0x1d, &biped->m_unknown41C, &biped->m_unknown420, 0);
    SetBlendInputs(0x1e, &biped->m_unknown41C, &biped->m_unknown420, 0);
    SetBlendInputs(0x23, &biped->m_unknown41C, &biped->m_unknown420, 0);
    SetBlendInputs(0x25, &biped->m_unknown41C, &biped->m_unknown420, 0);
    SetBlendInputs(6, &biped->m_unknown42C, 0, 0);
    SetBlendInputs(7, &biped->m_unknown42C, 0, 0);
    SetBlendInputs(0x1f, &biped->m_unknown42C, 0, 0);
    SetBlendInputs(0x20, &biped->m_unknown42C, 0, 0);
    SetBlendInputs(0xd, &biped->m_unknown42C, 0, 0);
    SetBlendInputs(0xe, &biped->m_unknown42C, 0, 0);
    SetBlendInputs(0xf, &biped->m_unknownC6C.m_linear.x, &biped->m_unknownC6C.m_linear.z, 0);
    SetBlendInputs(0x28, &biped->m_unknown42C, 0, 0);
    SetBlendInputs(0x29, &biped->m_unknown42C, 0, 0);
    SetBlendInputs(0x27, &biped->m_unknown42C, 0, 0);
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

// The animations of a transition that go faster with the character.
__forceinline void BipedAnimStateEngine::BindSpeed(Anim::AnimTransition* transition, Biped* biped)
{
    Anim::BlenderNodeBase* clip = transition->GetClip();
    if (clip)
    {
        if (clip->IsA(Anim::AnimSpeedBlender::s_class))
            ((Anim::AnimSpeedBlender*)clip)->SetWantedSpeed(&biped->m_unknown41C);
        else if (clip->IsA(Anim::AnimSpeedHolder::s_class))
            ((Anim::AnimSpeedHolder*)clip)->SetWantedSpeed(&biped->m_unknown41C);
    }
}

// Connects the animations with the values of the character that steer them, such as his speed, and tells the melee animations whose they are.
// FUNCTION: 008c6020 ?BindValues@BipedAnimStateEngine@sr@@UAEXPAVBiped@2@@Z
void BipedAnimStateEngine::BindValues(Biped* biped)
{
    for (int i = 0; i < m_transitions.GetSize(); ++i)
        if (Anim::AnimTransition* transition = m_transitions[i])
            BindSpeed(transition, biped);
    for (int i = 0; i < m_triggeredTransitions.GetSize(); ++i)
        if (Anim::AnimTransition* transition = m_triggeredTransitions[i])
            BindSpeed(transition, biped);

    const SpeedValue* next = s_speedValues;
    for (int i = 0; i < 66; ++i, ++next)
    {
        SpeedValue value = *next;
        Adept::EntityProperty* property = ((Adept::EntityClassData*)biped->GetClass())->FindProperty(value.m_property);
        if (property)
            SetTransitionSpeed(value.m_oldState, value.m_newState, (const float*)((char*)biped + property->GetPlace()), 0, 0);
    }

    for (int i = 0; i < m_triggeredTransitions.GetSize(); ++i)
    {
        Anim::AnimTransition* transition = m_triggeredTransitions[i];
        if (!transition)
            continue;
        if (transition->m_trigger == 0x34)
        {
            Anim::BlenderNodeBase* clip = transition->GetClip();
            if (clip && clip->IsA(Anim::AnimBlender1D::s_class))
                ((Anim::AnimBlender1D*)clip)->SetInputs(&biped->m_unknownD64.y, 0, 0);
        }
        Anim::BlenderNodeBase* clip = transition->GetClip();
        if (clip)
        {
            if (clip->IsA(MeleeComboHolder::s_class))
                ((MeleeComboHolder*)clip)->m_biped = biped;
            else if (clip->IsA(Anim::AnimMultiHolder::s_class))
            {
                Anim::AnimMultiHolder* choice = (Anim::AnimMultiHolder*)clip;
                for (int j = 0; j < choice->m_slots.GetSize(); ++j)
                {
                    Anim::BlenderNodeBase* part = choice->m_slots[j]->m_animation;
                    if (part && part->IsA(MeleeComboHolder::s_class))
                        ((MeleeComboHolder*)part)->m_biped = biped;
                }
            }
        }
    }
}

// Makes a transition that knows its character.
// FUNCTION: 008c6240 ?NewTransition@BipedAnimStateEngine@sr@@UAEPAVAnimTransition@Anim@@PAV34@PAVAnimHolderState@4@@Z
Anim::AnimTransition* BipedAnimStateEngine::NewTransition(Anim::AnimTransition* source, Anim::AnimHolderState* newState)
{
    BipedAnimTransitionState* transition = (BipedAnimTransitionState*)BipedAnimTransitionState::Create();
    transition->SetSource(source, newState);
    transition->m_biped = m_biped.LookUp();
    transition->m_owner = this;
    return transition;
}

// The same from a state that is not itself a transition.
// FUNCTION: 008c62e0 ?NewTransition@BipedAnimStateEngine@sr@@UAEPAVAnimTransition@Anim@@PAVAnimHolderState@4@0@Z
Anim::AnimTransition* BipedAnimStateEngine::NewTransition(Anim::AnimHolderState* source, Anim::AnimHolderState* newState)
{
    BipedAnimTransitionState* transition = (BipedAnimTransitionState*)BipedAnimTransitionState::Create();
    transition->SetSource(source, newState);
    transition->m_biped = m_biped.LookUp();
    transition->m_owner = this;
    return transition;
}

// Tells the transition whose it is. One with a trigger ends the reloading of a bot.
// FUNCTION: 008c6400 ?OnTransitionStart@BipedAnimStateEngine@sr@@UAEXPAVAnimTransition@Anim@@@Z
void BipedAnimStateEngine::OnTransitionStart(Anim::AnimTransition* transition)
{
    Anim::AnimStateEngine::OnTransitionStart(transition);
    Biped* biped = m_biped.LookUp();
    ((BipedAnimTransitionState*)transition)->m_biped = biped;
    if (transition->m_trigger != 0)
    {
        const ObjectHandle<Weapon>* weaponHandle = biped->GetWeaponInHand();
        if (weaponHandle)
        {
            Weapon* weapon = weaponHandle->Get();
            if (weapon && weapon->IsReloading() && !biped->IsHumanPlayer())
            {
                biped->Unknown967590();
                weapon->FinishReload();
            }
        }
    }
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
