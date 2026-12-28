// The state of a bot that turns into smoke.
#pragma once

#include "TimedChance.h"
#include "State.h"

namespace sr
{
class Bot_Ghost : public gaia::State
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    Bot_Ghost(ClassData* classData);
    virtual ~Bot_Ghost();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual bool Update();
    virtual double GetDesire();

    static Adept::ReceiverClassData* s_class;                          // 0x019595d4

private:
    TimedChance m_chance;                                              // +0x40
};
}
