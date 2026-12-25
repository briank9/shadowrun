// STATUS: MATCH
// DOES: [Physics] Runs a set-up function for the object that gets memory for it, and returns the object.
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 0061a320
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
