// Plays the sounds of the game. Only what the files here use so far.
#pragma once

namespace gaia { class CSoundArea; }
namespace Adept
{
class WSoundInstance;

class WSoundManager
{
public:
    // 0 for none.
    void SetSoundArea(gaia::CSoundArea* soundArea);                    // 0x004da1a0
    // Posts the event with this name after "Play_". 0 without a name.
    WSoundInstance* Play(const wchar_t* name, int unknown);            // 0x004e1d30
    void Update();                                                     // 0x004e3480
    void PauseAll();                                                   // 0x004e1ef0
    void ResumeAll();                                                  // 0x004e1f60
};
}
extern Adept::WSoundManager* g_soundManager;                           // 0x01279030
