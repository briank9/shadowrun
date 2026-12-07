// STATUS: MATCH
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 0078d380
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
