// The state of a character that fights with its weapon.
#pragma once

#include "State.h"

namespace sr
{
class State_Combat : public gaia::State
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    State_Combat(ClassData* classData);
    virtual ~State_Combat();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual bool Update();
    virtual void Enter();
    virtual double GetDesire();

    static Adept::ReceiverClassData* s_class;                          // 0x019596c8

private:
    float m_duration;                                                  // +0x40  in seconds, for how long it goes on without a target
    float m_startTime;                                                 // +0x44
    bool  m_isWaiting;                                                 // +0x48  there is no enemy to see
    bool  m_unknown49;                                                 // +0x49  whether it may show that it gets angry
};
}
