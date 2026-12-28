// The state of a character that has nothing to do with enemies: it is calm. How long it waits after a fight comes from the data.
#pragma once

#include "State.h"

namespace sr
{
class State_Calm : public gaia::State
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    State_Calm(ClassData* classData);
    virtual ~State_Calm();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual bool Update();
    virtual void Leave();
    virtual double GetDesire();

    static Adept::ReceiverClassData* s_class;                          // 0x019596c4

private:
    float m_delay;                                                     // +0x40  in seconds, after the last alarm
};
}
