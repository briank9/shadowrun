// Functions of srPlayer and humanPlayer that are still missing in SrPlayer.h, among them those for the pictures over the whole screen, such
// as those of magic and tech.
// The names of the functions are ours.
#pragma once

#include "SrHud.h"
#include "SrPlayer.h"

namespace sr
{
class srPlayerCalls : public srPlayer
{
public:
    // Passes a character that he has noticed on to what controls the player.
    void NoteSeen(Biped* target, float distance, float unknown);       // 0x007820f0
};

class humanPlayerCalls : public humanPlayer
{
public:
    void AddScreenElement(HUDElement* element);                        // 0x007c9540
    void RemoveScreenElement(HUDElement* element);                     // 0x007c5910
};
}
