// STATUS: MATCH
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 004dc930
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
