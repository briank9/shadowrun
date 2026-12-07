// STATUS: MATCH
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 005be0b0
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
