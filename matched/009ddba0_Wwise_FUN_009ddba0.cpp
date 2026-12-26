// STATUS: MATCH
// DOES: [Audio] Gives the oldest buffer of a stream back and moves the place on by its size.
// NAME: Wwise::AutoStream_ReleaseBufferAndAdvance_009ddba0
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* cs);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);
struct Mgr {
  char pad_0[0x44];
  int DestroyPool(int* out);
  int Release(int h);
  // FUNCTION: 009ddba0
  int Fn();
};
int Mgr::Fn() {
  int h;
  EnterCriticalSection((char*)this + 0x44);
  int r = DestroyPool(&h);
  if (r == 1) Release(h);
  LeaveCriticalSection((char*)this + 0x44);
  return r;
}
