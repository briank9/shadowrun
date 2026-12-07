// STATUS: MATCH
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 007b16c0
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
