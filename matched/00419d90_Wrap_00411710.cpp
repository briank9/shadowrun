// STATUS: MATCH
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 00419d90
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
