// STATUS: MATCH
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 00419da0
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
