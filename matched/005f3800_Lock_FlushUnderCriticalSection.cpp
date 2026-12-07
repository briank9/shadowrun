// STATUS: 95.7% only the lea target register differs (original lea eax, ours lea edx before the push; local declaration placement and pointer copy did not change it)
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
  Vec_ResizeAndAssign_005f3800(&local, f4, f8);
  LeaveCriticalSection(cs);
}
