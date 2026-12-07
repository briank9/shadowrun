// STATUS: MATCH
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 005d74f0
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
