// STATUS: MATCH
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 00917ab0
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
