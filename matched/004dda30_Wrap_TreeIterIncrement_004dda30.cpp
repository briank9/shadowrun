// STATUS: MATCH
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 004dda30
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
