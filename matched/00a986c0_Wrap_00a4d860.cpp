// STATUS: MATCH
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 00a986c0
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
