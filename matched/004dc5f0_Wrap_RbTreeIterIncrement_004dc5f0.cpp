// STATUS: MATCH
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 004dc5f0
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
