// STATUS: MATCH
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 00586d50
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
