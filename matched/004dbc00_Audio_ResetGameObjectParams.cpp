// STATUS: MATCH
// DOES: [Audio] Resets the settings of a sound object.
// NAME: SoundObject_ResetSettings
namespace AK { namespace SoundEngine {
    void SetActiveListeners(unsigned, unsigned);
    void SetGameObjectDryLevelValue(unsigned, float);
    void SetObjectObstructionAndOcclusion(unsigned, unsigned, float, float);
    void SetGameObjectEnvironmentsValues(unsigned, const void*, unsigned);
} }

struct Audio {
    char pad[13];
    bool enabled;
    char pad2[0x2a];
    bool* listeners;
    void ResetGameObjectParams(unsigned);
};

// FUNCTION: 004dbc00
void Audio::ResetGameObjectParams(unsigned id) {
    if (!enabled) return;
    unsigned mask = 0;
    if (listeners[0]) mask |= 1;
    if (listeners[1]) mask |= 2;
    AK::SoundEngine::SetActiveListeners(id, mask);
    AK::SoundEngine::SetGameObjectDryLevelValue(id, 1.0f);
    AK::SoundEngine::SetObjectObstructionAndOcclusion(id, 0, 0.0f, 0.0f);
    AK::SoundEngine::SetGameObjectEnvironmentsValues(id, 0, 0);
}
