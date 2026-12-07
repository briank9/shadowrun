// STATUS: MATCH
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 00532950
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
