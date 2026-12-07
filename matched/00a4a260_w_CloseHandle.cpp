// STATUS: MATCH
// w_LeaveCriticalSection: LeaveCriticalSection(*(LPCRITICAL_SECTION*)this) (__thiscall, no args).
__declspec(dllimport) void __stdcall LeaveCriticalSection(void* lpCriticalSection);

struct CritSecHolder {
  void* cs;
  void w_LeaveCriticalSection();
};

// FUNCTION: 00a4a260
void CritSecHolder::w_LeaveCriticalSection() {
  LeaveCriticalSection(cs);
}
