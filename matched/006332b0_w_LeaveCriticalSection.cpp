// STATUS: MATCH
// DOES: [Network] Leaves the critical section at the 32-bit value at offset 4 of the object.
// FUNCTION: 006332b0
struct CRITICAL_SECTION_;
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);

struct Wrapper {
  char pad_0[4];
  CRITICAL_SECTION_* cs_4;
  void w_LeaveCriticalSection();
};

void Wrapper::w_LeaveCriticalSection() {
  LeaveCriticalSection(cs_4);
}
