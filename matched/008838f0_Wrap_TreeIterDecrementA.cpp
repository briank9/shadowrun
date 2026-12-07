// STATUS: MATCH
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 008838f0
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
