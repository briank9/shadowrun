// STATUS: MATCH
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 00537eb0
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
