// STATUS: MATCH
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 0078d7c0
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
