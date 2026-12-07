// STATUS: MATCH
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 00585990
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
