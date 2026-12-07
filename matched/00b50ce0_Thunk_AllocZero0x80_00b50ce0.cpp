// STATUS: MATCH
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 00b50ce0
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
