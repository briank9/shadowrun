// Lets the players talk to each other. Only what the files here use so far.
#pragma once

namespace Adept { class Player; class VoiceManager; }
namespace Netlib { class DyconetConnection; class LocalUser; class User; }
extern Adept::VoiceManager* g_voiceManager;                            // 0x01278d08

namespace Adept
{
class VoiceManager
{
public:
    // Whether one of the two has switched off the voice of the other.
    bool IsEitherMuted(const Player* player, const Player* other);     // 0x004d3560
    void SendVoice();                                                  // 0x004d8d80
    // For the players of other machines.
    void AddPlayer(Netlib::DyconetConnection* connection, Netlib::User* user); // 0x004d7310
    void RemovePlayer(Netlib::User* user);                             // 0x004d79e0
    void RegisterLocalTalker(Netlib::LocalUser* user);                 // 0x004d8960
    void UnregisterLocalTalker(Netlib::LocalUser* user);               // 0x004d40a0

    // INLINE: 004ee330 ?Get@VoiceManager@Adept@@SAPAV12@XZ
    static VoiceManager* Get() { return g_voiceManager; }
};
}
