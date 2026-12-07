// STATUS: MATCH
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 00582100
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
