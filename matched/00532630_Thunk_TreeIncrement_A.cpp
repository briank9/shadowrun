// STATUS: MATCH
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 00532630
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
