// The state of a character that walks from point to point along the route of its squad.
#pragma once

#include "FloatRange.h"
#include "State.h"

namespace sr
{
class State_Patrol : public gaia::State
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    State_Patrol(ClassData* classData);
    virtual ~State_Patrol();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void OnReachedDestination(const Adept::ReceiverMessage* message);
    virtual void OnNoPath(const Adept::ReceiverMessage* message);
    virtual bool Update();
    virtual void Enter();
    virtual double GetDesire();

    static Adept::ReceiverClassData* s_class;                          // 0x01959570

private:
    void PickNextPoint();                                              // 0x008031c0

    FloatRange m_delay;                                                // +0x40  how long it waits at a point
    bool       m_isInOrder;                                            // +0x48  one point after the other and not at random
    float      m_elapsedTime;                                          // +0x4c  since it reached the point
    float      m_waitTime;                                             // +0x50
    int        m_index;                                                // +0x54  the point of the route
};
}
