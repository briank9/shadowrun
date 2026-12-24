// STATUS: MATCH
// DOES: [Audio] Loads a sound bank and waits until it is ready.
// NAME: SoundBank_LoadAndWait
__declspec(dllimport) void* __stdcall AkCreateX(int a, int b, int c, int d);
__declspec(dllimport) void __stdcall AkReleaseX(void* h);
__declspec(dllimport) void __stdcall AkDestroyX(void* h, int f);
void __cdecl SndCbX(void);
int __cdecl SoundEngine_LoadBankX(unsigned a, unsigned b, void* cb, void* cookie, int flags, unsigned* out);
struct Snd {
  char pad0[0xd];
  unsigned char m_flag;
  bool Load(unsigned a, unsigned b);
};
// FUNCTION: 004dbb90
bool Snd::Load(unsigned a, unsigned b) {
  unsigned out;
  void* h;
  if (!m_flag) goto ok;
  h = AkCreateX(0, 1, 0, 0);
  if (!h) goto fail;
  if (SoundEngine_LoadBankX(a, b, (void*)SndCbX, h, -1, &out) != 1) {
    AkReleaseX(h);
    goto fail;
  }
  AkDestroyX(h, -1);
  AkReleaseX(h);
ok:
  return true;
fail:
  return false;
}
