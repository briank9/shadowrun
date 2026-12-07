// STATUS: MATCH
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 00b4e480
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
