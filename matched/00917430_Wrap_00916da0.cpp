// STATUS: MATCH
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 00917430
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
