// STATUS: MATCH
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 007ebaf0
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
