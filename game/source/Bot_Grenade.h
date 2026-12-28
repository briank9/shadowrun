// The state of a bot that throws a grenade.
#pragma once

#include "TimedChance.h"
#include "State.h"

namespace sr
{
class Bot_Grenade : public gaia::State
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    Bot_Grenade(ClassData* classData);
    virtual ~Bot_Grenade();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual bool Update();
    virtual void Enter();
    virtual void Leave();
    virtual double GetDesire();

    static Adept::ReceiverClassData* s_class;                          // 0x01959584

private:
    TimedChance m_chance;                                              // +0x40
    Vec3        m_unknown50;                                           // +0x50
    float       m_aimTime;                                             // +0x5c  when it began to aim
};
}
