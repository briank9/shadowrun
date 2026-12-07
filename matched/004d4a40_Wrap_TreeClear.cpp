// STATUS: MATCH
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 004d4a40
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
