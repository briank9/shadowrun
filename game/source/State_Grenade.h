// The state of a character that throws a grenade. An order starts it, it never wants to run by itself.
#pragma once

#include "State.h"

namespace sr
{
class State_Grenade : public gaia::State
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    State_Grenade(ClassData* classData);
    virtual ~State_Grenade();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void Enter();
    virtual double GetDesire();

    static Adept::ReceiverClassData* s_class;                          // 0x019595f4
};
}
