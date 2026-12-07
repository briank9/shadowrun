// STATUS: MATCH
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 005b8980
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
