// STATUS: MATCH
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 00532af0
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
