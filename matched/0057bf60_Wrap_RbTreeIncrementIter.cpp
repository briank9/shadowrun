// STATUS: MATCH
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 0057bf60
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
