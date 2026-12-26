// STATUS: MATCH
// DOES: [Audio] Prepares the lock in the object, clears +0x94 and returns the object.
// w_InitializeCriticalSection: InitializeCriticalSection(this), then clears the field at +0x18.
extern "C" __declspec(dllimport) void __stdcall InitializeCriticalSection(void* cs);

struct CritSec {
  char pad_0[0x94];
  void* field_18;
  CritSec* w_InitializeCriticalSection();
};

// FUNCTION: 009a6bc0
CritSec* CritSec::w_InitializeCriticalSection() {
  InitializeCriticalSection(this);
  field_18 = 0;
  return this;
}
