// STATUS: MATCH
// DOES: [Core] Stores a value in the chosen entry of the array of 4-byte entries at offset 0xc of the object.
struct S { char pad_0[0xc]; int f_c[8]; void Set(int i, int v); };
// FUNCTION: 00409500
void S::Set(int i, int v) { f_c[i] = v; }
