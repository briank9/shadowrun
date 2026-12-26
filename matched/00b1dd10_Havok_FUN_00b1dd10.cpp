// STATUS: MATCH
// DOES: [Physics] Adds the argument to the value at +0x04 of the object and returns the address of the list entry chosen by the old value at +0x04 (64 bytes each, list at +0x00).
// NAME: Havok_Value_Advance_00b1dd10
struct E64_00b1dd10 { char pad_0[64]; };
struct Arr_00b1dd10 { E64_00b1dd10* data; int count; E64_00b1dd10* Advance(int n); };
// FUNCTION: 00b1dd10
E64_00b1dd10* Arr_00b1dd10::Advance(int n) { int old = count; count = old + n; return data + old; }
