// STATUS: MATCH
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 008b05d0
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
