// Doors, lifts and other things that move between two states. Only declarations of what the script actions and conditions use; the
// class comes when its file is built.
#pragma once

#include "SrObject.h"

namespace sr
{
class Device : public Object
{
public:
    // For Entity::SetState and Entity::GetState. On the way the state is one of the middle two. The names are guesses.
    enum State { kOn = 5, kTurningOn = 6, kTurningOff = 7, kOff = 8 };

    static void SaveNew(IO::Stream* stream, const Adept::EntityModel* model);         // 0x008ce330

    static Adept::EntityClassData* s_class;                            // 0x01959ea4
};
}
