// STATUS: MATCH
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 008f9560
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
