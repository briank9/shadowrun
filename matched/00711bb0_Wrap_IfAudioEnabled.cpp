// STATUS: MATCH (global is an object pointer; thiscall callee on it)
// NAME: Audio_PlayEvent_00711bb0
// DOES: [Audio] Plays the sound with the given event name, if there is a sound manager.
struct AudioSys { void __thiscall Audio_PostPlayEventName(int a, int b); };
extern AudioSys* g_audioEnabled_1279030;

// FUNCTION: 00711bb0
void Wrap_IfAudioEnabled(int param_1) {
  AudioSys* a = g_audioEnabled_1279030;
  if (a != 0) {
    a->Audio_PostPlayEventName(param_1, 0);
  }
}
