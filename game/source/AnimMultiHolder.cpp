// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// AnimMultiHolder.cpp - the name is ours, the exe does not give the original one away.
// A set of animations of which one is picked by chance. The functions are at 0x004a2650-0x004a37b0.
// Not here: AddFacialPose (0x004a2ee0). The exe reads the number of the face twice; no plain way to write that was found.
#include "AnimMultiHolder.h"
#include "AnimHolder.h"
#include "ErrorList.h"
#include "Stream.h"
#include "MathHelpers.h"

namespace Anim
{
NodeLiteClassData* AnimMultiHolderSlot::s_class;
NodeLiteClassData* AnimTransitionMultiHolderSlot::s_class;
NodeLiteClassData* AnimMultiHolder::s_class;

static const unsigned short s_slotVersions[] = { 0, 1, 2 };            // 0x00f1d144
static const unsigned short s_transitionSlotVersions[] = { 0 };        // 0x00f1d14c
static const unsigned short s_versions[] = { 0, 2 };                   // 0x00f1d150

// FUNCTION: 004a2650 ?UnregisterClass@AnimMultiHolderSlot@Anim@@SAXXZ
void AnimMultiHolderSlot::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 004a26e0 ?UnregisterClass@AnimTransitionMultiHolderSlot@Anim@@SAXXZ
void AnimTransitionMultiHolderSlot::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 004a2780 ?UnregisterClass@AnimMultiHolder@Anim@@SAXXZ
void AnimMultiHolder::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Passes both arguments on to virtual function 33 of the object, with zero as the third one.
// FUNCTION: 004a27b0 ?Advance@AnimMultiHolder@Anim@@UAE_NM_N@Z
bool AnimMultiHolder::Advance(float deltaTime, bool isLoop) { return AdvanceOrHold(deltaTime, isLoop, false); }

// Creates a slot for a set of animations of which one is chosen by chance.
// FUNCTION: 004a28c0 ?Create@AnimMultiHolderSlot@Anim@@SAPAVNodeLite@@XZ
NodeLite* AnimMultiHolderSlot::Create() { return new AnimMultiHolderSlot(s_class); }

// Creates a slot for a set of transitions of which one is chosen by chance.
// FUNCTION: 004a2980 ?Create@AnimTransitionMultiHolderSlot@Anim@@SAPAVNodeLite@@XZ
NodeLite* AnimTransitionMultiHolderSlot::Create() { return new AnimTransitionMultiHolderSlot(s_class); }

// Removes a set of animations of which one is picked at random.
// FUNCTION: 004a2a70 ??1AnimMultiHolder@Anim@@UAE@XZ
// FUNCTION: 004a34d0 ??_GAnimMultiHolder@Anim@@UAEPAXI@Z
AnimMultiHolder::~AnimMultiHolder()
{
    for (int i = 0; i < m_slots.GetSize(); i++)
        m_slots[i]->Release();
}

// Lets go of all clips in a random set of animations that belong to a given model, for example a weapon.
// FUNCTION: 004a2af0 ?ReleaseClipsOf@AnimMultiHolder@Anim@@UAEXPAVRig@FasaAnim@@@Z
void AnimMultiHolder::ReleaseClipsOf(FasaAnim::Rig* rig)
{
    for (int i = 0; i < m_slots.GetSize(); i++)
        m_slots[i]->GetAnimation()->ReleaseClipsOf(rig);
}

// Moves the chosen animation of a random set on.
// FUNCTION: 004a2b30 ?AdvanceOrHold@AnimMultiHolder@Anim@@UAE_NM_N0@Z
bool AnimMultiHolder::AdvanceOrHold(float deltaTime, bool isLoop, bool isHeld)
{
    m_wasAdvanced = true;
    if (m_current >= 0 && !isHeld)
        return m_slots[m_current]->GetAnimation()->Advance(deltaTime, isLoop);
    return false;
}

// Returns the position of the chosen animation of a random set.
// FUNCTION: 004a2b70 ?GetPosition@AnimMultiHolder@Anim@@UAEMXZ
float AnimMultiHolder::GetPosition()
{
    if (m_current >= 0)
        return m_slots[m_current]->GetAnimation()->GetPosition();
    return -1.0f;
}

// Moves the chosen animation of a random set to a given position.
// FUNCTION: 004a2b90 ?SetPosition@AnimMultiHolder@Anim@@UAEXM_N@Z
void AnimMultiHolder::SetPosition(float position, bool isStart)
{
    if (m_current >= 0)
        m_slots[m_current]->GetAnimation()->SetPosition(position, isStart);
}

// Returns the length of the chosen animation of a random set.
// FUNCTION: 004a2bc0 ?GetLength@AnimMultiHolder@Anim@@UAEMXZ
float AnimMultiHolder::GetLength()
{
    if (m_current >= 0)
        return m_slots[m_current]->GetAnimation()->GetLength();
    return -1.0f;
}

// Adds the pose of the chosen animation of a random set to the pose of the character.
// FUNCTION: 004a2be0 ?AddPose@AnimMultiHolder@Anim@@UAEXPAVPoseTree@FasaAnim@@M@Z
void AnimMultiHolder::AddPose(FasaAnim::PoseTree* poses, float weight)
{
    if (m_current >= 0)
    {
        poses->OpenNode(weight);
        m_slots[m_current]->GetAnimation()->AddPose(poses, 1.0f);
        poses->CloseNode();
    }
    m_wasAdvanced = false;
}

// Passes a flag on to all animations of a random set.
// FUNCTION: 004a2c30 ?SetFlag38@AnimMultiHolder@Anim@@UAEX_N@Z
void AnimMultiHolder::SetFlag38(bool value)
{
    for (int i = 0; i < m_slots.GetSize(); i++)
        m_slots[i]->GetAnimation()->SetFlag38(value);
}

// When the weights add up to less than the random number, the choice stays.
// FUNCTION: 004a2c70 ?PickNext@AnimMultiHolder@Anim@@AAEXXZ
void AnimMultiHolder::PickNext()
{
    float sum = 0.0f;
    float number = RandomFloat();
    for (int i = 0; i < m_slots.GetSize(); i++)
    {
        sum += m_slots[i]->GetWeight();
        if (!IsAlmostZero(sum) && sum >= number)
        {
            if (i != m_current)
                m_current = i;
            else
                m_current = (i + 1) % m_slots.GetSize();
            return;
        }
    }
}

// Stops all animations of the set, not only the one that was picked.
// FUNCTION: 004a2d30 ?Stop@AnimMultiHolder@Anim@@UAEXXZ
void AnimMultiHolder::Stop()
{
    for (int i = 0; i < m_slots.GetSize(); i++)
        m_slots[i]->GetAnimation()->Stop();
}

// Passes the call with its four arguments to the same virtual function (23) of all animations of the set.
// FUNCTION: 004a2d60 ?PrepareLoaded@AnimMultiHolder@Anim@@UAEXPAVCachableAnim@FasaAnim@@PAU?$SizedArray@URigPart@FasaAnim@@@4@PAU?$SizedArray@URedirectionEntry@FasaAnim@@@4@2@Z
void AnimMultiHolder::PrepareLoaded(FasaAnim::CachableAnim* animation, FasaAnim::RigParts* rigs,
                                    FasaAnim::RedirectionEntries* bodyEntries, FasaAnim::RedirectionEntries* partEntries)
{
    for (int i = 0; i < m_slots.GetSize(); i++)
        m_slots[i]->GetAnimation()->PrepareLoaded(animation, rigs, bodyEntries, partEntries);
}

// Sets the speed of all animations in the holder.
// FUNCTION: 004a2db0 ?SetSpeed@AnimMultiHolder@Anim@@UAEXM@Z
void AnimMultiHolder::SetSpeed(float speed)
{
    for (int i = 0; i < m_slots.GetSize(); i++)
        m_slots[i]->GetAnimation()->SetSpeed(speed);
}

// Fills in the transition settings that belong to the chosen animation of a random set.
// FUNCTION: 004a2df0 ?GetTransition@AnimMultiHolder@Anim@@UAE_NAAUTransitionFrames@2@@Z
bool AnimMultiHolder::GetTransition(TransitionFrames& frames)
{
    if (m_current >= 0)
    {
        AnimMultiHolderSlot* slot = m_slots[m_current];
        frames.m_firstFrame = slot->GetFirstFrame();
        frames.m_lastFrame = slot->GetLastFrame();
        frames.m_startBlendFrames = slot->GetStartBlendFrames();
        frames.m_endBlendFrames = slot->GetEndBlendFrames();
        frames.m_startsAtOnce = true;
        frames.m_leaveFrame = frames.m_oldFrame;
        frames.m_enterFrame = 0;
        if (slot->IsA(AnimTransitionMultiHolderSlot::s_class))
        {
            AnimTransitionMultiHolderSlot* transitionSlot = (AnimTransitionMultiHolderSlot*)slot;
            frames.m_startsAtOnce = transitionSlot->StartsAtOnce();
            frames.m_leaveFrame = transitionSlot->GetLeaveFrame();
            frames.m_enterFrame = transitionSlot->GetEnterFrame();
        }
    }
    return false;
}

// FUNCTION: 004a2e60 ?GetFlag1@AnimMultiHolder@Anim@@UAE_NXZ
bool AnimMultiHolder::GetFlag1()
{
    if (m_current >= 0)
        return m_slots[m_current]->GetFlag1();
    return false;
}

// FUNCTION: 004a2e80 ?GetFlag2@AnimMultiHolder@Anim@@UAE_NXZ
bool AnimMultiHolder::GetFlag2()
{
    if (m_current >= 0)
        return m_slots[m_current]->GetFlag2();
    return false;
}

// FUNCTION: 004a2ea0 ?GetFlag3@AnimMultiHolder@Anim@@UAE_NXZ
bool AnimMultiHolder::GetFlag3()
{
    if (m_current >= 0)
        return m_slots[m_current]->GetFlag3();
    return false;
}

// FUNCTION: 004a2ec0 ?GetFlag4@AnimMultiHolder@Anim@@UAE_NXZ
bool AnimMultiHolder::GetFlag4()
{
    if (m_current >= 0)
        return m_slots[m_current]->GetFlag4();
    return false;
}

// FUNCTION: 004a2fb0 ?RegisterClass@AnimMultiHolderSlot@Anim@@SAXXZ
void AnimMultiHolderSlot::RegisterClass()
{
    s_class = new NodeLiteClassData(L"Anim::AnimMultiHolderSlot", BlendBaseSlot::s_class, kClassGroupAnimation, 60, 2, s_slotVersions,
                                    Create);
}

// Loads an entry of a random set of animations from a file.
// FUNCTION: 004a30b0 ?Load@AnimMultiHolderSlot@Anim@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void AnimMultiHolderSlot::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    BlendBaseSlot::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        IO::Read(stream, m_weight);
        IO::Read(IO::Read(stream, m_firstFrame), m_lastFrame);
        IO::Read(IO::Read(stream, m_startBlendFrames), m_endBlendFrames);
        IO::Read(stream, m_flag1);
        if (key.IsFromVersion(1))
            IO::Read(stream, m_flag2);
        IO::Read(stream, m_flag3);
        if (key.IsFromVersion(2))
            IO::Read(stream, m_flag4);
        IO::Read(stream, m_facialPose);
    }
}

// Saves an entry of a random set of animations to a file.
// FUNCTION: 004a31a0 ?Save@AnimMultiHolderSlot@Anim@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void AnimMultiHolderSlot::Save(IO::Stream* stream, ErrorList* errors)
{
    BlendBaseSlot::Save(stream, errors);
    if (!errors->HasErrors())
    {
        IO::Write(stream, m_weight);
        IO::Write(IO::Write(stream, m_firstFrame), m_lastFrame);
        IO::Write(IO::Write(stream, m_startBlendFrames), m_endBlendFrames);
        IO::Write(IO::Write(IO::Write(stream, m_flag1), m_flag2), m_flag3);
        IO::Write(stream, m_flag4);
        IO::Write(stream, m_facialPose);
    }
}

// FUNCTION: 004a3260 ?RegisterClass@AnimTransitionMultiHolderSlot@Anim@@SAXXZ
void AnimTransitionMultiHolderSlot::RegisterClass()
{
    s_class = new NodeLiteClassData(L"Anim::AnimTransitionMultiHolderSlot", AnimMultiHolderSlot::s_class, kClassGroupAnimation, 78, 2, s_transitionSlotVersions,
                                    Create);
}

// Loads an entry of a random set of transitions from a file.
// FUNCTION: 004a3360 ?Load@AnimTransitionMultiHolderSlot@Anim@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void AnimTransitionMultiHolderSlot::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    AnimMultiHolderSlot::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        IO::Read(stream, m_startsAtOnce);
        IO::Read(IO::Read(stream, m_leaveFrame), m_enterFrame);
    }
}

// Saves an entry of a random set of transitions to a file.
// FUNCTION: 004a33d0 ?Save@AnimTransitionMultiHolderSlot@Anim@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void AnimTransitionMultiHolderSlot::Save(IO::Stream* stream, ErrorList* errors)
{
    AnimMultiHolderSlot::Save(stream, errors);
    if (!errors->HasErrors())
    {
        IO::Write(stream, m_startsAtOnce);
        IO::Write(IO::Write(stream, m_leaveFrame), m_enterFrame);
    }
}

// Creates a set of animations of which one is picked at random.
// FUNCTION: 004a3420 ?Create@AnimMultiHolder@Anim@@SAPAVNodeLite@@XZ
NodeLite* AnimMultiHolder::Create() { return new AnimMultiHolder(s_class); }

// Loads a set of animations of which one is picked at random from a file.
// FUNCTION: 004a3500 ?Load@AnimMultiHolder@Anim@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void AnimMultiHolder::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    unsigned numSlots;
    BlenderNodeBase::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        if (key.IsFromVersion(2))
            IO::Read(stream, m_keepsChoice);
        IO::Read(stream, numSlots);
        m_slots.SetSize(numSlots);
        for (int i = 0; i < m_slots.GetSize(); i++)
        {
            NodeLite* slot = CreateNodeLite(stream, errors, AnimMultiHolderSlot::s_class);
            m_slots[i] = (AnimMultiHolderSlot*)slot;
        }
    }
}

// Saves a set of animations of which one is picked at random to a file.
// FUNCTION: 004a35b0 ?Save@AnimMultiHolder@Anim@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void AnimMultiHolder::Save(IO::Stream* stream, ErrorList* errors)
{
    BlenderNodeBase::Save(stream, errors);
    if (!errors->HasErrors())
    {
        IO::Write(stream, m_keepsChoice);
        IO::Write(stream, m_slots.GetSize());
        for (int i = 0; i < m_slots.GetSize(); i++)
            m_slots[i]->SaveWithLength(stream, errors);
    }
}

// Prepares all animations of a random set with the three given values and picks the first one to play.
// FUNCTION: 004a3620 ?Prepare@AnimMultiHolder@Anim@@UAEXPAU?$SizedArray@URigPart@FasaAnim@@@FasaAnim@@PAU?$SizedArray@URedirectionEntry@FasaAnim@@@4@1@Z
void AnimMultiHolder::Prepare(FasaAnim::RigParts* rigs, FasaAnim::RedirectionEntries* bodyEntries,
                              FasaAnim::RedirectionEntries* partEntries)
{
    for (int i = 0; i < m_slots.GetSize(); i++)
        m_slots[i]->GetAnimation()->Prepare(rigs, bodyEntries, partEntries);
    PickNext();
}

// Puts a random set of animations back to its start and picks an animation.
// FUNCTION: 004a3670 ?Reset@AnimMultiHolder@Anim@@UAEXXZ
void AnimMultiHolder::Reset()
{
    for (int i = 0; i < m_slots.GetSize(); i++)
        m_slots[i]->GetAnimation()->Reset();
    if (!m_keepsChoice)
        PickNext();
}

// FUNCTION: 004a36b0 ?RegisterClass@AnimMultiHolder@Anim@@SAXXZ
void AnimMultiHolder::RegisterClass()
{
    s_class = new NodeLiteClassData(L"Anim::AnimMultiHolder", BlenderNodeBase::s_class, kClassGroupAnimation, 76, 2, s_versions,
                                    Create);
}
}
