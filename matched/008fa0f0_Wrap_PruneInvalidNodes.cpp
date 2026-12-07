// STATUS: MATCH
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 008fa0f0
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
