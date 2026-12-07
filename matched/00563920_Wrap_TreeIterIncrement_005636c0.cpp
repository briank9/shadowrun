// STATUS: MATCH
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 00563920
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
