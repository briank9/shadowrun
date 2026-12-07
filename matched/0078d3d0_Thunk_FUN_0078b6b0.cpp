// STATUS: MATCH
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 0078d3d0
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
