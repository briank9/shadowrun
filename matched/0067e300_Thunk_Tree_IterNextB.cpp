// STATUS: MATCH
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 0067e300
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
