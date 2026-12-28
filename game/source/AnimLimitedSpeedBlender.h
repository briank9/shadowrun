// Animations that are mixed by the speed of a movement and have special ones for the change from one to another.
#pragma once

#include "AnimSpeedBlender.h"
#include "Array.h"

namespace Anim
{
// The transitions lead to the animation, from the slower one in front of it.
class LimitedSpeedBlendHolderSlot : public SpeedBlendHolderSlot
{
public:
    static void RegisterClass();                                       // 0x004ad390
    static void UnregisterClass();                                     // 0x004ab430
    static NodeLite* Create();                                         // 0x004acae0

    LimitedSpeedBlendHolderSlot(ClassData* classData);                 // 0x004ac520
    virtual ~LimitedSpeedBlendHolderSlot();                            // 0x004ac580
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);   // 0x004ac610
    virtual void Save(IO::Stream* stream, ErrorList* errors);          // 0x004ac710

    // INLINE: 004ab420 ?SetChosenTransition@LimitedSpeedBlendHolderSlot@Anim@@QAEXH@Z
    void SetChosenTransition(int transition) { m_chosenTransition = transition; }
    // The clip of the chosen transition, or 0.
    // INLINE: 004ab620 ?GetTransitionClip@LimitedSpeedBlendHolderSlot@Anim@@QAEPAVBlenderNodeBase@2@XZ
    BlenderNodeBase* GetTransitionClip()
    {
        if (m_chosenTransition >= 0)
            return m_transitions[m_chosenTransition]->m_animation;
        return 0;
    }

    static NodeLiteClassData* s_class;                                 // 0x01277a18

    Array<TransitionSpeedBlendHolderSlot*> m_transitions;              // +0x1c
    int                                    m_chosenTransition;         // +0x24  -1: none
};

class AnimLimitedSpeedBlender : public AnimSpeedBlender
{
public:
    static void RegisterClass();                                       // 0x004ac770
    static void UnregisterClass();                                     // 0x004ab460
    static NodeLite* Create();                                         // 0x004ab640

    // INLINE: 004ab490 ??0AnimLimitedSpeedBlender@Anim@@QAE@PAVClassData@@@Z
    AnimLimitedSpeedBlender(ClassData* classData) : AnimSpeedBlender(classData)
    {
        m_mixTime = 0.2f;
        m_step = kStepNone;
        m_time = 0.0f;
        m_next = -1;
    }
    // INLINE: 004ab520 ??1AnimLimitedSpeedBlender@Anim@@UAE@XZ
    // INLINE: 004ab700 ??_GAnimLimitedSpeedBlender@Anim@@UAEPAXI@Z
    virtual ~AnimLimitedSpeedBlender() {}
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);   // 0x004ac870
    virtual void Save(IO::Stream* stream, ErrorList* errors);          // 0x004ac8c0
    virtual void SetPosition(float position, bool isStart);            // 0x004ab530
    virtual void AddPose(FasaAnim::PoseTree* poses, float weight);     // 0x004ac220
    virtual void Reset();                                              // 0x004ab500
    virtual int Update(float deltaTime, float* speed);                 // 0x004acba0
    virtual bool AdvanceOrHold(float deltaTime, bool isLoop, bool isHeld);   // 0x004acfa0

    static NodeLiteClassData* s_class;                                 // 0x01277a1c

private:
    // The same steps as in AnimTransition.
    enum Step
    {
        kStepNone,
        kStepOldAnimation,                                             // waits until it has come to its leave position
        kStepMix,                                                      // without a clip
        kStepMixToClip,
        kStepClip,
        kStepMixFromClip
    };

    float WrapPosition(float position);                                // 0x004ab730
    void StartTransition(bool mayUseClip);                             // 0x004ac8f0
    bool ChooseTransition();                                           // 0x004abaf0
    void UpdateSwitchPoint(float restTime);                            // 0x004ab820
    float GetMixWeight();                                              // 0x004ac050
    bool HasPassed(float position, float* restTime);                   // 0x004ac9b0

    float m_mixTime;                                                   // +0x54  in seconds, for a change without a clip
    float m_time;                                                      // +0x58
    int   m_next;                                                      // +0x5c  the animation to go to, -1: none
    Step  m_step;                                                      // +0x60
    // Positions from 0 to 1.
    float m_leavePosition;                                             // +0x64  of the old animation
    float m_enterPosition;                                             // +0x68  of the new one
    float m_clipStart;                                                 // +0x6c
    float m_clipEnd;                                                   // +0x70  where the mix with the new animation begins
    float m_clipLimit;                                                 // +0x74  where that mix ends
    float m_startBlend;                                                // +0x78  parts of the length
    float m_endBlend;                                                  // +0x7c
    float m_lastPosition;                                              // +0x80
    float m_switchPoint;                                               // +0x84  where the next step begins
    int   m_unknown88;                                                 // +0x88  no code that uses it was found
};
}

// INSTANTIATE: template class Array<Anim::TransitionSpeedBlendHolderSlot*>;
