// STATUS: MATCH
// DOES: [Containers] Moves an iterator one step with the step function of its container and returns the iterator.
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 00917a70
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
