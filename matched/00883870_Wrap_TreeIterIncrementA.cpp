// STATUS: MATCH
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 00883870
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
