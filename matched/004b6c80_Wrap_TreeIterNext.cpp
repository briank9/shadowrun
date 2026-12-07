// STATUS: MATCH
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 004b6c80
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
