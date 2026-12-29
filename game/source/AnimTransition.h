// The change from one state of a character's animation to another: the two animations are mixed, or a clip is played in between.
// Its functions are at 0x004a3f10-0x004a4700 and 0x004a4dd0-0x004a87f0. Most names are ours.
#pragma once

#include "AnimState.h"
#include "Curve.h"

namespace Anim
{
// The numbers come from the files of the animations.
enum AnimTrigger { kNoTrigger };
enum AnimActionType { kActionType0 };
// How the new state starts when it is mixed with the old one.
enum AnimSync
{
    kSyncNone,                                                         // at its enter position
    kSyncSamePosition,
    kSyncMirroredPosition,                                             // 1 minus the position of the old one
};
// How fast the old state plays until it is left.
enum AnimLeaveSpeed
{
    kLeaveSpeedFollows,                                                // the speed of the character
    kLeaveSpeedFixed,
    kLeaveSpeedUnknown2,
    kLeaveSpeed150,                                                    // 1.5 times
    kLeaveSpeed200,
    kLeaveSpeed300,
};

class AnimTransition : public AnimState
{
public:
    enum Step
    {
        kStepNone,
        kStepOldState,                                                 // waits until the old state has come to its leave position
        kStepMix,                                                      // without a clip, straight to the new state
        kStepMixToClip,
        kStepClip,
        kStepMixFromClip,
        kStepFinished
    };

    static void RegisterClass();                                       // 0x004a8950
    static void UnregisterClass();                                     // 0x004a3e90
    static NodeLite* Create();                                         // 0x004a8700

    AnimTransition(ClassData* classData);                              // 0x004a73d0
    virtual ~AnimTransition();                                         // 0x004a4dd0  the one that frees the memory
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);   // 0x004a7630
    virtual void Save(IO::Stream* stream, ErrorList* errors);          // 0x004a7890
    virtual void Release();                                            // 0x004a75c0
    virtual float GetPosition();                                       // 0x004a8560
    virtual void SetPosition(float position, bool isStart);            // 0x004a4590  not written in the original either
    virtual void AddPose(FasaAnim::PoseTree* poses, float weight, bool unknown);   // 0x004a8320
    virtual void Update(float deltaTime);                              // 0x004a5c50
    virtual void Play();                                               // 0x004a4e00
    virtual void Stop();                                               // 0x004a44d0  must not be called, see StopExcept
    virtual void Pause();                                              // 0x004a4550
    // Of the clip or, without one, of the mix; a part of the length.
    // INLINE: 004a3f10 ?GetLength@AnimTransition@Anim@@UAEMXZ
    virtual float GetLength()
    {
        if (m_clip)
            return m_clipLimit - m_clipStart;
        return m_startBlend;
    }
    virtual bool GetFlag1();                                           // 0x004a4150
    virtual bool GetFlag2();                                           // 0x004a4230
    virtual bool GetFlag3();                                           // 0x004a4310
    virtual bool GetFlag4();                                           // 0x004a43f0
    virtual float GetFlag4Strength();                                  // 0x004a7ab0
    virtual float GetFacialPoseStrength();                             // 0x004a7bf0
    virtual void AddFacialPose(BlenderNodeBase** faces, Array<bool>* resetFaces, Array<bool>* advancedFaces,
                               FasaAnim::PoseTree* poses, float weight, float deltaTime);   // 0x004a7d30
    virtual bool BlocksState(AnimState* other);                        // 0x004a6ca0
    // Stops all animations that take part, but not the given one.
    virtual void StopExcept(AnimHolderState* state);                   // 0x004a5b30
    virtual void FinishStep(AnimHolderState* state);                   // 0x004a3f30
    // The time that was left over at the end.
    virtual float GetRestTime();                                       // 0x004a45c0
    virtual void UpdateSwitchPoint(float deltaTime);                   // 0x004a6280
    virtual void Finish(float restTime);                               // 0x004a4690

    // Of a chain of transitions the state that the first one started from.
    AnimHolderState* GetFirstState();                                  // 0x004a45e0
    AnimTransition* GetSourceTransition();                             // 0x004a4620
    AnimHolderState* GetNewState();                                    // 0x004a4640
    void SetNewState(AnimHolderState* state);                          // 0x004a4660
    void SetOldState(AnimHolderState* state);                          // 0x004a4010
    void SetSourceTransition(AnimTransition* transition);              // 0x004a4050
    // The state or transition that is active now, and the one to go to.
    void SetSource(AnimState* source, AnimHolderState* newState);      // 0x004a6d00
    bool StartsFromNothing();                                          // 0x004a46c0
    // Plays the state from its beginning, or lets it go on when it plays already.
    void StartState(AnimState* state);                                 // 0x004a4080
    // From the middle of the clip on the new state counts as the present one.
    bool IsPastClipMiddle();                                           // 0x004a4500
    // From 0 to 1.
    float GetMixWeight();                                              // 0x004a6800

    // The engine calls these for a transition that it has made itself.
    void SetStep(int step) { m_step = step; }
    void SetLeavePosition(float position) { m_leavePosition = position; }
    void SetEnterPosition(float position) { m_enterPosition = position; }
    void SetStartBlend(float blend, int unknown) { m_startBlend = blend; }
    void SetTemporary() { m_isTemporary = true; }

    // INLINE: 004a3850 ?IsFinished@AnimTransition@Anim@@QBE_NXZ
    bool IsFinished() const { return m_step == kStepFinished; }
    // INLINE: 004a3860 ?IsTemporary@AnimTransition@Anim@@QBE_NXZ
    bool IsTemporary() const { return m_isTemporary; }
    AnimTrigger GetTrigger() const { return m_trigger; }
    // INLINE: 004a3870 ?GetClip@AnimTransition@Anim@@QBEPAVBlenderNodeBase@2@XZ
    BlenderNodeBase* GetClip() const { return m_clip; }
    // Whether the transition is the given one or comes from it. Also true when more than three hang together.
    bool IsLinkedTo(const AnimTransition* transition) const;           // 0x004a40e0

    static NodeLiteClassData* s_class;                                 // 0x012779d8

    friend class AnimStateEngine;
    friend class sr::WeaponAnimStateEngine;
    friend class sr::BipedAnimStateEngine;

protected:
    int               m_step;                                          // +0x24  see Step
    AnimStateId       m_newStateId;                                    // +0x28
    AnimStateId       m_oldStateId;                                    // +0x2c  what the file says
    AnimStateId       m_oldId;                                         // +0x30  of the state it started from
    AnimTrigger       m_trigger;                                       // +0x34
    BlenderNodeBase*  m_clip;                                          // +0x38  0: the two states are mixed
    PixelStorm::Curve* m_curve;                                        // +0x3c  for the mix, may be 0
    AnimState*        m_oldState;                                      // +0x40  or a transition, see m_sourceTransition
    AnimHolderState*  m_newState;                                      // +0x44
    int               m_leaveFrame;                                    // +0x48  this and the other frames: see TransitionFrames
    AnimSync          m_sync;                                          // +0x4c
    int               m_enterFrame;                                    // +0x50
    int               m_startBlendFrames;                              // +0x54
    int               m_endBlendFrames;                                // +0x58
    int               m_firstFrame;                                    // +0x5c
    int               m_lastFrame;                                     // +0x60
    int               m_middleFrame;                                   // +0x64
    // Positions from 0 to 1, -1: none.
    float             m_leavePosition;                                 // +0x68  of the old state
    float             m_enterPosition;                                 // +0x6c  of the new state
    float             m_clipStart;                                     // +0x70
    float             m_clipMiddle;                                    // +0x74
    float             m_clipEnd;                                       // +0x78  where the mix with the new state begins
    float             m_clipLimit;                                     // +0x7c  where the mix ends
    float             m_startBlend;                                    // +0x80  parts of the length
    float             m_endBlend;                                      // +0x84
    float             m_time;                                          // +0x88
    AnimLeaveSpeed    m_leaveSpeed;                                    // +0x8c
    AnimHolderState*  m_firstState;                                    // +0x90
    AnimTransition*   m_sourceTransition;                              // +0x94  a transition that was not finished
    float             m_switchPoint;                                   // +0x98  where the next step begins
    float             m_restTime;                                      // +0x9c
    int               m_id;                                            // +0xa0
    bool              m_isTemporary;                                   // +0xa4  made by the engine with all times, freed at the end
    bool              m_startsFromNothing;                             // +0xa5
    bool              m_startsAtOnce;                                  // +0xa6  does not wait for the leave position
    bool              m_keepsFrames;                                   // +0xa7  does not ask the clip when it follows a transition
    bool              m_isClipSpeedFixed;                              // +0xa8
    bool              m_pausesOldState;                                // +0xa9
};

// A transition that belongs to an action. Its vtable is at 0x00f1d598.
class AnimAction : public AnimTransition
{
public:
    static void RegisterClass();                                       // 0x004a8a20
    static void UnregisterClass();                                     // 0x004a4700
    static NodeLite* Create();                                         // 0x004a87f0

    AnimAction(ClassData* classData);                                  // 0x004a8590
    virtual ~AnimAction();                                             // 0x004a4760
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);   // 0x004a85d0
    virtual void Save(IO::Stream* stream, ErrorList* errors);          // 0x004a8630

    static NodeLiteClassData* s_class;                                 // 0x012779dc

    friend class AnimStateEngine;

private:
    AnimActionType m_type;                                             // +0xac
};

// Make a transition between two states, or from another transition that is not finished yet.
AnimTransition* CreateTransition(AnimHolderState* source, AnimHolderState* newState);   // 0x004a8790
AnimTransition* CreateTransition(AnimTransition* source, AnimHolderState* newState);    // 0x004a87c0
}

namespace IO
{
// INSTANTIATE: template IO::Stream* IO::Read<Anim::AnimTrigger>(IO::Stream*, Anim::AnimTrigger&);
// INSTANTIATE: template IO::Stream* IO::Write<Anim::AnimTrigger>(IO::Stream*, const Anim::AnimTrigger&);
// INSTANTIATE: template IO::Stream* IO::Read<Anim::AnimActionType>(IO::Stream*, Anim::AnimActionType&);
// INSTANTIATE: template IO::Stream* IO::Write<Anim::AnimActionType>(IO::Stream*, const Anim::AnimActionType&);
// INSTANTIATE: template IO::Stream* IO::Read<Anim::AnimSync>(IO::Stream*, Anim::AnimSync&);
// INSTANTIATE: template IO::Stream* IO::Write<Anim::AnimSync>(IO::Stream*, const Anim::AnimSync&);
// INSTANTIATE: template IO::Stream* IO::Read<Anim::AnimLeaveSpeed>(IO::Stream*, Anim::AnimLeaveSpeed&);
// INSTANTIATE: template IO::Stream* IO::Write<Anim::AnimLeaveSpeed>(IO::Stream*, const Anim::AnimLeaveSpeed&);
// INLINE: 004a37b0 ?ReadValue@IO@@YAPAVStream@1@PAV21@AAW4AnimTrigger@Anim@@@Z
inline Stream* ReadValue(Stream* stream, Anim::AnimTrigger& value) { return stream->ReadBytes(&value, sizeof(value)); }
// INLINE: 004a37d0 ?WriteValue@IO@@YAPAVStream@1@PAV21@ABW4AnimTrigger@Anim@@@Z
inline Stream* WriteValue(Stream* stream, const Anim::AnimTrigger& value) { return stream->WriteBytes(&value, sizeof(value)); }
// INLINE: 004a37f0 ?ReadValue@IO@@YAPAVStream@1@PAV21@AAW4AnimActionType@Anim@@@Z
inline Stream* ReadValue(Stream* stream, Anim::AnimActionType& value) { return stream->ReadBytes(&value, sizeof(value)); }
// INLINE: 004a3810 ?WriteValue@IO@@YAPAVStream@1@PAV21@ABW4AnimActionType@Anim@@@Z
inline Stream* WriteValue(Stream* stream, const Anim::AnimActionType& value) { return stream->WriteBytes(&value, sizeof(value)); }
// INLINE: 004a3880 ?ReadValue@IO@@YAPAVStream@1@PAV21@AAW4AnimSync@Anim@@@Z
inline Stream* ReadValue(Stream* stream, Anim::AnimSync& value) { return stream->ReadBytes(&value, sizeof(value)); }
// INLINE: 004a38a0 ?WriteValue@IO@@YAPAVStream@1@PAV21@ABW4AnimSync@Anim@@@Z
inline Stream* WriteValue(Stream* stream, const Anim::AnimSync& value) { return stream->WriteBytes(&value, sizeof(value)); }
// INLINE: 004a38c0 ?ReadValue@IO@@YAPAVStream@1@PAV21@AAW4AnimLeaveSpeed@Anim@@@Z
inline Stream* ReadValue(Stream* stream, Anim::AnimLeaveSpeed& value) { return stream->ReadBytes(&value, sizeof(value)); }
// INLINE: 004a38e0 ?WriteValue@IO@@YAPAVStream@1@PAV21@ABW4AnimLeaveSpeed@Anim@@@Z
inline Stream* WriteValue(Stream* stream, const Anim::AnimLeaveSpeed& value) { return stream->WriteBytes(&value, sizeof(value)); }
}
