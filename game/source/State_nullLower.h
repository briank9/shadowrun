// The state of a character that leaves its movement alone.
#pragma once

#include "State.h"

namespace gaia
{
class State_nullLower : public State
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    State_nullLower(ClassData* classData);
    virtual ~State_nullLower();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);

    static Adept::ReceiverClassData* s_class;                          // 0x01279c58
};
}

// INLINE: 00599da0 ??$IsA@VState_nullLower@gaia@@@Receiver@Adept@@QBE_NXZ
// INSTANTIATE: template bool Adept::Receiver::IsA<gaia::State_nullLower>() const;
