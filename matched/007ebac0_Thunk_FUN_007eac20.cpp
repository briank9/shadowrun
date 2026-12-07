// STATUS: MATCH
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 007ebac0
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
