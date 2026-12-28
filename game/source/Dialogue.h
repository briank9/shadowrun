// The speech of the characters. Only what srAI uses; the class comes when its file is built. The names are guesses.
#pragma once

#include "ResourceId.h"

namespace sr
{
class Dialogue
{
public:
    // A voice for the lines of a character, by the id of a list of lines. The number goes back when the character is gone.
    int TakeVoice(const ResourceId& lines);                            // 0x008a7570
    void ReleaseVoice(int voice);                                      // 0x008a3d40
};
Dialogue* GetDialogue();                                               // 0x008a3160
}
