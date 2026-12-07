// STATUS: MATCH
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 004dda40
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
