// STATUS: MATCH
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 0067cad0
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
