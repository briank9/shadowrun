// STATUS: MATCH
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 005609c0
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
