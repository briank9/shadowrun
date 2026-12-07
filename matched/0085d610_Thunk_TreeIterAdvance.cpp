// STATUS: MATCH
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 0085d610
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
