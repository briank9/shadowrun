// STATUS: MATCH
// w_CloseHandle: CloseHandle(*(LPCRITICAL_SECTION*)this) (__thiscall, no args).
extern "C" __declspec(dllimport) int __stdcall CloseHandle(void* h);

struct CritSecHolder {
  void* cs;
  void w_CloseHandle();
};

// FUNCTION: 00a4a260
void CritSecHolder::w_CloseHandle() {
  CloseHandle(cs);
}
