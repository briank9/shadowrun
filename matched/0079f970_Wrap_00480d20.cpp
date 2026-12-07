// STATUS: MATCH
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 0079f970
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
