// STATUS: MATCH
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 00618c40
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
