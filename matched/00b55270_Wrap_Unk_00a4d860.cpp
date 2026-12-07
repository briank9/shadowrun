// STATUS: MATCH
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 00b55270
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
