// STATUS: MATCH
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 0059e360
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
