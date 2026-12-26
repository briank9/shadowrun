// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Memory] Frees the value at +0x08 of the object and clears +0x08 and +0x04; used by Pair8Array_Copy and 3 more functions.
// Thiscall: frees the pointer at +0x8 with the stdcall helper, then zeroes +0x8 and +0x4.
void __stdcall SafeFree_Object(void* p);

struct Holder {
  char pad_0[0x4];
  void* field_4;
  void* field_8;
  void FreeAndNull();
};

// FUNCTION: 00b768b6
void Holder::FreeAndNull() {
  SafeFree_Object(field_8);
  field_8 = 0;
  field_4 = 0;
}
