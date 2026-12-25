// STATUS: MATCH
// DOES: [AI] Creates an empty script value (runs the constructor gaia::ScriptValue::ScriptValue) and returns it.
struct SoundEngine {
    void RenderAudio();
    SoundEngine* Wrap();
};
// FUNCTION: 005aeaa0
SoundEngine* SoundEngine::Wrap() {
    RenderAudio();
    return this;
}
