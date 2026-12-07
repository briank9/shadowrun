// STATUS: MATCH
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 005b8ef0
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
