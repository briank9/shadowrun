// The state of a character that goes to a place that somebody has given to it, see srAI::MoveTo.
#pragma once

#include "State.h"

namespace sr
{
class State_MoveTo : public gaia::State
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    State_MoveTo(ClassData* classData);
    virtual ~State_MoveTo();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void OnReachedDestination(const Adept::ReceiverMessage* message);
    virtual void OnNoPath(const Adept::ReceiverMessage* message);
    virtual bool Update();
    virtual void FinishStep();
    virtual void Enter();
    virtual void Leave();
    virtual double GetDesire();

    // A new goal; GetNowhere for none.
    void SetGoal(const Vec3& goal) { m_goal = goal; }

    static Adept::ReceiverClassData* s_class;                          // 0x01959574

private:
    void StartMove();                                                  // 0x00803f80

    Vec3  m_goal;                                                      // +0x40
    float m_radius;                                                    // +0x4c  how close is close enough
};
}
