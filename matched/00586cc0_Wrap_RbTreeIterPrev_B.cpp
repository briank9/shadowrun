// STATUS: MATCH
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 00586cc0
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
