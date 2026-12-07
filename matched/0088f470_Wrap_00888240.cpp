// STATUS: MATCH
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 0088f470
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
