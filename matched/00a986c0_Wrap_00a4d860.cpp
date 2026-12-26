// STATUS: MATCH
// DOES: [Reflection] Calls hkPointerMap32_ctor (00a4d860) and returns the object.
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 00a986c0
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
