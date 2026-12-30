// The state of a platoon of bots that gathers again.
#pragma once

#include "teamp_State.h"

namespace sr
{
class teamp_regroup : public teamp_State
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    teamp_regroup(ClassData* classData);
    virtual ~teamp_regroup();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual double GetDesire();
    virtual bool Update();
    virtual void Enter();

    static Adept::ReceiverClassData* s_class;                          // 0x0195972c
};
}
