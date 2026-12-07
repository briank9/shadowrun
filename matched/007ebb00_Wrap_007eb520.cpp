// STATUS: MATCH
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 007ebb00
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
