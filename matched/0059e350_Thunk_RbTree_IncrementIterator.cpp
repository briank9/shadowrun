// STATUS: MATCH
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 0059e350
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
