// STATUS: MATCH
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 004d5770
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
