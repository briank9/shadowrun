// STATUS: MATCH (automatch: twin of 004025b0)
// FUN_00490600: LeaveCriticalSection(*(LPCRITICAL_SECTION*)this) (__thiscall, no args).
__declspec(dllimport) void __stdcall LeaveCriticalSection(void* lpCriticalSection);

struct CritSecHolder {
  void* cs;
  void FUN_00490600();
};

// FUNCTION: 00490600
void CritSecHolder::FUN_00490600() {
  LeaveCriticalSection(cs);
}
