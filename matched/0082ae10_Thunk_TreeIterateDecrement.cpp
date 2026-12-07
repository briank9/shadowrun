// STATUS: MATCH
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 0082ae10
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
