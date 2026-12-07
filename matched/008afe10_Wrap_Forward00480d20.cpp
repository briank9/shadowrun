// STATUS: MATCH
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 008afe10
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
