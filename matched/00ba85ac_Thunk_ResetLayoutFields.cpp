// STATUS: MATCH
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 00ba85ac
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
