// STATUS: MATCH
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 00b486e0
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
