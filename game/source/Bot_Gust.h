// The state of a bot that casts Gust.
#pragma once

#include "TimedChance.h"
#include "State.h"

namespace sr
{
class Bot_Gust : public gaia::State
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    Bot_Gust(ClassData* classData);
    virtual ~Bot_Gust();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual bool Update();
    virtual double GetDesire();

    static Adept::ReceiverClassData* s_class;                          // 0x019595d0

private:
    TimedChance m_chance;                                              // +0x40
    float       m_aimTime;                                             // +0x50  when it began to aim
};
}
