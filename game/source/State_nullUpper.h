// The state of a character that leaves its view alone.
#pragma once

#include "State.h"

namespace gaia
{
class State_nullUpper : public State
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    State_nullUpper(ClassData* classData);
    virtual ~State_nullUpper();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);

    static Adept::ReceiverClassData* s_class;                          // 0x01279c5c
};
}

// INLINE: 00599fd0 ??$IsA@VState_nullUpper@gaia@@@Receiver@Adept@@QBE_NXZ
// INSTANTIATE: template bool Adept::Receiver::IsA<gaia::State_nullUpper>() const;
