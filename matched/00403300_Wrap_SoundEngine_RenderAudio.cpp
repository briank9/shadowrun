// STATUS: MATCH
// DOES: [Network] Enters the lock of the network code and returns the object; the constructor of a guard that holds the lock.
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 00403300
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
