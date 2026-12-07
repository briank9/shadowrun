// STATUS: MATCH
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 00477290
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
