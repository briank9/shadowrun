// STATUS: MATCH
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 00563800
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
