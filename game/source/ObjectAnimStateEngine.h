// The animation states of an object that is not a character.
#pragma once

#include "AnimStateEngine.h"

namespace sr
{
class Object;

// It is not different from its base class.
class ObjectAnimTransitionState : public Anim::AnimTransition
{
public:
    static void RegisterClass();                                       // 0x008c7e30
    static void UnregisterClass();                                     // 0x008c7b60
    static NodeLite* Create();                                         // 0x008c7c70

    ObjectAnimTransitionState(ClassData* classData) : Anim::AnimTransition(classData) {}
    virtual ~ObjectAnimTransitionState();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);   // 0x008c7d40
    virtual void Save(IO::Stream* stream, ErrorList* errors);          // 0x008c7d70

    static NodeLiteClassData* s_class;                                 // 0x01959e7c
};

class ObjectAnimStateEngine : public Anim::AnimStateEngine
{
public:
    enum State { kStateIdle = 1, kStateMoving = 2, kStateHit = 3, kStateDestroyed = 4, kStateActing = 5 };   // the names are guesses

    static void RegisterClass();                                       // 0x008c80c0
    static void UnregisterClass();                                     // 0x008c7bc0
    static void* Create(HandlePool pool);                              // 0x008c8080

    ObjectAnimStateEngine(ClassData* classData);                       // 0x008c7f30
    virtual ~ObjectAnimStateEngine();                                  // 0x008c7bf0
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);   // 0x008c7db0
    virtual void Save(IO::Stream* stream, ErrorList* errors);          // 0x008c7de0
    virtual SharedWString GetStateName(int id);                        // 0x008c7f50
    virtual SharedWString GetTriggerName(int trigger);                 // 0x008c7fb0
    virtual void AddPose(FasaAnim::PoseTree* poses, float weight);     // 0x008c7df0
    virtual bool StartTransition();                                    // 0x008c8040
    virtual bool FinishState();                                        // 0x008c7c00
    virtual bool Advance(float deltaTime);                             // 0x008c7c40  the name is a guess

    // Goes to the state.
    void ChangeState(int state);                                       // 0x008c8010
    bool IsBusyOrWaiting();                                            // 0x008c1560  the name is a guess

    bool HasState() const { return m_state != 0; }
    void SetObject(const Object* object) { m_object = object; }

    static NodeClassData* s_class;                                     // 0x01959e80

private:
    ObjectHandle<Object> m_object;                                     // +0x70
};
}
