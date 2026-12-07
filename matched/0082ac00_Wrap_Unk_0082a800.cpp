// STATUS: MATCH
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 0082ac00
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
