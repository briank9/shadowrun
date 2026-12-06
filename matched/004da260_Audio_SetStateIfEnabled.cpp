// STATUS: MATCH
int __cdecl SoundEngine_SetState(const wchar_t* a, const wchar_t* b);
struct AudioObj {
  char pad_0[0xd];
  char enabled;
  void SetStateIfEnabled(const wchar_t* a, const wchar_t* b);
};
// FUNCTION: 004da260
void AudioObj::SetStateIfEnabled(const wchar_t* a, const wchar_t* b) {
  if (enabled != 0) SoundEngine_SetState(a, b);
}
