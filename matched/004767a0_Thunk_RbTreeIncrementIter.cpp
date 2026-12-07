// STATUS: MATCH
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 004767a0
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
