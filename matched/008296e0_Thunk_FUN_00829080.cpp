// STATUS: MATCH
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 008296e0
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
