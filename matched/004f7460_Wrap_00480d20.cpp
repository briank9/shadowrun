// STATUS: MATCH
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 004f7460
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
