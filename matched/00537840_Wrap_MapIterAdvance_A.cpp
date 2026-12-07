// STATUS: MATCH
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 00537840
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
