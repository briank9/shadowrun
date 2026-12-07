// STATUS: MATCH
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 0049dcc0
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
