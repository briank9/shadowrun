// STATUS: MATCH
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 007a6e70
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
