// STATUS: MATCH
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 004dda20
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
