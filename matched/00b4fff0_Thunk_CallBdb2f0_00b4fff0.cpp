// STATUS: MATCH
// DOES: [Physics] Calls Table_AllocFilledBuffer (00bdb2f0) and returns the object.
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 00b4fff0
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
