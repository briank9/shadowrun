// STATUS: 34.8% the global flag test is cmp [mem],0 here; original loads it to ecx and does test ecx,ecx (not found yet)
extern int g_audioEnabled_1279030;
void __stdcall Audio_PostPlayEventName(int a, int b);

// FUNCTION: 00711bb0
void Wrap_IfAudioEnabled(int param_1) {
  if (g_audioEnabled_1279030 != 0) {
    Audio_PostPlayEventName(param_1, 0);
  }
}
