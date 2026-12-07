// STATUS: MATCH
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 004dc860
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
