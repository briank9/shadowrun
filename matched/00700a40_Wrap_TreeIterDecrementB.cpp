// STATUS: MATCH
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 00700a40
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
