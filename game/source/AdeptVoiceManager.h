// Lets the players talk to each other. Only what the files here use so far.
#pragma once

namespace Adept { class Player; class VoiceManager; }
extern Adept::VoiceManager* g_voiceManager;                            // 0x01278d08

namespace Adept
{
class VoiceManager
{
public:
    // Whether one of the two has switched off the voice of the other.
    bool IsEitherMuted(const Player* player, const Player* other);     // 0x004d3560
    void SendVoice();                                                  // 0x004d8d80

    // INLINE: 004ee330 ?Get@VoiceManager@Adept@@SAPAV12@XZ
    static VoiceManager* Get() { return g_voiceManager; }
};
}
