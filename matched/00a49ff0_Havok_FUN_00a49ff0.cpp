// STATUS: MATCH (automatch: twin of 004025b0)
// Havok_FUN_00a49ff0: LeaveCriticalSection(*(LPCRITICAL_SECTION*)this) (__thiscall, no args).
__declspec(dllimport) void __stdcall LeaveCriticalSection(void* lpCriticalSection);

struct CritSecHolder {
  void* cs;
  void Havok_FUN_00a49ff0();
};

// FUNCTION: 00a49ff0
void CritSecHolder::Havok_FUN_00a49ff0() {
  LeaveCriticalSection(cs);
}
