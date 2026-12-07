// STATUS: MATCH
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 00917a70
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
