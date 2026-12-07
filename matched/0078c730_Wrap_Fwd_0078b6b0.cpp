// STATUS: MATCH
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 0078c730
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
