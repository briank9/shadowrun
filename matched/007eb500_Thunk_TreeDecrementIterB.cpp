// STATUS: MATCH
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 007eb500
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
