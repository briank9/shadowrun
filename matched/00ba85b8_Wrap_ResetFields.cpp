// STATUS: MATCH
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 00ba85b8
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
