// STATUS: MATCH
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 007eb510
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
