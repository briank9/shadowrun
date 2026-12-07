// STATUS: MATCH
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 006f7780
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
