// STATUS: MATCH
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 007d1b20
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
