// STATUS: MATCH
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 007eb4a0
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
