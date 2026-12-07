// STATUS: MATCH
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 0060e0d0
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
