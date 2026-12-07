// STATUS: MATCH
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 00829520
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
