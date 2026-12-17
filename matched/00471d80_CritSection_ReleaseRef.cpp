// STATUS: 29.6% original loads the global into eax first (mov eax,[g]) and copies it to esi after the prologue push; ours loads straight into esi
// Decrements the refcount (+0x18) of the global shared critical section (0x01268d2c), then leaves it.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
struct SharedCritSect {
  char cs_0[0x18];
  long refs;
};

extern SharedCritSect* g_sharedCritSect;   // 0x01268d2c

extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(SharedCritSect* cs);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* addend);

// FUNCTION: 00471d80
void CritSection_ReleaseRef() {
  SharedCritSect* p = g_sharedCritSect;
  InterlockedDecrement(&p->refs);
  LeaveCriticalSection(p);
}
