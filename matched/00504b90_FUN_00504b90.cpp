// STATUS: MATCH (automatch: twin of 004025b0)
// FUN_00504b90: LeaveCriticalSection(*(LPCRITICAL_SECTION*)this) (__thiscall, no args).
__declspec(dllimport) void __stdcall LeaveCriticalSection(void* lpCriticalSection);

struct CritSecHolder {
  void* cs;
  void FUN_00504b90();
};

// FUNCTION: 00504b90
void CritSecHolder::FUN_00504b90() {
  LeaveCriticalSection(cs);
}
