// STATUS: MATCH
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 0067e310
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
