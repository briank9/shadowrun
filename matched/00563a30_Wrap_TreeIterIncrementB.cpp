// STATUS: MATCH
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 00563a30
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
