// STATUS: MATCH
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 0057b9d0
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
