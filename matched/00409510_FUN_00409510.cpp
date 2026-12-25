// STATUS: MATCH
// DOES: [Core] Stores a value in the chosen entry of the array of 4-byte entries at offset 0x14 of the object.
struct S { char pad_0[0x14]; int f_14[8]; void Set(int i, int v); };
// FUNCTION: 00409510
void S::Set(int i, int v) { f_14[i] = v; }
