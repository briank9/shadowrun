// STATUS: MATCH
// DOES: [Lights] Counts down (thread safe) the number at the first 32-bit value of the object plus 0x18 and leaves the critical section at the first 32-bit value of the object.
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void*);

struct CSHolder {
  char* cs_0;
  void Lock_ReleaseWithCounter();
};

// FUNCTION: 004eac50
void CSHolder::Lock_ReleaseWithCounter() {
  char* cs = cs_0;
  InterlockedDecrement((long*)(cs + 0x18));
  LeaveCriticalSection(cs);
}
