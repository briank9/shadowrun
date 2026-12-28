// Plays the sounds of the game. Only what the files here use so far.
#pragma once

namespace Adept
{
class WSoundManager
{
public:
    void Update();                                                     // 0x004e3480
};
}
extern Adept::WSoundManager* g_soundManager;                           // 0x01279030
