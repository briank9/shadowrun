// STATUS: MATCH
// DOES: [Animation] Calls Tree_IterNextB (00bd5d50) and returns the object.
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 00bd63a0
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
