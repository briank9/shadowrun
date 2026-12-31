// The animation states of a character's body and their transitions.
#pragma once

#include "AnimStateEngine.h"

namespace sr
{
class Biped;

// A transition between two body animations that notifies the character's weapon on trigger 0x33.
class BipedAnimTransitionState : public Anim::AnimTransition
{
public:
    static void RegisterClass();                                       // 0x008c6570
    static void UnregisterClass();                                     // 0x008c5240
    static NodeLite* Create();                                         // 0x008c57c0

    static BipedAnimTransitionState* CreateTransition(Anim::AnimHolderState* source, Anim::AnimHolderState* newState);   // 0x008c5860
    static BipedAnimTransitionState* CreateTransition(Anim::AnimTransition* source, Anim::AnimHolderState* newState);    // 0x008c5880

    BipedAnimTransitionState(ClassData* classData);                    // 0x008c53d0
    virtual ~BipedAnimTransitionState();                               // 0x008c5270
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);   // 0x008c5430
    virtual void Finish(float restTime);                               // 0x008c58a0

    void SetCharacter(const Biped* biped);                             // 0x008c5790

    static NodeLiteClassData* s_class;                                 // 0x01959e6c

    friend class BipedAnimStateEngine;

private:
    ObjectHandle<Biped> m_biped;                                       // +0xac
};

// The body animation state engine for a biped character.
class BipedAnimStateEngine : public Anim::AnimStateEngine
{
public:
    static void RegisterClass();                                       // 0x008c6670
    static void UnregisterClass();                                     // 0x008c5290
    static void* Create(HandlePool pool);                              // 0x008c5930

    BipedAnimStateEngine(ClassData* classData);                        // 0x008c5470
    virtual ~BipedAnimStateEngine();                                   // 0x008c52c0
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);   // 0x008c5a10
    virtual void Save(IO::Stream* stream, ErrorList* errors);          // 0x008c5a60
    virtual Anim::AnimTransition* NewTransition(Anim::AnimHolderState* source, Anim::AnimHolderState* newState);   // 0x008c62e0
    virtual Anim::AnimTransition* NewTransition(Anim::AnimTransition* source, Anim::AnimHolderState* newState);    // 0x008c6240
    virtual SharedWString GetStateName(int id);                        // 0x008c64b0
    virtual SharedWString GetTriggerName(int trigger);                 // 0x008c6510
    virtual Anim::AnimTransition* FindTransition(Anim::AnimState* source, Anim::AnimHolderState* newState, int trigger);   // 0x008c5390
    virtual void OnTransitionStart(Anim::AnimTransition* transition);  // 0x008c6400
    virtual void AddPose(FasaAnim::PoseTree* poses, float weight);     // 0x008c54d0
    virtual bool StartTransition();                                    // 0x008c6380
    virtual bool Vf22();                                               // 0x008c5380
    virtual void SetCharacter(Biped* biped);                           // 0x008c5d70
    virtual void BindValues(Biped* biped);                             // 0x008c6020
    virtual bool IsAnimationFinished();                                // 0x008c52d0
    virtual bool Advance(float deltaTime);                             // 0x008c5ce0

    void RequestStateWithCurrent(int trigger);                         // 0x008c5330
    void RequestStateChecked(int state);                               // 0x008c5350
    bool GetStrikeTime(bool* isCombo, float* time);                    // 0x008c5510
    bool IsInAction();                                                 // 0x008c5570
    void SetStrikeMode(int mode);                                      // 0x008c5620
    void PlayMotion(int state, int nextState);                         // 0x008c5a90

    static NodeClassData* s_class;                                     // 0x01959e70

protected:
    friend class Biped;

    static void BindSpeed(Anim::AnimTransition* transition, Biped* biped);

    float               m_unknown70;                                   // +0x70
    bool                m_unknown74;                                   // +0x74
    ObjectHandle<Biped> m_biped;                                       // +0x78
};

// Shadowrun subclass of BipedAnimStateEngine (adds no members).
class srBipedAnimStateEngine : public BipedAnimStateEngine
{
public:
    static void RegisterClass();                                       // 0x008c5140
    static void UnregisterClass();                                     // 0x008c5030
    static void* Create(HandlePool pool);                              // 0x008c5090

    srBipedAnimStateEngine(ClassData* classData);                      // 0x008c5060
    virtual ~srBipedAnimStateEngine();                                 // 0x008c5080
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);   // 0x008c5100

    static NodeClassData* s_class;                                     // 0x01959e68
};
}
