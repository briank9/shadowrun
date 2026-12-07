// STATUS: MATCH
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 004771c0
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
