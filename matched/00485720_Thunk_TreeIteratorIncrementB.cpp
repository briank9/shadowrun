// STATUS: MATCH
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 00485720
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
