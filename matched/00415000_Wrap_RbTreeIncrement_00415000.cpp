// STATUS: MATCH
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 00415000
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
