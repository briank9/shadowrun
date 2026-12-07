// STATUS: MATCH
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 0067e320
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
