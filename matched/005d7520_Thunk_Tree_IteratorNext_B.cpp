// STATUS: MATCH
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 005d7520
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
