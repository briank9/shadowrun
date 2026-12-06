// STATUS: 29.6% original loads the global into eax, saves esi and pushes eax before moving it to esi; ours saves esi first
// Enters the global critical section (object at 0x01268d2c, CRITICAL_SECTION at +0, LONG refcount at +0x18), then
// InterlockedIncrement on the refcount. Both Win32 imports are called through the IAT.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
struct SharedCritSect {
  char cs_0[0x18];
  long refs;
};

extern SharedCritSect* g_sharedCritSect;   // 0x01268d2c

extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(SharedCritSect* cs);
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* addend);

// FUNCTION: 00471d60
void CritSect_EnterAddRef() {
  SharedCritSect* p = g_sharedCritSect;
  EnterCriticalSection(p);
  InterlockedIncrement(&p->refs);
}
