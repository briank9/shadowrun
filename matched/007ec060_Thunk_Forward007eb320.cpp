// STATUS: MATCH
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 007ec060
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
