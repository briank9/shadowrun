// STATUS: MATCH
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 004dc410
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
