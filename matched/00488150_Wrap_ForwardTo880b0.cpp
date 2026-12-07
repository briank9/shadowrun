// STATUS: MATCH
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 00488150
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
