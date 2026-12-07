// STATUS: MATCH
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 004f44e0
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
