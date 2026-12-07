// STATUS: MATCH
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 005324a0
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
