// STATUS: MATCH
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 008b0480
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
