// STATUS: MATCH (automatch: twin of 004025b0)
// DOES: [Core] Returns the value that the running thread keeps in the thread storage slot of the object (TlsGetValue).
// FUN_00504b90: TlsGetValue(*(LPCRITICAL_SECTION*)this) (__thiscall, no args).
__declspec(dllimport) void __stdcall TlsGetValue(void* lpCriticalSection);

struct CritSecHolder {
  void* cs;
  void FUN_00504b90();
};

// FUNCTION: 00504b90
void CritSecHolder::FUN_00504b90() {
  TlsGetValue(cs);
}
