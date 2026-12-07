// STATUS: MATCH
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 0049dc20
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
