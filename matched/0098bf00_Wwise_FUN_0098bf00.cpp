// STATUS: MATCH (automatch: twin of 004025b0)
// Wwise_FUN_0098bf00: LeaveCriticalSection(*(LPCRITICAL_SECTION*)this) (__thiscall, no args).
__declspec(dllimport) void __stdcall LeaveCriticalSection(void* lpCriticalSection);

struct CritSecHolder {
  void* cs;
  void Wwise_FUN_0098bf00();
};

// FUNCTION: 0098bf00
void CritSecHolder::Wwise_FUN_0098bf00() {
  LeaveCriticalSection(cs);
}
