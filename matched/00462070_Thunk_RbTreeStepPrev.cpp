// STATUS: MATCH
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 00462070
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
