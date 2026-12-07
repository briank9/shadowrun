// STATUS: MATCH
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 00b4d0a0
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
