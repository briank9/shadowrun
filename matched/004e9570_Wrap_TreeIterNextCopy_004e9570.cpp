// STATUS: MATCH
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 004e9570
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
