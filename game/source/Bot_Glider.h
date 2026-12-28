// The state of a bot that uses the glider. Nothing is done with it: it never wants to run.
#pragma once

#include "State.h"

namespace sr
{
class Bot_Glider : public gaia::State
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    Bot_Glider(ClassData* classData);
    virtual ~Bot_Glider();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void Shutdown();
    virtual bool Update();

    static Adept::ReceiverClassData* s_class;                          // 0x019595d8
};
}
