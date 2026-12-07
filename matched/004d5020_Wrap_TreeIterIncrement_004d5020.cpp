// STATUS: MATCH
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 004d5020
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
