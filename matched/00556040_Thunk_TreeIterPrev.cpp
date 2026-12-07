// STATUS: MATCH
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 00556040
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
