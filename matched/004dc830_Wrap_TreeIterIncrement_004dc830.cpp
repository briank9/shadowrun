// STATUS: MATCH
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 004dc830
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
