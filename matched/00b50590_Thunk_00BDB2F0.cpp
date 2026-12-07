// STATUS: MATCH
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 00b50590
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
