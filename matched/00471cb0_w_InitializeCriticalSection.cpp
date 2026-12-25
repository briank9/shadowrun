// STATUS: MATCH
// DOES: [Core] Sets up the critical section at offset 0 of the object, sets the 32-bit value at offset 0x18 of the object to zero and returns the object.
// w_InitializeCriticalSection: InitializeCriticalSection(this), then clears the field at +0x18.
extern "C" __declspec(dllimport) void __stdcall InitializeCriticalSection(void* cs);

struct CritSec {
  char pad_0[0x18];
  void* field_18;
  CritSec* w_InitializeCriticalSection();
};

// FUNCTION: 00471cb0
CritSec* CritSec::w_InitializeCriticalSection() {
  InitializeCriticalSection(this);
  field_18 = 0;
  return this;
}
