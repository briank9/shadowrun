// Plays the sounds of the game. Only what the files here use so far.
#pragma once

namespace Adept
{
class WSoundManager
{
public:
    void Update();                                                     // 0x004e3480
    void PauseAll();                                                   // 0x004e1ef0
    void ResumeAll();                                                  // 0x004e1f60
};
}
extern Adept::WSoundManager* g_soundManager;                           // 0x01279030
