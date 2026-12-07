// STATUS: MATCH
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 00bd6390
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
