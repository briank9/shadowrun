// STATUS: MATCH
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 008cef30
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
