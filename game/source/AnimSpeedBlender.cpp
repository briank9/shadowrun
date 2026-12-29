// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// AnimSpeedBlender.cpp - the name is ours, the exe does not give the original one away.
// Animations that are mixed by the speed of a movement. The functions are at 0x004ad4a0-0x004af490.
#include "AnimSpeedBlender.h"
#include "AnimBlender.h"
#include "AnimLimitedSpeedBlender.h"
#include "ErrorList.h"
#include "MathHelpers.h"
#include "Stream.h"

// CHECKED ELSEWHERE: 004ab490 (its constructor calls the one of AnimSpeedBlender, which stands here)
namespace Anim
{
NodeLiteClassData* SpeedBlendHolderSlot::s_class;
NodeLiteClassData* TransitionSpeedBlendHolderSlot::s_class;
NodeLiteClassData* AnimSpeedBlender::s_class;

static const unsigned short s_slotVersions[] = { 0 };                  // 0x00f1dbd8
static const unsigned short s_transitionSlotVersions[] = { 0, 1, 2, 3 };   // 0x00f1dbdc
static const unsigned short s_versions[] = { 0, 1 };                   // 0x00f1dbe4

// The limits may be given in either order.
inline float ClampToRange(const float& value, const float& start, const float& end)
{
    if (end >= start)
    {
        if (value < start)
            return start;
        if (value > end)
            return end;
    }
    else
    {
        if (value < end)
            return end;
        if (value > start)
            return start;
    }
    return value;
}

// Keeps, of the values seen so far, the first one with the smallest and the second one with the largest amount.
// FUNCTION: 004ad4a0 ?AddToLimits@AnimSpeedBlender@Anim@@IAEXMM@Z
void AnimSpeedBlender::AddToLimits(float start, float end)
{
    if (fabsf(start) < fabsf(m_startSpeed))
        m_startSpeed = start;
    if (fabsf(end) > fabsf(m_endSpeed))
        m_endSpeed = end;
}

// FUNCTION: 004ad520 ?UnregisterClass@SpeedBlendHolderSlot@Anim@@SAXXZ
void SpeedBlendHolderSlot::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 004ad550 ??0SpeedBlendHolderSlot@Anim@@QAE@PAVClassData@@@Z
SpeedBlendHolderSlot::SpeedBlendHolderSlot(ClassData* classData) : BlendBaseSlot(classData)
{
    m_weight = 0.0f;
    m_speed = 0.0f;
    m_startSpeed = 0.0f;
    m_endSpeed = 0.0f;
}

// FUNCTION: 004ad580 ??1SpeedBlendHolderSlot@Anim@@UAE@XZ
// FUNCTION: 004ad780 ??_GSpeedBlendHolderSlot@Anim@@UAEPAXI@Z
SpeedBlendHolderSlot::~SpeedBlendHolderSlot() {}

// FUNCTION: 004ad590 ?UnregisterClass@TransitionSpeedBlendHolderSlot@Anim@@SAXXZ
void TransitionSpeedBlendHolderSlot::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Sets up an entry with transitions of a speed blender with its start values.
// FUNCTION: 004ad5c0 ??0TransitionSpeedBlendHolderSlot@Anim@@QAE@PAVClassData@@@Z
TransitionSpeedBlendHolderSlot::TransitionSpeedBlendHolderSlot(ClassData* classData) : SpeedBlendHolderSlot(classData)
{
    m_isForReturning = false;
    m_startsAtOnce = true;
    m_leaveFrame = 0;
    m_enterFrame = 0;
    m_startBlendFrames = 4;
    m_endBlendFrames = 4;
    m_firstFrame = 0;
    m_middleFrame = 0;
    m_lastFrame = -1;
}

// FUNCTION: 004ad630 ?UnregisterClass@AnimSpeedBlender@Anim@@SAXXZ
void AnimSpeedBlender::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Passes both arguments on to virtual function 33 of the object, with zero as the third one.
// FUNCTION: 004ad660 ?Advance@AnimSpeedBlender@Anim@@UAE_NM_N@Z
bool AnimSpeedBlender::Advance(float deltaTime, bool isLoop) { return AdvanceOrHold(deltaTime, isLoop, false); }

// FUNCTION: 004ad6d0 ?Create@SpeedBlendHolderSlot@Anim@@SAPAVNodeLite@@XZ
NodeLite* SpeedBlendHolderSlot::Create() { return new SpeedBlendHolderSlot(s_class); }

// Creates an entry with transitions of a speed blender.
// FUNCTION: 004ad7b0 ?Create@TransitionSpeedBlendHolderSlot@Anim@@SAPAVNodeLite@@XZ
NodeLite* TransitionSpeedBlendHolderSlot::Create() { return new TransitionSpeedBlendHolderSlot(s_class); }

// Sets up a blender that mixes animations by movement speed with its start values.
// FUNCTION: 004ad870 ??0AnimSpeedBlender@Anim@@QAE@PAVClassData@@@Z
AnimSpeedBlender::AnimSpeedBlender(ClassData* classData) : BlenderNodeBase(classData)
{
    m_isNeverSlow = false;
    m_isSpeedFixed = false;
    m_wantedSpeed = 0;
    m_startSpeed = 0.0f;
    m_endSpeed = 0.0f;
    m_speed = 0.0f;
    m_acceleration = 0.0f;
    m_chosen = -1;
    m_curve = 0;
}

// Removes a blender that mixes animations by movement speed.
// FUNCTION: 004ad8c0 ??1AnimSpeedBlender@Anim@@UAE@XZ
// FUNCTION: 004ae6c0 ??_GAnimSpeedBlender@Anim@@UAEPAXI@Z
AnimSpeedBlender::~AnimSpeedBlender()
{
    if (m_curve)
        m_curve->Release();
    for (int i = 0; i < m_slots.GetSize(); i++)
        m_slots[i]->Release();
}

// Lets go of all clips in a speed blender that belong to a given model, for example a weapon.
// FUNCTION: 004ad950 ?ReleaseClipsOf@AnimSpeedBlender@Anim@@UAEXPAVRig@FasaAnim@@@Z
void AnimSpeedBlender::ReleaseClipsOf(FasaAnim::Rig* rig)
{
    for (int i = 0; i < m_slots.GetSize(); i++)
    {
        BlenderNodeBase* animation = m_slots[i]->GetAnimation();
        if (animation)
            animation->ReleaseClipsOf(rig);
    }
}

// Prepares all animations of a speed blender for a skeleton.
// FUNCTION: 004ad990 ?Prepare@AnimSpeedBlender@Anim@@UAEXPAU?$SizedArray@URigPart@FasaAnim@@@FasaAnim@@PAU?$SizedArray@URedirectionEntry@FasaAnim@@@4@1@Z
void AnimSpeedBlender::Prepare(FasaAnim::RigParts* rigs, FasaAnim::RedirectionEntries* bodyEntries,
                               FasaAnim::RedirectionEntries* partEntries)
{
    for (int i = 0; i < m_slots.GetSize(); i++)
    {
        SpeedBlendHolderSlot* slot = m_slots[i];
        BlenderNodeBase* animation = slot->GetAnimation();
        if (animation)
            animation->Prepare(rigs, bodyEntries, partEntries);
        if (slot->IsA(LimitedSpeedBlendHolderSlot::s_class))
        {
            LimitedSpeedBlendHolderSlot* limited = (LimitedSpeedBlendHolderSlot*)slot;
            for (int j = 0; j < limited->m_transitions.GetSize(); j++)
                limited->m_transitions[j]->GetAnimation()->Prepare(rigs, bodyEntries, partEntries);
        }
    }
}

// Returns the position of the chosen animation of a speed blender.
// FUNCTION: 004ada40 ?GetPosition@AnimSpeedBlender@Anim@@UAEMXZ
float AnimSpeedBlender::GetPosition()
{
    if (m_chosen >= 0)
    {
        BlenderNodeBase* animation = m_slots[m_chosen]->GetAnimation();
        if (animation)
            return animation->GetPosition();
    }
    for (int i = 0; i < m_slots.GetSize(); ++i)
    {
        BlenderNodeBase* animation = m_slots[i]->GetAnimation();
        if (animation)
            return animation->GetPosition();
    }
    return 1.0f;
}

// Moves the animations of a speed blender to a given position.
// FUNCTION: 004ada90 ?SetPosition@AnimSpeedBlender@Anim@@UAEXM_N@Z
void AnimSpeedBlender::SetPosition(float position, bool isStart)
{
    float speed = 0.0f;
    Update(isStart ? 0.033f : -1.0f, &speed);
    for (int i = 0; i < m_slots.GetSize(); i++)
    {
        BlenderNodeBase* animation = m_slots[i]->GetAnimation();
        if (animation)
            animation->SetPosition(position, isStart);
    }
}

// That of the strongest animation.
// FUNCTION: 004adb10 ?GetLength@AnimSpeedBlender@Anim@@UAEMXZ
float AnimSpeedBlender::GetLength()
{
    if (m_chosen >= 0)
    {
        BlenderNodeBase* animation = m_slots[m_chosen]->GetAnimation();
        if (animation)
            return animation->GetLength();
    }
    float highestWeight = 0.0f;
    float length = 0.0f;
    for (int i = 0; i < m_slots.GetSize(); i++)
    {
        SpeedBlendHolderSlot* slot = m_slots[i];
        BlenderNodeBase* animation = slot->GetAnimation();
        if (animation && slot->m_startSpeed <= m_speed && slot->m_endSpeed >= m_speed && slot->m_weight >= highestWeight)
        {
            length = animation->GetLength();
            highestWeight = slot->m_weight;
        }
    }
    return length;
}

// Picks the transition of a speed blender that can start soonest from the present frame and fills in its settings.
// FUNCTION: 004adbb0 ?GetTransition@AnimSpeedBlender@Anim@@UAE_NAAUTransitionFrames@2@@Z
bool AnimSpeedBlender::GetTransition(TransitionFrames& frames)
{
    int i = 0;
    Update(-1.0f, 0);
    int oldFrames = (int)(frames.m_oldLength * 30.0);
    TransitionSpeedBlendHolderSlot* slot = 0;
    float start;
    float end;
    float speed = *m_wantedSpeed;
    end = m_endSpeed;
    start = m_startSpeed;
    if (m_endSpeed > m_startSpeed)
    {
        if (speed < m_startSpeed)
            speed = m_startSpeed;
        else if (speed > m_endSpeed)
            speed = m_endSpeed;
    }
    else
    {
        if (speed < m_endSpeed)
            speed = m_endSpeed;
        else if (speed > m_startSpeed)
            speed = m_startSpeed;
    }
    m_speed = speed;
    int id = frames.m_id;
    if (id >= 0 && id < m_slots.GetSize())
    {
        m_chosen = id;
    }
    else if (frames.m_isReturning)
    {
        for (; i < m_slots.GetSize(); i++)
        {
            TransitionSpeedBlendHolderSlot* candidate = (TransitionSpeedBlendHolderSlot*)m_slots[i];
            if (candidate->IsA(TransitionSpeedBlendHolderSlot::s_class) && candidate->m_isForReturning)
            {
                m_chosen = i;
                break;
            }
        }
    }
    else
    {
        if (speed < start)
            m_chosen = i;
        else if (speed > end)
            m_chosen = m_slots.GetSize() - 1;
    }
    if (m_chosen >= 0)
    {
        slot = (TransitionSpeedBlendHolderSlot*)m_slots[m_chosen];
        if (slot->IsA(TransitionSpeedBlendHolderSlot::s_class))
        {
            frames.m_startsAtOnce = false;
            frames.m_leaveFrame = slot->m_leaveFrame;
            if (slot->m_startsAtOnce)
            {
                frames.m_startsAtOnce = true;
                frames.m_leaveFrame = frames.m_oldFrame;
            }
            frames.m_enterFrame = slot->m_enterFrame;
            frames.m_startBlendFrames = slot->m_startBlendFrames;
            frames.m_endBlendFrames = slot->m_endBlendFrames;
            frames.m_firstFrame = slot->m_firstFrame;
            frames.m_middleFrame = slot->m_firstFrame;
            frames.m_lastFrame = slot->m_lastFrame;
        }
    }
    else
    {
        // The one of the fitting animations that is left next.
        int shortestWait = -1;
        m_chosen = -1;
        for (int j = 0; j < m_slots.GetSize(); j++)
        {
            TransitionSpeedBlendHolderSlot* candidate = (TransitionSpeedBlendHolderSlot*)m_slots[j];
            if (candidate->IsA(TransitionSpeedBlendHolderSlot::s_class) && candidate->m_startSpeed - m_speed < 0.01f
                && candidate->m_endSpeed - m_speed >= -0.01f)
            {
                int extraFrame = 0;
                int wait;
                if (candidate->m_startsAtOnce)
                {
                    wait = 0;
                }
                else
                {
                    int distance = candidate->m_leaveFrame - frames.m_oldFrame;
                    if (distance == -1 || distance == oldFrames)
                    {
                        // Missed by one frame.
                        extraFrame = 1;
                        wait = 0;
                    }
                    else
                    {
                        wait = candidate->m_leaveFrame < frames.m_oldFrame ? distance + oldFrames : distance;
                    }
                }
                if (shortestWait < 0 || wait < shortestWait)
                {
                    shortestWait = wait;
                    frames.m_startsAtOnce = false;
                    frames.m_leaveFrame = candidate->m_leaveFrame;
                    if (wait == 0)
                    {
                        frames.m_startsAtOnce = true;
                        frames.m_leaveFrame = frames.m_oldFrame;
                    }
                    frames.m_enterFrame = candidate->m_enterFrame;
                    frames.m_startBlendFrames = candidate->m_startBlendFrames;
                    frames.m_endBlendFrames = candidate->m_endBlendFrames;
                    frames.m_firstFrame = candidate->m_firstFrame + extraFrame;
                    frames.m_middleFrame = candidate->m_middleFrame;
                    frames.m_lastFrame = candidate->m_lastFrame;
                    m_chosen = j;
                    slot = candidate;
                }
            }
        }
    }
    // ORIGINAL BUG: slot is still 0 here when no animation fits.
    if (slot->IsA(TransitionSpeedBlendHolderSlot::s_class) && !slot->m_startsAtOnce)
    {
        int distance = slot->m_leaveFrame - frames.m_oldFrame;
        if (distance != -1 && distance != oldFrames)
        {
            bool isInNextRound = slot->m_leaveFrame < frames.m_oldFrame;
            return isInNextRound;
        }
    }
    return false;
}

// Adds the animations of a speed blender, each with its weight, to the pose of the character.
// FUNCTION: 004adec0 ?AddPose@AnimSpeedBlender@Anim@@UAEXPAVPoseTree@FasaAnim@@M@Z
void AnimSpeedBlender::AddPose(FasaAnim::PoseTree* poses, float weight)
{
    poses->OpenNode(weight);
    for (int i = 0; i < m_slots.GetSize(); i++)
    {
        SpeedBlendHolderSlot* slot = m_slots[i];
        float slotWeight = slot->m_weight;
        if (!IsAlmostZero(slotWeight))
        {
            BlenderNodeBase* animation = slot->GetAnimation();
            if (animation)
                animation->AddPose(poses, slotWeight);
        }
    }
    poses->CloseNode();
    m_wasAdvanced = false;
}

// Puts all animations of a speed blender back to their start.
// FUNCTION: 004adf60 ?Reset@AnimSpeedBlender@Anim@@UAEXXZ
void AnimSpeedBlender::Reset()
{
    m_startSpeed = m_loadedStartSpeed;
    m_isNeverSlow = false;
    m_endSpeed = m_loadedEndSpeed;
    m_isSpeedFixed = false;
    m_speed = 0.0f;
    m_chosen = -1;
    for (int i = 0; i < m_slots.GetSize(); i++)
    {
        SpeedBlendHolderSlot* slot = m_slots[i];
        BlenderNodeBase* animation = slot->GetAnimation();
        if (animation)
            animation->Reset();
        if (slot->IsA(LimitedSpeedBlendHolderSlot::s_class))
        {
            LimitedSpeedBlendHolderSlot* limited = (LimitedSpeedBlendHolderSlot*)slot;
            for (int j = 0; j < limited->m_transitions.GetSize(); j++)
                limited->m_transitions[j]->GetAnimation()->Reset();
        }
    }
}

// Passes a flag on to all animations of a speed blender.
// FUNCTION: 004ae010 ?SetFlag38@AnimSpeedBlender@Anim@@UAEX_N@Z
void AnimSpeedBlender::SetFlag38(bool value)
{
    for (int i = 0; i < m_slots.GetSize(); i++)
        m_slots[i]->GetAnimation()->SetFlag38(value);
}

// Sets the speed to zero and stops all animations of the blender.
// FUNCTION: 004ae050 ?Stop@AnimSpeedBlender@Anim@@UAEXXZ
void AnimSpeedBlender::Stop()
{
    m_speed = 0.0f;
    for (int i = 0; i < m_slots.GetSize(); i++)
    {
        BlenderNodeBase* animation = m_slots[i]->GetAnimation();
        if (animation)
            animation->Stop();
    }
}

// Prepares the animations of a speed blender with an animation that is already loaded.
// FUNCTION: 004ae090 ?PrepareLoaded@AnimSpeedBlender@Anim@@UAEXPAVCachableAnim@FasaAnim@@PAU?$SizedArray@URigPart@FasaAnim@@@4@PAU?$SizedArray@URedirectionEntry@FasaAnim@@@4@2@Z
void AnimSpeedBlender::PrepareLoaded(FasaAnim::CachableAnim* loaded, FasaAnim::RigParts* rigs,
                                     FasaAnim::RedirectionEntries* bodyEntries, FasaAnim::RedirectionEntries* partEntries)
{
    for (int i = 0; i < m_slots.GetSize(); i++)
    {
        BlenderNodeBase* animation = m_slots[i]->GetAnimation();
        if (animation)
            animation->PrepareLoaded(loaded, rigs, bodyEntries, partEntries);
    }
}

// Sets the speed factor of the animations of a speed blender.
// FUNCTION: 004ae0e0 ?SetSpeed@AnimSpeedBlender@Anim@@UAEXM@Z
void AnimSpeedBlender::SetSpeed(float speed)
{
    for (int i = 0; i < m_slots.GetSize(); i++)
    {
        BlenderNodeBase* animation = m_slots[i]->GetAnimation();
        if (animation)
            animation->SetSpeed(speed);
    }
}

// Returns the lowest and the highest movement speed of the chosen entry of a speed blender, or of the whole blender.
// FUNCTION: 004ae120 ?GetSpeedRange@AnimSpeedBlender@Anim@@QAEXPAM0@Z
void AnimSpeedBlender::GetSpeedRange(float* start, float* end)
{
    if (m_chosen >= 0)
    {
        SpeedBlendHolderSlot* slot = m_slots[m_chosen];
        *start = slot->m_startSpeed;
        *end = slot->m_endSpeed;
        return;
    }
    *start = m_startSpeed;
    *end = m_endSpeed;
}

// FUNCTION: 004ae160 ?RegisterClass@SpeedBlendHolderSlot@Anim@@SAXXZ
void SpeedBlendHolderSlot::RegisterClass()
{
    s_class = new NodeLiteClassData(L"Anim::SpeedBlendHolderSlot", BlendBaseSlot::s_class, kClassGroupAnimation, 52, 0, s_slotVersions,
                                    Create);
}

// Loads an entry of a speed blender from a file.
// FUNCTION: 004ae260 ?Load@SpeedBlendHolderSlot@Anim@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void SpeedBlendHolderSlot::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    BlendBaseSlot::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        IO::Read(IO::Read(IO::Read(stream, m_speed), m_startSpeed), m_endSpeed);
    }
}

// FUNCTION: 004ae2d0 ?Save@SpeedBlendHolderSlot@Anim@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void SpeedBlendHolderSlot::Save(IO::Stream* stream, ErrorList* errors)
{
    BlendBaseSlot::Save(stream, errors);
    if (!errors->HasErrors())
    {
        IO::Write(IO::Write(IO::Write(stream, m_speed), m_startSpeed), m_endSpeed);
    }
}

// FUNCTION: 004ae320 ?RegisterClass@TransitionSpeedBlendHolderSlot@Anim@@SAXXZ
void TransitionSpeedBlendHolderSlot::RegisterClass()
{
    s_class = new NodeLiteClassData(L"Anim::TransitionSpeedBlendHolderSlot", SpeedBlendHolderSlot::s_class, kClassGroupAnimation, 56, 3, s_transitionSlotVersions,
                                    Create);
}

// Loads an entry with transitions of a speed blender from a file.
// FUNCTION: 004ae420 ?Load@TransitionSpeedBlendHolderSlot@Anim@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void TransitionSpeedBlendHolderSlot::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    SpeedBlendHolderSlot::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        IO::Read(stream, m_isForReturning);
        IO::Read(stream, m_startsAtOnce);
        IO::Read(stream, m_leaveFrame);
        IO::Read(stream, m_enterFrame);
        IO::Read(stream, m_startBlendFrames);
        IO::Read(stream, m_endBlendFrames);
        IO::Read(stream, m_firstFrame);
        if (!key.IsFromVersion(3))
            m_middleFrame = m_firstFrame;
        else
            IO::Read(stream, m_middleFrame);
        IO::Read(stream, m_lastFrame);
    }
}

// Saves an entry with transitions of a speed blender to a file.
// FUNCTION: 004ae500 ?Save@TransitionSpeedBlendHolderSlot@Anim@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void TransitionSpeedBlendHolderSlot::Save(IO::Stream* stream, ErrorList* errors)
{
    SpeedBlendHolderSlot::Save(stream, errors);
    if (!errors->HasErrors())
    {
        IO::Write(stream, m_isForReturning);
        IO::Write(stream, m_startsAtOnce);
        IO::Write(stream, m_leaveFrame);
        IO::Write(stream, m_enterFrame);
        IO::Write(stream, m_startBlendFrames);
        IO::Write(stream, m_endBlendFrames);
        IO::Write(stream, m_firstFrame);
        IO::Write(stream, m_middleFrame);
        IO::Write(stream, m_lastFrame);
    }
}

// Creates a blender that mixes animations by movement speed.
// FUNCTION: 004ae5f0 ?Create@AnimSpeedBlender@Anim@@SAPAVNodeLite@@XZ
NodeLite* AnimSpeedBlender::Create() { return new AnimSpeedBlender(s_class); }

// Loads a blender that mixes animations by movement speed from a file.
// FUNCTION: 004ae6f0 ?Load@AnimSpeedBlender@Anim@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void AnimSpeedBlender::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    bool hasCurve;
    unsigned numSlots;
    BlenderNodeBase::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        hasCurve = false;
        IO::Read(stream, hasCurve);
        if (hasCurve)
            m_curve = (PixelStorm::Curve*)PixelStorm::Pixy::CreateFromStream(stream, errors, PixelStorm::Curve::s_class);
        IO::Read(stream, m_acceleration);
        IO::Read(stream, numSlots);
        m_slots.SetSize(numSlots);
        for (int i = 0; i < m_slots.GetSize(); i++)
        {
            SpeedBlendHolderSlot* slot = (SpeedBlendHolderSlot*)CreateNodeLite(stream, errors, SpeedBlendHolderSlot::s_class);
            m_slots[i] = slot;
            if (i == 0)
            {
                m_startSpeed = slot->m_startSpeed;
                m_endSpeed = slot->m_endSpeed;
            }
            else
            {
                AddToLimits(slot->m_startSpeed, slot->m_endSpeed);
            }
        }
        m_loadedStartSpeed = m_startSpeed;
        m_loadedEndSpeed = m_endSpeed;
    }
}

// Saves a blender that mixes animations by movement speed to a file.
// FUNCTION: 004ae850 ?Save@AnimSpeedBlender@Anim@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void AnimSpeedBlender::Save(IO::Stream* stream, ErrorList* errors)
{
    BlenderNodeBase::Save(stream, errors);
    if (!errors->HasErrors())
    {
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
        IO::Write(stream, m_acceleration);
        IO::Write(stream, m_slots.GetSize());
        for (int i = 0; i < m_slots.GetSize(); i++)
            m_slots[i]->SaveWithLength(stream, errors);
    }
}

// Moves the blend speed toward a target, weights the animation slots for it and returns the strongest slot.
// FUNCTION: 004ae8f0 ?Update@AnimSpeedBlender@Anim@@UAEHMPAM@Z
int AnimSpeedBlender::Update(float deltaTime, float* speed)
{
    float mixedSpeed = 0.0f;
    int strongest = -1;
    if (!m_isSpeedFixed)
    {
        float wanted = *m_wantedSpeed;
        if (m_endSpeed >= m_startSpeed)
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
    {
        SpeedBlendHolderSlot* slot = m_slots[i];
        slot->m_weight = 0.0f;
        if (i == m_chosen)
        {
            strongest = m_chosen;
            mixedSpeed = slot->m_speed;
            slot->m_weight = 1.0f;
        }
    }
    if (m_chosen >= 0)
    {
        SpeedBlendHolderSlot* slot = m_slots[m_chosen];
        m_speed = ClampToRange(m_speed, slot->m_startSpeed, slot->m_endSpeed);
        if (speed)
            *speed = mixedSpeed;
        return strongest;
    }
    else
    {
        // Where the ranges of two animations overlap, both count.
        if (m_endSpeed >= m_startSpeed)
        {
            for (int i = 0; i < m_slots.GetSize(); ++i)
            {
                SpeedBlendHolderSlot* slot = m_slots[i];
                if (current < m_startSpeed && i == 0)
                {
                    slot->m_weight = 1.0f;
                    mixedSpeed = m_startSpeed;
                }
                else if (current > m_endSpeed && i == m_slots.GetSize() - 1)
                {
                    slot->m_weight = 1.0f;
                    mixedSpeed = m_endSpeed;
                }
                else if (current >= slot->m_startSpeed && current <= slot->m_endSpeed)
                {
                    slot->m_weight = 1.0f;
                    if (IsAlmostZero(mixedSpeed))
                    {
                        mixedSpeed = slot->m_speed;
                    }
                    else
                    {
                        SpeedBlendHolderSlot* previous = m_slots[i - 1];
                        if (current >= previous->m_startSpeed && current <= previous->m_endSpeed)
                        {
                            float start = slot->m_startSpeed;
                            if (start == previous->m_endSpeed)
                                slot->m_weight = 0.5f;
                            else
                                slot->m_weight = (current - start) / (previous->m_endSpeed - start);
                            if (m_curve)
                                slot->m_weight = m_curve->Evaluate(slot->m_weight);
                            float weight = slot->m_weight;
                            slot->m_weight = weight < 0.0f ? 0.0f : weight > 1.0f ? 1.0f : weight;
                            for (int j = 0; j < i; ++j)
                            {
                                SpeedBlendHolderSlot* other = m_slots[j];
                                other->m_weight *= 1.0f - slot->m_weight;
                            }
                            if (!IsAlmostZero(slot->m_weight))
                                mixedSpeed = (1.0f - slot->m_weight) * mixedSpeed + slot->m_speed * slot->m_weight;
                        }
                    }
                }
            }
        }
        else
        {
            for (int i = 0; i < m_slots.GetSize(); ++i)
            {
                SpeedBlendHolderSlot* slot = m_slots[i];
                if (current > m_startSpeed && i == 0)
                {
                    slot->m_weight = 1.0f;
                    mixedSpeed = m_startSpeed;
                }
                else if (current < m_endSpeed && i == m_slots.GetSize() - 1)
                {
                    slot->m_weight = 1.0f;
                    mixedSpeed = m_endSpeed;
                }
                else if (current <= slot->m_startSpeed && current >= slot->m_endSpeed)
                {
                    slot->m_weight = 1.0f;
                    if (IsAlmostZero(mixedSpeed))
                    {
                        mixedSpeed = slot->m_speed;
                    }
                    else
                    {
                        SpeedBlendHolderSlot* previous = m_slots[i - 1];
                        if (current <= previous->m_startSpeed && current >= previous->m_endSpeed)
                        {
                            float start = slot->m_startSpeed;
                            if (start == previous->m_endSpeed)
                                slot->m_weight = 0.5f;
                            else
                                slot->m_weight = (current - start) / (previous->m_endSpeed - start);
                            if (m_curve)
                                slot->m_weight = m_curve->Evaluate(slot->m_weight);
                            for (int j = 0; j < i; ++j)
                            {
                                SpeedBlendHolderSlot* other = m_slots[j];
                                other->m_weight *= 1.0f - slot->m_weight;
                            }
                            if (!IsAlmostZero(slot->m_weight))
                                mixedSpeed = (1.0f - slot->m_weight) * mixedSpeed + slot->m_speed * slot->m_weight;
                        }
                    }
                }
            }
        }
        int i;
        float highestWeight = 0.0f;
        for (i = 0; i < m_slots.GetSize(); ++i)
        {
            if (m_slots[i]->m_weight > highestWeight)
            {
                highestWeight = m_slots[i]->m_weight;
                strongest = i;
            }
        }
    }
    if (speed)
        *speed = mixedSpeed;
    return strongest;
}

// FUNCTION: 004af390 ?RegisterClass@AnimSpeedBlender@Anim@@SAXXZ
void AnimSpeedBlender::RegisterClass()
{
    s_class = new NodeLiteClassData(L"Anim::AnimSpeedBlender", BlenderNodeBase::s_class, kClassGroupAnimation, 44, 2, s_versions,
                                    Create);
}
}
