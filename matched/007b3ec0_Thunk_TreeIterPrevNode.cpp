// STATUS: MATCH
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 007b3ec0
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
