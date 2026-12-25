// STATUS: MATCH
// DOES: [AI] Empties the list of areas of the path search under its lock (offset 0x10).
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* cs);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);
struct FlushObj {
  int f0;
  int f4;
  int f8;
  char pad_c[4];
  char cs[0x18];
  void Vec_ResizeAndAssign_005f3800(int* out, int a, int b);
  void Lock_FlushUnderCriticalSection();
};

// FUNCTION: 005f3800
void FlushObj::Lock_FlushUnderCriticalSection() {
  int local;
  EnterCriticalSection(cs);
  Vec_ResizeAndAssign_005f3800(&local, f4 ? f4 : f4, f8 ? f8 : f8);
  LeaveCriticalSection(cs);
}
