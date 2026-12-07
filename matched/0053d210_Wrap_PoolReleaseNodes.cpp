// STATUS: MATCH
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 0053d210
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
