// STATUS: MATCH
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 0067cac0
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
