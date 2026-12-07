// STATUS: MATCH
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 006fdb70
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
