// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Core] Stores a value under its key in a sorted table that is protected by a lock.
// NAME: LockedMap_Set_004e3db0
struct CS { char d[0x18]; };
extern "C" {
__declspec(dllimport) void __stdcall EnterCriticalSection(CS*);
__declspec(dllimport) void __stdcall LeaveCriticalSection(CS*);
__declspec(dllimport) long __stdcall InterlockedIncrement(long volatile*);
__declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);
}
struct Lock {
  CS cs;
  volatile long cnt;
  __forceinline void Acquire() { EnterCriticalSection(&cs); InterlockedIncrement(&cnt); }
  __forceinline void Release() { InterlockedDecrement(&cnt); LeaveCriticalSection(&cs); }
};
struct M {
  char pad_0[0xc];
  Lock lock;
  unsigned* Find(unsigned key) throw();
  void SetValueLocked(unsigned key, unsigned* val);
};
// FUNCTION: 004e3db0
void M::SetValueLocked(unsigned key, unsigned* val) {
  lock.Acquire();
  *Find(key) = *val;
  lock.Release();
}
