// STATUS: MATCH
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 00618c00
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
