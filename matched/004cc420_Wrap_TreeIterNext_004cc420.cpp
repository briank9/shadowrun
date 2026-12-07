// STATUS: MATCH
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 004cc420
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
