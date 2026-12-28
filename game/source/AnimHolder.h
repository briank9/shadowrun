// A single animation in the tree of a character, and the two kinds whose speed comes from outside.
#pragma once

#include "BlenderNodeBase.h"
#include "CachableAnim.h"
#include "FloatRange.h"
#include "NodeReference.h"

namespace Anim
{
class AnimHolder : public BlenderNodeBase
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static NodeLite* Create();

    AnimHolder(ClassData* classData);
    virtual ~AnimHolder();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void ReleaseClipsOf(FasaAnim::Rig* rig);
    virtual void Prepare(FasaAnim::RigParts* rigs, FasaAnim::RedirectionEntries* bodyEntries,
                         FasaAnim::RedirectionEntries* partEntries);
    virtual bool Advance(float deltaTime, bool isLoop);
    virtual float GetPosition();
    virtual void SetPosition(float position, bool isStart);
    virtual void AddPose(FasaAnim::PoseTree* poses, float weight);
    virtual float GetLength();
    virtual float GetPlayTime();
    virtual void Reset();
    virtual void Stop();
    virtual void PrepareLoaded(FasaAnim::CachableAnim* animation, FasaAnim::RigParts* rigs,
                               FasaAnim::RedirectionEntries* bodyEntries, FasaAnim::RedirectionEntries* partEntries);
    virtual void SetSpeed(float speed);
    virtual void SetFlag38(bool value);
    // Starts again from the beginning.
    virtual void Restart(float deltaTime);

    // Shows a clip that does not come from a file of its own.
    void PrepareClip(const FasaAnim::Clip* clip, FasaAnim::RigParts* rigs, FasaAnim::RedirectionEntries* entries);
    float GetTime();
    bool GetUnknown14() const { return m_unknown14; }

    static NodeLiteClassData* s_class;                                 // 0x01277a54

    friend class AnimStateEngine;

protected:
    ResourceId                              m_animationId;             // +0x08
    SharedString                            m_unknown10;               // +0x10
    bool                                    m_unknown14;               // +0x14
    bool                                    m_isForward;               // +0x15
    bool                                    m_flag16;                  // +0x16  for SetFlag38 of the player
    FloatRange                              m_speedRange;              // +0x18  the speed is chosen anew with each Reset
    float                                   m_speed;                   // +0x20
    bool                                    m_mustStop;                // +0x24  goes to the end with the next Advance
    FasaAnim::AnimPlayer*                   m_player;                  // +0x28
    FasaAnim::AnimPlayer                    m_ownPlayer;               // +0x2c
    NodeReference<FasaAnim::CachableAnim>   m_animation;               // +0x7c
};

// Plays faster when the character moves faster.
class AnimSpeedHolder : public AnimHolder
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static NodeLite* Create();

    // INLINE: 004b2f00 ??0AnimSpeedHolder@Anim@@QAE@PAVClassData@@@Z
    AnimSpeedHolder(ClassData* classData) : AnimHolder(classData)
    {
        m_isSlowAllowed = false;
        m_isSpeedFixed = false;
        m_wantedSpeed = 0;
        m_currentSpeed = 0.0f;
        m_acceleration = 0.0f;
    }
    // INLINE: 004b2f70 ??1AnimSpeedHolder@Anim@@UAE@XZ
    // INLINE: 004b36e0 ??_GAnimSpeedHolder@Anim@@UAEPAXI@Z
    virtual ~AnimSpeedHolder() {}
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual bool Advance(float deltaTime, bool isLoop);
    virtual void SetPosition(float position, bool isStart);
    virtual void Reset();
    virtual bool Vf16();
    virtual int Update(float deltaTime, float* mixedSpeed);
    virtual void Vf1A();
    virtual void Vf1B();

    // INLINE: 004a3830 ?SetSpeedRange@AnimSpeedHolder@Anim@@QAEXMM@Z
    void SetSpeedRange(float min, float max)
    {
        m_loadedMinSpeed = min;
        m_loadedMaxSpeed = max;
    }
    // The pointer stays.
    void SetWantedSpeed(const float* speed) { m_wantedSpeed = speed; }

    static NodeLiteClassData* s_class;                                 // 0x01277a58

private:
    float        m_normalSpeed;                                        // +0x80  of the movement that the animation was made for
    float        m_minSpeed;                                           // +0x84
    float        m_maxSpeed;                                           // +0x88
    float        m_loadedMinSpeed;                                     // +0x8c
    float        m_loadedMaxSpeed;                                     // +0x90
    float        m_acceleration;                                       // +0x94
    const float* m_wantedSpeed;                                        // +0x98
    float        m_currentSpeed;                                       // +0x9c
    bool         m_isSlowAllowed;                                      // +0xa0  the lowest rate is 0.25 when it is set, else 0.01
    bool         m_isSpeedFixed;                                       // +0xa1
};

// Plays at the speed at which it takes a given time.
class AnimTimeHolder : public AnimHolder
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static NodeLite* Create();

    // INLINE: 004b31a0 ??0AnimTimeHolder@Anim@@QAE@PAVClassData@@@Z
    AnimTimeHolder(ClassData* classData) : AnimHolder(classData)
    {
        m_partLength = -1.0f;
        m_start = 0.0f;
        m_wantedTime = 0;
        m_end = 1.0f;
    }
    // INLINE: 004b32a0 ??1AnimTimeHolder@Anim@@UAE@XZ
    // INLINE: 004b3880 ??_GAnimTimeHolder@Anim@@UAEPAXI@Z
    virtual ~AnimTimeHolder() {}
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual bool Advance(float deltaTime, bool isLoop);
    virtual void Reset();
    virtual bool Vf16();
    virtual void SetWantedTime(const float* time);
    virtual void SetPart(float start, float end);

    static NodeLiteClassData* s_class;                                 // 0x01277a5c

private:
    const float* m_wantedTime;                                         // +0x80
    float        m_partLength;                                         // +0x84  in seconds, -1: not worked out yet
    float        m_start;                                              // +0x88
    float        m_end;                                                // +0x8c
};
}

// INLINE: 004b2a80 ??0?$NodeReference@VCachableAnim@FasaAnim@@@@QAE@XZ
// INLINE: 004b2a90 ??1?$NodeReference@VCachableAnim@FasaAnim@@@@QAE@XZ
// INLINE: 004b2aa0 ?Get@?$NodeReference@VCachableAnim@FasaAnim@@@@QBEPAVCachableAnim@FasaAnim@@XZ
// INLINE: 004b32f0 ??4?$NodeReference@VCachableAnim@FasaAnim@@@@QAEAAV0@PAVCachableAnim@FasaAnim@@@Z
// INSTANTIATE: template class NodeReference<FasaAnim::CachableAnim>;
