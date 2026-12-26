// STATUS: MATCH
// DOES: [Animation] Calls List_PopFront (00bd5cf0) and returns the object.
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 00bd6050
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
