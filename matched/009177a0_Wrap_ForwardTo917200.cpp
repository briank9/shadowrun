// STATUS: MATCH
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 009177a0
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
