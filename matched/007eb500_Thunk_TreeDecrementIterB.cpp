// STATUS: MATCH
// DOES: [Containers] Moves an iterator one step with the step function of its container and returns the iterator.
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 007eb500
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
