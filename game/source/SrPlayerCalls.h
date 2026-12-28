// Two functions of humanPlayer that are still missing in SrPlayer.h: the pictures over the whole screen, such as those of magic and tech.
// The names of the functions are ours.
#pragma once

#include "SrHud.h"
#include "SrPlayer.h"

namespace sr
{
class humanPlayerCalls : public humanPlayer
{
public:
    void AddScreenElement(HUDElement* element);                        // 0x007c9540
    void RemoveScreenElement(HUDElement* element);                     // 0x007c5910
};
}
