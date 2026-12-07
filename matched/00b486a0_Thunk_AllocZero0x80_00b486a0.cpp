// STATUS: MATCH
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 00b486a0
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
