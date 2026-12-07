// STATUS: MATCH
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 0046eeb0
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
