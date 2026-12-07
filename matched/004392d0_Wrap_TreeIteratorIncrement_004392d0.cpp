// STATUS: MATCH
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 004392d0
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
