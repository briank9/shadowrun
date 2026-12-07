// STATUS: MATCH
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 006a2260
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
