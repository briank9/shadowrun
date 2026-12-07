// STATUS: MATCH
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 006fbcc0
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
