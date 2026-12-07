// STATUS: MATCH
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 00bd63a0
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
