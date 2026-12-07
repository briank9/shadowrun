// STATUS: MATCH
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 0061a320
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
