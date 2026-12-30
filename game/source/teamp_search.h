// The state of a platoon of bots that searches for the enemies.
#pragma once

#include "teamp_State.h"

namespace sr
{
class teamp_search : public teamp_State
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    teamp_search(ClassData* classData);
    virtual ~teamp_search();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual double GetDesire();
    virtual void Enter();

    static Adept::ReceiverClassData* s_class;                          // 0x0195971c
};
}
