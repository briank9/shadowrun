// The state of a platoon of bots in which each one fights on its own.
#pragma once

#include "teamp_State.h"

namespace sr
{
class teamp_cowboy : public teamp_State
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    teamp_cowboy(ClassData* classData);
    virtual ~teamp_cowboy();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual double GetDesire();
    virtual void Enter();

    static Adept::ReceiverClassData* s_class;                          // 0x01959734
};
}
