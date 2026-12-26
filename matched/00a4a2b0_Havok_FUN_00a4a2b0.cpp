// STATUS: MATCH (automatch: twin of 004025b0)
// DOES: [Core] Calls the system or library function TlsFree with the value at +0x00 of the object.
// NAME: Havok_w_TlsFree_00a4a2b0
// Havok_FUN_00a4a2b0: TlsFree(*(LPCRITICAL_SECTION*)this) (__thiscall, no args).
__declspec(dllimport) void __stdcall TlsFree(void* lpCriticalSection);

struct CritSecHolder {
  void* cs;
  void Havok_FUN_00a4a2b0();
};

// FUNCTION: 00a4a2b0
void CritSecHolder::Havok_FUN_00a4a2b0() {
  TlsFree(cs);
}
