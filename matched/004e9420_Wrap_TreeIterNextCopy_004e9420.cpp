// STATUS: MATCH
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 004e9420
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
