// STATUS: MATCH
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 006e6220
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
