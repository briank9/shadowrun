// The state of a platoon of bots that pretends to attack.
#pragma once

#include "teamp_State.h"

namespace sr
{
class teamp_feint : public teamp_State
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    teamp_feint(ClassData* classData);
    virtual ~teamp_feint();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual double GetDesire();
    virtual void Enter();

    static Adept::ReceiverClassData* s_class;                          // 0x01959720
};
}
