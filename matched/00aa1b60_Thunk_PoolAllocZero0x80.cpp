// STATUS: MATCH
// DOES: [Reflection] Calls hkPointerMap32_ctor (00a4d860) and returns the object.
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 00aa1b60
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
