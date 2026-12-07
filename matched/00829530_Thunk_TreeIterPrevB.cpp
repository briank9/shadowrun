// STATUS: MATCH
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 00829530
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
