// STATUS: MATCH
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 008296d0
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
