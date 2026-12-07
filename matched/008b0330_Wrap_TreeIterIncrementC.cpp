// STATUS: MATCH
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 008b0330
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
