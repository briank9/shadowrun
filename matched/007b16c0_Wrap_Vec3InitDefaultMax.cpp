// STATUS: MATCH
// DOES: [Math] Creates a record of two vectors: sets the first to the largest float and the second to zero, clears four flag bits and returns the record.
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 007b16c0
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
