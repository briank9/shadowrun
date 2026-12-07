// STATUS: MATCH
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 006188a0
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
