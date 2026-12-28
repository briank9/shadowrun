// The state that keeps a bot ready to fight. It never wants to run by itself.
#pragma once

#include "State.h"

namespace sr
{
class Bot_Combat : public gaia::State
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    Bot_Combat(ClassData* classData);
    virtual ~Bot_Combat();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual bool Update();

    static Adept::ReceiverClassData* s_class;                          // 0x019595b4
};
}
