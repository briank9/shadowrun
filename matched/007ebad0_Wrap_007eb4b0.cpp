// STATUS: MATCH
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 007ebad0
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
