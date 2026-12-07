// STATUS: MATCH
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 005d73c0
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
