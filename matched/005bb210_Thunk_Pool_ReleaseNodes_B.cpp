// STATUS: MATCH
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 005bb210
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
