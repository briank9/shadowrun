// STATUS: MATCH
// w_LeaveCriticalSection: __thiscall wrapper. Decrements a counter at +0x30 of the object, then calls
// LeaveCriticalSection(this) through the import table (plain ret, cdecl).
// FLAGS: /O2 /Gy
struct CritSecWrap {
  char pad_0[0x30];
  int count_30;
  void Leave();
};

__declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);

// FUNCTION: 006586e0
void CritSecWrap::Leave() {
  count_30--;
  LeaveCriticalSection(this);
}
