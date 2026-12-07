// STATUS: MATCH
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 00b4cff0
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
