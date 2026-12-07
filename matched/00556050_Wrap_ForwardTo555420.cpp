// STATUS: MATCH
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 00556050
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
