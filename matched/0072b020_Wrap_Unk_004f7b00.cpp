// STATUS: MATCH
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 0072b020
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
