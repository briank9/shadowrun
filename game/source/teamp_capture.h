// The state of a platoon of bots that takes the artifact to the goal.
#pragma once

#include "teamp_State.h"

namespace sr
{
class teamp_capture : public teamp_State
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    teamp_capture(ClassData* classData);
    virtual ~teamp_capture();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual double GetDesire();
    virtual void Enter();

    static Adept::ReceiverClassData* s_class;                          // 0x01959728
};
}
