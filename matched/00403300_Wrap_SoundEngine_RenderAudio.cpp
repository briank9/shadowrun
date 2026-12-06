// STATUS: MATCH
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 00403300
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
