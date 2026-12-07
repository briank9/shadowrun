// STATUS: MATCH
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 00b4b420
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
