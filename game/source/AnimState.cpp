// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// AnimState.cpp - the name is ours, the exe does not give the original one away.
// The states of a character's animation and the transitions between them. The functions are at 0x004a3930-0x004a8bf0.
// Not here: AnimState::AddFacialPose (0x004a49c0).
#include "AnimState.h"
#include "AnimMultiHolder.h"
#include "AnimSpeedBlender.h"
#include "AnimHolder.h"
#include "AnimTransition.h"
#include "ErrorList.h"
#include "GameAssert.h"
#include "MathHelpers.h"
#include "Node.h"
#include "Stream.h"

namespace Anim
{
NodeLiteClassData* AnimState::s_class;
NodeLiteClassData* AnimHolderState::s_class;
NodeLiteClassData* AnimTransition::s_class;
NodeLiteClassData* AnimAction::s_class;

static const unsigned short s_versions[] = { 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10 };   // 0x00f1d310
static const unsigned short s_holderStateVersions[] = { 0 };           // 0x00f1d328
static const unsigned short s_transitionVersions[] = { 0, 1, 2, 3, 4, 5, 7, 11, 13, 15, 19, 20 };   // 0x00f1d32c
static const unsigned short s_actionVersions[] = { 0 };                // 0x00f1d344
static const float kNoPosition = -1.0f;                                // 0x00f1d30c

// Brings a position in an animation into the range from 0 to 1; values very near to 0 or 1 become exactly 0 or 1.
// FUNCTION: 004a4910 ?WrapPosition@Anim@@YAMM@Z
float WrapPosition(float position)
{
    if (Abs(position) <= 0.0001f)
        return 0.0f;
    if (Abs((float)(1.0 - position)) <= 0.0001f)
        return 1.0f;
    while (position > 1.0f)
        position = (float)(position - 1.0);
    if (position < 0.0f)
    {
        while (position < 1.0f)
            position = (float)(position + 1.0);
    }
    return position;
}

// FUNCTION: 004a3930 ?UnregisterClass@AnimState@Anim@@SAXXZ
void AnimState::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 004a6e20 ?RegisterClass@AnimState@Anim@@SAXXZ
void AnimState::RegisterClass()
{
    s_class = new NodeLiteClassData(L"Anim::AnimState", NodeLite::s_class, kClassGroupAnimation, 16, 10, s_versions, 0);
}

// Sets up an animation state with its start values.
// FUNCTION: 004a6f20 ??0AnimState@Anim@@QAE@PAVClassData@@@Z
AnimState::AnimState(ClassData* classData) : NodeLite(classData)
{
    m_isPlaying = false;
    m_isPaused = false;
    m_flag1 = false;
    m_flag2 = false;
    m_flag3 = false;
    m_priority = 0;
    m_canReplaceEqual = true;
    m_unknown19 = false;
    m_facialPose = kFacialPose1;
    m_flag4 = true;
    m_owner = 0;
    m_unknown0C = false;
}

// Loads the common settings of an animation state from a file.
// FUNCTION: 004a6fb0 ?Load@AnimState@Anim@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void AnimState::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    NodeLite::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        IO::Read(stream, m_flag1);
        if (key.IsFromVersion(7))
            IO::Read(stream, m_flag2);
        IO::Read(stream, m_flag3);
        IO::Read(stream, m_priority);
        IO::Read(stream, m_canReplaceEqual);
        IO::Read(stream, m_unknown19);
        IO::Read(stream, m_facialPose);
        if (!key.IsFromVersion(8))
        {
            bool unused;
            IO::Read(stream, unused);
        }
        else
        {
            IO::Read(stream, m_flag4);
        }
        if (!key.IsFromVersion(9) && m_facialPose == 0)
            m_facialPose = kFacialPose1;
        if (key.IsFromVersion(10))
            IO::Read(stream, m_unknown0C);
    }
}

// Saves the common settings of an animation state to a file.
// FUNCTION: 004a70b0 ?Save@AnimState@Anim@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void AnimState::Save(IO::Stream* stream, ErrorList* errors)
{
    NodeLite::Save(stream, errors);
    if (!errors->HasErrors())
    {
        IO::Write(stream, m_flag1);
        IO::Write(stream, m_flag2);
        IO::Write(stream, m_flag3);
        IO::Write(stream, m_priority);
        IO::Write(stream, m_canReplaceEqual);
        IO::Write(stream, m_unknown19);
        IO::Write(stream, m_facialPose);
        IO::Write(stream, m_flag4);
        IO::Write(stream, m_unknown0C);
    }
}

// Keeps the position from before the step for HasPassed.
// FUNCTION: 004a39d0 ?Update@AnimState@Anim@@UAEXM@Z
void AnimState::Update(float deltaTime)
{
    if (!m_isPaused)
        m_lastPosition = GetPosition();
}

// Ends a pause. The kinds of states add more to it.
// FUNCTION: 004a39f0 ?Reset@AnimState@Anim@@UAEXXZ
void AnimState::Reset()
{
    m_isPaused = false;
}

// FUNCTION: 004a39a0 ?GetFlag4Strength@AnimState@Anim@@UAEMXZ
float AnimState::GetFlag4Strength()
{
    if (m_flag4)
        return 1.0f;
    return 0.0f;
}

// Without a face, or with the neutral one, nothing is mixed into the face.
// FUNCTION: 004a39b0 ?GetFacialPoseStrength@AnimState@Anim@@UAEMXZ
float AnimState::GetFacialPoseStrength()
{
    if (m_facialPose == kNoFacialPose || m_facialPose == kFacialPoseNeutral)
        return 0.0f;
    return 1.0f;
}

// True when this state has the higher priority, or the same one and does not give way to its equals.
// FUNCTION: 004a3970 ?BlocksState@AnimState@Anim@@UAE_NPAV12@@Z
bool AnimState::BlocksState(AnimState* other)
{
    int otherPriority = other->m_priority;
    int priority = m_priority;
    if (otherPriority < priority)
        return true;
    if (!m_canReplaceEqual)
    {
        if (priority == otherPriority)
            return true;
    }
    return false;
}

// OPTIMIZE OFF: the original is compiled without optimization from here to its end; it does not switch it on again. In the exe these
// are 0x004a3a00-0x004a48b4, 0x004a4a40-0x004a6e15 and 0x004a7130-0x004a8aee (cl sorts the functions of a file in its own way).
// All of them have a frame pointer and keep each local variable on the stack, from where they read it again every time. The names of
// the local variables decide about their places there. Templates like IO::Read are not optimized either, because cl writes them
// at the end of the file, and so they cannot be put into the optimized functions above.
#pragma optimize("", off)

// Marks the state as playing and ends a pause.
// FUNCTION: 004a3a00 ?Play@AnimState@Anim@@UAEXXZ
void AnimState::Play()
{
    m_isPlaying = true;
    m_isPaused = false;
}

// Marks the state as not playing; a pause ends, too.
// FUNCTION: 004a3a20 ?Stop@AnimState@Anim@@UAEXXZ
void AnimState::Stop()
{
    m_isPlaying = false;
    m_isPaused = false;
}

// Holds the state; Resume goes on.
// FUNCTION: 004a3a60 ?Pause@AnimState@Anim@@UAEXXZ
void AnimState::Pause()
{
    m_isPaused = true;
}

// Goes on after Pause.
// FUNCTION: 004a3a80 ?Resume@AnimState@Anim@@UAEXXZ
void AnimState::Resume()
{
    m_isPaused = false;
}

// Destroys the class object of Anim::AnimHolderState when the animation classes are removed.
// FUNCTION: 004a3ac0 ?UnregisterClass@AnimHolderState@Anim@@SAXXZ
void AnimHolderState::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Lets go of the animation in an animation state and destroys the state.
// FUNCTION: 004a3b20 ?Release@AnimHolderState@Anim@@UAEXXZ
void AnimHolderState::Release()
{
    BlenderNodeBase* animation = m_animation;
    if (animation)
        animation->Release();
    NodeLite::Release();
}

// FUNCTION: 004a3b60 ??1AnimHolderState@Anim@@UAE@XZ
AnimHolderState::~AnimHolderState() {}

// FUNCTION: 004a3b80 ?GetId@AnimHolderState@Anim@@UAEHXZ
int AnimHolderState::GetId()
{
    return m_id;
}

// Returns where the animation of a state is at the moment, or -1 without an animation.
// FUNCTION: 004a3ba0 ?GetPosition@AnimHolderState@Anim@@UAEMXZ
float AnimHolderState::GetPosition()
{
    BlenderNodeBase* animation = m_animation;
    if (animation)
        return animation->GetPosition();
    return -1.0f;
}

// Moves the animation of a state to a given position.
// FUNCTION: 004a3be0 ?SetPosition@AnimHolderState@Anim@@UAEXM_N@Z
void AnimHolderState::SetPosition(float position, bool isStart)
{
    if (m_isPaused)
        return;
    AnimState::Update(0.0f);
    BlenderNodeBase* animation = m_animation;
    if (animation)
        animation->SetPosition(position, isStart);
}

// The same as SetPosition, and the part of the animation from there to the end position is chosen.
// FUNCTION: 004a3c40 ?FinishStep@AnimHolderState@Anim@@UAEXM@Z
void AnimHolderState::FinishStep(float position)
{
    SetPosition(position, false);
    BlenderNodeBase* animation = m_animation;
    if (animation)
        animation->SetPart(position, m_endPosition);
}

// Moves the animation on by the time that has passed.
// FUNCTION: 004a3ca0 ?Update@AnimHolderState@Anim@@UAEXM@Z
void AnimHolderState::Update(float deltaTime)
{
    if (m_isPaused)
        return;
    AnimState::Update(deltaTime);
    BlenderNodeBase* animation = m_animation;
    if (animation)
        m_isAtEnd = animation->Advance(deltaTime, m_isLoop);
}

// Lets the animation of a state, if there is one, add its pose with a given strength.
// FUNCTION: 004a3d00 ?AddPose@AnimHolderState@Anim@@UAEXPAVPoseTree@FasaAnim@@M_N@Z
void AnimHolderState::AddPose(FasaAnim::PoseTree* poses, float weight, bool unknown)
{
    BlenderNodeBase* animation = m_animation;
    if (animation)
        animation->AddPose(poses, weight);
}

// Returns the length of the animation of a state, or -1 without an animation.
// FUNCTION: 004a3d40 ?GetLength@AnimHolderState@Anim@@UAEMXZ
float AnimHolderState::GetLength()
{
    BlenderNodeBase* animation = m_animation;
    if (animation)
        return animation->GetLength();
    return -1.0f;
}

// Starts the state with its whole animation, from 0 to 1.
// FUNCTION: 004a3d80 ?Play@AnimHolderState@Anim@@UAEXXZ
void AnimHolderState::Play()
{
    AnimState::Play();
    m_isAtEnd = false;
    BlenderNodeBase* animation = m_animation;
    if (animation)
        animation->SetPart(0.0f, 1.0f);
}

// Stops the state and sets it back.
// FUNCTION: 004a3dd0 ?Stop@AnimHolderState@Anim@@UAEXXZ
void AnimHolderState::Stop()
{
    AnimState::Stop();
    Reset();
}

// Hands the call on to the animation, if there is one. Animations that follow the speed then do not get very slow.
// FUNCTION: 004a3df0 ?Vf1F@AnimHolderState@Anim@@UAEXXZ
void AnimHolderState::Vf1F()
{
    BlenderNodeBase* animation = GetAnimation();
    if (animation)
        animation->Vf1A();
}

// Hands the call on to the animation, if there is one: its speed is then fixed.
// FUNCTION: 004a3e20 ?Vf20@AnimHolderState@Anim@@UAEXXZ
void AnimHolderState::Vf20()
{
    BlenderNodeBase* animation = GetAnimation();
    if (animation)
        animation->Vf1B();
}

// Passes a switch on to the animation of a state, if there is one.
// FUNCTION: 004a3e50 ?SetFlag38@AnimHolderState@Anim@@UAEX_N@Z
void AnimHolderState::SetFlag38(bool value)
{
    BlenderNodeBase* animation = GetAnimation();
    if (animation)
        animation->SetFlag38(value);
}

// A set of several animations adds the face of the picked one itself; for all others it is the face of the state.
// FUNCTION: 004a4ba0 ?AddFacialPose@AnimHolderState@Anim@@UAEXPAPAVBlenderNodeBase@2@PAV?$Array@_N@@1PAVPoseTree@FasaAnim@@MM@Z
void AnimHolderState::AddFacialPose(BlenderNodeBase** faces, Array<bool>* resetFaces, Array<bool>* advancedFaces,
                                    FasaAnim::PoseTree* poses, float weight, float deltaTime)
{
    BlenderNodeBase* animation = m_animation;
    if (animation)
    {
        animation->AddFacialPose(faces, resetFaces, advancedFaces, poses, weight, deltaTime);
        if (animation->IsA(AnimMultiHolder::s_class))
            return;
    }
    AnimState::AddFacialPose(faces, resetFaces, advancedFaces, poses, weight, deltaTime);
}

// A set picks its next animation here; the frames of that one then give the start, the end and the blend of the state.
// FUNCTION: 004a4c30 ?Reset@AnimHolderState@Anim@@UAEXXZ
void AnimHolderState::Reset()
{
    BlenderNodeBase* animation = GetAnimation();
    if (animation)
    {
        animation->Reset();
        if (animation->IsA(AnimMultiHolder::s_class))
        {
            AnimMultiHolder* set = CastNode<AnimMultiHolder>(animation);
            AnimMultiHolderSlot* slot = set->GetCurrentSlot();
            if (slot)
            {
                float length = set->GetLength();
                if (m_endPosition != kNoPosition)
                {
                    m_endPosition = (float)slot->m_lastFrame / 30.0 / length;
                    if (m_endPosition < 0.0)
                        m_endPosition = m_endPosition + 1.0;
                }
                m_startPosition = (float)slot->m_firstFrame / 30.0 / length;
                if (m_startPosition < 0.0)
                    m_startPosition = m_startPosition + 1.0;
                m_blendTime = (float)slot->m_startBlendFrames / 30.0 / length;
                float unclamped = m_blendTime;
                m_blendTime = Clamp(unclamped, 0.0f, 1.0f);
            }
        }
    }
}

// Sets up a state that plays an animation with its start values.
// FUNCTION: 004a7130 ??0AnimHolderState@Anim@@QAE@PAVClassData@@@Z
AnimHolderState::AnimHolderState(ClassData* classData) : AnimState(classData)
{
    m_id = kNoState;
    m_animation = 0;
    m_isLoop = true;
    m_unknown2E = true;
    m_startPosition = kNoPosition;
    m_endPosition = kNoPosition;
    m_blendTime = 0.2f;
}

// Loads a state that plays an animation from a file.
// FUNCTION: 004a71b0 ?Load@AnimHolderState@Anim@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void AnimHolderState::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    AnimState::Load(stream, ClassKey(key, s_class), errors);
    if (errors->HasErrors())
        return;
    bool hasAnimation = true;
    IO::Read(stream, hasAnimation);
    if (hasAnimation)
    {
        m_animation = (BlenderNodeBase*)CreateNodeLite(stream, errors, BlenderNodeBase::s_class);
        if (errors->HasErrors())
            return;
    }
    int value;
    IO::Read(stream, value);
    m_id = (AnimStateId)value;
    IO::Read(stream, m_isLoop);
    IO::Read(stream, m_unknown2E);
    IO::Read(stream, m_blendTime);
    IO::Read(stream, m_startPosition);
    IO::Read(stream, m_endPosition);
}

// Saves a state that plays an animation to a file.
// FUNCTION: 004a72c0 ?Save@AnimHolderState@Anim@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void AnimHolderState::Save(IO::Stream* stream, ErrorList* errors)
{
    AnimState::Save(stream, errors);
    if (errors->HasErrors())
        return;
    BlenderNodeBase* animation = m_animation;
    if (animation)
    {
        IO::Write(stream, true);
        animation->SaveWithLength(stream, errors);
        if (errors->HasErrors())
            return;
    }
    else
    {
        IO::Write(stream, false);
    }
    IO::Write(stream, int(m_id));
    IO::Write(stream, m_isLoop);
    IO::Write(stream, m_unknown2E);
    IO::Write(stream, m_blendTime);
    IO::Write(stream, m_startPosition);
    IO::Write(stream, m_endPosition);
}

// Creates a state that holds an animation (0x3c bytes).
// FUNCTION: 004a8680 ?Create@AnimHolderState@Anim@@SAPAVNodeLite@@XZ
NodeLite* AnimHolderState::Create()
{
    AnimHolderState* holder;
    holder = new AnimHolderState(s_class);
    return holder;
}

// FUNCTION: 004a8880 ?RegisterClass@AnimHolderState@Anim@@SAXXZ
void AnimHolderState::RegisterClass()
{
    s_class = new NodeLiteClassData(L"Anim::AnimHolderState", AnimState::s_class, kClassGroupAnimation, 17, 10, s_holderStateVersions,
                                    Create);
}

// FUNCTION: 004a3a40 ?IsPlaying@AnimState@Anim@@QAE_NXZ
bool AnimState::IsPlaying()
{
    return m_isPlaying;
}

// FUNCTION: 004a3aa0 ?IsPaused@AnimState@Anim@@QAE_NXZ
bool AnimState::IsPaused()
{
    return m_isPaused;
}

// Returns whether an animation has passed a given point, also when it has started again from the beginning.
// FUNCTION: 004a4a40 ?HasPassed@AnimState@Anim@@QAE_NMPAM@Z
bool AnimState::HasPassed(float position, float* restTime)
{
    float now = GetPosition();
    if (now < 0.0)
        return true;
    float passed = now < m_lastPosition ? 1.0 - m_lastPosition + now : now - m_lastPosition;
    *restTime = now >= position ? now - position : 1.0 - position + now;
    *restTime = WrapPosition(*restTime);
    if (passed > *restTime)
    {
        *restTime = GetLength() * *restTime;
        return true;
    }
    else
        return false;
}

// Destroys the class object of Anim::AnimTransition when the animation classes are removed.
// FUNCTION: 004a3e90 ?UnregisterClass@AnimTransition@Anim@@SAXXZ
void AnimTransition::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 004a8950 ?RegisterClass@AnimTransition@Anim@@SAXXZ
void AnimTransition::RegisterClass()
{
    s_class = new NodeLiteClassData(L"Anim::AnimTransition", AnimState::s_class, kClassGroupAnimation, 18, 21, s_transitionVersions, Create);
}

// Creates a transition between two animation states (0xac bytes).
// FUNCTION: 004a8700 ?Create@AnimTransition@Anim@@SAPAVNodeLite@@XZ
NodeLite* AnimTransition::Create()
{
    AnimTransition* transition;
    transition = new AnimTransition(s_class);
    return transition;
}

// Sets up a transition between two animation states with its start values.
// FUNCTION: 004a73d0 ??0AnimTransition@Anim@@QAE@PAVClassData@@@Z
AnimTransition::AnimTransition(ClassData* classData) : AnimState(classData)
{
    m_oldState = 0;
    m_newState = 0;
    m_startsAtOnce = true;
    m_sync = kSyncNone;
    m_leaveFrame = 0;
    m_enterFrame = 0;
    m_startBlendFrames = 4;
    m_endBlendFrames = 4;
    m_firstFrame = 0;
    m_middleFrame = 0;
    m_lastFrame = -1;
    m_leavePosition = kNoPosition;
    m_enterPosition = kNoPosition;
    m_startBlend = 0.2f;
    m_endBlend = 0.2f;
    m_time = 0.0f;
    m_clipStart = 0.0f;
    m_clipMiddle = 0.0f;
    m_clipEnd = 1.0f;
    m_clipLimit = 1.0f;
    m_keepsFrames = false;
    m_isClipSpeedFixed = true;
    m_leaveSpeed = kLeaveSpeedFixed;
    m_pausesOldState = false;
    m_step = kStepNone;
    m_startsFromNothing = true;
    m_sourceTransition = 0;
    m_firstState = 0;
    m_isPaused = false;
    m_isTemporary = false;
    m_curve = 0;
    m_id = -1;
    m_facialPose = kFacialPoseOfStates;
    m_trigger = kNoTrigger;
    m_oldId = kNoOldState;
    m_clip = 0;
    m_oldState = 0;
    m_newState = 0;
}

// FUNCTION: 004a3ef0 ??1AnimTransition@Anim@@UAE@XZ
AnimTransition::~AnimTransition() {}

// Stops the states that take part and frees the clip and the curve; the states belong to the engine.
// FUNCTION: 004a75c0 ?Release@AnimTransition@Anim@@UAEXXZ
void AnimTransition::Release()
{
    m_owner = 0;
    StopExcept(0);
    PixelStorm::Curve* curve = m_curve;
    if (curve)
        curve->Release();
    BlenderNodeBase* animation = m_clip;
    if (animation)
        animation->Release();
    NodeLite::Release();
}

// Loads a transition between two animation states from a file.
// FUNCTION: 004a7630 ?Load@AnimTransition@Anim@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void AnimTransition::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    AnimState::Load(stream, ClassKey(key, s_class), errors);
    if (errors->HasErrors())
        return;
    int newId, oldState;
    IO::Read(IO::Read(stream, newId), oldState);
    m_newStateId = (AnimStateId)newId;
    m_oldStateId = (AnimStateId)oldState;
    bool isCurve = false;
    IO::Read(stream, isCurve);
    if (isCurve)
        m_curve = (PixelStorm::Curve*)PixelStorm::Pixy::CreateFromStream(stream, errors, PixelStorm::Curve::s_class);
    IO::Read(stream, m_startsAtOnce);
    IO::Read(stream, m_leaveFrame);
    IO::Read(stream, m_pausesOldState);
    IO::Read(stream, m_sync);
    IO::Read(stream, m_enterFrame);
    IO::Read(stream, m_startBlendFrames);
    IO::Read(stream, m_endBlendFrames);
    IO::Read(stream, m_firstFrame);
    if (key.GetVersion() < 19)
        m_middleFrame = m_firstFrame;
    else
        IO::Read(stream, m_middleFrame);
    IO::Read(stream, m_lastFrame);
    IO::Read(stream, m_keepsFrames);
    if (key.GetVersion() < 20)
    {
        bool isFixed;
        IO::Read(stream, isFixed);
        if (!isFixed)
            m_leaveSpeed = kLeaveSpeedFollows;
    }
    else
    {
        IO::Read(stream, m_leaveSpeed);
    }
    IO::Read(stream, m_isClipSpeedFixed);
    IO::Read(stream, m_trigger);
    bool hasClip = true;
    IO::Read(stream, hasClip);
    if (hasClip)
    {
        m_clip = (BlenderNodeBase*)CreateNodeLite(stream, errors, BlenderNodeBase::s_class);
        errors->HasErrors();
    }
}

// Saves a transition between two animation states to a file.
// FUNCTION: 004a7890 ?Save@AnimTransition@Anim@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void AnimTransition::Save(IO::Stream* stream, ErrorList* errors)
{
    AnimState::Save(stream, errors);
    if (errors->HasErrors())
        return;
    IO::Write(stream, int(m_newStateId));
    IO::Write(stream, int(m_oldStateId));
    PixelStorm::Curve* curve = m_curve;
    if (curve)
    {
        IO::Write(stream, true);
        curve->SaveWithLength(stream, errors);
    }
    else
    {
        IO::Write(stream, false);
    }
    IO::Write(stream, m_startsAtOnce);
    IO::Write(stream, m_leaveFrame);
    IO::Write(stream, m_pausesOldState);
    IO::Write(stream, m_sync);
    IO::Write(stream, m_enterFrame);
    IO::Write(stream, m_startBlendFrames);
    IO::Write(stream, m_endBlendFrames);
    IO::Write(stream, m_firstFrame);
    IO::Write(stream, m_middleFrame);
    IO::Write(stream, m_lastFrame);
    IO::Write(stream, m_keepsFrames);
    IO::Write(stream, m_leaveSpeed);
    IO::Write(stream, m_isClipSpeedFixed);
    IO::Write(stream, m_trigger);
    BlenderNodeBase* animation = m_clip;
    if (animation)
    {
        IO::Write(stream, true);
        animation->SaveWithLength(stream, errors);
        if (errors->HasErrors())
            return;
    }
    else
    {
        IO::Write(stream, false);
    }
}

// Stores the state from which a transition starts and its number; -1 when there is none.
// FUNCTION: 004a4010 ?SetOldState@AnimTransition@Anim@@QAEXPAVAnimHolderState@2@@Z
void AnimTransition::SetOldState(AnimHolderState* state)
{
    m_oldState = state;
    m_firstState = state;
    if (state)
        m_oldId = state->m_id;
    else
        m_oldId = kNoState;
}

// FUNCTION: 004a4050 ?SetSourceTransition@AnimTransition@Anim@@QAEXPAV12@@Z
void AnimTransition::SetSourceTransition(AnimTransition* transition)
{
    m_oldState = transition;
    m_sourceTransition = transition;
}

// FUNCTION: 004a4660 ?SetNewState@AnimTransition@Anim@@QAEXPAVAnimHolderState@2@@Z
void AnimTransition::SetNewState(AnimHolderState* state)
{
    m_newState = state;
    if (state)
        m_newStateId = state->m_id;
}

// Sets where a transition starts: from a state or from another transition that still runs.
// FUNCTION: 004a6d00 ?SetSource@AnimTransition@Anim@@QAEXPAVAnimState@2@PAVAnimHolderState@2@@Z
void AnimTransition::SetSource(AnimState* source, AnimHolderState* newState)
{
    SetNewState(newState);
    if (source)
    {
        if (source->IsA(AnimHolderState::s_class))
        {
            AnimHolderState* oldState = CastNode<AnimHolderState>(source);
            SetOldState(oldState);
        }
        else
        {
            AnimTransition* transition = CastNode<AnimTransition>(source);
            SetSourceTransition(transition);
        }
        m_startsFromNothing = false;
    }
    else
    {
        m_startsFromNothing = true;
    }
}

// FUNCTION: 004a45e0 ?GetFirstState@AnimTransition@Anim@@QAEPAVAnimHolderState@2@XZ
AnimHolderState* AnimTransition::GetFirstState()
{
    AnimTransition* source = m_sourceTransition;
    if (source)
        return source->GetFirstState();
    else
        return m_firstState;
}

// FUNCTION: 004a4620 ?GetSourceTransition@AnimTransition@Anim@@QAEPAV12@XZ
AnimTransition* AnimTransition::GetSourceTransition()
{
    return m_sourceTransition;
}

// FUNCTION: 004a4640 ?GetNewState@AnimTransition@Anim@@QAEPAVAnimHolderState@2@XZ
AnimHolderState* AnimTransition::GetNewState()
{
    return m_newState;
}

// Whether the change began without an old animation. For changes that began in the middle of another one, the first of them counts.
// FUNCTION: 004a46c0 ?StartsFromNothing@AnimTransition@Anim@@QAE_NXZ
bool AnimTransition::StartsFromNothing()
{
    AnimTransition* source = m_sourceTransition;
    if (source)
        return source->StartsFromNothing();
    else
        return m_startsFromNothing;
}

// Returns whether a transition is linked to another one, or whether more than three are linked in a row.
// FUNCTION: 004a40e0 ?IsLinkedTo@AnimTransition@Anim@@QBE_NPBV12@@Z
bool AnimTransition::IsLinkedTo(const AnimTransition* transition) const
{
    int number = 1;
    AnimTransition* link = m_sourceTransition;
    if (this == transition)
        return true;
    while (link)
    {
        if (link == transition)
            return true;
        if (number >= 4)
            return true;
        ++number;
        link = link->m_sourceTransition;
    }
    return false;
}

// Another transition that starts from a state gets through when this one has no trigger; for all others the priority decides.
// FUNCTION: 004a6ca0 ?BlocksState@AnimTransition@Anim@@UAE_NPAVAnimState@2@@Z
bool AnimTransition::BlocksState(AnimState* other)
{
    if (!m_unknown19 && m_trigger == kNoTrigger && other->IsA(s_class))
    {
        AnimTransition* transition = CastNode<AnimTransition>(other);
        if (!transition->StartsFromNothing())
            return false;
    }
    return AnimState::BlocksState(other);
}

// Not written: would only stop in the debugger with the text that it needs to be implemented.
// FUNCTION: 004a4590 ?SetPosition@AnimTransition@Anim@@UAEXM_N@Z
void AnimTransition::SetPosition(float position, bool isStart)
{
    do
    {
        if (Assert_BadValue(L"AnimTransition::SetPosition needs to be implemented"))
            __debugbreak();
    } while (0);
}

// How far the mix is; 1 when the transition is finished.
// FUNCTION: 004a8560 ?GetPosition@AnimTransition@Anim@@UAEMXZ
float AnimTransition::GetPosition()
{
    if (IsFinished())
        return 1.0f;
    return GetMixWeight();
}

// Starts the state that a transition leads to, or clears its finished mark when it already plays.
// FUNCTION: 004a4080 ?StartState@AnimTransition@Anim@@QAEXPAVAnimState@2@@Z
void AnimTransition::StartState(AnimState* state)
{
    if (!state->IsPlaying())
    {
        state->Play();
        state->SetPosition(0.0f, false);
        state->Update(0.0f);
    }
    else
    {
        state->Reset();
    }
}

// The states are stopped by StopExcept. The original calls a function here that does nothing in this version of the game.
// FUNCTION: 004a44d0 ?Stop@AnimTransition@Anim@@UAEXXZ
void AnimTransition::Stop()
{
    do
    {
        if (Assert_Message(L"DON'T CALL STOP ANYMORE!!!!"))
            __debugbreak();
    } while (0);
}

// Pauses the change and also the one from which it began, if any.
// FUNCTION: 004a4550 ?Pause@AnimTransition@Anim@@UAEXXZ
void AnimTransition::Pause()
{
    AnimState::Pause();
    if (m_sourceTransition)
        m_sourceTransition->Pause();
}

// Returns whether the clip of a transition has reached the point where the new animation takes over.
// FUNCTION: 004a4500 ?IsPastClipMiddle@AnimTransition@Anim@@QAE_NXZ
bool AnimTransition::IsPastClipMiddle()
{
    if (!m_clip)
        return true;
    float value = m_clip->GetPosition();
    if (value >= m_clipMiddle)
        return true;
    return false;
}

// Stops all animations of a transition except a given one.
// FUNCTION: 004a5b30 ?StopExcept@AnimTransition@Anim@@UAEXPAVAnimHolderState@2@@Z
void AnimTransition::StopExcept(AnimHolderState* state)
{
    if (!IsPlaying())
        return;
    AnimState::Stop();
    AnimTransition* transition = m_sourceTransition;
    AnimState* oldState = m_oldState;
    if (transition)
    {
        transition->StopExcept(state);
        SetSourceTransition(0);
    }
    else if (oldState && oldState->IsPlaying() && oldState != state)
    {
        oldState->Stop();
        SetOldState(0);
    }
    AnimHolderState* next = m_newState;
    if (next->IsPlaying() && next != state)
        next->Stop();
    m_step = kStepNone;
    m_time = 0.0f;
    BlenderNodeBase* clip = GetClip();
    if (clip)
        clip->Reset();
    if (IsTemporary())
        Release();
}

// Called when the new state takes over: the old state is stopped, and an earlier transition is let go once it is finished; until
// then it only pauses.
// FUNCTION: 004a3f30 ?FinishStep@AnimTransition@Anim@@UAEXPAVAnimHolderState@2@@Z
void AnimTransition::FinishStep(AnimHolderState* state)
{
    if (m_sourceTransition)
    {
        m_sourceTransition->FinishStep(state);
        if (m_facialPose != kFacialPoseOfStates || m_sourceTransition->m_step == kStepFinished)
        {
            m_sourceTransition->StopExcept(state);
            m_sourceTransition = 0;
            m_oldState = 0;
        }
        else
        {
            m_sourceTransition->Pause();
        }
    }
    else
    {
        if (m_oldState && m_oldState->IsPlaying())
            m_oldState->Stop();
    }
}

// FUNCTION: 004a45c0 ?GetRestTime@AnimTransition@Anim@@UAEMXZ
float AnimTransition::GetRestTime()
{
    return m_restTime;
}

// Marks the change as finished. restTime: the time of the step that was not needed any more.
// FUNCTION: 004a4690 ?Finish@AnimTransition@Anim@@UAEXM@Z
void AnimTransition::Finish(float restTime)
{
    m_restTime = restTime;
    m_step = kStepFinished;
}

// Starts the transition. The frames come from the file, or from the clip when it knows better, and are turned into positions here.
// Then the old state plays on to its leave position, or the mix begins at once.
// FUNCTION: 004a4e00 ?Play@AnimTransition@Anim@@UAEXXZ
void AnimTransition::Play()
{
    AnimState::Play();
    AnimHolderState* stateToEnter = m_newState;
    BlenderNodeBase* clip = m_clip;
    m_isPaused = false;
    m_restTime = 0.0f;
    m_switchPoint = 0.0f;
    AnimState* fromNode = m_oldState;
    AnimTransition* link = m_sourceTransition;
    BlenderNodeBase* secondClip = 0;                                    // never set, so the code for it below does nothing
    AnimHolderState* firstState = 0;
    bool goesBack = false;
    float oldDuration = 0.0f;
    float oldPosition = 0.0f;
    if (fromNode && !link)
    {
        if (!fromNode->IsPlaying())
            fromNode->Play();
        oldDuration = fromNode->GetLength();
        oldPosition = fromNode->GetPosition();
        firstState = m_firstState;
        firstState->Vf1F();
        if (m_leaveSpeed >= kLeaveSpeedFixed)
            firstState->Vf20();
    }
    else if (link)
    {
        if (link->m_step == kStepNone)
            link->Play();
        AnimHolderState* state = link->GetFirstState();
        if (state)
        {
            oldDuration = state->GetLength();
            oldPosition = state->GetPosition();
        }
        if (link->m_oldId == m_newStateId && link->m_newStateId == m_oldId)
            goesBack = true;
    }
    if (oldDuration <= 0.0)
        oldDuration = 1.0f;
    bool hasFrames = false;
    if (!m_isTemporary)
    {
        float clipDuration;
        AnimSpeedBlender* speedBlender;
        AnimSpeedBlender* blenderToSet;
        AnimSpeedHolder* otherHolder;
        float lowSpeed, fastest;
        float toLength = stateToEnter->GetLength();
        if (toLength <= 0.0)
            toLength = 1.0f;
        TransitionFrames frames;
        frames.m_startsAtOnce = m_startsAtOnce;
        frames.m_id = m_id;
        frames.m_isReturning = goesBack;
        frames.m_oldLength = oldDuration;
        frames.m_oldFrame = (int)(oldPosition * oldDuration * 30.0);
        frames.m_leaveFrame = m_leaveFrame;
        frames.m_enterFrame = m_enterFrame;
        frames.m_startBlendFrames = m_startBlendFrames;
        frames.m_endBlendFrames = m_endBlendFrames;
        frames.m_firstFrame = m_firstFrame;
        frames.m_middleFrame = m_middleFrame;
        frames.m_lastFrame = m_lastFrame;

        m_startBlend = (float)frames.m_startBlendFrames / 30.0 / oldDuration;
        {
            float unclamped = m_startBlend;
            m_startBlend = Clamp(unclamped, 0.0f, 1.0f);
        }
        m_endBlend = (float)frames.m_endBlendFrames / 30.0 / toLength;
        {
            float unclamped = m_endBlend;
            m_endBlend = Clamp(unclamped, 0.0f, 1.0f);
        }
        if (clip)
        {
            hasFrames = clip->GetTransition(frames);
            if (m_keepsFrames && link)
            {
                frames.m_startsAtOnce = m_startsAtOnce;
                frames.m_leaveFrame = m_leaveFrame;
                frames.m_enterFrame = m_enterFrame;
                frames.m_startBlendFrames = m_startBlendFrames;
                frames.m_endBlendFrames = m_endBlendFrames;
                frames.m_firstFrame = m_firstFrame;
                frames.m_middleFrame = m_middleFrame;
                frames.m_lastFrame = m_lastFrame;
            }
            clipDuration = clip->GetLength();
            if (clip->IsA(AnimSpeedBlender::s_class))
            {
                speedBlender = CastNode<AnimSpeedBlender>(clip);
                if (secondClip && IsNearZero(clipDuration, 0.0001f))
                {
                    speedBlender->GetSpeedRange(&lowSpeed, &fastest);
                    if (secondClip->IsA(AnimSpeedBlender::s_class))
                    {
                        blenderToSet = CastNode<AnimSpeedBlender>(secondClip);
                        blenderToSet->SetSpeedRange(lowSpeed, fastest);
                    }
                    else if (secondClip->IsA(AnimSpeedHolder::s_class))
                    {
                        otherHolder = CastNode<AnimSpeedHolder>(secondClip);
                        otherHolder->SetSpeedRange(lowSpeed, fastest);
                    }
                }
            }
            clip->SetPosition(0.0f, false);
            m_startBlend = (float)frames.m_startBlendFrames / 30.0 / oldDuration;
            {
                float unclamped = m_startBlend;
                m_startBlend = Clamp(unclamped, 0.0f, 1.0f);
            }
            m_endBlend = (float)frames.m_endBlendFrames / 30.0 / toLength;
            {
                float unclamped = m_endBlend;
                m_endBlend = Clamp(unclamped, 0.0f, 1.0f);
            }
            if (m_isClipSpeedFixed)
                clip->Vf1B();
            if (!IsNearZero(clipDuration, 0.0001f))
            {
                m_startBlend = (float)frames.m_startBlendFrames / 30.0 / clipDuration;
                {
                    float unclamped = m_startBlend;
                    m_startBlend = Clamp(unclamped, 0.0f, 1.0f);
                }
                m_endBlend = (float)frames.m_endBlendFrames / 30.0 / clipDuration;
                {
                    float unclamped = m_endBlend;
                    m_endBlend = Clamp(unclamped, 0.0f, 1.0f);
                }
                m_clipStart = (float)frames.m_firstFrame / 30.0 / clipDuration;
                m_clipMiddle = (float)frames.m_middleFrame / 30.0 / clipDuration;
                m_clipEnd = (float)frames.m_lastFrame / 30.0 / clipDuration;
                if (m_clipStart < 0.0)
                    m_clipStart = m_clipStart + 1.0;
                {
                    float unclamped = m_clipStart;
                    m_clipStart = Clamp(unclamped, 0.0f, 1.0f);
                }
                if (m_clipEnd < 0.0)
                    m_clipEnd = m_clipEnd + 1.0;
                {
                    float unclamped = m_clipEnd;
                    float minValue = m_clipStart;
                    m_clipEnd = Clamp(unclamped, minValue, 1.0f);
                }
                // ORIGINAL BUG: a negative middle is meant to count from the end like the others, but it takes the last frame.
                if (m_clipMiddle < 0.0)
                    m_clipMiddle = m_clipEnd + 1.0;
                {
                    float unclamped = m_clipMiddle;
                    float minValue = m_clipStart;
                    float maxPhase = m_clipEnd;
                    m_clipMiddle = Clamp(unclamped, minValue, maxPhase);
                }
                m_clipLimit = m_clipEnd + (float)frames.m_endBlendFrames / 30.0f / clipDuration;
                {
                    float unclamped = m_clipLimit;
                    m_clipLimit = Clamp(unclamped, 0.0f, 1.0f);
                }
                clip->SetPart(m_clipStart, m_clipLimit);
            }
        }
        if (!frames.m_startsAtOnce)
        {
            m_leavePosition = (float)frames.m_leaveFrame / 30.0 / oldDuration;
            if (m_leavePosition < 0.0)
                m_leavePosition = m_leavePosition + 1.0;
            {
                float unclamped = m_leavePosition;
                m_leavePosition = Clamp(unclamped, 0.0f, 1.0f);
            }
        }
        else
        {
            m_leavePosition = kNoPosition;
        }
        m_enterPosition = (float)frames.m_enterFrame / 30.0 / toLength;
        if (m_enterPosition < 0.0)
            m_enterPosition = m_enterPosition + 1.0;
        {
            float unclamped = m_enterPosition;
            m_enterPosition = Clamp(unclamped, 0.0f, 1.0f);
        }
    }

    bool leavesNow = false;
    if (m_sourceTransition)
        leavesNow = true;
    else if (m_leavePosition == kNoPosition)
        leavesNow = true;
    else if (oldPosition >= m_leavePosition && !hasFrames)
        leavesNow = true;
    if (fromNode && leavesNow)
    {
        if (m_pausesOldState)
            fromNode->Pause();
        if (!clip || IsNearZero(clip->GetLength(), 0.0001f))
        {
            m_step = kStepMix;
            m_time = 0.0f;
            StartState(stateToEnter);
        }
        else if (clip->Vf16())
        {
            m_step = kStepMixToClip;
        }
        else
        {
            m_step = kStepMix;
            m_time = 0.0f;
            StartState(stateToEnter);
        }
        UpdateSwitchPoint(0.0f);
    }
    else if (fromNode)
    {
        m_switchPoint = m_leavePosition;
        if (m_switchPoint > 1.0)
            m_switchPoint = m_switchPoint - 1.0;
        m_step = kStepOldState;
    }
    else
    {
        clip->SetPosition(m_clipStart, false);
        m_step = kStepClip;
        UpdateSwitchPoint(0.0f);
        FinishStep(stateToEnter);
    }
}

// The steps: the old state plays to its leave position, is mixed into the clip, the clip plays, and is mixed into the new state.
// Without a clip the old state is mixed into the new one directly.
// FUNCTION: 004a5c50 ?Update@AnimTransition@Anim@@UAEXM@Z
void AnimTransition::Update(float dt)
{
    if (m_isPaused)
        return;
    AnimState::Update(dt);
    float rest = 0.0f;
    AnimHolderState* next = m_newState;
    AnimState* from = m_oldState;
    BlenderNodeBase* clip = m_clip;
    AnimTransition* transition = m_sourceTransition;
    if (transition && transition->m_step == kStepFinished && m_step >= kStepClip)
    {
        FinishStep(next);
        StartState(next);
    }
    switch (m_step)
    {
    case kStepOldState:
    {
        AnimTransition* transition = m_sourceTransition;
        if (transition && transition->m_isPaused)
        {
        }
        else
        {
            if (m_leaveSpeed == kLeaveSpeed150)
                from->Update(dt * 1.5);
            else if (m_leaveSpeed == kLeaveSpeed200)
                from->Update(dt * 2.0);
            else if (m_leaveSpeed == kLeaveSpeed300)
                from->Update(dt * 3.0);
            else
                from->Update(dt);
            if (from->HasPassed(m_switchPoint, &rest))
            {
                if (m_pausesOldState)
                    from->Pause();
                if (!clip || IsNearZero(clip->GetLength(), 0.0001f))
                {
                    m_step = kStepMix;
                    m_time = 0.0f;
                    StartState(next);
                }
                else
                {
                    m_step = kStepMixToClip;
                }
                UpdateSwitchPoint(rest);
            }
        }
        break;
    }
    case kStepMixToClip:
        if (from->IsPlaying())
            from->Update(dt);
        clip->Advance(dt, false);
        if (clip->GetPosition() >= m_switchPoint)
        {
            rest = (clip->GetPosition() - m_switchPoint) * clip->GetLength();
            m_step = kStepClip;
            UpdateSwitchPoint(rest);
            FinishStep(next);
        }
        break;
    case kStepClip:
        clip->Advance(dt, false);
        if (clip->GetPosition() >= m_switchPoint)
        {
            rest = (clip->GetPosition() - m_switchPoint) * clip->GetLength();
            m_step = kStepMixFromClip;
            StartState(next);
            UpdateSwitchPoint(rest);
        }
        break;
    case kStepMixFromClip:
        next->Update(dt);
        clip->Advance(dt, false);
        if (clip->GetPosition() >= m_switchPoint)
        {
            rest = (clip->GetPosition() - m_switchPoint) * clip->GetLength();
            m_step = kStepFinished;
            Finish(0.0f);
        }
        break;
    case kStepMix:
    {
        from->Update(dt);
        next->Update(dt);
        if (next->IsPaused())
            next->Resume();
        float oldDuration;
        float newLength;
        newLength = next->GetLength();
        oldDuration = from->GetLength();
        if (newLength >= 0.0)
        {
            if (next->HasPassed(m_switchPoint, &rest))
            {
                m_step = kStepFinished;
                Finish(0.0f);
            }
        }
        else if (!from->IsPaused() && oldDuration >= 0.0)
        {
            if (from->HasPassed(m_switchPoint, &rest))
            {
                m_step = kStepFinished;
                Finish(0.0f);
            }
        }
        else
        {
            m_time = m_time + dt;
            AnimState* state;
            float duration;
            float progress;
            progress = m_time;
            state = m_oldState;
            duration = state->GetLength();
            if (duration > 0.0)
                progress = m_time / duration;
            if (progress >= m_startBlend)
            {
                rest = progress - m_startBlend;
                m_step = kStepFinished;
                Finish(0.0f);
            }
        }
        break;
    }
    }
}

// Works out where the step that has just begun ends, and sets the new state or the clip to its first position. deltaTime: the time that
// was left over from the step before.
// FUNCTION: 004a6280 ?UpdateSwitchPoint@AnimTransition@Anim@@UAEXM@Z
void AnimTransition::UpdateSwitchPoint(float dt)
{
    AnimState* oldState = m_oldState;
    AnimHolderState* to = m_newState;
    BlenderNodeBase* clip = m_clip;
    switch (m_step)
    {
    case kStepMixToClip:
    {
        float part;
        float seconds = clip->GetLength();
        if (!IsNearZero(seconds, 0.0001f))
            part = dt / seconds;
        else
            part = 0.0f;
        part = WrapPosition(part);
        float position = m_clipStart + part;
        if (position >= m_clipEnd)
        {
            clip->SetPosition(m_clipEnd, false);
            m_step = kStepMixFromClip;
            FinishStep(to);
            StartState(to);
            UpdateSwitchPoint(0.0f);
            return;
        }
        clip->SetPosition(position, false);
        float rest = m_startBlend - part;
        if (rest <= 0.0)
        {
            m_step = kStepClip;
            FinishStep(to);
            UpdateSwitchPoint(0.0f);
        }
        else
        {
            m_switchPoint = clip->GetPosition() + rest;
            m_switchPoint = WrapPosition(m_switchPoint);
        }
        break;
    }
    case kStepClip:
        m_switchPoint = m_clipEnd;
        m_switchPoint = WrapPosition(m_switchPoint);
        break;
    case kStepMix:
    case kStepMixFromClip:
    {
        float part;
        float seconds = -1.0f;
        if (m_step == kStepMix)
        {
            seconds = to->GetLength();
        }
        else
        {
            seconds = clip->GetLength();
            if (seconds <= 0.0)
            {
                m_step = kStepFinished;
                Finish(0.0f);
                return;
            }
        }
        part = 0.0f;
        if (seconds > 0.0)
            part = dt / seconds;
        part = WrapPosition(part);
        if (m_step == kStepMix)
        {
            float position = oldState->GetPosition();
            position = Clamp(position, 0.0f, 1.0f);
            if (m_sync == kSyncSamePosition)
                to->FinishStep(position);
            else if (m_sync == kSyncMirroredPosition)
                to->FinishStep(1.0 - position);
            else if (m_enterPosition != kNoPosition)
                to->FinishStep(WrapPosition(m_enterPosition + part));
        }
        else if (m_enterPosition != kNoPosition)
        {
            to->FinishStep(WrapPosition(m_enterPosition + part));
        }
        else
        {
            to->FinishStep(to->GetPosition());
        }
        float rest;
        if (m_step == kStepMix)
            rest = m_startBlend - part;
        else
            rest = m_endBlend - part;
        if (rest <= 0.0)
        {
            Finish(0.0f);
            return;
        }
        if (m_step == kStepMix)
        {
            if (to->GetPosition() >= 0.0)
            {
                m_switchPoint = to->GetPosition() + rest;
                if (to->m_isLoop)
                    m_switchPoint = WrapPosition(m_switchPoint);
            }
            else
            {
                m_switchPoint = oldState->GetPosition() + rest;
                if (oldState->IsA(AnimHolderState::s_class) && ((AnimHolderState*)oldState)->m_isLoop)
                    m_switchPoint = WrapPosition(m_switchPoint);
            }
        }
        else
        {
            m_switchPoint = m_clipLimit;
        }
        break;
    }
    }
}

// How strong the second one of the two animations is that are mixed in this step.
// FUNCTION: 004a6800 ?GetMixWeight@AnimTransition@Anim@@QAEMXZ
float AnimTransition::GetMixWeight()
{
    AnimHolderState* newState = m_newState;
    BlenderNodeBase* clip = m_clip;
    float place = 0.0f;
    switch (m_step)
    {
    case kStepOldState:
        place = 0.0f;
        break;
    case kStepMixToClip:
    case kStepClip:
    case kStepMixFromClip:
        place = clip->GetPosition();
        break;
    case kStepMix:
        place = newState->GetPosition();
        break;
    }
    float left = m_switchPoint < place ? 1.0 - place + m_switchPoint : m_switchPoint - place;
    float result = 1.0f;
    if ((m_step == kStepMixToClip || m_step == kStepMix) && !IsNearZero(m_startBlend, 0.0001f))
        result = (m_startBlend - left) / m_startBlend;
    else if (m_step == kStepMixFromClip && !IsNearZero(m_endBlend, 0.0001f))
        result = (m_endBlend - left) / m_endBlend;
    else if (m_step == kStepClip)
        result = place;

    if (m_step == kStepMix)
    {
        AnimState* oldState = m_oldState;
        if (!oldState)
        {
            result = 1.0f;
        }
        else
        {
            float oldPosition = oldState->GetPosition();
            if (place >= 0.0)
            {
                left = m_switchPoint < place ? 1.0 - place + m_switchPoint : m_switchPoint - place;
                if (!IsNearZero(m_startBlend, 0.0001f))
                    result = (m_startBlend - left) / m_startBlend;
            }
            else if (oldPosition >= 0.0)
            {
                left = m_switchPoint < oldPosition ? 1.0 - oldPosition + m_switchPoint : m_switchPoint - oldPosition;
                if (!IsNearZero(m_startBlend, 0.0001f))
                    result = (m_startBlend - left) / m_startBlend;
            }
            else
            {
                float part = m_time;
                AnimState* state = m_oldState;
                float duration = state->GetLength();
                if (duration > 0.0)
                    part = m_time / duration;
                result = part / m_startBlend;
            }
        }
    }
    result = Clamp(result, 0.0f, 1.0f);
    if (m_step == kStepMixToClip || m_step == kStepMixFromClip || m_step == kStepMix)
    {
        PixelStorm::Curve* pCurve = m_curve;
        if (pCurve)
            result = pCurve->Evaluate(result);
    }
    result = Clamp(result, 0.0f, 1.0f);
    return result;
}

// Of a set of clips the flag of the picked one counts, else those of all that are playing.
// FUNCTION: 004a4150 ?GetFlag1@AnimTransition@Anim@@UAE_NXZ
bool AnimTransition::GetFlag1()
{
    AnimState* oldState = m_oldState;
    AnimHolderState* to = m_newState;
    BlenderNodeBase* clip = m_clip;
    if (clip && clip->IsA(AnimMultiHolder::s_class))
    {
        AnimMultiHolder* set = CastNode<AnimMultiHolder>(clip);
        return set->GetFlag1();
    }
    if (m_flag1)
        return true;
    if (oldState && (m_step == kStepOldState || m_step == kStepMixToClip || m_step == kStepMix) && oldState->GetFlag1())
        return true;
    if (to && (m_step == kStepMixFromClip || m_step == kStepMix) && to->GetFlag1())
        return true;
    return false;
}

// Returns flag 2 of the animations that take part in a transition at the moment.
// FUNCTION: 004a4230 ?GetFlag2@AnimTransition@Anim@@UAE_NXZ
bool AnimTransition::GetFlag2()
{
    AnimState* oldState = m_oldState;
    AnimHolderState* to = m_newState;
    BlenderNodeBase* clip = m_clip;
    if (clip && clip->IsA(AnimMultiHolder::s_class))
    {
        AnimMultiHolder* set = CastNode<AnimMultiHolder>(clip);
        return set->GetFlag2();
    }
    if (m_flag2)
        return true;
    if (oldState && (m_step == kStepOldState || m_step == kStepMixToClip || m_step == kStepMix) && oldState->GetFlag2())
        return true;
    if (to && (m_step == kStepMixFromClip || m_step == kStepMix) && to->GetFlag2())
        return true;
    return false;
}

// Returns flag 3 of the animations that take part in a transition at the moment.
// FUNCTION: 004a4310 ?GetFlag3@AnimTransition@Anim@@UAE_NXZ
bool AnimTransition::GetFlag3()
{
    AnimState* oldState = m_oldState;
    AnimHolderState* to = m_newState;
    BlenderNodeBase* clip = m_clip;
    if (clip && clip->IsA(AnimMultiHolder::s_class))
    {
        AnimMultiHolder* set = CastNode<AnimMultiHolder>(clip);
        return set->GetFlag3();
    }
    if (m_flag3)
        return true;
    if (oldState && (m_step == kStepOldState || m_step == kStepMixToClip || m_step == kStepMix) && oldState->GetFlag3())
        return true;
    if (to && (m_step == kStepMixFromClip || m_step == kStepMix) && to->GetFlag3())
        return true;
    return false;
}

// Returns flag 4 of the animations that take part in a transition at the moment.
// FUNCTION: 004a43f0 ?GetFlag4@AnimTransition@Anim@@UAE_NXZ
bool AnimTransition::GetFlag4()
{
    AnimState* oldState = m_oldState;
    AnimHolderState* to = m_newState;
    BlenderNodeBase* clip = m_clip;
    if (clip && clip->IsA(AnimMultiHolder::s_class))
    {
        AnimMultiHolder* set = CastNode<AnimMultiHolder>(clip);
        return set->GetFlag4();
    }
    if (m_flag4)
        return true;
    if (oldState && (m_step == kStepOldState || m_step == kStepMixToClip || m_step == kStepMix) && oldState->GetFlag4())
        return true;
    if (to && (m_step == kStepMixFromClip || m_step == kStepMix) && to->GetFlag4())
        return true;
    return false;
}

// Mixes the strengths of the old state, the transition itself and the new state in the same way as the poses.
// FUNCTION: 004a7ab0 ?GetFlag4Strength@AnimTransition@Anim@@UAEMXZ
float AnimTransition::GetFlag4Strength()
{
    float own = AnimState::GetFlag4Strength();
    float newStrength = 0.0f;
    float oldStrength = 0.0f;
    if (m_oldState)
        oldStrength = m_oldState->GetFlag4Strength();
    if (m_newState)
        newStrength = m_newState->GetFlag4Strength();
    switch (m_step)
    {
    case kStepOldState:
        return oldStrength;
    case kStepMixToClip:
    {
        float weight = GetMixWeight();
        return Interpolate(oldStrength, own, weight);
    }
    case kStepClip:
        return own;
        break;
    case kStepMixFromClip:
    {
        float weight = GetMixWeight();
        return Interpolate(own, newStrength, weight);
    }
    case kStepMix:
    {
        float weight = GetMixWeight();
        return Interpolate(oldStrength, newStrength, weight);
    }
    default:
        return 0.0f;
    }
}

// The same as GetFlag4Strength for the face.
// FUNCTION: 004a7bf0 ?GetFacialPoseStrength@AnimTransition@Anim@@UAEMXZ
float AnimTransition::GetFacialPoseStrength()
{
    float own = AnimState::GetFacialPoseStrength();
    float newStrength = 0.0f;
    float oldStrength = 0.0f;
    if (m_oldState)
        oldStrength = m_oldState->GetFacialPoseStrength();
    if (m_newState)
        newStrength = m_newState->GetFacialPoseStrength();
    switch (m_step)
    {
    case kStepOldState:
        return oldStrength;
    case kStepMixToClip:
    {
        float weight = GetMixWeight();
        return Interpolate(oldStrength, own, weight);
    }
    case kStepClip:
        return own;
        break;
    case kStepMixFromClip:
    {
        float weight = GetMixWeight();
        return Interpolate(own, newStrength, weight);
    }
    case kStepMix:
    {
        float weight = GetMixWeight();
        return Interpolate(oldStrength, newStrength, weight);
    }
    default:
        return 0.0f;
    }
}

// A transition with a face of its own shows it while the clip plays; else the face goes over from the old state to the new one.
// FUNCTION: 004a7d30 ?AddFacialPose@AnimTransition@Anim@@UAEXPAPAVBlenderNodeBase@2@PAV?$Array@_N@@1PAVPoseTree@FasaAnim@@MM@Z
void AnimTransition::AddFacialPose(BlenderNodeBase** faces, Array<bool>* resetFaces, Array<bool>* advancedFaces,
                                   FasaAnim::PoseTree* poses, float weight, float deltaTime)
{
    AnimState* oldState = m_oldState;
    AnimHolderState* to = m_newState;
    BlenderNodeBase* clip = m_clip;
    if (m_facialPose == kFacialPoseOfStates)
    {
        switch (m_step)
        {
        case kStepOldState:
            if (oldState)
                oldState->AddFacialPose(faces, resetFaces, advancedFaces, poses, weight, deltaTime);
            break;
        case kStepNone:
        case kStepMix:
            {
                float part = GetMixWeight();
                if (oldState)
                    oldState->AddFacialPose(faces, resetFaces, advancedFaces, poses, weight * (1.0f - part), deltaTime);
                to->AddFacialPose(faces, resetFaces, advancedFaces, poses, weight * part, deltaTime);
            }
            break;
        case kStepMixToClip:
        case kStepClip:
        case kStepMixFromClip:
            {
                float position = clip->GetPosition();
                float newWeight = 0.5f;
                if (!IsNear(m_clipEnd, m_clipStart, 0.001f))
                    newWeight = (position - m_clipStart) / (m_clipEnd - m_clipStart);
                newWeight = Clamp(newWeight, 0.0f, 1.0);
                if (oldState)
                    oldState->AddFacialPose(faces, resetFaces, advancedFaces, poses, weight * (1.0f - newWeight), deltaTime);
                to->AddFacialPose(faces, resetFaces, advancedFaces, poses, weight * newWeight, deltaTime);
            }
            break;
        default:
            m_newState->AddFacialPose(faces, resetFaces, advancedFaces, poses, weight, deltaTime);
            break;
        }
    }
    else
    {
        switch (m_step)
        {
        case kStepOldState:
            if (oldState)
                oldState->AddFacialPose(faces, resetFaces, advancedFaces, poses, weight, deltaTime);
            break;
        case kStepMixToClip:
            {
                float part = GetMixWeight();
                AnimState::AddFacialPose(faces, resetFaces, advancedFaces, poses, weight * part, deltaTime);
                if (clip)
                    clip->AddFacialPose(faces, resetFaces, advancedFaces, poses, weight * part, deltaTime);
                if (oldState)
                    oldState->AddFacialPose(faces, resetFaces, advancedFaces, poses, weight * (1.0f - part), deltaTime);
            }
            break;
        case kStepClip:
            AnimState::AddFacialPose(faces, resetFaces, advancedFaces, poses, weight, deltaTime);
            if (clip)
                clip->AddFacialPose(faces, resetFaces, advancedFaces, poses, weight, deltaTime);
            break;
        case kStepMixFromClip:
            {
                float part = GetMixWeight();
                AnimState::AddFacialPose(faces, resetFaces, advancedFaces, poses, weight * (1.0f - part), deltaTime);
                if (clip)
                    clip->AddFacialPose(faces, resetFaces, advancedFaces, poses, weight * (1.0f - part), deltaTime);
                to->AddFacialPose(faces, resetFaces, advancedFaces, poses, weight * part, deltaTime);
            }
            break;
        case kStepMix:
            {
                float part = GetMixWeight();
                if (oldState)
                    oldState->AddFacialPose(faces, resetFaces, advancedFaces, poses, weight * (1.0f - part), deltaTime);
                to->AddFacialPose(faces, resetFaces, advancedFaces, poses, weight * part, deltaTime);
            }
            break;
        default:
            m_newState->AddFacialPose(faces, resetFaces, advancedFaces, poses, weight, deltaTime);
            break;
        }
    }
}

// Mixes the poses of the two that take part in the present step.
// FUNCTION: 004a8320 ?AddPose@AnimTransition@Anim@@UAEXPAVPoseTree@FasaAnim@@M_N@Z
void AnimTransition::AddPose(FasaAnim::PoseTree* poses, float weight, bool unknown)
{
    AnimState* oldState = m_oldState;
    AnimHolderState* to = m_newState;
    BlenderNodeBase* clip = m_clip;
    switch (m_step)
    {
    case kStepOldState:
        if (oldState)
        {
            oldState->AddPose(poses, weight, unknown);
        }
        break;
    case kStepMixToClip:
    {
        float part = GetMixWeight();
        poses->OpenGroup(weight);
        clip->AddPose(poses, part);
        if (oldState)
        {
            oldState->AddPose(poses, 1.0 - part, true);
        }
        poses->CloseNode();
        break;
    }
    case kStepClip:
        poses->OpenGroup(weight);
        clip->AddPose(poses, 1.0f);
        poses->CloseNode();
        break;
    case kStepMixFromClip:
    {
        float part = GetMixWeight();
        poses->OpenGroup(weight);
        clip->AddPose(poses, 1.0 - part);
        to->AddPose(poses, part, true);
        poses->CloseNode();
        break;
    }
    case kStepMix:
    {
        float part = GetMixWeight();
        poses->OpenGroup(weight);
        oldState->AddPose(poses, 1.0 - part, true);
        to->AddPose(poses, part, true);
        poses->CloseNode();
        break;
    }
    default:
        poses->OpenGroup(weight);
        m_newState->AddPose(poses, 1.0f, true);
        poses->CloseNode();
        break;
    }
}

// Destroys the class object of Anim::AnimAction when the animation classes are removed.
// FUNCTION: 004a4700 ?UnregisterClass@AnimAction@Anim@@SAXXZ
void AnimAction::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 004a8a20 ?RegisterClass@AnimAction@Anim@@SAXXZ
void AnimAction::RegisterClass()
{
    s_class = new NodeLiteClassData(L"Anim::AnimAction", AnimTransition::s_class, kClassGroupAnimation, 74, 27, s_actionVersions, Create);
}

// FUNCTION: 004a87f0 ?Create@AnimAction@Anim@@SAPAVNodeLite@@XZ
NodeLite* AnimAction::Create()
{
    AnimAction* action;
    action = new AnimAction(s_class);
    return action;
}

// Creates an animation action, a change that plays over the running state.
// FUNCTION: 004a8590 ??0AnimAction@Anim@@QAE@PAVClassData@@@Z
AnimAction::AnimAction(ClassData* classData) : AnimTransition(classData)
{
    m_type = kActionType0;
}

// FUNCTION: 004a4760 ??1AnimAction@Anim@@UAE@XZ
AnimAction::~AnimAction() {}

// Loads an action animation, a transition that is started on purpose, from a file.
// FUNCTION: 004a85d0 ?Load@AnimAction@Anim@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void AnimAction::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    AnimTransition::Load(stream, ClassKey(key, s_class), errors);
    if (errors->HasErrors())
        return;
    IO::Read(stream, m_type);
}

// FUNCTION: 004a8630 ?Save@AnimAction@Anim@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void AnimAction::Save(IO::Stream* stream, ErrorList* errors)
{
    AnimTransition::Save(stream, errors);
    if (errors->HasErrors())
        return;
    IO::Write(stream, m_type);
}

// Creates a change between animation states and sets the state it starts from.
// FUNCTION: 004a8790 ?CreateTransition@Anim@@YAPAVAnimTransition@1@PAVAnimHolderState@1@0@Z
AnimTransition* CreateTransition(AnimHolderState* source, AnimHolderState* newState)
{
    AnimTransition* transition = (AnimTransition*)AnimTransition::Create();
    transition->SetSource(source, newState);
    return transition;
}

// Creates a change between animation states and sets the state it starts from.
// FUNCTION: 004a87c0 ?CreateTransition@Anim@@YAPAVAnimTransition@1@PAV21@PAVAnimHolderState@1@@Z
AnimTransition* CreateTransition(AnimTransition* source, AnimHolderState* newState)
{
    AnimTransition* transition = (AnimTransition*)AnimTransition::Create();
    transition->SetSource(source, newState);
    return transition;
}
}

// Copies of functions from headers. Templates and the functions that cl makes itself come out without optimization here, too, because
// cl writes them at the end of the file.
// Which of the four copies of CastNode is which is a guess.
// INSTANTIATE: template float Clamp<float, float, double>(float, float, double);
// INSTANTIATE: template Anim::AnimHolderState* CastNode<Anim::AnimHolderState>(NodeLite*);
// INSTANTIATE: template Anim::AnimTransition* CastNode<Anim::AnimTransition>(NodeLite*);
// INSTANTIATE: template Anim::AnimSpeedBlender* CastNode<Anim::AnimSpeedBlender>(NodeLite*);
// INSTANTIATE: template Anim::AnimSpeedHolder* CastNode<Anim::AnimSpeedHolder>(NodeLite*);
// INLINE: 004a4780 ??$Read@W4AnimSync@Anim@@@IO@@YAPAVStream@0@PAV10@AAW4AnimSync@Anim@@@Z
// INLINE: 004a47a0 ??$Read@W4AnimLeaveSpeed@Anim@@@IO@@YAPAVStream@0@PAV10@AAW4AnimLeaveSpeed@Anim@@@Z
// INLINE: 004a47c0 ??$Read@W4AnimTrigger@Anim@@@IO@@YAPAVStream@0@PAV10@AAW4AnimTrigger@Anim@@@Z
// INLINE: 004a47e0 ??$Write@W4AnimSync@Anim@@@IO@@YAPAVStream@0@PAV10@ABW4AnimSync@Anim@@@Z
// INLINE: 004a4800 ??$Write@W4AnimLeaveSpeed@Anim@@@IO@@YAPAVStream@0@PAV10@ABW4AnimLeaveSpeed@Anim@@@Z
// INLINE: 004a4820 ??$Write@W4AnimTrigger@Anim@@@IO@@YAPAVStream@0@PAV10@ABW4AnimTrigger@Anim@@@Z
// INLINE: 004a4840 ??$CastNode@VAnimHolderState@Anim@@@@YAPAVAnimHolderState@Anim@@PAVNodeLite@@@Z
// INLINE: 004a4850 ??$CastNode@VAnimTransition@Anim@@@@YAPAVAnimTransition@Anim@@PAVNodeLite@@@Z
// INLINE: 004a4860 ??$CastNode@VAnimSpeedBlender@Anim@@@@YAPAVAnimSpeedBlender@Anim@@PAVNodeLite@@@Z
// INLINE: 004a4870 ??$CastNode@VAnimSpeedHolder@Anim@@@@YAPAVAnimSpeedHolder@Anim@@PAVNodeLite@@@Z
// INLINE: 004a4880 ??$Read@W4AnimActionType@Anim@@@IO@@YAPAVStream@0@PAV10@AAW4AnimActionType@Anim@@@Z
// INLINE: 004a48a0 ??$Write@W4AnimActionType@Anim@@@IO@@YAPAVStream@0@PAV10@ABW4AnimActionType@Anim@@@Z
// INLINE: 004a6db0 ??0?$ObjectHandle@VNode@@@@QAE@XZ
// INLINE: 004a6dd0 ??4?$ObjectHandle@VNode@@@@QAEAAV0@PBVNode@@@Z
// INLINE: 004a6df0 ??$Clamp@MMN@@YAMMMN@Z

// The destructors that free the memory; cl makes them itself.
// FUNCTION: 004a4b70 ??_GAnimHolderState@Anim@@UAEPAXI@Z
// FUNCTION: 004a4dd0 ??_GAnimTransition@Anim@@UAEPAXI@Z
// FUNCTION: 004a6d80 ??_GAnimAction@Anim@@UAEPAXI@Z
