// STATUS: MATCH
// DOES: [Core] Stores the given value at offset 0x100 of the object and sets the byte at offset 0xa1 of the object to 1.
// FUNCTION: 00736780
struct S { char pad_0[0xa1]; char flag; char pad_a2[0x100 - 0xa2]; int val; void Set(int v); };
void S::Set(int v) { val = v; flag = 1; }
