// STATUS: MATCH
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 005327e0
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
