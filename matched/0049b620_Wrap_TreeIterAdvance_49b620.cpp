// STATUS: MATCH
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 0049b620
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
