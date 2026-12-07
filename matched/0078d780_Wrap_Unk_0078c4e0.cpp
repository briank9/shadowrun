// STATUS: MATCH
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 0078d780
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
