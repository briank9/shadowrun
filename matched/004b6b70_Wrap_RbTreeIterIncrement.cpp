// STATUS: MATCH
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 004b6b70
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
