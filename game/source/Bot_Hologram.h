// The state of a bot that sends out a hologram. It never wants to run by itself, only when a script starts it.
#pragma once

#include "TimedChance.h"
#include "State.h"

namespace sr
{
class Bot_Hologram : public gaia::State
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    Bot_Hologram(ClassData* classData);
    virtual ~Bot_Hologram();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void Shutdown();
    virtual bool Update();
    virtual double GetDesire();

    static Adept::ReceiverClassData* s_class;                          // 0x019595e0

private:
    TimedChance m_chance;                                              // +0x40
};
}
