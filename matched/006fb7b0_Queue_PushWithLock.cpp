// STATUS: MATCH
// DOES: [HUD] Notes a HUD picture whose texture is still to be loaded.
// NAME: HudRenderer::AddPendingPicture
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* cs);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);

struct Vec {
  char pad_0[0x30];
  void PushBackDword(const unsigned int& v);
};

struct Queue {
  char pad_0[0x28];
  Vec vec;
  char cs[0x18];
  void PushWithLock(unsigned int v);
};

__forceinline void Vec_PushByValue(Vec* vec, unsigned int x) {
  vec->PushBackDword(x);
}

// FUNCTION: 006fb7b0
void Queue::PushWithLock(unsigned int v) {
  EnterCriticalSection((void*)cs);
  Vec_PushByValue(&vec, v);
  LeaveCriticalSection((void*)cs);
}
