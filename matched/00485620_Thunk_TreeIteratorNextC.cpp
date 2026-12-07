// STATUS: MATCH
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 00485620
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
