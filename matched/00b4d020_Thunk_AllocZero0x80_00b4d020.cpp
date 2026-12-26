// STATUS: MATCH
// DOES: [Physics] Calls hkPointerMap32_ctor (00a4d860) and returns the object.
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 00b4d020
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
