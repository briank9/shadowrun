// STATUS: MATCH
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 005580c0
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
