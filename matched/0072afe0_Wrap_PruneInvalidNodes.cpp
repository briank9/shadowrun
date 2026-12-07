// STATUS: MATCH
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 0072afe0
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
