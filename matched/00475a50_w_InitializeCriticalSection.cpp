// STATUS: MATCH
// DOES: [Files] Sets up the critical section at offset 0 of the object, sets the 32-bit values at offsets 0x20, 0x24, 0x28 and 0x2c of the object to zero and returns the object.
__declspec(dllimport) void __stdcall InitializeCriticalSection(void* cs);

struct CSWrap {
  char pad_0[0x20];
  int f20;
  int f24;
  int f28;
  int f2c;
  CSWrap* w_InitializeCriticalSection();
};

// FUNCTION: 00475a50
CSWrap* CSWrap::w_InitializeCriticalSection() {
  InitializeCriticalSection(this);
  f20 = 0;
  f24 = 0;
  f28 = 0;
  f2c = 0;
  return this;
}
