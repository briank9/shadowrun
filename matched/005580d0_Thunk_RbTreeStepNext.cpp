// STATUS: MATCH
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 005580d0
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
