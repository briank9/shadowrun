// STATUS: MATCH
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 0059ea00
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
