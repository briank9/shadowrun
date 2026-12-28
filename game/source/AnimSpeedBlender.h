// Animations that are mixed by the speed of a movement, for example walking and running.
#pragma once

#include "AnimMultiHolder.h"
#include "Curve.h"

namespace Anim
{
class SpeedBlendHolderSlot : public BlendBaseSlot
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static NodeLite* Create();

    SpeedBlendHolderSlot(ClassData* classData);
    virtual ~SpeedBlendHolderSlot();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);

    static NodeLiteClassData* s_class;                                 // 0x01277a20

    float m_speed;                                                     // +0x0c  the one that the animation was made for
    float m_startSpeed;                                                // +0x10  the range in which it is used; start is the
    float m_endSpeed;                                                  // +0x14  larger one when the speeds are negative
    float m_weight;                                                    // +0x18  for the present speed
};

// For a blender that is used in a transition between two states; see TransitionFrames.
class TransitionSpeedBlendHolderSlot : public SpeedBlendHolderSlot
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static NodeLite* Create();

    TransitionSpeedBlendHolderSlot(ClassData* classData);
    // INLINE: 004ad620 ??1TransitionSpeedBlendHolderSlot@Anim@@UAE@XZ
    // INLINE: 004ad840 ??_GTransitionSpeedBlendHolderSlot@Anim@@UAEPAXI@Z
    virtual ~TransitionSpeedBlendHolderSlot() {}
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);

    static NodeLiteClassData* s_class;                                 // 0x01277a24

    bool m_isForReturning;                                             // +0x1c  used when the transition goes back
    bool m_startsAtOnce;                                               // +0x1d
    int  m_leaveFrame;                                                 // +0x20
    int  m_enterFrame;                                                 // +0x24
    int  m_startBlendFrames;                                           // +0x28
    int  m_endBlendFrames;                                             // +0x2c
    int  m_firstFrame;                                                 // +0x30
    int  m_middleFrame;                                                // +0x34
    int  m_lastFrame;                                                  // +0x38
};

class AnimSpeedBlender : public BlenderNodeBase
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static NodeLite* Create();

    AnimSpeedBlender(ClassData* classData);
    virtual ~AnimSpeedBlender();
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
    virtual void Reset();
    virtual void Stop();
    // INLINE: 004ab4d0 ?Vf16@AnimSpeedBlender@Anim@@UAE_NXZ
    virtual bool Vf16() { return true; }
    virtual void PrepareLoaded(FasaAnim::CachableAnim* animation, FasaAnim::RigParts* rigs,
                               FasaAnim::RedirectionEntries* bodyEntries, FasaAnim::RedirectionEntries* partEntries);
    virtual void SetSpeed(float speed);
    virtual int Update(float deltaTime, float* speed);
    // Marks the blender: its animations shall not get very slow.
    // INLINE: 004ab4e0 ?Vf1A@AnimSpeedBlender@Anim@@UAEXXZ
    virtual void Vf1A() { m_isNeverSlow = true; }
    // Marks the speed as fixed.
    // INLINE: 004ab4f0 ?Vf1B@AnimSpeedBlender@Anim@@UAEXXZ
    virtual void Vf1B() { m_isSpeedFixed = true; }
    virtual bool GetTransition(TransitionFrames& frames);
    virtual void SetFlag38(bool value);
    // The same as Advance; the animations stand still when isHeld is set.
    virtual bool AdvanceOrHold(float deltaTime, bool isLoop, bool isHeld);

    // The range of the chosen animation, or of all when none is chosen.
    void GetSpeedRange(float* start, float* end);
    int GetNumSlots() const { return m_slots.GetSize(); }
    SpeedBlendHolderSlot* GetSlot(int i) { return m_slots[i]; }
    // INLINE: 004a3900 ?SetSpeedRange@AnimSpeedBlender@Anim@@QAEXMM@Z
    void SetSpeedRange(float start, float end)
    {
        m_startSpeed = start;
        m_endSpeed = end;
    }
    // The pointer stays.
    void SetWantedSpeed(const float* speed) { m_wantedSpeed = speed; }

    static NodeLiteClassData* s_class;                                 // 0x01277a28

protected:
    void AddToLimits(float start, float end);

    FixedArray<SpeedBlendHolderSlot*, 6> m_slots;                      // +0x08
    PixelStorm::Curve*                   m_curve;                      // +0x28  for the change between two animations, may be 0
    bool                                 m_isNeverSlow;                // +0x2c  animations play at a quarter of their speed at least
    bool                                 m_isSpeedFixed;               // +0x2d
    const float*                         m_wantedSpeed;                // +0x30  changes while the character moves
    float                                m_speed;                      // +0x34  follows the wanted one
    float                                m_acceleration;               // +0x38
    float                                m_startSpeed;                 // +0x3c  of all animations
    float                                m_endSpeed;                   // +0x40
    float                                m_loadedStartSpeed;           // +0x44  the same two as they were loaded
    float                                m_loadedEndSpeed;             // +0x48
    bool                                 m_wasAdvanced;                // +0x4c  since the last AddPose
    int                                  m_chosen;                     // +0x50  the only animation that counts, -1: none
};
}

// INLINE: 004ad680 ??0?$FixedArray@PAVSpeedBlendHolderSlot@Anim@@$05@@QAE@XZ
// INLINE: 004ad6b0 ?SetSize@?$FixedArray@PAVSpeedBlendHolderSlot@Anim@@$05@@QAEXI@Z
// INSTANTIATE: template class FixedArray<Anim::SpeedBlendHolderSlot*, 6>;
