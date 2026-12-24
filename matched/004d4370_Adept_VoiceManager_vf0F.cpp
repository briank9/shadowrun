// STATUS: MATCH
// DOES: [Voice chat] Collects the local users who take part in voice chat but have no player in the match.
// NAME: Adept::VoiceManager::GetUsersWithoutPlayer
namespace Adept {
struct UserInfo { int pad[2]; unsigned id; };
extern UserInfo* g_users[];
struct VoiceService { int check(unsigned*); };
extern VoiceService* g_voice;
struct Entry { bool active; char pad[0x6b]; };
struct VoiceManager {
    char pad[0x2014];
    int count;
    Entry entries[32];
    void vf0F(int, unsigned*);
};

// FUNCTION: 004d4370
void VoiceManager::vf0F(int, unsigned* mask) {
    VoiceService* voice = g_voice;
    for (int i = 0; i < count; i++) {
        if (entries[i].active) {
            UserInfo* user = g_users[i];
            if (!voice->check(&user->id))
                *mask |= 1u << i;
        }
    }
}
}
