// The state of a platoon of bots that goes for the artifact or brings it home.
#pragma once

#include "teamp_State.h"

namespace sr
{
class teamp_flag : public teamp_State
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    teamp_flag(ClassData* classData);
    virtual ~teamp_flag();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual double GetDesire();
    virtual bool Update();

    static Adept::ReceiverClassData* s_class;                          // 0x01959730
};
}
