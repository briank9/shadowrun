// STATUS: MATCH
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 00560980
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
