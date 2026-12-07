// STATUS: MATCH
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 00b48680
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
