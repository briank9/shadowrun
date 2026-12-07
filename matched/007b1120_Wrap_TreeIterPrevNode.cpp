// STATUS: MATCH
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 007b1120
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
