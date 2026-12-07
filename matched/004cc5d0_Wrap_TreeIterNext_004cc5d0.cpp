// STATUS: MATCH
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 004cc5d0
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
