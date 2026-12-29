// The states of a character's animation, for example standing or running. One of them is active; the change from one to the next
// is a state, too (Anim::AnimTransition).
#pragma once

#include "BlenderNodeBase.h"
#include "ObjectHandle.h"

class Node;

namespace sr
{
class BipedAnimStateEngine;
class BipedAnimTransitionState;
class WeaponAnimStateEngine;
class WeaponAnimTransitionState;
}

namespace Anim
{
class AnimMultiHolder;
class AnimStateEngine;

// The numbers of the states come from the files of the animations.
enum AnimStateId
{
    kNoState = -1,
    kNoOldState = -2,
    kAnyState = -3
};

// Brings a position that has run past the beginning or the end back into the animation.
float WrapPosition(float position);                                    // 0x004a4910

// Most names of the functions are guesses.
class AnimState : public NodeLite
{
public:
    static void RegisterClass();                                       // 0x004a6e20
    static void UnregisterClass();                                     // 0x004a3930

    AnimState(ClassData* classData);                                   // 0x004a6f20
    // INLINE: 004a3960 ??1AnimState@Anim@@UAE@XZ
    // INLINE: 004a48e0 ??_GAnimState@Anim@@UAEPAXI@Z
    virtual ~AnimState() {}
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);   // 0x004a6fb0
    virtual void Save(IO::Stream* stream, ErrorList* errors);          // 0x004a70b0

    // Positions go from 0 to 1.
    virtual float GetPosition() = 0;
    virtual void SetPosition(float position, bool isStart) = 0;
    virtual void AddPose(FasaAnim::PoseTree* poses, float weight, bool unknown) = 0;
    virtual void Update(float deltaTime);                              // 0x004a39d0
    virtual void Play();                                               // 0x004a3a00
    virtual void Stop();                                               // 0x004a3a20
    virtual void Pause();                                              // 0x004a3a60
    virtual void Resume();                                             // 0x004a3a80
    virtual void Reset();                                              // 0x004a39f0
    // In seconds.
    virtual float GetLength() = 0;
    // What the first four flags mean is not known.
    // INLINE: 004a12e0 ?GetFlag1@AnimState@Anim@@UAE_NXZ
    virtual bool GetFlag1() { return m_flag1; }
    // INLINE: 004a12f0 ?GetFlag2@AnimState@Anim@@UAE_NXZ
    virtual bool GetFlag2() { return m_flag2; }
    // INLINE: 004a1300 ?GetFlag3@AnimState@Anim@@UAE_NXZ
    virtual bool GetFlag3() { return m_flag3; }
    // INLINE: 004a1310 ?GetFlag4@AnimState@Anim@@UAE_NXZ
    virtual bool GetFlag4() { return m_flag4; }
    // 1 when flag 4 is set, else 0.
    virtual float GetFlag4Strength();                                  // 0x004a39a0
    virtual float GetFacialPoseStrength();                             // 0x004a39b0
    virtual void AddFacialPose(BlenderNodeBase** faces, Array<bool>* resetFaces, Array<bool>* advancedFaces,
                               FasaAnim::PoseTree* poses, float weight, float deltaTime);   // 0x004a49c0
    // Whether the other state must not replace this one.
    virtual bool BlocksState(AnimState* other);                        // 0x004a3970

    // The engine that the state belongs to.
    void SetOwner(const Node* owner) { m_owner = owner; }

    bool IsPlaying();                                                  // 0x004a3a40
    bool IsPaused();                                                   // 0x004a3aa0
    // Whether the state has passed a position since its last Update, also when it started again from the beginning in between.
    // restTime gets the time that has gone by since then.
    bool HasPassed(float position, float* restTime);                   // 0x004a4a40

    static NodeLiteClassData* s_class;                                 // 0x012779d0

    friend class AnimStateEngine;
    friend class sr::WeaponAnimStateEngine;
    friend class sr::WeaponAnimTransitionState;
    friend class sr::BipedAnimStateEngine;
    friend class sr::BipedAnimTransitionState;

    // The name is a guess.
    void GiveWay()
    {
        m_priority = 0;
        m_unknown19 = false;
    }

protected:
    bool               m_flag1;                                        // +0x08
    bool               m_flag2;                                        // +0x09
    bool               m_flag3;                                        // +0x0a
    bool               m_flag4;                                        // +0x0b
    bool               m_unknown0C;                                    // +0x0c
    bool               m_isPlaying;                                    // +0x0d
    bool               m_isPaused;                                     // +0x0e
    float              m_lastPosition;                                 // +0x10
    int                m_priority;                                     // +0x14
    bool               m_canReplaceEqual;                              // +0x18  states with the same priority give way
    bool               m_unknown19;                                    // +0x19
    FacialPose         m_facialPose;                                   // +0x1c
    ObjectHandle<Node> m_owner;                                        // +0x20
};

// A state that plays one animation, or whatever stands for one.
class AnimHolderState : public AnimState
{
public:
    static void RegisterClass();                                       // 0x004a8880
    static void UnregisterClass();                                     // 0x004a3ac0
    static NodeLite* Create();                                         // 0x004a8680

    AnimHolderState(ClassData* classData);                             // 0x004a7130
    virtual ~AnimHolderState();                                        // 0x004a3b60
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);   // 0x004a71b0
    virtual void Save(IO::Stream* stream, ErrorList* errors);          // 0x004a72c0
    virtual void Release();                                            // 0x004a3b20
    virtual float GetPosition();                                       // 0x004a3ba0
    virtual void SetPosition(float position, bool isStart);            // 0x004a3be0
    virtual void AddPose(FasaAnim::PoseTree* poses, float weight, bool unknown);   // 0x004a3d00
    virtual void Update(float deltaTime);                              // 0x004a3ca0
    virtual void Play();                                               // 0x004a3d80
    virtual void Stop();                                               // 0x004a3dd0
    // Works out the blend times, too.
    virtual void Reset();                                              // 0x004a4c30
    virtual float GetLength();                                         // 0x004a3d40
    virtual void AddFacialPose(BlenderNodeBase** faces, Array<bool>* resetFaces, Array<bool>* advancedFaces,
                               FasaAnim::PoseTree* poses, float weight, float deltaTime);   // 0x004a4ba0
    virtual int GetId();                                               // 0x004a3b80
    virtual void FinishStep(float position);                           // 0x004a3c40
    // These hand the call on to the animation.
    virtual void Vf1F();                                               // 0x004a3df0
    virtual void Vf20();                                               // 0x004a3e20
    virtual void SetFlag38(bool value);                                // 0x004a3e50

    // INLINE: 004a1220 ?GetAnimation@AnimHolderState@Anim@@QBEPAVBlenderNodeBase@2@XZ
    BlenderNodeBase* GetAnimation() const { return m_animation; }
    bool IsLoop() const { return m_isLoop; }

    static NodeLiteClassData* s_class;                                 // 0x012779d4

    friend class AnimStateEngine;
    friend class AnimTransition;
    friend class sr::WeaponAnimStateEngine;
    friend class sr::WeaponAnimTransitionState;
    friend class sr::BipedAnimStateEngine;
    friend class sr::BipedAnimTransitionState;

protected:
    BlenderNodeBase* m_animation;                                      // +0x24
    AnimStateId      m_id;                                             // +0x28
    bool             m_isAtEnd;                                        // +0x2c
    bool             m_isLoop;                                         // +0x2d
    bool             m_unknown2E;                                      // +0x2e
    // Parts of the length; all three come from the animation when it is a set of several.
    float            m_blendTime;                                      // +0x30
    float            m_startPosition;                                  // +0x34  -1: none
    float            m_endPosition;                                    // +0x38  -1: none
};
}
