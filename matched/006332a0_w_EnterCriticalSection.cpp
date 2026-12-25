// STATUS: MATCH
// DOES: [Network] Enters the critical section at the 32-bit value at offset 4 of the object.
// FUNCTION: 006332a0
struct CRITICAL_SECTION_;
__declspec(dllimport) void __stdcall EnterCriticalSection(CRITICAL_SECTION_* cs);

struct Wrapper {
  char pad_0[4];
  CRITICAL_SECTION_* cs_4;
  void w_EnterCriticalSection();
};

void Wrapper::w_EnterCriticalSection() {
  EnterCriticalSection(cs_4);
}
