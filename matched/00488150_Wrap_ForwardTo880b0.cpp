// STATUS: MATCH
// DOES: [Core] Creates a random number generator: fills its table with the seed function and returns the object.
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 00488150
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
