// The state of a bot that throws an anti-magic grenade.
#pragma once

#include "TimedChance.h"
#include "State.h"

namespace sr
{
class Bot_AMGrenade : public gaia::State
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    Bot_AMGrenade(ClassData* classData);
    virtual ~Bot_AMGrenade();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual bool Update();
    virtual void Enter();
    virtual void Leave();
    virtual double GetDesire();

    static Adept::ReceiverClassData* s_class;                          // 0x01959580

private:
    TimedChance m_chance;                                              // +0x40
    float       m_aimTime;                                             // +0x50  when it began to aim
};
}
