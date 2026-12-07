// STATUS: MATCH
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 00917af0
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
