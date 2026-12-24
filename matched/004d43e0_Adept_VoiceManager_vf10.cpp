// STATUS: MATCH
// DOES: [Voice chat] Collects the local users who take part in voice chat and have a player in the match.
// NAME: Adept::VoiceManager::GetUsersWithPlayer
struct Player { int pad[2]; unsigned key; };
extern Player* g_players[];
struct Registry { void* find(const unsigned&); };
extern Registry* g_registry;
struct Channel {
    bool enabled;
    char pad[0x6B];
};
struct VoiceManager {
    char pad[0x2014];
    int count;
    Channel channels[32];
    void vf10(unsigned*, bool);
};

// FUNCTION: 004d43e0
void VoiceManager::vf10(unsigned* mask, bool skip) {
    Registry* registry = g_registry;
    if (!skip) {
        for (int i = 0; i < count; ++i) {
            if (channels[i].enabled) {
                Player* player = g_players[i];
                if (registry->find(player->key))
                    *mask |= 1u << i;
            }
        }
    }
}
