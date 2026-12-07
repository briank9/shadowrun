// STATUS: MATCH
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 0078c740
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
