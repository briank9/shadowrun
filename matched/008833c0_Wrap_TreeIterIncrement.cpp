// STATUS: MATCH
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 008833c0
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
