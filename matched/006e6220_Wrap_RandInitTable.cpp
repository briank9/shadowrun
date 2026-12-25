// STATUS: MATCH
// DOES: [Effects] Creates a random number generator: fills its table with the seed function and returns the object.
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 006e6220
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
