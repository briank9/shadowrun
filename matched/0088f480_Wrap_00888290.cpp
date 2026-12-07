// STATUS: MATCH
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 0088f480
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
