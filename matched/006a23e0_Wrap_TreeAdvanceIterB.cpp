// STATUS: MATCH
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 006a23e0
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
