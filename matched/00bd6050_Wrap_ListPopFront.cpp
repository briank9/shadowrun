// STATUS: MATCH
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 00bd6050
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
