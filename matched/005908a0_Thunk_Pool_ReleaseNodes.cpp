// STATUS: MATCH
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 005908a0
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
