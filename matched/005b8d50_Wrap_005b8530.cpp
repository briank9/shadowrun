// STATUS: MATCH
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 005b8d50
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
