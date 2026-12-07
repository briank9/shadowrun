// STATUS: MATCH
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 00476840
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
