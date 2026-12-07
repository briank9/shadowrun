// STATUS: MATCH
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 0082ac10
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
