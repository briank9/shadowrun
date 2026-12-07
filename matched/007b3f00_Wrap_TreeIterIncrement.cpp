// STATUS: MATCH
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 007b3f00
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
