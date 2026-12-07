// STATUS: MATCH
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 004f4850
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
