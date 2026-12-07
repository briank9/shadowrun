// STATUS: MATCH
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 00b4d020
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
