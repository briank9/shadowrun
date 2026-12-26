// STATUS: MATCH
// DOES: [UI] Calls Obj_ResetFields (00ba740a) and returns the object.
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 00ba85b8
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
