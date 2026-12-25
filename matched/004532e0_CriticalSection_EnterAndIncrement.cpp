// STATUS: MATCH
// DOES: [Core] Enters the critical section at the start of the object and counts how often it is held (offset 0x18).
// FLAGS: /O2 /Gy
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* cs);
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long* p);

struct CritSecObj {
  char cs_00[0x18];
  long ref_18;
  void EnterIncRef();
};

// FUNCTION: 004532e0
void CritSecObj::EnterIncRef() {
  EnterCriticalSection(this);
  InterlockedIncrement(&ref_18);
}
