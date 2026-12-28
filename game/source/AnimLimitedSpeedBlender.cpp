// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// AnimLimitedSpeedBlender.cpp - the name is ours, the exe does not give the original one away.
// The blender that plays a clip of its own when it goes over to a faster animation. The functions are at 0x004ab400-0x004ad48a.
#include "AnimLimitedSpeedBlender.h"
#include "AnimBlender.h"
#include "ErrorList.h"
#include "MathHelpers.h"
#include "Stream.h"

namespace Anim
{
NodeLiteClassData* LimitedSpeedBlendHolderSlot::s_class;
NodeLiteClassData* AnimLimitedSpeedBlender::s_class;

static const unsigned short s_versions[] = { 0, 0 };                   // 0x00f1da8c
static const unsigned short s_slotVersions[] = { 0 };                  // 0x00f1da88

// FUNCTION: 004ab430 ?UnregisterClass@LimitedSpeedBlendHolderSlot@Anim@@SAXXZ
void LimitedSpeedBlendHolderSlot::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 004ad390 ?RegisterClass@LimitedSpeedBlendHolderSlot@Anim@@SAXXZ
void LimitedSpeedBlendHolderSlot::RegisterClass()
{
    s_class = new NodeLiteClassData(L"Anim::LimitedSpeedBlendHolderSlot", SpeedBlendHolderSlot::s_class, kClassGroupAnimation, 82, 0,
                                    s_slotVersions, Create);
}

// Creates a slot of an animation mix by speed whose playing speed is limited, on the heap for animations.
// FUNCTION: 004acae0 ?Create@LimitedSpeedBlendHolderSlot@Anim@@SAPAVNodeLite@@XZ
NodeLite* LimitedSpeedBlendHolderSlot::Create()
{
    return new LimitedSpeedBlendHolderSlot(s_class);
}

// Creates a slot of an animation mix by speed whose playing speed is limited.
// FUNCTION: 004ac520 ??0LimitedSpeedBlendHolderSlot@Anim@@QAE@PAVClassData@@@Z
LimitedSpeedBlendHolderSlot::LimitedSpeedBlendHolderSlot(ClassData* classData) : SpeedBlendHolderSlot(classData) {}

// Removes an entry of a speed blender with limits.
// FUNCTION: 004ac580 ??1LimitedSpeedBlendHolderSlot@Anim@@UAE@XZ
// FUNCTION: 004acb70 ??_GLimitedSpeedBlendHolderSlot@Anim@@UAEPAXI@Z
LimitedSpeedBlendHolderSlot::~LimitedSpeedBlendHolderSlot()
{
    for (int i = 0; i < m_transitions.GetSize(); i++)
        m_transitions[i]->Release();
}

// Loads an entry of a speed blender with limits from a file.
// FUNCTION: 004ac610 ?Load@LimitedSpeedBlendHolderSlot@Anim@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void LimitedSpeedBlendHolderSlot::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    SpeedBlendHolderSlot::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        int size;
        IO::Read(stream, size);
        m_transitions.Resize(size);
        for (int i = 0; i < m_transitions.GetSize(); i++)
        {
            NodeLite* transition = CreateNodeLite(stream, errors, TransitionSpeedBlendHolderSlot::s_class);
            m_transitions[i] = (TransitionSpeedBlendHolderSlot*)transition;
        }
    }
}

// Saves an entry of a speed blender with limits to a file.
// FUNCTION: 004ac710 ?Save@LimitedSpeedBlendHolderSlot@Anim@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void LimitedSpeedBlendHolderSlot::Save(IO::Stream* stream, ErrorList* errors)
{
    SpeedBlendHolderSlot::Save(stream, errors);
    if (!errors->HasErrors())
    {
        IO::Write(stream, m_transitions.GetSize());
        for (int i = 0; i < m_transitions.GetSize(); i++)
            m_transitions[i]->SaveWithLength(stream, errors);
    }
}

// FUNCTION: 004ab460 ?UnregisterClass@AnimLimitedSpeedBlender@Anim@@SAXXZ
void AnimLimitedSpeedBlender::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 004ac770 ?RegisterClass@AnimLimitedSpeedBlender@Anim@@SAXXZ
void AnimLimitedSpeedBlender::RegisterClass()
{
    s_class = new NodeLiteClassData(L"Anim::AnimLimitedSpeedBlender", AnimSpeedBlender::s_class, kClassGroupAnimation, 58, 2, s_versions,
                                    Create);
}

// Creates a blender that picks animations by movement speed within limits.
// FUNCTION: 004ab640 ?Create@AnimLimitedSpeedBlender@Anim@@SAPAVNodeLite@@XZ
NodeLite* AnimLimitedSpeedBlender::Create()
{
    return new AnimLimitedSpeedBlender(s_class);
}

// Loads a speed blender with limits from a file.
// FUNCTION: 004ac870 ?Load@AnimLimitedSpeedBlender@Anim@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void AnimLimitedSpeedBlender::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    AnimSpeedBlender::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
        IO::Read(stream, m_mixTime);
}

// Writes the blender with limited speed to a stream.
// FUNCTION: 004ac8c0 ?Save@AnimLimitedSpeedBlender@Anim@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void AnimLimitedSpeedBlender::Save(IO::Stream* stream, ErrorList* errors)
{
    AnimSpeedBlender::Save(stream, errors);
    if (!errors->HasErrors())
        IO::Write(stream, m_mixTime);
}

// Goes over to the animation m_next: with a clip when that one has any, else by mixing.
// FUNCTION: 004ac8f0 ?StartTransition@AnimLimitedSpeedBlender@Anim@@AAEX_N@Z
void AnimLimitedSpeedBlender::StartTransition(bool mayUseClip)
{
    if (mayUseClip)
    {
        SpeedBlendHolderSlot* current = m_slots[m_chosen];
        SpeedBlendHolderSlot* next = m_slots[m_next];
        if (next->IsA(LimitedSpeedBlendHolderSlot::s_class))
        {
            bool mustWait = ChooseTransition();
            float position = current->GetAnimation()->GetPosition();
            if (position >= m_leavePosition && !mustWait)
            {
                m_step = kStepMixToClip;
                UpdateSwitchPoint(0.0f);
            }
            else
            {
                m_step = kStepOldAnimation;
                m_switchPoint = m_leavePosition;
            }
        }
        else
        {
            m_time = 0.0f;
            m_step = kStepMix;
        }
    }
    else
    {
        m_time = 0.0f;
        m_step = kStepMix;
    }
}

// Follows the wanted speed and starts the change to another animation when the speed leaves the range of the present one.
// FUNCTION: 004acba0 ?Update@AnimLimitedSpeedBlender@Anim@@UAEHMPAM@Z
int AnimLimitedSpeedBlender::Update(float time, float* speed)
{
    const float& deltaTime = time;                                     // only so cl loads the numbers in the order of the exe
    float mixedSpeed = 0.0f;
    if (!m_isSpeedFixed)
    {
        float wanted = *m_wantedSpeed;
        if (m_endSpeed > m_startSpeed)
        {
            if (wanted < m_startSpeed)
                wanted = m_startSpeed;
            else if (wanted > m_endSpeed)
                wanted = m_endSpeed;
        }
        else
        {
            if (wanted < m_endSpeed)
                wanted = m_endSpeed;
            else if (wanted > m_startSpeed)
                wanted = m_startSpeed;
        }
        if (deltaTime < 0.0f)
        {
            m_chosen = -1;
            m_step = kStepNone;
            m_time = 0.0f;
            m_next = -1;
            m_speed = wanted;
        }
        else if (m_speed < wanted)
        {
            m_speed += m_acceleration * deltaTime;
            m_speed = m_speed > wanted ? wanted : m_speed;
        }
        else if (m_speed > wanted)
        {
            m_speed -= m_acceleration * deltaTime;
            m_speed = m_speed < wanted ? wanted : m_speed;
        }
    }
    float current = m_speed;
    for (int i = 0; i < m_slots.GetSize(); ++i)
        m_slots[i]->m_weight = 0.0f;
    float best = -1.0f;
    int nearest = -1;
    for (int i = 0; i < m_slots.GetSize(); ++i)
    {
        SpeedBlendHolderSlot* slot = m_slots[i];
        if (best < 0.0f || fabsf(slot->m_speed - *m_wantedSpeed) < best)
        {
            best = fabsf(slot->m_speed - *m_wantedSpeed);
            nearest = i;
        }
    }
    if (m_chosen < 0)
    {
        m_chosen = nearest;
        SpeedBlendHolderSlot* slot = m_slots[m_chosen];
        slot->m_weight = 1.0f;
        mixedSpeed = slot->m_speed;
    }
    int strongest;
    if (m_step == kStepNone || m_step == kStepOldAnimation)
    {
        strongest = m_chosen;
        if (m_endSpeed > m_startSpeed)
        {
            SpeedBlendHolderSlot* slot = m_slots[strongest];
            mixedSpeed = slot->m_speed;
            slot->m_weight = 1.0f;
            if (current > slot->m_endSpeed)
            {
                int next = m_chosen + 1;
                if (next < m_slots.GetSize())
                {
                    m_next = nearest > next ? nearest : next;
                    StartTransition(true);
                }
            }
            else if (current < slot->m_startSpeed)
            {
                if (m_chosen - 1 >= 0)
                {
                    int next = m_chosen - 1;
                    m_next = nearest < next ? nearest : next;
                    m_time = 0.0f;
                    m_step = kStepMix;
                }
            }
            else
            {
                m_step = kStepNone;
            }
        }
        else
        {
            SpeedBlendHolderSlot* slot = m_slots[strongest];
            mixedSpeed = slot->m_speed;
            slot->m_weight = 1.0f;
            if (current < slot->m_endSpeed)
            {
                int next = m_chosen + 1;
                if (next < m_slots.GetSize())
                {
                    m_next = nearest > next ? nearest : next;
                    StartTransition(true);
                }
            }
            else if (current > slot->m_startSpeed)
            {
                if (m_chosen - 1 >= 0)
                {
                    int next = m_chosen - 1;
                    m_next = nearest < next ? nearest : next;
                    m_time = 0.0f;
                    m_step = kStepMix;
                }
            }
            else
            {
                m_step = kStepNone;
            }
        }
    }
    else if (m_step == kStepMix)
    {
        m_time += deltaTime;
        if (m_time >= m_mixTime)
        {
            m_chosen = m_next;
            m_step = kStepNone;
            m_time = 0.0f;
            m_next = -1;
            m_slots[m_chosen]->m_weight = 1.0f;
            strongest = m_chosen;
        }
        else
        {
            SpeedBlendHolderSlot* from = m_slots[m_chosen];
            SpeedBlendHolderSlot* to = m_slots[m_next];
            from->m_weight = 1.0f - m_time / m_mixTime;
            to->m_weight = m_time / m_mixTime;
            strongest = from->m_weight >= to->m_weight ? m_chosen : m_next;
        }
    }
    else
    {
        strongest = m_next;
    }
    SpeedBlendHolderSlot* slot = m_slots[strongest];
    BlenderNodeBase* animation = slot->GetAnimation();
    if (animation->IsA(AnimBlender::s_class))
    {
        float value = CastNode<AnimBlender>(animation)->GetNearestValue();
        if (value >= 0.0f)
            mixedSpeed = value;
    }
    else
    {
        mixedSpeed = slot->m_speed;
    }
    if (speed)
        *speed = mixedSpeed;
    return strongest;
}
// Moves the animations on. All that are mixed keep the same position, except while a clip plays in between.
// FUNCTION: 004acfa0 ?AdvanceOrHold@AnimLimitedSpeedBlender@Anim@@UAE_NM_N0@Z
bool AnimLimitedSpeedBlender::AdvanceOrHold(float deltaTime, bool isLoop, bool isHeld)
{
    m_wasAdvanced = true;
    if (isHeld)
        return false;
    m_lastPosition = GetPosition();
    float speed = 0.0f;
    int strongest = Update(deltaTime, &speed);
    float rate = 1.0f;
    if (!IsAlmostZero(speed))
    {
        rate = m_speed / speed;
        if (rate < 0.25f)
            rate = 0.25f;
    }
    BlenderNodeBase* current = m_slots[m_chosen]->GetAnimation();
    float restTime = 0.0f;
    if (m_step == kStepNone || m_step == kStepMix)
    {
        BlenderNodeBase* animation = m_slots[strongest]->GetAnimation();
        animation->Advance(rate * deltaTime, true);
        float position = animation->GetPosition();
        for (int i = 0; i < m_slots.GetSize(); ++i)
        {
            SpeedBlendHolderSlot* slot = m_slots[i];
            if (strongest != i && !IsAlmostZero(slot->m_weight))
                slot->GetAnimation()->SetPosition(position, true);
        }
    }
    else if (m_step == kStepOldAnimation)
    {
        current->Advance(rate * deltaTime, true);
        if (HasPassed(m_switchPoint, &restTime))
        {
            m_step = kStepMixToClip;
            UpdateSwitchPoint(restTime);
        }
    }
    else if (m_step == kStepMixToClip)
    {
        deltaTime *= rate;
        current->Advance(deltaTime, true);
        BlenderNodeBase* clip = CastNode<LimitedSpeedBlendHolderSlot>(m_slots[m_next])->GetTransitionClip();
        clip->Advance(deltaTime, false);
        if (clip->GetPosition() >= m_switchPoint)
        {
            restTime = (clip->GetPosition() - m_switchPoint) * clip->GetLength();
            m_step = kStepClip;
            UpdateSwitchPoint(restTime);
        }
    }
    else if (m_step == kStepClip)
    {
        BlenderNodeBase* clip = CastNode<LimitedSpeedBlendHolderSlot>(m_slots[m_next])->GetTransitionClip();
        clip->Advance(rate * deltaTime, false);
        if (clip->GetPosition() >= m_switchPoint)
        {
            restTime = (clip->GetPosition() - m_switchPoint) * clip->GetLength();
            m_step = kStepMixFromClip;
            UpdateSwitchPoint(restTime);
        }
    }
    else if (m_step == kStepMixFromClip)
    {
        LimitedSpeedBlendHolderSlot* next = CastNode<LimitedSpeedBlendHolderSlot>(m_slots[m_next]);
        BlenderNodeBase* animation = next->GetAnimation();
        BlenderNodeBase* clip = next->GetTransitionClip();
        deltaTime *= rate;
        animation->Advance(deltaTime, true);
        clip->Advance(deltaTime, false);
        if (clip->GetPosition() >= m_switchPoint)
        {
            m_chosen = m_next;
            m_step = kStepNone;
            next->m_weight = 1.0f;
        }
    }
    return false;
}

// Sets the blender with limited speed back to its start.
// FUNCTION: 004ab500 ?Reset@AnimLimitedSpeedBlender@Anim@@UAEXXZ
void AnimLimitedSpeedBlender::Reset()
{
    AnimSpeedBlender::Reset();
    m_step = kStepNone;
    m_time = 0.0f;
    m_next = -1;
}

// OPTIMIZE OFF: the original is compiled without optimization from here to its end; it does not switch it on again. In the exe these
// are 0x004ab530-0x004ab617, 0x004ab730-0x004ac517 and 0x004ac9b0-0x004acadf (cl sorts the functions of a file in its own way).
// All of them have a frame pointer and keep each local variable on the stack, from where they read it again every time. The names of
// the local variables decide about their places there. Templates are not optimized either, because cl writes them at the end of the
// file, and so they cannot be put into the optimized functions above. See also AnimState.cpp.
#pragma optimize("", off)

// Sets the position of the animations of the blender with limited speed.
// FUNCTION: 004ab530 ?SetPosition@AnimLimitedSpeedBlender@Anim@@UAEXM_N@Z
void AnimLimitedSpeedBlender::SetPosition(float position, bool isStart)
{
    AnimSpeedBlender::SetPosition(position, isStart);
}

// The same as Anim::WrapPosition: brings a position into the range from 0 to 1.
// FUNCTION: 004ab730 ?WrapPosition@AnimLimitedSpeedBlender@Anim@@AAEMM@Z
float AnimLimitedSpeedBlender::WrapPosition(float position)
{
    if (IsNearZero(position, 0.0001f))
        return 0;
    if (IsNearZero(1.0 - position, 0.0001f))
        return 1;
    if (position > 1.0)
    {
        while (position > 1.0)
            position = position - 1.0;
    }
    if (position < 0.0)
    {
        while (position < 1.0)
            position = position + 1.0;
    }
    return position;
}

// Whether the last step went over the position; restTime: the time since then. The same as AnimState::HasPassed.
// FUNCTION: 004ac9b0 ?HasPassed@AnimLimitedSpeedBlender@Anim@@AAE_NMPAM@Z
bool AnimLimitedSpeedBlender::HasPassed(float position, float* restTime)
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

// Works out where the step that has just begun ends. restTime: the time that was left over from the step before.
// FUNCTION: 004ab820 ?UpdateSwitchPoint@AnimLimitedSpeedBlender@Anim@@AAEXM@Z
void AnimLimitedSpeedBlender::UpdateSwitchPoint(float restTime)
{
    LimitedSpeedBlendHolderSlot* to;
    float left;
    BlenderNodeBase* transition;
    float part;
    float seconds;
    float blend;
    float duration;
    BlenderNodeBase* animation;
    LimitedSpeedBlendHolderSlot* entry;
    float shift;
    {
        SpeedBlendHolderSlot*& nextSlot = m_slots[m_next];
        to = (LimitedSpeedBlendHolderSlot*)nextSlot;
    }
    transition = to->GetTransitionClip();
    switch (m_step)
    {
    case kStepMixToClip:
        seconds = transition->GetLength();
        if (!IsNearZero(seconds, 0.0001f))
            part = restTime / seconds;
        else
            part = 0.0f;
        part = WrapPosition(part);
        transition->SetPosition(WrapPosition(part) + m_clipStart, false);
        left = m_startBlend - part;
        if (left <= 0.0)
        {
            m_step = kStepClip;
            UpdateSwitchPoint(0.0f);
        }
        else
        {
            m_switchPoint = transition->GetPosition() + left;
            m_switchPoint = WrapPosition(m_switchPoint);
        }
        break;
    case kStepClip:
        m_switchPoint = m_clipEnd;
        m_switchPoint = WrapPosition(m_switchPoint);
        break;
    case kStepMixFromClip:
        duration = transition->GetLength();
        shift = 0.0f;
        shift = restTime / duration;
        shift = WrapPosition(shift);
        {
            SpeedBlendHolderSlot*& nextSlot = m_slots[m_next];
            entry = (LimitedSpeedBlendHolderSlot*)nextSlot;
        }
        animation = entry->m_animation;
        animation->SetPosition(WrapPosition(m_enterPosition + shift), false);
        blend = m_endBlend - shift;
        if (blend <= 0.0)
        {
            m_chosen = m_next;
            m_step = kStepNone;
            entry->m_weight = 1.0f;
        }
        else
        {
            m_switchPoint = m_clipLimit;
            m_switchPoint = WrapPosition(m_switchPoint);
        }
        break;
    }
}

// Takes the transition to the new animation that can start first, and turns its frames into positions.
// The result says whether the clip has to wait although its frame has come. It is always false.
// FUNCTION: 004abaf0 ?ChooseTransition@AnimLimitedSpeedBlender@Anim@@AAE_NXZ
bool AnimLimitedSpeedBlender::ChooseTransition()
{
    SpeedBlendHolderSlot* oldSlot;
    LimitedSpeedBlendHolderSlot* to;
    {
        SpeedBlendHolderSlot*& entry = m_slots[m_chosen];
        oldSlot = entry;
    }
    {
        SpeedBlendHolderSlot*& entry = m_slots[m_next];
        to = (LimitedSpeedBlendHolderSlot*)entry;
    }
    bool found = false;
    float fPos = oldSlot->m_animation->GetPosition();
    float fromDuration = oldSlot->m_animation->GetLength();
    int frameIndex = (int)(fPos * fromDuration * 30.0);
    int frames = (int)(fromDuration * 30.0);
    int shortest = -1;
    int selectedIndex = -1;
    int exitFrame = frameIndex;
    int toIndex = 0;
    int framesToClip = 2;
    int framesFromClip = 2;
    int start = 0;
    int stop = -1;
    int k, wait, correction;
    TransitionSpeedBlendHolderSlot* candidate;
    {
        int count;
        for (k = 0; count = to->m_transitions.GetSize(), k < count; ++k)
        {
            candidate = to->m_transitions[k];
            wait = 0;
            correction = 0;
            if (candidate->m_startsAtOnce)
            {
                wait = 0;
            }
            else if (candidate->m_leaveFrame - frameIndex == -1 || candidate->m_leaveFrame - frameIndex == frames)
            {
                correction = 1;
                wait = 0;
            }
            else if (candidate->m_leaveFrame >= frameIndex)
            {
                wait = candidate->m_leaveFrame - frameIndex;
            }
            else
            {
                wait = frames - frameIndex + candidate->m_leaveFrame;
            }
            if (shortest < 0 || wait < shortest)
            {
                shortest = wait;
                exitFrame = candidate->m_leaveFrame;
                if (wait == 0)
                    exitFrame = frameIndex;
                toIndex = candidate->m_enterFrame;
                framesToClip = candidate->m_startBlendFrames;
                framesFromClip = candidate->m_endBlendFrames;
                start = candidate->m_firstFrame + correction;
                stop = candidate->m_lastFrame;
                selectedIndex = k;
            }
        }
    }
    to->SetChosenTransition(selectedIndex);

    m_leavePosition = (float)exitFrame / 30.0 / fromDuration;
    if (m_leavePosition < 0.0)
        m_leavePosition += 1.0;
    {
        float value = m_leavePosition;
        m_leavePosition = Clamp(value, 0.0f, 1.0f);
    }
    float newDuration = to->m_animation->GetLength();
    m_enterPosition = (float)toIndex / 30.0 / newDuration;
    if (m_enterPosition < 0.0)
        m_enterPosition += 1.0;
    {
        float value = m_enterPosition;
        m_enterPosition = Clamp(value, 0.0f, 1.0f);
    }
    float clipSeconds = to->GetTransitionClip()->GetLength();
    m_clipStart = (float)start / 30.0 / clipSeconds;
    if (m_clipStart < 0.0)
        m_clipStart += 1.0;
    {
        float value = m_clipStart;
        m_clipStart = Clamp(value, 0.0f, 1.0f);
    }
    m_clipEnd = (float)stop / 30.0 / clipSeconds;
    if (m_clipEnd < 0.0)
        m_clipEnd += 1.0;
    {
        float value = m_clipEnd;
        m_clipEnd = Clamp(value, 0.0f, 1.0f);
    }
    m_startBlend = (float)framesToClip / 30.0 / fromDuration;
    {
        float value = m_startBlend;
        m_startBlend = Clamp(value, 0.0f, 1.0f);
    }
    m_endBlend = (float)framesFromClip / 30.0 / newDuration;
    {
        float value = m_endBlend;
        m_endBlend = Clamp(value, 0.0f, 1.0f);
    }
    m_clipLimit = m_clipEnd + (float)framesFromClip / 30.0f / clipSeconds;
    {
        float value = m_clipLimit;
        m_clipLimit = Clamp(value, 0.0f, 1.0f);
    }
    return found;
}

// How strong the second one of the two animations is that are mixed in this step.
// FUNCTION: 004ac050 ?GetMixWeight@AnimLimitedSpeedBlender@Anim@@AAEMXZ
float AnimLimitedSpeedBlender::GetMixWeight()
{
    SpeedBlendHolderSlot*& entry = m_slots[m_next];
    LimitedSpeedBlendHolderSlot* to = (LimitedSpeedBlendHolderSlot*)entry;
    float place = 0.0f;
    switch (m_step)
    {
    case kStepOldAnimation:
        place = 0.0f;
        break;
    case kStepMixToClip:
    case kStepClip:
    case kStepMixFromClip:
        place = to->GetTransitionClip()->GetPosition();
        break;
    }
    float missing = m_switchPoint < place ? 1.0 - place + m_switchPoint : m_switchPoint - place;
    float part = 1.0f;
    if (m_step == kStepMixToClip && !IsNearZero(m_startBlend, 0.0001f))
        part = (m_startBlend - missing) / m_startBlend;
    else if (m_step == kStepMixFromClip && !IsNearZero(m_endBlend, 0.0001f))
        part = (m_endBlend - missing) / m_endBlend;
    else if (m_step == kStepClip)
        part = place;
    part = Clamp(part, 0.0f, 1.0f);
    return part;
}

// Adds the old animation, the clip and the new one, as much of each as the present step wants.
// FUNCTION: 004ac220 ?AddPose@AnimLimitedSpeedBlender@Anim@@UAEXPAVPoseTree@FasaAnim@@M@Z
void AnimLimitedSpeedBlender::AddPose(FasaAnim::PoseTree* poses, float weight)
{
    LimitedSpeedBlendHolderSlot* goal;
    SpeedBlendHolderSlot* last;
    BlenderNodeBase* child;
    float newPart;
    float part;
    if (m_step == kStepNone || m_step == kStepMix || m_step == kStepOldAnimation)
    {
        AnimSpeedBlender::AddPose(poses, weight);
    }
    else
    {
        {
            SpeedBlendHolderSlot*& currentEntry = m_slots[m_chosen];
            last = currentEntry;
            SpeedBlendHolderSlot*& nextEntry = m_slots[m_next];
            goal = (LimitedSpeedBlendHolderSlot*)nextEntry;
        }
        child = goal->GetTransitionClip();
        switch (m_step)
        {
        case kStepMixToClip:
            newPart = GetMixWeight();
            child->AddPose(poses, (double)newPart * weight);
            last->m_animation->AddPose(poses, (1.0 - newPart) * weight);
            break;
        case kStepClip:
            child->AddPose(poses, weight);
            break;
        case kStepMixFromClip:
            part = GetMixWeight();
            child->AddPose(poses, (1.0 - part) * weight);
            goal->m_animation->AddPose(poses, (double)part * weight);
            break;
        }
    }
}
}

// Copies of templates; not optimized either, see above. (0x004ab5d0 is the same as 0x004ac3d0 for another type, 0x004ab610 the same as 0x004ab600.)
// INLINE: 004ab550 ??A?$FixedArray@PAVSpeedBlendHolderSlot@Anim@@$05@@QAEAAPAVSpeedBlendHolderSlot@Anim@@H@Z
// INLINE: 004ab570 ?GetSize@?$FixedArray@PAVSpeedBlendHolderSlot@Anim@@$05@@QBEHXZ
// INLINE: 004ab590 ??A?$Array@PAVTransitionSpeedBlendHolderSlot@Anim@@@@QAEAAPAVTransitionSpeedBlendHolderSlot@Anim@@H@Z
// INLINE: 004ab5b0 ?GetSize@?$Array@PAVTransitionSpeedBlendHolderSlot@Anim@@@@QBEHXZ
// INLINE: 004ab600 ??$CastNode@VLimitedSpeedBlendHolderSlot@Anim@@@@YAPAVLimitedSpeedBlendHolderSlot@Anim@@PAVNodeLite@@@Z
// INLINE: 004ac3d0 ??0?$Array@PAVTransitionSpeedBlendHolderSlot@Anim@@@@QAE@XZ
// INLINE: 004ac400 ??1?$Array@PAVTransitionSpeedBlendHolderSlot@Anim@@@@QAE@XZ
// INLINE: 004ac430 ?Resize@?$Array@PAVTransitionSpeedBlendHolderSlot@Anim@@@@QAEXH@Z
