// STATUS: MATCH
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 00b4fff0
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
