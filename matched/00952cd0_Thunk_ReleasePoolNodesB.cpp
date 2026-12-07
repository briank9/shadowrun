// STATUS: MATCH
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 00952cd0
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
