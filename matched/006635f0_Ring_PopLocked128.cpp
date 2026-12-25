// STATUS: MATCH
// DOES: [Network] Takes the next pointer out of a ring of 128 places, under its lock.
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* cs);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);

struct Ring {
  int pad_0;
  int idx;
  int pad_1;
  int buf[128];
  char cs[0x18];
  int PopLocked128();
};

// FUNCTION: 006635f0
int Ring::PopLocked128() {
  EnterCriticalSection((void*)cs);
  int v = buf[idx];
  idx = (idx + 1) & 0x7f;
  LeaveCriticalSection((void*)cs);
  return v;
}
