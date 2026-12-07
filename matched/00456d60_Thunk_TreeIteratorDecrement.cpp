// STATUS: MATCH
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 00456d60
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
