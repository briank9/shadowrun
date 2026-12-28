// The state of a summoned minion: it follows the enemies of its magician and strikes them.
#pragma once

#include "State.h"

namespace sr
{
class State_Minion : public gaia::State
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    State_Minion(ClassData* classData);
    virtual ~State_Minion();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void OnReachedDestination(const Adept::ReceiverMessage* message);
    virtual void OnNoPath(const Adept::ReceiverMessage* message);
    virtual bool Update();
    virtual void Enter();
    virtual void Leave();
    virtual double GetDesire();

    static Adept::ReceiverClassData* s_class;                          // 0x01959560

private:
    void StartMove();                                                  // 0x008005d0

    bool  m_isNew;                                                     // +0x40
    float m_farSpeed;                                                  // +0x44  the speed while the goal is far away
    float m_moveTime;                                                  // +0x48  when it moves again, in seconds
    float m_elapsedTime;                                               // +0x4c  since the last move
    bool  m_isNear;                                                    // +0x50  the last move was a quick change of place near the target
};
}
