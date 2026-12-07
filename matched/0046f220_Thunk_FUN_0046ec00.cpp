// STATUS: MATCH
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 0046f220
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
