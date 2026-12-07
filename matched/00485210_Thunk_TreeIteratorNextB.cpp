// STATUS: MATCH
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 00485210
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
