// STATUS: MATCH
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 00535bd0
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
