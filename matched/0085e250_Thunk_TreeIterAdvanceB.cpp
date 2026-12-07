// STATUS: MATCH
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 0085e250
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
