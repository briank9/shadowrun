// STATUS: MATCH
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 005d7500
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
