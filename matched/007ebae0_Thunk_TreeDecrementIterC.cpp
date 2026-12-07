// STATUS: MATCH
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 007ebae0
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
