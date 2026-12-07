// STATUS: MATCH
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 005327f0
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
