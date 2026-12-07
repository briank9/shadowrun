// STATUS: MATCH
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 004b6d00
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
