// STATUS: MATCH
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 007a7e00
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
