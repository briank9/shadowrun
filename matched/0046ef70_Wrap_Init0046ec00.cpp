// STATUS: MATCH
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 0046ef70
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
