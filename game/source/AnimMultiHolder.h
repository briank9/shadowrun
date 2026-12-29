// A set of animations of which one is picked by chance each time.
#pragma once

#include "Array.h"
#include "BlendBaseSlot.h"
#include "FixedArray.h"

namespace sr
{
class BipedAnimStateEngine;
class WeaponAnimStateEngine;
}

namespace Anim
{
// What a transition needs to know about its times. All numbers count frames, 30 in a second; a negative one counts from the end.
struct TransitionFrames
{
    int   m_id;                                                        // +0x00  of the transition
    float m_oldLength;                                                 // +0x04  of the old animation, in seconds
    int   m_oldFrame;                                                  // +0x08  where the old animation is now
    int   m_leaveFrame;                                                // +0x0c  where the old animation is left
    int   m_enterFrame;                                                // +0x10  where the new animation starts
    int   m_startBlendFrames;                                          // +0x14
    int   m_endBlendFrames;                                            // +0x18
    int   m_firstFrame;                                                // +0x1c  of the animation in between
    int   m_lastFrame;                                                 // +0x20
    int   m_middleFrame;                                               // +0x24
    bool  m_isReturning;                                               // +0x28  back to where the last transition came from
    bool  m_startsAtOnce;                                              // +0x29  does not wait for the leave frame
};

class AnimMultiHolderSlot : public BlendBaseSlot
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static NodeLite* Create();

    // INLINE: 004a2680 ??0AnimMultiHolderSlot@Anim@@QAE@PAVClassData@@@Z
    AnimMultiHolderSlot(ClassData* classData) : BlendBaseSlot(classData)
    {
        m_startBlendFrames = 4;
        m_endBlendFrames = 4;
        m_firstFrame = 0;
        m_flag1 = false;
        m_flag2 = false;
        m_flag3 = false;
        m_weight = 0.0f;
        m_lastFrame = -4;
        m_flag4 = true;
        m_facialPose = kFacialPoseNeutral;
    }
    // INLINE: 004a26d0 ??1AnimMultiHolderSlot@Anim@@UAE@XZ
    // INLINE: 004a2950 ??_GAnimMultiHolderSlot@Anim@@UAEPAXI@Z
    virtual ~AnimMultiHolderSlot() {}
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);

    float GetWeight() const { return m_weight; }
    int GetFirstFrame() const { return m_firstFrame; }
    int GetLastFrame() const { return m_lastFrame; }
    int GetStartBlendFrames() const { return m_startBlendFrames; }
    int GetEndBlendFrames() const { return m_endBlendFrames; }
    bool GetFlag1() const { return m_flag1; }
    bool GetFlag2() const { return m_flag2; }
    bool GetFlag3() const { return m_flag3; }
    bool GetFlag4() const { return m_flag4; }
    FacialPose GetFacialPose() const { return m_facialPose; }

    static NodeLiteClassData* s_class;                                 // 0x012779c4

    friend class AnimHolderState;

private:
    float      m_weight;                                               // +0x0c  how often it is picked
    int        m_firstFrame;                                           // +0x10
    int        m_lastFrame;                                            // +0x14
    int        m_startBlendFrames;                                     // +0x18
    int        m_endBlendFrames;                                       // +0x1c
    bool       m_flag1;                                                // +0x20  the same as those of AnimState
    bool       m_flag2;                                                // +0x21
    bool       m_flag3;                                                // +0x22
    bool       m_flag4;                                                // +0x23
    FacialPose m_facialPose;                                           // +0x24
};

// For an animation between two states.
class AnimTransitionMultiHolderSlot : public AnimMultiHolderSlot
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static NodeLite* Create();

    // INLINE: 004a2710 ??0AnimTransitionMultiHolderSlot@Anim@@QAE@PAVClassData@@@Z
    AnimTransitionMultiHolderSlot(ClassData* classData) : AnimMultiHolderSlot(classData)
    {
        m_leaveFrame = 0;
        m_enterFrame = 0;
        m_startsAtOnce = true;
    }
    // INLINE: 004a2770 ??1AnimTransitionMultiHolderSlot@Anim@@UAE@XZ
    // INLINE: 004a2a10 ??_GAnimTransitionMultiHolderSlot@Anim@@UAEPAXI@Z
    virtual ~AnimTransitionMultiHolderSlot() {}
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);

    bool StartsAtOnce() const { return m_startsAtOnce; }
    int GetLeaveFrame() const { return m_leaveFrame; }
    int GetEnterFrame() const { return m_enterFrame; }

    static NodeLiteClassData* s_class;                                 // 0x012779c8

private:
    bool m_startsAtOnce;                                               // +0x28  see TransitionFrames
    int  m_leaveFrame;                                                 // +0x2c
    int  m_enterFrame;                                                 // +0x30
};

class AnimMultiHolder : public BlenderNodeBase
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static NodeLite* Create();

    // INLINE: 004a2a40 ??0AnimMultiHolder@Anim@@QAE@PAVClassData@@@Z
    AnimMultiHolder(ClassData* classData) : BlenderNodeBase(classData)
    {
        m_keepsChoice = false;
        m_current = -1;
    }
    virtual ~AnimMultiHolder();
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
    virtual void PrepareLoaded(FasaAnim::CachableAnim* animation, FasaAnim::RigParts* rigs,
                               FasaAnim::RedirectionEntries* bodyEntries, FasaAnim::RedirectionEntries* partEntries);
    virtual void SetSpeed(float speed);
    virtual bool GetTransition(TransitionFrames& frames);
    virtual void AddFacialPose(BlenderNodeBase** faces, Array<bool>* resetFaces, Array<bool>* advancedFaces,
                               FasaAnim::PoseTree* poses, float weight, float deltaTime);   // 0x004a2ee0
    virtual void SetFlag38(bool value);
    // The same as Advance; the animation stands still when isHeld is set.
    virtual bool AdvanceOrHold(float deltaTime, bool isLoop, bool isHeld);
    // The flags of the picked animation, see AnimState.
    virtual bool GetFlag1();
    virtual bool GetFlag2();
    virtual bool GetFlag3();
    virtual bool GetFlag4();

    // INLINE: 004a1430 ?GetCurrentSlot@AnimMultiHolder@Anim@@QBEPAVAnimMultiHolderSlot@2@XZ
    AnimMultiHolderSlot* GetCurrentSlot() const
    {
        if (m_current >= 0)
            return m_slots[m_current];
        return 0;
    }

    static NodeLiteClassData* s_class;                                 // 0x012779cc

    friend class sr::WeaponAnimStateEngine;
    friend class sr::BipedAnimStateEngine;

private:
    // By weight, never the same one twice in a row.
    void PickNext();

    FixedArray<AnimMultiHolderSlot*, 5> m_slots;                       // +0x08
    bool                                m_keepsChoice;                 // +0x24  picks only once
    bool                                m_wasAdvanced;                 // +0x25  since the last AddPose
    int                                 m_current;                     // +0x28  -1: none
};
}

// INLINE: 004a27d0 ??0?$FixedArray@PAVAnimMultiHolderSlot@Anim@@$04@@QAE@XZ
// INLINE: 004a27f0 ??1?$FixedArray@PAVAnimMultiHolderSlot@Anim@@$04@@QAE@XZ
// INLINE: 004a1330 ??A?$FixedArray@PAVAnimMultiHolderSlot@Anim@@$04@@QAEAAPAVAnimMultiHolderSlot@Anim@@H@Z
// INLINE: 004a2800 ?SetSize@?$FixedArray@PAVAnimMultiHolderSlot@Anim@@$04@@QAEXI@Z
// INLINE: 004a2810 ?GetSize@?$FixedArray@PAVAnimMultiHolderSlot@Anim@@$04@@QBEHXZ
// INSTANTIATE: template class FixedArray<Anim::AnimMultiHolderSlot*, 5>;
