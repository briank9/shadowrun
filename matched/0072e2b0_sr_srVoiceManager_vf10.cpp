// STATUS: MATCH
// DOES: [Audio] Returns a set of marks for all switched on voice channels that belong to a player on this machine.
struct Registry { void* find(const unsigned&); };
extern Registry* g_registry;
struct Channel {
    bool enabled;
    char pad[0x6B];
};
struct srVoiceManager {
    char pad[0x2014];
    int count;
    Channel channels[32];
    void vf10(unsigned*, bool);
};

// FUNCTION: 0072e2b0
void srVoiceManager::vf10(unsigned* mask, bool skip) {
    Registry* registry = g_registry;
    if (!skip) {
        for (int i = 0; i < count; ++i) {
            if (channels[i].enabled && registry->find(i))
                *mask |= 1u << i;
        }
    }
}
