// The state of a character that flies into a rage. Only a declaration; the class comes when its file is built.
#pragma once

#include "State.h"

namespace sr
{
class State_Berserk : public gaia::State
{
public:
    static Adept::ReceiverClassData* s_class;                          // 0x01959604
};
}
