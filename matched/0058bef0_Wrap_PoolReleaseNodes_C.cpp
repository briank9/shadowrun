// STATUS: MATCH
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 0058bef0
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
