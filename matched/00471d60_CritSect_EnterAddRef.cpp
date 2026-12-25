// STATUS: MATCH (body in a __forceinline helper taking the global pointer as a parameter)
// DOES: [Core] Enters the critical section at the global 32-bit value at 0x1268d2c and counts up (thread safe) the number at the global 32-bit value at 0x1268d2c plus 0x18.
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
static __forceinline void EnterRef(SharedCritSect* p) { EnterCriticalSection(p); InterlockedIncrement(&p->refs); }
void CritSect_EnterAddRef() {
  EnterRef(g_sharedCritSect);
}
