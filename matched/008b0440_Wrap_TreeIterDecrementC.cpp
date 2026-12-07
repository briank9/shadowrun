// STATUS: MATCH
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 008b0440
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
