// STATUS: MATCH
// DOES: [UI] Calls Obj_ResetLayoutFields (00ba73c9) and returns the object.
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 00ba85ac
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
