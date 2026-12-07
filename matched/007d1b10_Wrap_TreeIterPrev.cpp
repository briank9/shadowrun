// STATUS: MATCH
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 007d1b10
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
