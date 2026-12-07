// STATUS: MATCH
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 00843550
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
