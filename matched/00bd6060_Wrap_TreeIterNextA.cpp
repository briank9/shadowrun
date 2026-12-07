// STATUS: MATCH
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 00bd6060
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
