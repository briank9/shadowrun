// STATUS: MATCH (automatch: twin of 004025b0)
// DOES: [Core] Enters the critical section the first value of the object points to.
// FUN_00490610: EnterCriticalSection(*(LPCRITICAL_SECTION*)this) (__thiscall, no args).
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* cs);

struct CritSecHolder {
  void* cs;
  void FUN_00490610();
};

// FUNCTION: 00490610
void CritSecHolder::FUN_00490610() {
  EnterCriticalSection(cs);
}
