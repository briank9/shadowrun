// STATUS: MATCH
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 0057bb40
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
