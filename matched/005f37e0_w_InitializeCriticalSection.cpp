// STATUS: MATCH
// DOES: [Core] Sets the 32-bit values at offsets 4, 8 and 0xc of the object to zero, sets up the critical section at offset 0x10 of the object and returns the object.
// w_InitializeCriticalSection: zeroes three ints at +4..+0xc, InitializeCriticalSection on the object at +0x10, returns this.
extern "C" __declspec(dllimport) void __stdcall InitializeCriticalSection(void* cs);

struct WCriticalSection {
  char pad_0[4];
  int field_4;
  int field_8;
  int field_c;
  char cs[0x18];
  WCriticalSection* w_InitializeCriticalSection();
};

// FUNCTION: 005f37e0
WCriticalSection* WCriticalSection::w_InitializeCriticalSection() {
  field_4 = 0;
  field_8 = 0;
  field_c = 0;
  InitializeCriticalSection(cs);
  return this;
}
