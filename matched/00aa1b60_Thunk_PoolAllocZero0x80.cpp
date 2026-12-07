// STATUS: MATCH
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 00aa1b60
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
