// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// AnimHolder.cpp - the name is ours, the exe does not give the original one away.
// A single animation in the tree of a character, and the two kinds whose speed comes from outside. The functions are at
// 0x004b2490-0x004b3e20.
// Not here: 0x004b2580 (returns the value at +4) and 0x004b2590 (an entry of 200 bytes, probably a clip), which nobody can
// place, and the copy of fmodf at 0x004b2660, which belongs to the C library.
#include "AnimHolder.h"
#include "ErrorList.h"
#include "Stream.h"
#include "MathHelpers.h"

namespace Anim
{
NodeLiteClassData* AnimHolder::s_class;
NodeLiteClassData* AnimSpeedHolder::s_class;
NodeLiteClassData* AnimTimeHolder::s_class;

static const unsigned short s_versions[] = { 0, 1, 3, 4, 5, 6, 7 };    // 0x00f1dee4
static const unsigned short s_speedHolderVersions[] = { 0 };           // 0x00f1def4
static const unsigned short s_timeHolderVersions[] = { 0 };            // 0x00f1def8

// FUNCTION: 004b2490 ?UnregisterClass@AnimHolder@Anim@@SAXXZ
void AnimHolder::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Lets go of the given animation clips in the player of the animation.
// FUNCTION: 004b24c0 ?ReleaseClipsOf@AnimHolder@Anim@@UAEXPAVRig@FasaAnim@@@Z
void AnimHolder::ReleaseClipsOf(FasaAnim::Rig* rig)
{
    if (m_player)
        m_player->ReleaseClipsOf(rig);
}

// Adds the pose of the animation to a pose mix with the given weight.
// FUNCTION: 004b24d0 ?AddPose@AnimHolder@Anim@@UAEXPAVPoseTree@FasaAnim@@M@Z
void AnimHolder::AddPose(FasaAnim::PoseTree* poses, float weight)
{
    if (m_player)
        poses->AddPlayer(weight, m_player);
}

// Returns the time that an animation needs at its present speed.
// FUNCTION: 004b24f0 ?GetPlayTime@AnimHolder@Anim@@UAEMXZ
float AnimHolder::GetPlayTime()
{
    float length = GetLength();
    return length / m_speed;
}

// Asks the animation to stop; the next Advance takes it to its end.
// FUNCTION: 004b2510 ?Stop@AnimHolder@Anim@@UAEXXZ
void AnimHolder::Stop() { m_mustStop = true; }

// FUNCTION: 004b2520 ?UnregisterClass@AnimSpeedHolder@Anim@@SAXXZ
void AnimSpeedHolder::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 004b2550 ?UnregisterClass@AnimTimeHolder@Anim@@SAXXZ
void AnimTimeHolder::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Prepares an animation that is already loaded for a skeleton.
// FUNCTION: 004b2850 ?PrepareClip@AnimHolder@Anim@@QAEXPBUClip@FasaAnim@@PAU?$SizedArray@URigPart@FasaAnim@@@4@PAU?$SizedArray@URedirectionEntry@FasaAnim@@@4@@Z
void AnimHolder::PrepareClip(const FasaAnim::Clip* clip, FasaAnim::RigParts* rigs, FasaAnim::RedirectionEntries* entries)
{
    if (!m_player)
        m_player = new FasaAnim::AnimPlayer(clip, rigs, entries);
    else
        m_player->Bind(clip, rigs, entries);
    m_player->SetForward(m_isForward);
    m_flag16 &= clip->m_unknown08.GetSize() > 0;
    m_player->SetFlag38(m_flag16);
    Reset();
}

// Returns the length of the animation, or zero when there is none.
// FUNCTION: 004b2950 ?GetLength@AnimHolder@Anim@@UAEMXZ
float AnimHolder::GetLength() { return m_player ? m_player->GetLength() : 0.0f; }

// Returns the present time of the animation, or zero when there is none.
// FUNCTION: 004b2980 ?GetTime@AnimHolder@Anim@@QAEMXZ
float AnimHolder::GetTime() { return m_player ? m_player->GetTime() : 0.0f; }

// Returns how far an animation has come, from 0 to 1, or -1 when there is none.
// FUNCTION: 004b29b0 ?GetPosition@AnimHolder@Anim@@UAEMXZ
float AnimHolder::GetPosition()
{
    if (m_player)
        return m_player->GetPosition();
    return -1.0f;
}

// Sets the time of the animation from a fraction of its length.
// FUNCTION: 004b29d0 ?SetPosition@AnimHolder@Anim@@UAEXM_N@Z
void AnimHolder::SetPosition(float position, bool isStart)
{
    if (m_player)
        m_player->SetPosition(position);
}

// Sets or restores a flag of the player of an animation.
// FUNCTION: 004b2a00 ?SetFlag38@AnimHolder@Anim@@UAEX_N@Z
void AnimHolder::SetFlag38(bool value)
{
    if (m_player)
    {
        if (value)
            m_player->SetFlag38(value);
        else
            m_player->SetFlag38(m_flag16);
    }
}

// Moves an animation whose speed follows the movement to a given position.
// FUNCTION: 004b2a20 ?SetPosition@AnimSpeedHolder@Anim@@UAEXM_N@Z
void AnimSpeedHolder::SetPosition(float position, bool isStart)
{
    Update(isStart ? 0.033f : -1.0f, 0);
    if (m_player)
        m_player->SetPosition(position);
}

// Sets up the holder of one animation with its start values.
// FUNCTION: 004b2b90 ??0AnimHolder@Anim@@QAE@PAVClassData@@@Z
AnimHolder::AnimHolder(ClassData* classData) : BlenderNodeBase(classData)
{
    m_player = &m_ownPlayer;
    m_mustStop = false;
    m_unknown14 = false;
    m_isForward = false;
    m_flag16 = false;
    m_speedRange.m_low = 1.0f;
    m_speedRange.m_high = 1.0f;
    m_speed = 1.0f;
}

// FUNCTION: 004b2c40 ?SetSpeed@AnimHolder@Anim@@UAEXM@Z
void AnimHolder::SetSpeed(float speed) {}

// FUNCTION: 004b2c50 ??1AnimHolder@Anim@@UAE@XZ
// FUNCTION: 004b3410 ??_GAnimHolder@Anim@@UAEPAXI@Z
AnimHolder::~AnimHolder() {}

// Loads the holder of one animation from a file.
// FUNCTION: 004b2ce0 ?Load@AnimHolder@Anim@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void AnimHolder::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    bool unused;
    BlenderNodeBase::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        IO::Read(stream, m_animationId);
        IO::Read(stream, m_unknown14);
        if (!key.IsFromVersion(7))
            IO::Read(stream, unused);
        IO::Read(stream, m_isForward);
        if (key.IsFromVersion(7))
            IO::Read(stream, m_flag16);
        if (!key.IsFromVersion(7))
            IO::Read(stream, unused);
        IO::Read(stream, m_speedRange);
        if (!key.IsFromVersion(6))
            m_animationId = g_noResource;
    }
}

// FUNCTION: 004b2de0 ?Save@AnimHolder@Anim@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void AnimHolder::Save(IO::Stream* stream, ErrorList* errors)
{
    BlenderNodeBase::Save(stream, errors);
    if (!errors->HasErrors())
    {
        IO::Write(stream, m_animationId);
        IO::Write(stream, m_unknown14);
        IO::Write(stream, m_isForward);
        IO::Write(stream, m_flag16);
        IO::Write(stream, m_speedRange);
    }
}

// Prepares the holder with an animation that is already loaded.
// FUNCTION: 004b2e50 ?PrepareLoaded@AnimHolder@Anim@@UAEXPAVCachableAnim@FasaAnim@@PAU?$SizedArray@URigPart@FasaAnim@@@4@PAU?$SizedArray@URedirectionEntry@FasaAnim@@@4@2@Z
void AnimHolder::PrepareLoaded(FasaAnim::CachableAnim* animation, FasaAnim::RigParts* rigs,
                               FasaAnim::RedirectionEntries* bodyEntries, FasaAnim::RedirectionEntries* partEntries)
{
    if (m_animation.Get() == animation)
    {
        m_player->Bind(animation, rigs, bodyEntries, partEntries);
        m_player->SetForward(m_isForward);
        m_flag16 &= animation->IsUnknown4CSet();
        m_player->SetFlag38(m_flag16);
        Reset();
    }
}

// Raises the lowest rate of the animation from 0.01 to 0.25 of its usual speed.
// FUNCTION: 004b2f40 ?Vf1A@AnimSpeedHolder@Anim@@UAEXXZ
void AnimSpeedHolder::Vf1A() { m_isSlowAllowed = true; }

// FUNCTION: 004b2f50 ?Vf1B@AnimSpeedHolder@Anim@@UAEXXZ
void AnimSpeedHolder::Vf1B() { m_isSpeedFixed = true; }

// FUNCTION: 004b2f60 ?Vf16@AnimSpeedHolder@Anim@@UAE_NXZ
bool AnimSpeedHolder::Vf16() { return true; }

// Loads an animation whose speed follows the movement from a file.
// FUNCTION: 004b2f80 ?Load@AnimSpeedHolder@Anim@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void AnimSpeedHolder::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    AnimHolder::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        IO::Read(stream, m_normalSpeed);
        IO::Read(stream, m_minSpeed);
        IO::Read(stream, m_maxSpeed);
        IO::Read(stream, m_acceleration);
        m_loadedMinSpeed = m_minSpeed;
        m_loadedMaxSpeed = m_maxSpeed;
    }
}

// Saves an animation whose speed follows the movement to a file.
// FUNCTION: 004b3020 ?Save@AnimSpeedHolder@Anim@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void AnimSpeedHolder::Save(IO::Stream* stream, ErrorList* errors)
{
    AnimHolder::Save(stream, errors);
    if (!errors->HasErrors())
    {
        IO::Write(stream, m_normalSpeed);
        IO::Write(stream, m_minSpeed);
        IO::Write(stream, m_maxSpeed);
        IO::Write(stream, m_acceleration);
    }
}

// The speed follows the wanted one; with a negative time it jumps there.
// FUNCTION: 004b3090 ?Update@AnimSpeedHolder@Anim@@UAEHMPAM@Z
int AnimSpeedHolder::Update(float deltaTime, float* mixedSpeed)
{
    if (m_isSpeedFixed)
        return 0;
    float speed = *m_wantedSpeed;
    if (m_maxSpeed > m_minSpeed)
    {
        if (speed < m_minSpeed)
            speed = m_minSpeed;
        else if (speed > m_maxSpeed)
            speed = m_maxSpeed;
    }
    else
    {
        if (speed < m_maxSpeed)
            speed = m_maxSpeed;
        else if (speed > m_minSpeed)
            speed = m_minSpeed;
    }
    if (!(deltaTime < 0.0f))
    {
        if (m_currentSpeed < speed)
        {
            m_currentSpeed += m_acceleration * deltaTime;
            speed = m_currentSpeed > speed ? speed : m_currentSpeed;
        }
        else if (m_currentSpeed > speed)
        {
            m_currentSpeed -= m_acceleration * deltaTime;
            speed = m_currentSpeed < speed ? speed : m_currentSpeed;
        }
        else
        {
            return 0;
        }
    }
    m_currentSpeed = speed;
    return 0;
}

// FUNCTION: 004b31f0 ?SetWantedTime@AnimTimeHolder@Anim@@UAEXPBM@Z
void AnimTimeHolder::SetWantedTime(const float* time) { m_wantedTime = time; }

// FUNCTION: 004b3200 ?Vf16@AnimTimeHolder@Anim@@UAE_NXZ
bool AnimTimeHolder::Vf16() { return true; }

// Sets the start and end of the part of an animation that is played (0 to 1); an end of -1 means 1, and the end is never before the
// start.
// FUNCTION: 004b3210 ?SetPart@AnimTimeHolder@Anim@@UAEXMM@Z
void AnimTimeHolder::SetPart(float start, float end)
{
    if (end == -1.0f)
        end = 1.0f;
    m_start = start;
    m_end = end;
    m_start = Clamp(start, 0.0f, 1.0f);
    if ((double)end < (double)m_start)
        m_end = m_start;
    else if (end > 1.0f)
        m_end = 1.0f;
    else
        m_end = end;
}

// Load or save step of a class: turns the class number of the saved object into its version number and calls the load or save function
// of the class with it.
// FUNCTION: 004b32b0 ?Load@AnimTimeHolder@Anim@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void AnimTimeHolder::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    AnimHolder::Load(stream, ClassKey(key, s_class), errors);
}

// FUNCTION: 004b32e0 ?Save@AnimTimeHolder@Anim@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void AnimTimeHolder::Save(IO::Stream* stream, ErrorList* errors) { AnimHolder::Save(stream, errors); }

// Creates the player of an animation (0x80 bytes) on the heap for animations.
// FUNCTION: 004b3380 ?Create@AnimHolder@Anim@@SAPAVNodeLite@@XZ
NodeLite* AnimHolder::Create() { return new AnimHolder(s_class); }

// Puts an animation back to its start and picks a random speed within its range.
// FUNCTION: 004b3440 ?Reset@AnimHolder@Anim@@UAEXXZ
void AnimHolder::Reset()
{
    FloatRange range = m_speedRange;
    m_speed = range.GetRandom();
    if (m_player)
    {
        m_player->GoToStart(true);
        m_player->SetFlag38(m_flag16);
        m_player->ResetUnknown4C();
    }
}

// Moves an animation on by the time that has passed and tells whether it has ended.
// FUNCTION: 004b34f0 ?Advance@AnimHolder@Anim@@UAE_NM_N@Z
bool AnimHolder::Advance(float deltaTime, bool isLoop)
{
    if (m_player)
    {
        if (m_mustStop)
        {
            m_mustStop = false;
            if (!isLoop)
            {
                m_player->GoToEnd(true);
                return true;
            }
        }
        else if (m_player->Advance(m_speed * deltaTime))
        {
            if (!isLoop)
                return true;
            float rest = m_player->GetTimeBehindEnd();
            m_player->GoToStart(false);
            m_player->Advance(rest);
        }
    }
    return false;
}

// Starts an animation again from the beginning and moves it on.
// FUNCTION: 004b35b0 ?Restart@AnimHolder@Anim@@UAEXM@Z
void AnimHolder::Restart(float deltaTime)
{
    if (m_player)
    {
        m_mustStop = false;
        m_player->GoToStart(true);
        if (deltaTime > 0.0f)
            m_player->Advance(m_speed * deltaTime);
    }
}

// Creates an animation whose speed follows the movement.
// FUNCTION: 004b3620 ?Create@AnimSpeedHolder@Anim@@SAPAVNodeLite@@XZ
NodeLite* AnimSpeedHolder::Create() { return new AnimSpeedHolder(s_class); }

// Moves an animation on as fast as the character moves.
// FUNCTION: 004b3710 ?Advance@AnimSpeedHolder@Anim@@UAE_NM_N@Z
bool AnimSpeedHolder::Advance(float deltaTime, bool isLoop)
{
    Update(deltaTime, 0);
    float rate = m_currentSpeed / m_normalSpeed;
    if (!m_isSlowAllowed)
    {
        if (rate < 0.01f)
            rate = 0.01f;
    }
    else
    {
        if (rate < 0.25f)
            rate = 0.25f;
    }
    SetSpeed(rate);
    return AnimHolder::Advance(deltaTime * rate, isLoop);
}

// Creates an animation that is stretched to a given time.
// FUNCTION: 004b37b0 ?Create@AnimTimeHolder@Anim@@SAPAVNodeLite@@XZ
NodeLite* AnimTimeHolder::Create() { return new AnimTimeHolder(s_class); }

// Moves an animation on at the speed at which it fills the given time.
// FUNCTION: 004b38b0 ?Advance@AnimTimeHolder@Anim@@UAE_NM_N@Z
bool AnimTimeHolder::Advance(float deltaTime, bool isLoop)
{
    if (m_partLength < 0.0f)
        m_partLength = (m_end - m_start) * GetLength();
    float rate = m_partLength / *m_wantedTime;
    SetSpeed(rate);
    return AnimHolder::Advance(deltaTime * rate, isLoop);
}

// Puts an animation whose speed follows the movement back to its start.
// FUNCTION: 004b3940 ?Reset@AnimSpeedHolder@Anim@@UAEXXZ
void AnimSpeedHolder::Reset()
{
    m_minSpeed = m_loadedMinSpeed;
    m_isSlowAllowed = false;
    m_maxSpeed = m_loadedMaxSpeed;
    m_isSpeedFixed = false;
    m_currentSpeed = 0.0f;
    AnimHolder::Reset();
}

// Sets the animation with a time of its own back to its start.
// FUNCTION: 004b3980 ?Reset@AnimTimeHolder@Anim@@UAEXXZ
void AnimTimeHolder::Reset()
{
    m_partLength = -1.0f;
    AnimHolder::Reset();
}

// FUNCTION: 004b39a0 ?RegisterClass@AnimHolder@Anim@@SAXXZ
void AnimHolder::RegisterClass()
{
    s_class = new NodeLiteClassData(L"Anim::AnimHolder", BlenderNodeBase::s_class, kClassGroupAnimation, 1, 7, s_versions,
                                    Create);
}

// Loads the animation and prepares it for a skeleton.
// FUNCTION: 004b3aa0 ?Prepare@AnimHolder@Anim@@UAEXPAU?$SizedArray@URigPart@FasaAnim@@@FasaAnim@@PAU?$SizedArray@URedirectionEntry@FasaAnim@@@4@1@Z
void AnimHolder::Prepare(FasaAnim::RigParts* rigs, FasaAnim::RedirectionEntries* bodyEntries,
                         FasaAnim::RedirectionEntries* partEntries)
{
    if (m_animationId != g_noResource)
    {
        ErrorList errors;
        FasaAnim::CachableAnim* animation = (FasaAnim::CachableAnim*)IO::GetCachable(m_animationId, &errors);
        if (!errors.HasErrors())
        {
            m_player->Bind(animation, rigs, bodyEntries, partEntries);
            if (!m_animation.Get())
                m_animation = animation;
            m_player->SetForward(m_isForward);
            m_flag16 &= animation->IsUnknown4CSet();
            m_player->SetFlag38(m_flag16);
        }
    }
    Reset();
}

// FUNCTION: 004b3c20 ?RegisterClass@AnimSpeedHolder@Anim@@SAXXZ
void AnimSpeedHolder::RegisterClass()
{
    s_class = new NodeLiteClassData(L"Anim::AnimSpeedHolder", AnimHolder::s_class, kClassGroupAnimation, 50, 7,
                                    s_speedHolderVersions, Create);
}

// FUNCTION: 004b3d20 ?RegisterClass@AnimTimeHolder@Anim@@SAXXZ
void AnimTimeHolder::RegisterClass()
{
    s_class = new NodeLiteClassData(L"Anim::AnimTimeHolder", AnimHolder::s_class, kClassGroupAnimation, 68, 7,
                                    s_timeHolderVersions, Create);
}
}
