// STATUS: MATCH
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 004d49d0
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
