// STATUS: MATCH
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 004d4900
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
