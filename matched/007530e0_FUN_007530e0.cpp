// STATUS: MATCH (unlisted_3919: stdcall add into field at +0x244)
// DOES: [Core] Adds the given value to the 32-bit value at offset 0x244 of the given record.
struct S { char pad_0[0x244]; int n; };

// FUNCTION: 007530e0
void __stdcall Add_7530e0(S* s, int v, int unused) { s->n += v; }
