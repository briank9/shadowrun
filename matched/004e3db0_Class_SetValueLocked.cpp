// STATUS: 21.2% frame/regs: original has no ebx, recomputes lea esi+0x18 for Interlocked inc/dec; ours CSEs it into ebx
struct CS { char d[0x18]; };
extern "C" {
__declspec(dllimport) void __stdcall EnterCriticalSection(CS*);
__declspec(dllimport) void __stdcall LeaveCriticalSection(CS*);
__declspec(dllimport) long __stdcall InterlockedIncrement(long volatile*);
__declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);
}
struct M {
  char pad_0[0xc];
  CS cs;
  volatile long cnt;
  unsigned* Find(unsigned key) throw();
  void SetValueLocked(unsigned key, unsigned* val);
};
// FUNCTION: 004e3db0
void M::SetValueLocked(unsigned key, unsigned* val) {
  CS* c = &cs;
  EnterCriticalSection(c);
  InterlockedIncrement((long*)(c + 1));
  unsigned* p = Find(key);
  *p = *val;
  InterlockedDecrement((long*)(c + 1));
  LeaveCriticalSection(c);
}
