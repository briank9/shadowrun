// STATUS: MATCH
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 005603b0
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
