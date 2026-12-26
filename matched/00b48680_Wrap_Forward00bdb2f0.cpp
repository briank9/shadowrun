// STATUS: MATCH
// DOES: [Animation] Calls Table_AllocFilledBuffer (00bdb2f0) and returns the object.
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 00b48680
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
