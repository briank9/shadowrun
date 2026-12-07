// STATUS: MATCH
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 006a2250
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
