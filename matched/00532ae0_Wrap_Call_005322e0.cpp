// STATUS: MATCH
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 00532ae0
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
