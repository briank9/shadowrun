// STATUS: MATCH
// DOES: [Animation] Calls hkPointerMap32_ctor (00a4d860) and returns the object.
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 00b486e0
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
