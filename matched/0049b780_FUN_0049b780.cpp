// STATUS: MATCH
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 0049b780
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
