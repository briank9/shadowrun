// STATUS: MATCH
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 004b6a20
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
