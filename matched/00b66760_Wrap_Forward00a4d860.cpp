// STATUS: MATCH
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 00b66760
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
