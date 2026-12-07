// STATUS: MATCH
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 00485610
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
