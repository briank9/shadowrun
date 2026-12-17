// STATUS: MATCH (automatch: twin of 004025b0)
// FUN_00609df0: LeaveCriticalSection(*(LPCRITICAL_SECTION*)this) (__thiscall, no args).
__declspec(dllimport) void __stdcall LeaveCriticalSection(void* lpCriticalSection);

struct CritSecHolder {
  void* cs;
  void FUN_00609df0();
};

// FUNCTION: 00609df0
void CritSecHolder::FUN_00609df0() {
  LeaveCriticalSection(cs);
}
