// STATUS: MATCH
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 0059ea10
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
