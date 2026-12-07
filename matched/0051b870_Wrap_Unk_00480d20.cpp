// STATUS: MATCH
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 0051b870
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
