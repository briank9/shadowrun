// STATUS: MATCH
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 0046ef50
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
